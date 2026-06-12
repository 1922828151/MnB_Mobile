/*
 * func-name: _ZN16rglOpenGL_effect19load_glsl_from_fileEPKc
 * func-address: 0x1e3014
 * export-type: decompile
 * callers: 0x1e2a24
 * callees: 0x51574, 0x1e51cc, 0x2133ac, 0x352714, 0x352ef4, 0x355314, 0x37646c, 0x37e0a8, 0x383c60, 0x3873cc, 0x38b4c8, 0x38c710
 */

char *__fastcall rglOpenGL_effect::load_glsl_from_file(rglOpenGL_effect *this, const char *a2)
{
  char *v3; // r0
  char *v4; // r5
  const char *v5; // r7
  _BYTE v7[8]; // [sp+8h] [bp-120h] BYREF
  _DWORD v8[2]; // [sp+10h] [bp-118h] BYREF
  _DWORD v9[7]; // [sp+18h] [bp-110h] BYREF
  int v10; // [sp+34h] [bp-F4h] BYREF
  int v11; // [sp+3Ch] [bp-ECh] BYREF
  int (**v12)(); // [sp+80h] [bp-A8h] BYREF

  sub_38C710(v8, a2, 8);
  v3 = (char *)v8 + *(_DWORD *)(v8[0] - 12);
  if ( (v3[20] & 5) != 0 )
  {
    rgl_warning("Could not open file: %s\n", a2);
    v4 = 0;
  }
  else
  {
    v5 = (const char *)std::string::_S_construct<std::istreambuf_iterator<char>>(*((_DWORD *)v3 + 30), -1, 0, -1, v7);
    v4 = (char *)operator new[](*((_DWORD *)v5 - 3) + 1);
    strcpy(v4, v5);
    if ( v5 - 12 != (const char *)&dword_2788890 && sub_37E0A8(v5 - 4, -1) <= 0 )
      operator delete((void *)(v5 - 12));
  }
  if ( !sub_38B4C8(v9) )
    sub_352EF4((char *)v8 + *(_DWORD *)(v8[0] - 12), *(_DWORD *)((char *)&v9[3] + *(_DWORD *)(v8[0] - 12)) | 4);
  v8[0] = off_3D6354;
  v12 = off_3D6368;
  v9[0] = off_3D62D8;
  sub_38B4C8(v9);
  sub_355314(&v11);
  v9[0] = off_3D6230;
  sub_37646C(&v10);
  v8[0] = off_3D32CC;
  v12 = off_3D32E0;
  v8[1] = 0;
  sub_383C60(&v12);
  return v4;
}
