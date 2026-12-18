#version 430 core

layout (location = 0) in vec3 position;
layout (location = 1) in vec3 color;
layout (location = 2) in vec2 texture_coord;

out VertexShader
{
    vec3 color;
    vec2 texture_coord;
} result;

void main()
{
    gl_Position = vec4(position, 1.0);
    result.color = color;
    result.texture_coord = texture_coord;
}
