#include "image.hpp"
#include <vector>
#include <cstdint>

Image::Image(int width, int height, int channels=3) 
    : width_(width), 
    height_(height), 
    channels_(channels),
    data_(width * height * channels)
{
    
}

int Image::getWidth() const { return width_; }
int Image::getHeight() const { return height_; }
int Image::getChannels() const { return channels_; }

void Image::setWidth(int width) { width_ = width; }
void Image::setHeight(int height) { height_ = height; }
void Image::setChannels(int channels) { channels_ = channels; }
