/*
 * func-name: glCompressedTexImage2D
 * func-address: 0x517a8
 * export-type: decompile
 * callers: 0x1dc0fc
 * callees: none
 */

// attributes: thunk
void glCompressedTexImage2D(
        GLenum target,
        GLint level,
        GLenum internalformat,
        GLsizei width,
        GLsizei height,
        GLint border,
        GLsizei imageSize,
        const GLvoid *data)
{
  __imp_glCompressedTexImage2D(target, level, internalformat, width, height, border, imageSize, data);
}
