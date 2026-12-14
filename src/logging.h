#ifndef LEARN_LOGGING_H
#define LEARN_LOGGING_H

#include <glad/glad.h>

void APIENTRY log_gl_debug(
    GLenum source,
    GLenum type,
    unsigned int id,
    GLenum severity,
    GLsizei length,
    const char *message,
    const void *userParam
);

#endif