#pragma once

#include <H5Cpp.h>

#include <string>
#include <vector>

#include "xdyn/wave_models/DiscreteDirectionalWaveSpectrum.hpp"

void hdf5WaveSpectrumObserver(
    const std::string& fileName,
    const std::string& datasetName,
    const std::vector<FlatDiscreteDirectionalWaveSpectrum>& s);
void hdf5WaveSpectrumObserver(
    const H5::H5File& h5File,
    const std::string& datasetName,
    const std::vector<FlatDiscreteDirectionalWaveSpectrum>& s);
void hdf5WaveSpectrumObserver(
    const H5::H5File& h5File,
    const std::string& datasetName,
    const FlatDiscreteDirectionalWaveSpectrum& s);
void hdf5WaveSpectrumObserver(
    const std::string& fileName,
    const std::string& datasetName,
    const FlatDiscreteDirectionalWaveSpectrum& s);
