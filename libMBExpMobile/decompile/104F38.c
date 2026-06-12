/*
 * func-name: _ZNK12Face_texture14get_hair_colorERKf
 * func-address: 0x104f38
 * export-type: decompile
 * callers: 0x102f90
 * callees: 0x51040, 0x513d0
 */

int __fastcall Face_texture::get_hair_color(Face_texture *this, float *a2)
{
  float v2; // s0
  float v4; // s6
  float v5; // r0
  float v6; // s0
  float v7; // s2
  float *v8; // r0
  float v9; // s8
  float v10; // s6
  float v11; // s12
  float v12; // s10
  float v13; // s0
  float v14; // s2
  float v15; // s16
  float v16; // s18
  float v17; // s20
  int v18; // r1
  unsigned int v19; // r3
  unsigned int v20; // r2
  unsigned int v21; // r0
  unsigned int v22; // r3

  v2 = 0.99;
  v4 = (float)(*((_DWORD *)this + 74) - 1);
  if ( *a2 < 0.99 )
    v2 = *a2;
  v5 = floorf(v2 * v4);
  v6 = (float)(v2 * v4) - v5;
  v7 = 1.0 - v6;
  v8 = (float *)((char *)this + 16 * (int)(float)(v5 + 0.1));
  v9 = v6 * v8[47];
  v10 = v6 * v8[48];
  v11 = v8[43] * (float)(1.0 - v6);
  v12 = v8[44] * (float)(1.0 - v6);
  v13 = v6 * v8[46];
  v14 = v8[42] * v7;
  v15 = v11 + v9;
  v16 = v12 + v10;
  v17 = v14 + v13;
  if ( !rgl_HLSL_mode )
  {
    v17 = powf(v14 + v13, 0.45455);
    v15 = powf(v11 + v9, 0.45455);
    v16 = powf(v12 + v10, 0.45455);
  }
  v18 = 65280;
  v19 = (unsigned int)(float)(v15 * 256.0);
  v20 = (unsigned int)(float)(v17 * 256.0);
  v21 = (unsigned int)(float)(v16 * 256.0);
  if ( v19 < 0xFF )
    v18 = v19 << 8;
  v22 = (v20 << 16) | 0xFF000000;
  if ( v20 >= 0xFF )
    v22 = -65536;
  if ( v21 >= 0xFF )
    v21 = 255;
  return v18 | v21 | v22;
}
