/*
 * func-name: sub_28628
 * func-address: 0x28628
 * export-type: decompile
 * callers: 0x27a24
 * callees: 0x27fb4, 0x2d2ec
 */

int __fastcall sub_28628(float *a1, int a2)
{
  float *v4; // r5
  float v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // t0
  float v9; // s13
  float v10; // s14
  float v11; // s15
  int v12; // r1
  int v13; // r2
  float v14; // r1
  float v15; // r2
  float v16; // r1
  float v17; // r2
  int result; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r1
  int v22; // r2
  float v23[3]; // [sp+8h] [bp-50h] BYREF
  float v24; // [sp+14h] [bp-44h] BYREF
  float v25; // [sp+18h] [bp-40h]
  float v26; // [sp+1Ch] [bp-3Ch]
  float v27; // [sp+20h] [bp-38h]
  int v28; // [sp+24h] [bp-34h]
  int v29; // [sp+28h] [bp-30h]
  float v30; // [sp+2Ch] [bp-2Ch]
  int v31; // [sp+30h] [bp-28h]
  int v32; // [sp+34h] [bp-24h]

  v4 = (float *)(a2 + 12);
  v5 = *(float *)a2;
  v8 = a2 + 4;
  v6 = *(_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(v8 + 4);
  v9 = a1[28];
  v10 = a1[29];
  v11 = a1[30];
  v30 = v5;
  v31 = v6;
  v32 = v7;
  v12 = *((_DWORD *)v4 + 1);
  v13 = *((_DWORD *)v4 + 2);
  v27 = *v4;
  v28 = v12;
  v29 = v13;
  v14 = *(float *)(a2 + 4);
  v15 = *(float *)(a2 + 8);
  v24 = *(float *)a2;
  v25 = v14;
  v26 = v15;
  v16 = v4[1];
  v17 = v4[2];
  v23[0] = *v4;
  v24 = v24 - v9;
  v25 = v25 - v10;
  v23[0] = v23[0] - v9;
  v26 = v26 - v11;
  v23[1] = v16 - v10;
  v23[2] = v17 - v11;
  sub_27FB4(a1 + 46, &v24, (float *)a2);
  sub_27FB4(a1 + 46, v23, v4);
  result = sub_2D2EC(a1 + 59, sub_28120, a2, a2, v4);
  *(_DWORD *)(a2 + 32) = 0;
  v19 = v31;
  v20 = v32;
  *(float *)a2 = v30;
  *(_DWORD *)(a2 + 4) = v19;
  *(_DWORD *)(a2 + 8) = v20;
  v21 = v28;
  v22 = v29;
  *v4 = v27;
  *((_DWORD *)v4 + 1) = v21;
  *((_DWORD *)v4 + 2) = v22;
  return result;
}
