#version 430 core

in VertexShader
{
    vec3 color;
    vec2 texture_coord;
};

uniform sampler2D texture1;
uniform sampler2D texture2;

out vec4 fragment_color;

void main()
{
    fragment_color = mix(
        texture(texture1, texture_coord),
        texture(texture2, texture_coord),
        0.2);
}
