#include "decodeFile.hpp"

#include <string>
#include <vector>
#include <iostream>

bool decodeFile(std::vector<char>& data, Header& header, std::vector<std::vector<std::uint8_t>>& image) {
    std::string type = "";
    unsigned int width = 0;
    unsigned int height = 0;
    unsigned int maxval = 0;

    std::size_t imagePos = 0;

    while (data[imagePos] != '\n') {
        type += data[imagePos];
        imagePos++;
    }
    imagePos++;

    while (data[imagePos] != ' ') {
        width = width * 10 + (data[imagePos] - '0');
        imagePos++;
    }
    imagePos++;

    while (data[imagePos] != '\n') {
        height = height * 10 + (data[imagePos] - '0');
        imagePos++;
    }
    imagePos++;

    while (data[imagePos] != '\n') {
        maxval = maxval * 10 + (data[imagePos] - '0');
        imagePos++;
    }
    imagePos++;

    if (width <= 0 || height <= 0 || maxval <= 0 ||
        width * height + imagePos != data.size()) {
        return false;
    }

    header.type = type;
    header.width = width;
    header.height = height;
    header.maxval = maxval;
    
    for (std::size_t i = imagePos; i < data.size(); i++) {
        if ((i - imagePos) % width == 0) {
            image.push_back({});
        }
        image.back().push_back(static_cast<std::uint8_t>(data[i]));
    }

    return true;
}