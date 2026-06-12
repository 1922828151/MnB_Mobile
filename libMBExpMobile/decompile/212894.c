/*
 * func-name: _ZN10rglTexture11restore_ImpEv
 * func-address: 0x212894
 * export-type: decompile
 * callers: 0x1e9028, 0x1eb144, 0x1ebec4, 0x1fc67c, 0x233f84, 0x25a1a4, 0x25b004, 0x25b768
 * callees: 0x50d7c, 0x50f98, 0x510f4, 0x511cc, 0x51268, 0x519c4, 0x51a78, 0x51afc, 0x212aec, 0x2135dc, 0x352714
 */

int __fastcall rglTexture::restore_Imp(rglTexture *this)
{
  int v2; // r6
  int v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r5
  GLsizei v6; // r5
  GLsizei height; // r7
  GLuint textures; // [sp+14h] [bp-1Ch] BYREF

  if ( !*((_BYTE *)this + 160) )
  {
    *((_QWORD *)this + 26) = 0;
    v2 = *((_DWORD *)this + 48);
    *((_DWORD *)this + 49) = v2;
    v3 = *((_DWORD *)this + 42);
    switch ( v3 )
    {
      case 1:
        if ( !*((_DWORD *)this + 51) )
        {
          *((_DWORD *)this + 44) = 1;
          v4 = (_DWORD *)operator new[](4u);
          *((_DWORD *)this + 51) = v4;
          *v4 = 0;
        }
        if ( (unsigned int)(v2 - 75) <= 5 && ((1 << (v2 - 75)) & 0x25) != 0 )
        {
          rglGraphics_context::d3dx_create_texture();
          v5 = (_DWORD *)((char *)this + 200);
        }
        else
        {
          v5 = (_DWORD *)((char *)this + 200);
          rglGraphics_context::d3dx_create_texture();
          glGenRenderbuffers();
          glBindRenderbuffer();
          glRenderbufferStorage();
          glBindRenderbuffer();
        }
        *((_BYTE *)this + 160) = 0;
        *((_DWORD *)this + 57) = 0;
        if ( !*v5 )
        {
          v6 = *((_DWORD *)this + 45);
          height = *((_DWORD *)this + 46);
          glActiveTexture(0x84C9u);
          glGenTextures(1, &textures);
          glBindTexture(0xDE1u, textures);
          glTexImage2D(0xDE1u, 0, 6408, v6, height, 0, 0x1908u, 0x1401u, 0);
          glTexParameteri(0xDE1u, 0x2803u, 33071);
          glTexParameteri(0xDE1u, 0x2802u, 33071);
          glTexParameteri(0xDE1u, 0x2800u, 9728);
          glTexParameteri(0xDE1u, 0x2801u, 9728);
          *((_DWORD *)this + 53) = textures;
        }
        *((_BYTE *)this + 160) = 1;
        break;
      case 3:
        *((_DWORD *)this + 44) = 1;
        *((_DWORD *)this + 46) = *((_DWORD *)this + 45);
        failedAssert("jni/rglTexture.cpp", 0x2EDu, "Not implemented yet!");
        break;
      case 2:
        glGenRenderbuffers();
        glBindRenderbuffer();
        glRenderbufferStorage();
        glBindRenderbuffer();
        *((_BYTE *)this + 160) = 1;
        break;
    }
  }
  return 0;
}
