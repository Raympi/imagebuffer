#ifndef IMAGEBUFFER_H
#define IMAGEBUFFER_H

#include <vector>
#include <cstdint>
/// ImageBuffer class definition this contains the details about the image buffer class
/// contains with height channnels and is basically saying "there is a class called ImageBufer, which contains member variables suck as width height and channels, its saying, This class stores image dimensions and raw pixel data
/// saying every ImageBuffer WILL HAVE widthm height, channels


class ImageBuffer {
private:
    int width;
    int height;
    int channels;
    std::vector<uint8_t> pixels;


/// this is a construtor(function that happens everytime the imagebuffer object is made) saying that you must provide width height and channels when creatiing it 	
/// bascally saying "when someont craetes and imaagebufferthey must give me the values for width height chanels"
public:
    ImageBuffer(int w, int h, int c);
    /// getters that are used after object is created
    ///  lets us read priate date asafely
    int getWidth() const;
    int getHeight() const;
    int getChannels() const;
	//declaration saying "this function exists and returs a size_t'"
    size_t getSize() const;
    //function that fills pixel data 
    void fillTestPattern();
	//function that prints some pixel values 
    void printSamplePixels(int count) const;
};
// this header defines the struture and the capabilities of the class, what data it holds and what operatioons can be performed but leaves out teh implimentation details to the source file, these thing s basically tell the compiler"these functions and things exist"
// it is the "declarations aka what  exists"
#endif