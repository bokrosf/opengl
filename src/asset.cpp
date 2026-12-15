#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <asset.h>

namespace asset
{
    std::string load_shader_source(const std::string &path)
    {
        if (!std::filesystem::exists(path))
        {
            std::cout << "Error: Not existing shader source file: " << path << std::endl;
            return "";
        }

        std::ifstream input(path);
        std::stringstream source;
        source << input.rdbuf();

        return source.str();
    }
}
