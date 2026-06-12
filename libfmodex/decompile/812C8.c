/*
 * func-name: sub_812C8
 * func-address: 0x812c8
 * export-type: decompile
 * callers: 0x814f8
 * callees: 0x122fc, 0x12f68, 0x3a8f4, 0x81200, 0xa8de8
 */

int __fastcall sub_812C8(int a1)
{
  int v2; // r8
  int v3; // r7
  double v4; // d7
  float v5; // s14
  int v6; // r0
  int v7; // r7
  unsigned int v8; // r8
  int v9; // r5
  int *v10; // r1
  unsigned int v11; // r0
  int v12; // r8
  int v13; // r0
  int v14; // r12
  int v15; // r0
  int result; // r0
  int v17; // r3
  int v18; // r6
  int v19; // r1
  int v20; // r2
  float v21; // s15
  float v22; // s15
  unsigned int v23; // [sp+Ch] [bp-24h] BYREF

  v2 = a1 + 364;
  v3 = 0;
  v4 = 1.0;
  _data_start = *(int **)(a1 + 24);
  while ( 1 )
  {
    v5 = v4;
    ++v3;
    *(float *)(v2 + 4) = v5;
    v2 += 4;
    if ( v3 == 0x2000 )
      break;
    v4 = cos((float)((float)v3 * 0.00019175));
  }
  v6 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(v6 + 1372);
  v7 = *(_DWORD *)(v6 + 1384);
  sub_3A8F4(v6, &v23, 0);
  v8 = v23;
  v9 = 0;
  v10 = _data_start;
  v11 = (int)(float)((float)*(int *)(a1 + 364) * 40.0) / 1000 / v23 + 1;
  *(_DWORD *)(a1 + 336) = v11;
  if ( v11 <= 1 )
  {
    v11 = 2;
    *(_DWORD *)(a1 + 336) = 2;
  }
  v12 = v8 * v11;
  v13 = v10[1];
  v14 = v12 * 2 * v7;
  *(_DWORD *)(a1 + 336) = v12;
  *(_DWORD *)(a1 + 340) = v14;
  v15 = sub_A8DE8(v13, v14 + 16, "../src/fmod_dsp_flange.cpp", 172, 0);
  *(_DWORD *)(a1 + 328) = v15;
  if ( !v15 )
    return 43;
  v17 = *(_DWORD *)(a1 + 168);
  *(_DWORD *)(a1 + 332) = (v15 + 15) & 0xFFFFFFF0;
  *(_DWORD *)(a1 + 348) = 0;
  if ( v17 <= 0 )
  {
LABEL_13:
    v21 = *(float *)(a1 + 300);
    *(float *)(a1 + 296) = v21;
    *(_DWORD *)(a1 + 304) = *(_DWORD *)(a1 + 308);
    *(_DWORD *)(a1 + 312) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 320) = *(_DWORD *)(a1 + 324);
    v22 = (float)((float)(v21 * v21) * 0.02) * (float)*(int *)(a1 + 364);
    *(float *)(a1 + 356) = v22;
    if ( v22 < 4.0 )
      *(_DWORD *)(a1 + 356) = 1082130432;
    sub_81200((_DWORD *)a1);
    result = 0;
    *(float *)(a1 + 352) = *(float *)(a1 + 320) / (float)*(int *)(a1 + 364);
  }
  else
  {
    v18 = 0;
    while ( 1 )
    {
      v19 = v18;
      v20 = *(_DWORD *)(a1 + 172) + v9;
      ++v18;
      v9 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v19, *(_DWORD *)(v20 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v18 )
        goto LABEL_13;
    }
  }
  return result;
}
