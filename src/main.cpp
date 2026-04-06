#include "ImageBuffer.h"
#include <iostream>

int main() {
    try {
        ImageBuffer img(4, 3, 1);

        std::cout << "ImageBuffer created successfully.\n";
        std::cout << "Width: " << img.getWidth() << "\n";
        std::cout << "Height: " << img.getHeight() << "\n";
        std::cout << "Channels: " << img.getChannels() << "\n";
        std::cout << "Total size: " << img.getSize() << " bytes\n";

        img.fillTestPattern();
        img.printSamplePixels(10);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}