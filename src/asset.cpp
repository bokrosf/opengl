#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#define STB_IMAGE_IMPLEMENTATION
#include <stb/stb_image.h>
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

    GLuint load_texture(const std::string &path)
    {
        if (!std::filesystem::exists(path))
        {
            std::cout << "Error: Not existing texture file: " << path << std::endl;
            return 0;
        }

        int width;
        int height;
        int color_channels;
        stbi_set_flip_vertically_on_load(true);
        unsigned char *data = stbi_load(path.c_str(), &width, &height, &color_channels, 0);

        if (!data)
        {
            std::cout << "Error: Failed to load texture file: " << path << std::endl;
            return 0;
        }

        GLenum format;

        switch (color_channels)
        {
            case 3:
                format = GL_RGB;
                break;
            case 4:
                format = GL_RGBA;
                break;
            default:
                format = GL_RGB;
                break;
        }

        GLuint texture;
        glGenTextures(1, &texture);
        glBindTexture(GL_TEXTURE_2D, texture);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, width, height, 0, format, GL_UNSIGNED_BYTE, data);
        stbi_image_free(data);
        glGenerateMipmap(GL_TEXTURE_2D);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glBindTexture(GL_TEXTURE_2D, 0);

        return texture;
    }
}
