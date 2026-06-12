/*
 * func-name: sub_83524
 * func-address: 0x83524
 * export-type: decompile
 * callers: 0x83744
 * callees: 0x3b5e4, 0x3b5f8, 0x834d0, 0xa87e0, 0xa8de8
 */

int __fastcall sub_83524(int a1, int a2, float a3)
{
  float v4; // s17
  int v5; // r0
  int v6; // r3
  int v9; // r5
  int v10; // r4
  int v11; // r12
  int v12; // r1
  int v13; // r0
  int v14; // r0
  bool v16; // fnf
  char v17; // r3
  float v18; // s15
  float v19; // s15
  float v20[14]; // [sp+10h] [bp-38h]

  v4 = *(float *)(a1 + 304);
  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(v5 + 1372);
  v20[0] = v4;
  *(_DWORD *)(a1 + 360) = v6;
  v20[1] = *(float *)(a1 + 308);
  sub_3B5E4(v5);
  switch ( a2 )
  {
    case 0:
      v18 = a3 * 0.01;
      a3 = *(float *)(a1 + 304);
      *(float *)(a1 + 296) = v18;
      break;
    case 1:
      v19 = a3 * 0.01;
      a3 = *(float *)(a1 + 304);
      *(float *)(a1 + 300) = v19;
      break;
    case 2:
      *(float *)(a1 + 304) = a3;
      break;
    case 3:
      *(float *)(a1 + 308) = a3;
      goto LABEL_3;
    case 4:
      v16 = a3 < 0.5;
      a3 = *(float *)(a1 + 304);
      v17 = !v16;
      *(_BYTE *)(a1 + 312) = v17;
      break;
    default:
LABEL_3:
      a3 = *(float *)(a1 + 304);
      break;
  }
  v9 = 0;
  v10 = a1;
  v11 = 0;
  while ( 1 )
  {
    ++v9;
    if ( v4 != a3 || !*(_DWORD *)(v10 + 316) )
      break;
    v10 += 4;
    if ( v9 == 2 )
      goto LABEL_13;
LABEL_7:
    a3 = *(float *)(v10 + 304);
    v4 = v20[v9];
  }
  v12 = *(_DWORD *)(v10 + 324);
  v13 = (int)(float)(a3 * (float)*(int *)(a1 + 360)) / 1000;
  *(_DWORD *)(v10 + 348) = v13;
  if ( v12 )
  {
    sub_A87E0(_data_start[1], v12, "../src/fmod_dsp_itecho.cpp", 484);
    v13 = *(_DWORD *)(v10 + 348);
    *(_DWORD *)(v10 + 324) = 0;
    *(_DWORD *)(v10 + 316) = 0;
  }
  *(_DWORD *)(v10 + 332) = 4 * v13;
  v14 = sub_A8DE8(_data_start[1], 4 * v13, "../src/fmod_dsp_itecho.cpp", 503, 0);
  v11 = 1;
  *(_DWORD *)(v10 + 324) = v14;
  if ( !v14 )
  {
    sub_3B5F8(*(_DWORD *)(a1 + 20));
    return 43;
  }
  *(_DWORD *)(v10 + 316) = v14;
  v10 += 4;
  if ( v9 != 2 )
    goto LABEL_7;
LABEL_13:
  if ( v11 )
    sub_834D0((_DWORD *)a1);
  sub_3B5F8(*(_DWORD *)(a1 + 20));
  return 0;
}
