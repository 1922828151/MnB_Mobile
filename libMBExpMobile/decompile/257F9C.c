/*
 * func-name: _ZN12rglShadowmap10setup_sizeEv
 * func-address: 0x257f9c
 * export-type: decompile
 * callers: 0x250290, 0x25a7b0, 0x25b004
 * callees: 0x51d0c
 */

GLint __fastcall rglShadowmap::setup_size(rglShadowmap *this)
{
  GLint v2; // r7
  _DWORD *v3; // r6
  GLint v4; // r5
  GLint result; // r0
  GLint v6; // r1
  GLint v7; // [sp+0h] [bp-30h] BYREF
  GLint v8; // [sp+4h] [bp-2Ch] BYREF
  GLint v9; // [sp+8h] [bp-28h] BYREF
  GLint v10; // [sp+Ch] [bp-24h] BYREF
  GLint params; // [sp+10h] [bp-20h] BYREF
  GLint v12; // [sp+14h] [bp-1Ch] BYREF

  v2 = 1024;
  *((_DWORD *)this + 3) = 1024;
  v3 = (_DWORD *)((char *)this + 12);
  *((_DWORD *)this + 4) = 1024;
  switch ( dword_451210 )
  {
    case 3:
      v2 = 0x2000;
      goto LABEL_7;
    case 2:
      v2 = 4096;
LABEL_7:
      *((_DWORD *)this + 3) = v2;
      *((_DWORD *)this + 4) = v2;
      break;
    case 1:
      v2 = 2048;
      goto LABEL_7;
  }
  glGetIntegerv(0xD33u, &params);
  glGetIntegerv(0xD33u, &v12);
  if ( v2 > params
    || (v4 = *((_DWORD *)this + 4), glGetIntegerv(0xD33u, &v9), glGetIntegerv(0xD33u, &v10), result = v10, v4 > v10) )
  {
    glGetIntegerv(0xD33u, &v7);
    glGetIntegerv(0xD33u, &v8);
    result = v7;
    v6 = v8;
    *v3 = v7;
    v3[1] = v6;
  }
  return result;
}
