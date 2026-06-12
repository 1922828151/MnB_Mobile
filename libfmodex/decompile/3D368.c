/*
 * func-name: sub_3D368
 * func-address: 0x3d368
 * export-type: decompile
 * callers: 0x20098, 0x3d498, 0x43a6c, 0xa3958
 * callees: 0x2e2ec, 0xaa1a8
 */

int __fastcall sub_3D368(_DWORD *a1, _DWORD *a2, _DWORD **a3)
{
  int result; // r0
  int v7; // r3
  int v8; // lr
  int v9; // r10
  int v10; // r12
  int v11; // r0
  int v12; // r9
  int v13; // r11
  int v14; // r3
  int v15; // r11
  int v16; // r11
  int v17; // r11
  int v18; // r4
  int v19; // r3
  int v20; // r0
  _DWORD v21[23]; // [sp+4h] [bp-B4h] BYREF
  _DWORD v22[22]; // [sp+60h] [bp-58h] BYREF

  if ( !a3 )
    return 37;
  *a3 = 0;
  if ( !a2 )
    return 37;
  if ( !a1[5422] )
    return 79;
  if ( (a1[6] & 4) != 0 )
    return 49;
  v22[2] = 0;
  v22[1] = v22;
  v22[0] = v22;
  sub_AA1A8(v21, a2);
  v7 = a2[22];
  v8 = a2[9];
  v21[14] = a2[14];
  v9 = a2[8];
  v10 = a2[10];
  v21[15] = a2[15];
  v11 = a2[11];
  v12 = a2[13];
  v21[16] = a2[16];
  v13 = a2[17];
  v21[22] = v7;
  v14 = a2[12];
  v21[17] = v13;
  v15 = a2[18];
  v21[9] = v8;
  v21[10] = v10;
  v21[18] = v15;
  v16 = a2[19];
  v21[11] = v11;
  v21[12] = v14;
  v21[19] = v16;
  v17 = a2[20];
  v18 = a2[21];
  v21[8] = v9;
  v21[20] = v17;
  v21[13] = v12;
  v21[21] = v18;
  v22[10] = 0;
  v22[3] = 5;
  v19 = a1[487];
  v20 = a1[5422];
  memset(&v22[4], 0, 16);
  v22[9] = v19;
  result = sub_2E2EC(v20, v21, a3);
  if ( !result )
    (*a3)[5] = a1;
  return result;
}
