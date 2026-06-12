/*
 * func-name: glActiveTexture
 * func-address: 0x50d7c
 * export-type: decompile
 * callers: 0x1db114, 0x1ec694, 0x212894, 0x212aec
 * callees: none
 */

// attributes: thunk
void glActiveTexture(GLenum texture)
{
  __imp_glActiveTexture(texture);
}
