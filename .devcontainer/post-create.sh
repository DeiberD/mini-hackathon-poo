#!/usr/bin/env bash
# Se ejecuta una sola vez, cuando se crea el Codespace.
set -e

# Que "python" funcione igual que "python3" (los comandos del README usan "python")
if ! command -v python >/dev/null 2>&1; then
  sudo ln -sf "$(command -v python3)" /usr/local/bin/python
fi

echo
echo "=============================================="
echo " Entorno del Mini-Hackathon POO listo"
echo "=============================================="
python --version
java -version 2>&1 | head -1
javac -version
g++ --version | head -1
echo
echo "Para correr los tests: Terminal > Run Task... > Tests públicos"
echo
