/*
 * func-name: sub_278B0
 * func-address: 0x278b0
 * export-type: decompile
 * callers: 0x23cd4, 0x253c8, 0x27b20, 0x3b548, 0x3c4a0
 * callees: 0x27874, 0x2d2ec, 0xadb74, 0xadb98
 */

int __fastcall sub_278B0(int a1, int *a2, _DWORD *a3, float *a4, float *a5)
{
  int v5; // r7
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // lr
  int v14; // r1
  int v15; // r2
  float v16; // s16
  float v17; // s15
  _DWORD v19[6]; // [sp+Ch] [bp-44h] BYREF
  float v20; // [sp+24h] [bp-2Ch]
  float v21; // [sp+28h] [bp-28h]
  int v22; // [sp+2Ch] [bp-24h]

  v5 = *(_DWORD *)(a1 + 340);
  sub_ADB98(v5);
  sub_27874(a1);
  v10 = *a2;
  v11 = a2[1];
  v12 = a2[2];
  v20 = 1.0;
  v21 = 1.0;
  v13 = *(_DWORD *)(a1 + 344);
  v22 = 0;
  v19[0] = v10;
  v19[1] = v11;
  v19[2] = v12;
  v14 = a3[1];
  v15 = a3[2];
  v19[3] = *a3;
  v19[4] = v14;
  v19[5] = v15;
  if ( v13 )
  {
    sub_2D2EC(v13, sub_27A24, v19, a2, a3);
    v16 = 1.0 - v20;
  }
  else
  {
    v16 = 0.0;
  }
  v17 = 1.0 - v21;
  *a4 = v16;
  *a5 = v17;
  sub_ADB74(v5);
  return 0;
}
