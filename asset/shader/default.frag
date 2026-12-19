#version 430 core

in VertexShader
{
    vec3 color;
    vec2 texture_coord;
};

uniform sampler2D tex_sampler;

out vec4 fragment_color;

void main()
{
    fragment_color = texture(tex_sampler, texture_coord) * vec4(color, 1.0);
}
