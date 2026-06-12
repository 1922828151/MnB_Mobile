/*
 * func-name: sub_7CDD4
 * func-address: 0x7cdd4
 * export-type: decompile
 * callers: 0x7cfc0
 * callees: 0x7cc88, 0xa87e0, 0xa8de8
 */

int __fastcall sub_7CDD4(int a1)
{
  int v2; // r1
  int v3; // r8
  int *v4; // r2
  int v5; // r7
  int v6; // r1
  int v7; // r2
  int result; // r0
  int v9; // r1
  float v10; // s15
  float v11; // s8
  int v12; // r3
  int v13; // r2
  int v14; // s9
  int v15; // r1
  float v16; // s9
  float v17; // s11
  float v18; // s14
  int v19; // r12
  int v20; // r3
  int v21; // r3
  int v22; // r0

  v2 = *(_DWORD *)(a1 + 168);
  v3 = 0;
  v4 = *(int **)(a1 + 24);
  *(_WORD *)(a1 + 588) = -1;
  *(_DWORD *)(a1 + 584) = 0;
  _data_start = v4;
  if ( v2 <= 0 )
  {
LABEL_6:
    v9 = *(_DWORD *)(a1 + 20);
    v10 = *(float *)(a1 + 300);
    v11 = v10;
    v12 = a1;
    v13 = 0;
    v14 = *(_DWORD *)(v9 + 1372);
    v15 = *(_DWORD *)(v9 + 1384);
    *(float *)(a1 + 296) = v10;
    v16 = (float)v14;
    *(_DWORD *)(a1 + 584) = v15;
    v17 = v10;
    do
    {
      v18 = *(float *)(v12 + 368);
      ++v13;
      if ( v10 <= v18 )
        v18 = v10;
      *(float *)(v12 + 304) = v18;
      v10 = v17;
      *(_DWORD *)(v12 + 432) = (int)(float)((float)(v18 * (float)(v16 * 0.001)) + 0.5);
      v12 += 4;
    }
    while ( v13 != 16 );
    v19 = *(_DWORD *)(a1 + 500);
    v20 = (int)(float)((float)((float)(v11 * 0.001) * v16) + 0.5) + 1;
    *(_DWORD *)(a1 + 508) = v20;
    if ( v19 )
    {
      sub_A87E0(_data_start[1], v19, "../src/fmod_dsp_delay.cpp", 162);
      v20 = *(_DWORD *)(a1 + 508);
      *(_DWORD *)(a1 + 496) = 0;
      *(_DWORD *)(a1 + 500) = 0;
    }
    v21 = *(_DWORD *)(a1 + 584) * v20;
    *(_DWORD *)(a1 + 504) = v21;
    v21 *= 4;
    *(_DWORD *)(a1 + 504) = v21;
    v22 = sub_A8DE8(_data_start[1], v21 + 16, "../src/fmod_dsp_delay.cpp", 174, 0);
    *(_DWORD *)(a1 + 500) = v22;
    *(_DWORD *)(a1 + 496) = (v22 + 15) & 0xFFFFFFF0;
    if ( v22 )
    {
      sub_7CC88((_DWORD *)a1);
      return 0;
    }
    else
    {
      return 43;
    }
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      v7 = *(_DWORD *)(a1 + 172) + v3;
      ++v5;
      v3 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v5 )
        goto LABEL_6;
    }
  }
  return result;
}
