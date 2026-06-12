/*
 * func-name: _ZN19rglGraphics_context19d3dx_create_textureEjjjm10_D3DFORMAT8_D3DPOOLPj
 * func-address: 0x212aec
 * export-type: decompile
 * callers: 0x212894
 * callees: 0x50d7c, 0x511cc, 0x51268, 0x519c4, 0x51afc, 0x2135dc
 */

int __fastcall rglGraphics_context::d3dx_create_texture(
        int a1,
        GLsizei a2,
        GLsizei a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        GLuint *a8)
{
  bool v10; // zf
  bool v12; // zf
  GLuint textures[5]; // [sp+14h] [bp-14h] BYREF

  glActiveTexture(0x84C9u);
  glGenTextures(1, textures);
  glBindTexture(0xDE1u, textures[0]);
  v10 = a6 == 114;
  if ( a6 != 114 )
    v10 = a6 == 111;
  if ( v10 || a6 == 28 )
  {
    glTexImage2D(0xDE1u, 0, 6406, a2, a3, 0, 0x1906u, 0x1401u, 0);
  }
  else if ( (a6 & 0xFFFFFFFE) != 0x70 )
  {
    if ( a6 > 0x4A )
    {
      v12 = a6 == 75;
      if ( a6 != 75 )
        v12 = a6 == 77;
      if ( v12 || a6 == 80 )
        glTexImage2D(0xDE1u, 0, 33189, a2, a3, 0, 0x1902u, 0x1401u, 0);
    }
    else
    {
      switch ( a6 )
      {
        case 0x15u:
          glTexImage2D(0xDE1u, 0, 6408, a2, a3, 0, 0x1908u, 0x1401u, 0);
          break;
        case 0x16u:
          glTexImage2D(0xDE1u, 0, 6407, a2, a3, 0, 0x1907u, 0x1401u, 0);
          break;
        case 0x24u:
          failedAssert("jni/rglGraphics_context.h", 0xEF2u, "Not implemented yet!");
          break;
      }
    }
  }
  glTexParameteri(0xDE1u, 0x2803u, 33071);
  glTexParameteri(0xDE1u, 0x2802u, 33071);
  glTexParameteri(0xDE1u, 0x2800u, 9728);
  glTexParameteri(0xDE1u, 0x2801u, 9728);
  *a8 = textures[0];
  return 0;
}
