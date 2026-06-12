/*
 * func-name: _ZN10rglTexture11_delete_ImpEv
 * func-address: 0x212cb4
 * export-type: decompile
 * callers: 0x1f5034, 0x1f541c, 0x1f88c0, 0x1fc6e4, 0x1fde6c, 0x2007e8, 0x213064, 0x25a1a4
 * callees: 0x51a84, 0x51dd8, 0x352dec
 */

int __fastcall rglTexture::_delete_Imp(rglTexture *this)
{
  const GLuint *v2; // r1
  _DWORD *v3; // r5
  void *v4; // r0
  int result; // r0

  if ( *((_BYTE *)this + 160) )
  {
    glDeleteTextures(1, (const GLuint *)this + 54);
    glDeleteTextures(1, (const GLuint *)this + 53);
    v3 = (_DWORD *)((char *)this + 204);
    v2 = (const GLuint *)*((_DWORD *)this + 51);
    if ( v2 )
      glDeleteTextures(*((_DWORD *)this + 44), v2);
    glDeleteRenderbuffers();
    *((_BYTE *)this + 160) = 0;
  }
  else
  {
    v3 = (_DWORD *)((char *)this + 204);
  }
  *((_DWORD *)this + 57) = 0;
  v4 = (void *)*((_DWORD *)this + 51);
  if ( v4 )
  {
    operator delete[](v4);
    *v3 = 0;
  }
  result = 0;
  *((_DWORD *)this + 44) = 0;
  return result;
}
