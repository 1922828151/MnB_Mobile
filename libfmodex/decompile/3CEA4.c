/*
 * func-name: sub_3CEA4
 * func-address: 0x3cea4
 * export-type: decompile
 * callers: 0x18058, 0x1cfb8, 0x1dd94, 0x3cfdc, 0x43a6c, 0x57514, 0x5d888, 0x601d4, 0x6efa4, 0x7959c
 * callees: 0x2e2ec, 0xaa1a8
 */

int __fastcall sub_3CEA4(int a1, _DWORD *a2, _DWORD **a3, int a4)
{
  int result; // r0
  int v8; // r9
  int v9; // r8
  int v10; // r3
  int v11; // r9
  int v12; // r3
  int v13; // r9
  int v14; // r7
  int v15; // lr
  int v16; // r3
  int v17; // r12
  int v18; // r0
  int v19; // r10
  int v20; // r11
  int v21; // r9
  int v22; // r3
  int v23; // r3
  int v24; // r7
  int v25; // lr
  int v26; // r12
  int v27; // r0
  _DWORD v28[23]; // [sp+4h] [bp-B4h] BYREF
  _DWORD v29[22]; // [sp+60h] [bp-58h] BYREF

  if ( !a3 )
    return 37;
  if ( a4 )
    *a3 = 0;
  if ( !a2 )
    return 37;
  if ( (*(_DWORD *)(a1 + 24) & 4) != 0 )
    return 49;
  v29[2] = 0;
  v29[1] = v29;
  v29[0] = v29;
  sub_AA1A8(v28, a2);
  v8 = a2[17];
  v9 = a2[9];
  v28[14] = a2[14];
  v10 = a2[15];
  v28[17] = v8;
  v11 = a2[19];
  v28[15] = v10;
  v12 = a2[18];
  v28[19] = v11;
  v13 = a2[21];
  v28[18] = v12;
  v14 = a2[10];
  v15 = a2[11];
  v28[20] = a2[20];
  v16 = a2[22];
  v17 = a2[12];
  v18 = a2[13];
  v19 = a2[8];
  v20 = a2[16];
  v28[21] = v13;
  v28[22] = v16;
  v21 = a2[33];
  v22 = a2[28];
  v28[9] = v9;
  v28[10] = v14;
  v28[11] = v15;
  v28[12] = v17;
  v28[13] = v18;
  v28[8] = v19;
  v28[16] = v20;
  v29[10] = v21;
  v29[5] = v22;
  v23 = a2[32];
  v24 = a2[26];
  v25 = a2[30];
  v26 = a2[27];
  v27 = *(_DWORD *)(a1 + 21688);
  v29[6] = a2[29];
  v29[3] = v24;
  v29[7] = v25;
  v29[4] = v26;
  v29[9] = v23;
  result = sub_2E2EC(v27, v28, a3);
  if ( !result )
    (*a3)[5] = a1;
  return result;
}
