/*
 * func-name: sub_78390
 * func-address: 0x78390
 * export-type: decompile
 * callers: 0x78610
 * callees: 0x122fc, 0x12f68, 0x3a8f4, 0x782a4, 0xa8de8
 */

int __fastcall sub_78390(int a1)
{
  int *v2; // r2
  int v3; // r8
  int v4; // r7
  double v5; // d7
  float v6; // s14
  int v7; // r0
  int v8; // r7
  unsigned int v9; // r8
  int v10; // r5
  int *v11; // r1
  unsigned int v12; // r0
  int v13; // r8
  int v14; // r0
  int v15; // r12
  int v16; // r0
  int result; // r0
  int v18; // r3
  int v19; // r6
  int v20; // r1
  int v21; // r2
  float v22; // s15
  float v23; // s14
  int v24; // s12
  float v25; // s15
  unsigned int v26; // [sp+Ch] [bp-24h] BYREF

  v2 = *(int **)(a1 + 24);
  v3 = a1 + 412;
  v4 = 0;
  *(_WORD *)(a1 + 412) = 4095;
  v5 = 1.0;
  _data_start = v2;
  while ( 1 )
  {
    v6 = v5;
    ++v4;
    *(float *)(v3 + 4) = v6;
    v3 += 4;
    if ( v4 == 0x2000 )
      break;
    v5 = cos((float)((float)v4 * 0.00019175));
  }
  v7 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 388) = *(_DWORD *)(v7 + 1372);
  v8 = *(_DWORD *)(v7 + 1384);
  sub_3A8F4(v7, &v26, 0);
  v9 = v26;
  v10 = 0;
  v11 = _data_start;
  v12 = (int)(float)((float)*(int *)(a1 + 388) * 100.0) / 1000 / v26 + 1;
  *(_DWORD *)(a1 + 368) = v12;
  if ( v12 <= 1 )
  {
    v12 = 2;
    *(_DWORD *)(a1 + 368) = 2;
  }
  v13 = v9 * v12;
  v14 = v11[1];
  v15 = v13 * 2 * v8;
  *(_DWORD *)(a1 + 368) = v13;
  *(_DWORD *)(a1 + 372) = v15;
  v16 = sub_A8DE8(v14, v15 + 16, "../src/fmod_dsp_chorus.cpp", 177, 0);
  *(_DWORD *)(a1 + 364) = v16;
  if ( !v16 )
    return 43;
  v18 = *(_DWORD *)(a1 + 168);
  *(_DWORD *)(a1 + 360) = (v16 + 15) & 0xFFFFFFF0;
  *(_DWORD *)(a1 + 380) = 0;
  if ( v18 <= 0 )
  {
LABEL_13:
    v22 = *(float *)(a1 + 300);
    *(float *)(a1 + 296) = v22;
    *(_DWORD *)(a1 + 304) = *(_DWORD *)(a1 + 308);
    *(_DWORD *)(a1 + 312) = *(_DWORD *)(a1 + 324);
    *(_DWORD *)(a1 + 316) = *(_DWORD *)(a1 + 328);
    *(_DWORD *)(a1 + 320) = *(_DWORD *)(a1 + 332);
    *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 340);
    *(_DWORD *)(a1 + 352) = *(_DWORD *)(a1 + 356);
    *(_DWORD *)(a1 + 400) = 0;
    *(_DWORD *)(a1 + 404) = 1048576000;
    v23 = *(float *)(a1 + 348);
    *(float *)(a1 + 344) = v23;
    v24 = *(_DWORD *)(a1 + 388);
    *(_DWORD *)(a1 + 408) = 1056964608;
    v25 = (float)((float)((float)(v22 * v22) * 0.001) * v23) * (float)v24;
    *(float *)(a1 + 392) = v25;
    if ( v25 < 4.0 )
      *(_DWORD *)(a1 + 392) = 1082130432;
    sub_782A4((_DWORD *)a1);
    result = 0;
    *(float *)(a1 + 384) = *(float *)(a1 + 352) / (float)*(int *)(a1 + 388);
  }
  else
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = v19;
      v21 = *(_DWORD *)(a1 + 172) + v10;
      ++v19;
      v10 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v20, *(_DWORD *)(v21 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v19 )
        goto LABEL_13;
    }
  }
  return result;
}
