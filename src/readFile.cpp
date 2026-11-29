#include "readFile.hpp"

#include <fstream>
#include <vector>
#include <string_view>

bool readFile(std::string_view directory, std::string_view filename, std::vector<char>& data) {
    std::ifstream input(
        std::string(directory).append("/").append(filename),
        std::ios::binary
    );

    if (!input) {
        return false;
    }

    const std::streampos start = input.tellg();

    input.seekg(0, std::ios::end);
    const std::streampos end = input.tellg();

    input.seekg(0, std::ios::beg);

    data.resize(end - start);
    input.read(&data.front(), static_cast<std::streamsize>(data.size()));

    if (!input) {
        return false;
    }

    input.close();
    
    return true;
}