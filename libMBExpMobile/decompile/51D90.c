/*
 * func-name: glViewport
 * func-address: 0x51d90
 * export-type: decompile
 * callers: 0x1eaef8, 0x1eb144, 0x1ec694, 0x1edc24, 0x25aa94
 * callees: none
 */

// attributes: thunk
void glViewport(GLint x, GLint y, GLsizei width, GLsizei height)
{
  __imp_glViewport(x, y, width, height);
}
