#version 430 core

in vec3 transformed_color;

out vec4 fragment_color;

void main()
{
    fragment_color = vec4(transformed_color, 1.0);
}
