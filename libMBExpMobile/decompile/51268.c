/*
 * func-name: glTexImage2D
 * func-address: 0x51268
 * export-type: decompile
 * callers: 0x1dc0fc, 0x212894, 0x212aec
 * callees: none
 */

// attributes: thunk
void glTexImage2D(
        GLenum target,
        GLint level,
        GLint internalFormat,
        GLsizei width,
        GLsizei height,
        GLint border,
        GLenum format,
        GLenum type,
        const GLvoid *pixels)
{
  __imp_glTexImage2D(target, level, internalFormat, width, height, border, format, type, pixels);
}
