#pragma once
#include <vector>
#include <cstdint>
#include <string>

class Image {
private:
    int width_ {};
    int height_ {};
    int channels_ {};

    int type_ {};

    std::vector<std::uint8_t> data_;

public:
    Image(int width, int height, int channels);

    int getWidth() const;
    int getHeight() const;
    int getChannels() const;
    
    void setWidth(int width);
    void setHeight(int height);
    void setChannels(int channels);

    void load(const std::string_view path);
    void save(const std::string_view path);
};

