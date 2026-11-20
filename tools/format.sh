#!/bin/sh
# clang-format over the first-party C and C++; arguments go to clang-format: `-i`, or `--dry-run --Werror`.
set -eu
cd "$(dirname "$0")/.."

sh tools/sources.sh | xargs -P "$(nproc)" -n 32 clang-format "$@"
