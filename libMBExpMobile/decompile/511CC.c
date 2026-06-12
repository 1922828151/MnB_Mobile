/*
 * func-name: glTexParameteri
 * func-address: 0x511cc
 * export-type: decompile
 * callers: 0x1db114, 0x212894, 0x212aec
 * callees: none
 */

// attributes: thunk
void glTexParameteri(GLenum target, GLenum pname, GLint param)
{
  __imp_glTexParameteri(target, pname, param);
}
