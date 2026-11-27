#include <fstream>
#include <iostream>
#include <string_view>

int main() {
    std::string data = "data/";
    std::string image_name;

    std::cout << "Input the name of the image file with extension: ";
    std::cin >> image_name;

    std::ifstream input (data + image_name, std::ifstream::in | std::ifstream::binary);

    if (!input) {
        std::cerr << "Image file could not be opened for reading.\n";
        return 1;
    }
    else {
        std::cout << "Image has been loaded successfully.\n";
    }

    return 0;
}