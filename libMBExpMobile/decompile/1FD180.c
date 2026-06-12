/*
 * func-name: _ZN16rglHLSLTechnique7restoreEP16rglOpenGL_effect
 * func-address: 0x1fd180
 * export-type: decompile
 * callers: 0x1fc120, 0x1fc5f8
 * callees: 0x512bc, 0x1eb400, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e70c, 0x2134a4
 */

int __fastcall rglHLSLTechnique::restore(rglHLSLTechnique *this, rglOpenGL_effect *a2)
{
  int v4; // r0
  char *v5; // r1
  int v6; // r2
  _QWORD *v7; // r3
  const char *v8; // r0
  int TechniqueByName; // r0
  const char *v10; // r0
  const char *v11; // r0
  int v12; // r0
  const char *v13; // r0
  int v14; // r0
  const char *v15; // r0
  int v16; // r0
  const char *v17; // r0
  int v18; // r0
  const char *v19; // r0
  int v20; // r0
  _BYTE v22[144]; // [sp+0h] [bp-388h] BYREF
  _BYTE v23[144]; // [sp+90h] [bp-2F8h] BYREF
  _BYTE v24[144]; // [sp+120h] [bp-268h] BYREF
  _BYTE v25[144]; // [sp+1B0h] [bp-1D8h] BYREF
  _BYTE v26[144]; // [sp+240h] [bp-148h] BYREF
  _BYTE v27[148]; // [sp+2D0h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v27);
  if ( !*((_BYTE *)this + 160) )
  {
    v4 = 0;
    *((_DWORD *)this + 41) = 0;
    *((_DWORD *)this + 48) = -2;
    *((_DWORD *)this + 49) = -2;
    *((_DWORD *)this + 50) = -2;
    *((_DWORD *)this + 51) = -2;
    *((_DWORD *)this + 52) = -2;
    *((_DWORD *)this + 53) = -2;
    *((_DWORD *)this + 54) = -2;
    *((_DWORD *)this + 55) = -2;
    *((_DWORD *)this + 56) = -2;
    *((_DWORD *)this + 57) = -2;
    *((_DWORD *)this + 58) = -2;
    *((_DWORD *)this + 59) = -2;
    *((_DWORD *)this + 60) = -2;
    *((_DWORD *)this + 61) = -2;
    *((_DWORD *)this + 62) = -2;
    *((_DWORD *)this + 63) = -2;
    *((_DWORD *)this + 64) = -2;
    *((_DWORD *)this + 65) = -2;
    *((_DWORD *)this + 66) = -2;
    *((_DWORD *)this + 67) = -2;
    *((_DWORD *)this + 68) = -2;
    *((_DWORD *)this + 69) = -2;
    *((_DWORD *)this + 70) = -2;
    *((_DWORD *)this + 71) = -2;
    *((_DWORD *)this + 72) = -2;
    *((_DWORD *)this + 73) = -2;
    *((_DWORD *)this + 74) = -2;
    *((_DWORD *)this + 75) = -2;
    *((_DWORD *)this + 76) = -2;
    *((_DWORD *)this + 77) = -2;
    *((_DWORD *)this + 78) = -2;
    *((_DWORD *)this + 79) = -2;
    *((_DWORD *)this + 80) = -2;
    *((_DWORD *)this + 81) = -2;
    *((_DWORD *)this + 82) = -2;
    *((_DWORD *)this + 83) = -2;
    *((_DWORD *)this + 84) = -2;
    *((_DWORD *)this + 85) = -2;
    *((_DWORD *)this + 86) = -2;
    *((_DWORD *)this + 87) = -2;
    *((_DWORD *)this + 88) = -2;
    *((_DWORD *)this + 89) = -2;
    *((_DWORD *)this + 90) = -2;
    *((_DWORD *)this + 91) = -2;
    *((_DWORD *)this + 92) = -2;
    *((_DWORD *)this + 93) = -2;
    *((_DWORD *)this + 94) = -2;
    *((_DWORD *)this + 95) = -2;
    *((_DWORD *)this + 96) = -2;
    *((_DWORD *)this + 97) = -2;
    *((_DWORD *)this + 98) = -2;
    *((_DWORD *)this + 99) = -2;
    *((_DWORD *)this + 100) = -2;
    *((_DWORD *)this + 101) = -2;
    v5 = (char *)this + 408;
    do
    {
      v6 = 48;
      v7 = v5;
      do
      {
        *v7 = 0xFFFFFFFEFFFFFFFELL;
        v7[1] = 0xFFFFFFFEFFFFFFFELL;
        v6 -= 4;
        v7 += 2;
      }
      while ( v6 );
      ++v4;
      v5 += 192;
    }
    while ( v4 != 6 );
    rglString::operator=(v27, (char *)this + 4);
    v8 = (const char *)rglString::char_p((rglString *)v27);
    TechniqueByName = rglOpenGL_effect::GetTechniqueByName(a2, v8);
    *((_DWORD *)this + 42) = TechniqueByName;
    if ( !TechniqueByName )
    {
      v10 = (const char *)rglString::char_p((rglString *)v27);
      rgl_post_warning_line("Unable to get technique with name %s", v10);
      *((_DWORD *)this + 42) = *(_DWORD *)(*(_DWORD *)dword_3E5F90 + 168);
    }
    rglString::operator=(v27, (char *)this + 4);
    rglString::rglString((rglString *)v26, "_SHDW");
    rglString::append((rglString *)v27, (const rglString *)v26);
    rglString::~rglString((rglString *)v26);
    v11 = (const char *)rglString::char_p((rglString *)v27);
    v12 = rglOpenGL_effect::GetTechniqueByName(a2, v11);
    *((_DWORD *)this + 43) = v12;
    if ( !v12 )
      *((_DWORD *)this + 43) = *((_DWORD *)this + 42);
    rglString::operator=(v27, (char *)this + 4);
    rglString::rglString((rglString *)v25, "_PRESHADED");
    rglString::append((rglString *)v27, (const rglString *)v25);
    rglString::~rglString((rglString *)v25);
    v13 = (const char *)rglString::char_p((rglString *)v27);
    v14 = rglOpenGL_effect::GetTechniqueByName(a2, v13);
    *((_DWORD *)this + 44) = v14;
    if ( !v14 )
      *((_DWORD *)this + 44) = *((_DWORD *)this + 42);
    rglString::operator=(v27, (char *)this + 4);
    rglString::rglString((rglString *)v24, "_HDR");
    rglString::append((rglString *)v27, (const rglString *)v24);
    rglString::~rglString((rglString *)v24);
    v15 = (const char *)rglString::char_p((rglString *)v27);
    v16 = rglOpenGL_effect::GetTechniqueByName(a2, v15);
    *((_DWORD *)this + 45) = v16;
    if ( v16 )
      *((_DWORD *)this + 41) |= 1u;
    else
      *((_DWORD *)this + 45) = *((_DWORD *)this + 42);
    rglString::operator=(v27, (char *)this + 4);
    rglString::rglString((rglString *)v23, "_ALPHATEST");
    rglString::append((rglString *)v27, (const rglString *)v23);
    rglString::~rglString((rglString *)v23);
    v17 = (const char *)rglString::char_p((rglString *)v27);
    v18 = rglOpenGL_effect::GetTechniqueByName(a2, v17);
    *((_DWORD *)this + 46) = v18;
    if ( !v18 )
      *((_DWORD *)this + 46) = *((_DWORD *)this + 42);
    rglString::operator=(v27, (char *)this + 4);
    rglString::rglString((rglString *)v22, "_ALPHATESTSHDW");
    rglString::append((rglString *)v27, (const rglString *)v22);
    rglString::~rglString((rglString *)v22);
    v19 = (const char *)rglString::char_p((rglString *)v27);
    v20 = rglOpenGL_effect::GetTechniqueByName(a2, v19);
    *((_DWORD *)this + 47) = v20;
    if ( !v20 )
      *((_DWORD *)this + 47) = *((_DWORD *)this + 42);
    *((_BYTE *)this + 160) = 1;
  }
  rglString::~rglString((rglString *)v27);
  return 0;
}
