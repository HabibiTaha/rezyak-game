#!/usr/bin/env bash
set -euo pipefail
# Export FINAL UML (Design 1) to PNG

# Option A: Mermaid CLI via Node (requires npm and mmdc)
# npm i -g @mermaid-js/mermaid-cli
mmdc -i docs/uml-final.mmd -o docs/uml-final.png

# Option B: Docker (no Node install needed)
# docker run --rm -v "$PWD":/data minlag/mermaid-cli mmdc -i /data/docs/uml-final.mmd -o /data/docs/uml-final.png
