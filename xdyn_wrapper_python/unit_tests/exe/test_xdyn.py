"""xdyn's run, as the executable runs it"""

import shutil
from pathlib import Path

import pytest
from xdyn import ErrorReporter, ErrorReporterStatus, XdynCommandLineArguments, run
from xdyn.exceptions import InvalidInputException

from ..fixtures import path


def options(yaml: str, tend: float = 1.0) -> XdynCommandLineArguments:
    input_data = XdynCommandLineArguments()
    input_data.yaml_filenames = [yaml]
    input_data.initial_timestep = 0.1
    input_data.tend = tend
    input_data.catch_exceptions = True
    return input_data


def test_no_input_is_an_input_error():
    input_data = XdynCommandLineArguments()
    input_data.catch_exceptions = True
    error_outputter = ErrorReporter()
    assert not run(input_data, error_outputter)
    assert error_outputter.get_status() == ErrorReporterStatus.INVALID_INPUT
    assert "No YAML file" in error_outputter.get_message()


def test_an_input_error_raises_when_exceptions_are_not_caught():
    with pytest.raises(InvalidInputException, match="No YAML file"):
        run(XdynCommandLineArguments(), ErrorReporter())


def test_an_unknown_solver_is_an_input_error():
    input_data = options(path("tutorials/tutorial_01_falling_ball.yml"))
    input_data.solver = "rk5"
    error_outputter = ErrorReporter()
    assert not run(input_data, error_outputter)
    assert "Did you mean 'rk4'?" in error_outputter.get_message()


def test_an_end_time_not_after_the_start_time_is_an_input_error():
    input_data = options(path("tutorials/tutorial_01_falling_ball.yml"))
    input_data.tstart = 1.0
    input_data.tend = 0.0
    error_outputter = ErrorReporter()
    assert not run(input_data, error_outputter)
    assert error_outputter.get_status() == ErrorReporterStatus.INVALID_INPUT
    assert "--tend" in error_outputter.get_message()


def test_falling_ball_writes_one_row_per_step():
    error_outputter = ErrorReporter()
    assert run(options(path("tutorials/tutorial_01_falling_ball.yml")), error_outputter)
    lines = Path("falling_ball.csv").read_text(encoding="utf-8").splitlines()
    assert len(lines) == 1 + 11
    for extension in (".csv", ".json", ".h5"):
        assert Path(f"falling_ball{extension}").exists()


def test_a_mesh_resolves_beside_its_yaml_from_another_directory():
    error_outputter = ErrorReporter()
    yaml = path("tutorials/tutorial_02_fast_hydrostatic.yml")
    assert run(options(yaml, tend=0.2), error_outputter), error_outputter.get_message()


def test_a_mesh_resolves_against_assets_path(monkeypatch: pytest.MonkeyPatch):
    monkeypatch.delenv("XDYN_ASSETS_PATH", raising=False)
    yaml = shutil.copy(path("tutorials/tutorial_02_fast_hydrostatic.yml"), ".")
    error_outputter = ErrorReporter()
    assert not run(options(yaml, tend=0.2), error_outputter)
    assert "test_ship.stl" in error_outputter.get_message()

    input_data = options(yaml, tend=0.2)
    input_data.assets_path = path("tutorials")
    error_outputter = ErrorReporter()
    assert run(input_data, error_outputter), error_outputter.get_message()
