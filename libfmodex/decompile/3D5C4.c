/*
 * func-name: sub_3D5C4
 * func-address: 0x3d5c4
 * export-type: decompile
 * callers: 0xa3fc8
 * callees: 0x12938, 0x2e0a8
 */

int __fastcall sub_3D5C4(int a1, int *a2, _DWORD *a3)
{
  int result; // r0
  int v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r9
  int v12; // r11
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r12
  int v18; // r3
  int v19; // r12
  int v20; // r3
  int v21; // r3
  int v22; // r12
  int v23; // r5
  int v24; // lr
  int v25; // r4
  int v26; // r0
  _DWORD v27[35]; // [sp+0h] [bp-B8h] BYREF
  int v28; // [sp+8Ch] [bp-2Ch] BYREF

  if ( !a2 )
    return 37;
  if ( a3 )
    *a3 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 4) != 0 )
    return 49;
  memset(v27, 0, sizeof(v27));
  v7 = *a2;
  v8 = a2[1];
  v9 = a2[2];
  v10 = a2[3];
  v11 = a2[15];
  v12 = a2[16];
  v27[14] = a2[14];
  v27[15] = v11;
  v27[0] = v7;
  v27[1] = v8;
  v27[2] = v9;
  v27[3] = v10;
  v13 = a2[4];
  v14 = a2[5];
  v15 = a2[6];
  v16 = a2[7];
  v27[13] = a2[13];
  v27[4] = v13;
  v27[5] = v14;
  v27[6] = v15;
  v27[7] = v16;
  v17 = a2[9];
  v27[8] = a2[8];
  v18 = a2[10];
  v27[9] = v17;
  v19 = a2[11];
  v27[10] = v18;
  v20 = a2[12];
  v27[11] = v19;
  v27[12] = v20;
  v27[16] = v12;
  v21 = a2[21];
  v22 = a2[20];
  v23 = a2[17];
  v24 = a2[18];
  v25 = a2[19];
  v26 = *(_DWORD *)(a1 + 21688);
  v27[21] = v21;
  v27[17] = v23;
  v27[18] = v24;
  v27[19] = v25;
  v27[20] = v22;
  v27[27] = 0;
  v27[28] = 1;
  result = sub_2E0A8(v26, v27, &v28);
  if ( !result )
  {
    if ( a3 )
      *a3 = v28;
  }
  return result;
}
