/*
 * func-name: glBindTexture
 * func-address: 0x51afc
 * export-type: decompile
 * callers: 0x1db114, 0x1dc0fc, 0x1ec694, 0x212894, 0x212aec, 0x233f84
 * callees: none
 */

// attributes: thunk
void glBindTexture(GLenum target, GLuint texture)
{
  __imp_glBindTexture(target, texture);
}
