# How to render UML PNGs

Final UML is `docs/uml-final.mmd` (Design 1 – Inheritance & Polymorphism).

## Docker
docker run --rm -v "$PWD":/data minlag/mermaid-cli mmdc -i /data/docs/uml-final.mmd -o /data/docs/uml-final.png

## Node + Mermaid CLI
mmdc -i docs/uml-final.mmd -o docs/uml-final.png

## Browser (no installs)
Open tools/viewer.html (requires internet), right-click the Design 1 diagram → Save image as…
