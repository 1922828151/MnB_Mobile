/*
 * func-name: sub_7F4A8
 * func-address: 0x7f4a8
 * export-type: decompile
 * callers: 0x7f63c
 * callees: 0x7f378, 0xa87e0, 0xa8de8
 */

int __fastcall sub_7F4A8(int result)
{
  int v1; // r4
  float v2; // s15
  bool v3; // fzf
  int v4; // r3
  float v5; // s14
  int v6; // r2
  bool v7; // zf
  float v8; // s15
  bool v9; // fzf
  float v10; // s14
  float v11; // s15
  bool v12; // fzf
  float v13; // s14
  float v14; // s15
  int v15; // r12
  int v16; // r3
  int v17; // r3
  int v18; // r0

  v1 = result;
  v2 = *(float *)(result + 316);
  v3 = *(float *)(result + 296) == v2;
  v4 = *(_DWORD *)(result + 364);
  v5 = *(float *)(result + 300);
  v6 = *(_DWORD *)(result + 360);
  if ( v6 == v4 )
    result = 0;
  else
    *(_DWORD *)(result + 360) = v4;
  if ( v6 != v4 )
    result = 1;
  v7 = v3;
  if ( !v3 )
    *(float *)(v1 + 296) = v2;
  v8 = *(float *)(v1 + 320);
  v9 = v5 == v8;
  if ( !v7 )
    result = 1;
  v10 = *(float *)(v1 + 304);
  if ( !v9 )
    *(float *)(v1 + 300) = v8;
  v11 = *(float *)(v1 + 324);
  v12 = v10 == v11;
  v13 = *(float *)(v1 + 308);
  if ( !v12 )
    *(float *)(v1 + 304) = v11;
  v14 = *(float *)(v1 + 328);
  if ( v13 != v14 )
    *(float *)(v1 + 308) = v14;
  if ( result || !*(_DWORD *)(v1 + 332) )
  {
    v15 = *(_DWORD *)(v1 + 336);
    v16 = (int)(float)((float)*(int *)(*(_DWORD *)(v1 + 20) + 1372) * *(float *)(v1 + 296)) / 1000;
    *(_DWORD *)(v1 + 348) = v16;
    if ( v15 )
    {
      sub_A87E0(_data_start[1], v15, "../src/fmod_dsp_echo.cpp", 684);
      v16 = *(_DWORD *)(v1 + 348);
      *(_DWORD *)(v1 + 332) = 0;
      *(_DWORD *)(v1 + 336) = 0;
    }
    v17 = *(_DWORD *)(v1 + 360) * v16;
    *(_DWORD *)(v1 + 340) = v17;
    v17 *= 2;
    *(_DWORD *)(v1 + 340) = v17;
    v18 = sub_A8DE8(_data_start[1], v17 + 16, "../src/fmod_dsp_echo.cpp", 701, 0);
    *(_DWORD *)(v1 + 336) = v18;
    *(_DWORD *)(v1 + 332) = (v18 + 15) & 0xFFFFFFF0;
    if ( v18 )
    {
      sub_7F378((_DWORD *)v1);
      return 0;
    }
    else
    {
      return 43;
    }
  }
  return result;
}
