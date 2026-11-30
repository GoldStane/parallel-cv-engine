#pragma once

#include <vector>
#include <string>

struct Header{
    std::string type;
    unsigned int width {};
    unsigned int height {};
    unsigned int maxval {};
};

bool decodeFile(std::vector<char>& data, Header& header, std::vector<std::vector<std::uint8_t>>& image);