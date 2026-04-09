# ImageBuffer Prototype

A small C++ prototype project built as part of a software development roadmap focused on C++, file I/O, logging, and image/frame handling.

## Overview

This project implements a basic `ImageBuffer` class that stores image data in memory using a `std::vector<uint8_t>`. It also includes a simple `Logger` utility for structured console output.

At this stage, the project does not load real image formats such as PNG or JPG. Instead, it works with raw byte buffers and generated test data to build the core foundations for later imaging and networking work.

## Features

- `ImageBuffer` class with:
  - width
  - height
  - channels
  - vector-backed pixel storage
- constructor validation for invalid dimensions
- test pattern generation
- sample pixel printing
- raw file save support
- raw file load support
- simple `Logger` class with:
  - INFO
  - WARN
  - ERROR log levels

## Project Structure

```text
imagebuffer/
├── include/
│   ├── ImageBuffer.h
│   └── Logger.h
├── src/
│   ├── ImageBuffer.cpp
│   ├── Logger.cpp
│   └── main.cpp
├── CMakeLists.txt
└── README.md
