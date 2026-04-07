#include <iostream>
#include "ImageBuffer.h"
#include "Logger.h"

int main() {
    Logger::info("Program started");

    ImageBuffer buffer(4, 3, 3);

    Logger::info("ImageBuffer created successfully");

    std::cout << "Buffer width: " << buffer.getWidth() << std::endl;
    std::cout << "Buffer height: " << buffer.getHeight() << std::endl;

    Logger::warn("This is just a test warning");
    Logger::error("This is just a test error");

    Logger::info("Program finished");
    return 0;
}