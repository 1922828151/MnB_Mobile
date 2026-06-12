/*
 * func-name: _ZN18Terrain_gen_window18set_terrain_paramsEv
 * func-address: 0x296780
 * export-type: decompile
 * callers: 0x293808, 0x295acc
 * callees: 0x513d0
 */

int *__fastcall Terrain_gen_window::set_terrain_params(Terrain_gen_window *this)
{
  unsigned int v2; // r3
  unsigned int v3; // r2
  unsigned int v4; // r7
  unsigned int v5; // r6
  unsigned int v6; // r1
  unsigned int v7; // r7
  int v8; // r3
  unsigned int v9; // r5
  int v10; // r11
  unsigned int v11; // r7
  unsigned int v12; // r2
  int v13; // r2
  unsigned int v14; // r3
  float v15; // s0
  unsigned int v16; // r0
  int v17; // r1
  unsigned int v18; // r5
  int v19; // r8
  float v20; // s0
  float v21; // r0
  float v22; // s0
  int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // r2
  unsigned int v26; // r3
  unsigned int v27; // r3
  unsigned int v28; // r2
  int v29; // r7
  float v30; // s16
  float v31; // r0
  unsigned int v32; // r1
  float v33; // s0
  int v34; // r0
  int *result; // r0
  unsigned int v36; // r1
  unsigned int v37; // r1
  int v38; // [sp+4h] [bp-44h]

  v2 = *((_DWORD *)this + 112) != 0;
  v3 = dword_3D9130 - 1;
  if ( v2 > dword_3D9130 - 1 )
    v2 = dword_3D9130 - 1;
  dword_177BE54 = dword_177BE54 & ~(v3 << 30) | (v2 << 30);
  v4 = *((_DWORD *)this + 113);
  v5 = dword_3D9138 - 1;
  v6 = dword_3D9178 - 1;
  if ( v4 > dword_3D9138 - 1 )
    v4 = dword_3D9138 - 1;
  dword_177BE5C = dword_177BE5C & ~(4 * v5) | (4 * v4);
  v38 = dword_177BE5C;
  v7 = *((_DWORD *)this + 110) != 0;
  if ( v7 > v3 )
    v7 = dword_3D9130 - 1;
  dword_177BE54 = dword_177BE54 & ~(v3 << 31) | (v7 << 31);
  v8 = dword_177BE54 & ~v6;
  v9 = *((_DWORD *)this + 111) != 0;
  if ( v9 > v3 )
    v9 = dword_3D9130 - 1;
  v10 = dword_177BE4C & ~(v3 << 31) | (v9 << 31);
  dword_177BE4C = v10;
  v11 = 0;
  v12 = (unsigned int)*((float *)this + 114);
  if ( v12 > v6 )
    v12 = dword_3D9178 - 1;
  dword_177BE54 = v12 | v8;
  v13 = (v12 | v8) & ~(v6 << 10);
  v14 = (unsigned int)*((float *)this + 115);
  if ( v14 > v6 )
    v14 = dword_3D9178 - 1;
  dword_177BE54 = v13 | (v14 << 10);
  v15 = *((float *)this + 116);
  v16 = 0;
  if ( v15 <= 0.0 )
    v15 = v15 + -1.0;
  v17 = (int)v15;
  if ( (int)v15 >= 0 )
  {
    if ( v17 > 127 )
      v17 = 127;
    v16 = v17;
  }
  v18 = dword_3D9160 - 1;
  if ( v16 > dword_3D9160 - 1 )
    v16 = dword_3D9160 - 1;
  v19 = dword_177BE58 & ~((dword_3D9160 - 1) << 7) | (v16 << 7);
  dword_177BE58 = v19;
  v20 = *((float *)this + 117);
  v21 = floorf(v20 * 100.0);
  v22 = (float)(v20 * 100.0) - v21;
  v23 = (int)v21;
  if ( v22 > 0.5 )
    ++v23;
  if ( v23 >= 0 )
  {
    if ( v23 > 99 )
      v23 = 99;
    v11 = v23;
  }
  if ( v11 > v18 )
    v11 = v18;
  dword_177BE58 = v11 | v19 & ~v18;
  v24 = *((_DWORD *)this + 120);
  v25 = dword_3D9220 - 1;
  if ( v24 > dword_3D9220 - 1 )
    v24 = dword_3D9220 - 1;
  terrain_gen = v24 | terrain_gen & ~v25;
  v26 = *((_DWORD *)this + 121);
  if ( v26 > v25 )
    v26 = dword_3D9220 - 1;
  dword_177BE4C = v26 | v10 & ~v25;
  v27 = *((_DWORD *)this + 122);
  if ( v27 > v25 )
    v27 = dword_3D9220 - 1;
  dword_177BE50 = v27 | dword_177BE50 & ~v25;
  v28 = *((_DWORD *)this + 119);
  if ( v28 > v18 )
    v28 = v18;
  v29 = dword_177BE58 & ~(v18 << 14) | (v28 << 14);
  dword_177BE58 = v29;
  v30 = *((float *)this + 118) * 100.0;
  v31 = floorf(v30);
  v32 = 0;
  v33 = v30 - v31;
  v34 = (int)v31;
  if ( v33 > 0.5 )
    ++v34;
  if ( v34 >= 0 )
  {
    if ( v34 > 99 )
      v34 = 99;
    v32 = v34;
  }
  if ( v32 > v18 )
    v32 = v18;
  result = &terrain_gen;
  dword_177BE58 = v29 & ~(v18 << 21) | (v32 << 21);
  v36 = *((_DWORD *)this + 123);
  if ( v36 > dword_3D9148 - 1 )
    v36 = dword_3D9148 - 1;
  dword_177BE58 = dword_177BE58 & ~((dword_3D9148 - 1) << 28) | (v36 << 28);
  v37 = *((_DWORD *)this + 124);
  if ( v37 > v5 )
    v37 = v5;
  dword_177BE5C = v37 | v38 & ~v5;
  return result;
}
