#include "image.hpp"
#include "readFile.hpp"
#include "decodeFile.hpp"

#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

int main() {
    std::string directory = "data";
    std::string image_name;

    std::cout << "Input the name of the image file with extension: ";
    std::cin >> image_name;

    std::vector<char> data;
    Header header;
    std::vector<std::vector<std::uint8_t>> image;

    bool imageRead = readFile(directory, image_name, data);

    while (!imageRead || !data.size()) {
        std::cout << "Image could not be opened or empty. Try one more time.\n";
        std::cout << "Input the name of the image file with extension: ";
        std::cin >> image_name;

        imageRead = readFile(directory, image_name, data);
    }

    bool imageDecode = decodeFile(data, header, image);

    if (!imageDecode) {
        std::cerr << "Image file cannot be decoded.\n";
        return 1;
    }

    std::cout << "Image was opened successfully.\n";
    std::cout << "Image width is " << image[0].size() << "\n";
    std::cout << "Image height is " << image.size() << "\n";

    for (const auto& heights : image) {
        for (const auto& pixel : heights) {
            std::cout << static_cast<unsigned int>(pixel) << " ";
        }
        std::cout << "\n";
    }

    return 0;
}