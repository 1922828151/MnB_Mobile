/*
 * func-name: glGenTextures
 * func-address: 0x519c4
 * export-type: decompile
 * callers: 0x1dc0fc, 0x212894, 0x212aec
 * callees: none
 */

// attributes: thunk
void glGenTextures(GLsizei n, GLuint *textures)
{
  __imp_glGenTextures(n, textures);
}
