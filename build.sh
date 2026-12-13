#!/bin/sh

g++ \
    -Wl,-rpath,deps \
    -I deps/include \
    -L deps \
    -l glfw \
    -o build/debug/learn \
    deps/src/glad.c \
    src/*.cpp
