#!/usr/bin/env bash
set -euo pipefail
make project
./bin/project <<EOF
5
1
h
n
EOF
