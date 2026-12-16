#!/usr/bin/env bash
set -e
TAG="crimson-comet-frosty-forest"
LIB="sinking-amber.a"
URL="https://github.com/basicoceank/goairychlorine/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -O2 -pthread -std=c++17 -o app main.cpp "$LIB" && ./app
