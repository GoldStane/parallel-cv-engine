#pragma once
#include <fstream>
#include <vector>
#include <cstdint>
#include <string_view>

bool readFile(std::string_view directory, std::string_view filename, std::vector<char>& data);