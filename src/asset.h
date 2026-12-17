#ifndef LEARN_ASSET_H
#define LEARN_ASSET_H

#include <string>
#include <glad/glad.h>

namespace asset
{
    std::string load_shader_source(const std::string &path);
    GLuint load_texture(const std::string &path);
}

#endif
