#!/usr/bin/env bash
set -e
TAG="crimson-delta-hidden-harbor"
LIB="sulfide-freeway.a"
URL="https://github.com/sparzsnet/refinedloop/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp bright_prism.cc "$LIB" -o app && ./app
