#include "ImageBuffer.h"
#include <iostream>
#include <stdexcept>

ImageBuffer::ImageBuffer(int w, int h, int c)
    : width(w), height(h), channels(c) {
    if (w <= 0 || h <= 0 || c <= 0) {
        throw std::invalid_argument("Width, height, and channels must be positive.");
    }

    pixels.resize(width * height * channels);
}

int ImageBuffer::getWidth() const {
    return width;
}

int ImageBuffer::getHeight() const {
    return height;
}

int ImageBuffer::getChannels() const {
    return channels;
}

size_t ImageBuffer::getSize() const {
    return pixels.size();
}

void ImageBuffer::fillTestPattern() {
    for (size_t i = 0; i < pixels.size(); i++) {
        pixels[i] = static_cast<uint8_t>(i % 256);
    }
}

void ImageBuffer::printSamplePixels(int count) const {
    std::cout << "Sample pixel values: ";
    for (int i = 0; i < count && i < static_cast<int>(pixels.size()); i++) {
        std::cout << static_cast<int>(pixels[i]) << " ";
    }
    std::cout << std::endl;
}