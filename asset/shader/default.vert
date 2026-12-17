#version 430 core

layout (location = 0) in vec3 position;
layout (location = 1) in vec3 in_color;
layout (location = 2) in vec2 in_texture_coord;

out vec3 color;
out vec2 texture_coord;

void main()
{
    gl_Position = vec4(position, 1.0);
    color = in_color;
    texture_coord = in_texture_coord;
}
