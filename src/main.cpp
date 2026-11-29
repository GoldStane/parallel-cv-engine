#include "image.hpp"
#include "readFile.hpp"

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string directory = "data";
    std::string image_name;

    std::cout << "Input the name of the image file with extension: ";
    std::cin >> image_name;

    std::vector<char> image;

    bool imageRead = readFile(directory, image_name, image);

    while (!imageRead || !image.size()) {
        std::cout << "Image could not be opened or empty. Try one more time.\n";
        std::cout << "Input the name of the image file with extension: ";
        std::cin >> image_name;

        imageRead = readFile(directory, image_name, image);
    }

    std::cout << "Image was opened successfully.\n";
    std::cout << "Image size is " << image.size();

    return 0;
}