/*
 * func-name: sub_2E0A8
 * func-address: 0x2e0a8
 * export-type: decompile
 * callers: 0x3d5c4, 0x3ddfc
 * callees: 0xa8de8, 0xaa1a8
 */

int __fastcall sub_2E0A8(int a1, _DWORD *a2, _DWORD *a3)
{
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r10
  _DWORD *v9; // r8
  int v10; // r11
  int v11; // r9
  int v12; // r2
  int v13; // r11
  int v14; // r2
  int v15; // r11
  int v16; // r2
  int v17; // r11
  int v18; // r2
  int v19; // r11
  int v20; // r12
  int v21; // r0
  int v22; // r1
  int v23; // r2
  int v24; // r11
  int v25; // r9
  int v26; // r2
  int v27; // r1
  int v28; // r12
  int v29; // r1
  int v30; // r2
  _DWORD *v31; // r2

  if ( !a2 )
    return 37;
  v7 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 140, "../src/fmod_pluginfactory.cpp", 989, 0);
  v8 = v7 + 23;
  v7[25] = 0;
  v7[23] = v7 + 23;
  v9 = v7;
  v7[24] = v7 + 23;
  sub_AA1A8(v7, a2);
  v10 = a2[14];
  v11 = a2[8];
  v9[12] = a2[12];
  v12 = a2[13];
  v9[14] = v10;
  v13 = a2[16];
  v9[13] = v12;
  v14 = a2[15];
  v9[16] = v13;
  v15 = a2[18];
  v9[15] = v14;
  v16 = a2[17];
  v9[18] = v15;
  v17 = a2[20];
  v9[17] = v16;
  v18 = a2[19];
  v9[20] = v17;
  v19 = a2[22];
  v9[19] = v18;
  v20 = a2[9];
  v21 = a2[10];
  v22 = a2[11];
  v9[21] = a2[21];
  v9[22] = v19;
  v23 = a2[27];
  v24 = a2[29];
  v9[8] = v11;
  v9[9] = v20;
  v9[10] = v21;
  v9[11] = v22;
  v9[27] = v23;
  v9[29] = v24;
  v25 = a2[28];
  v26 = a2[34];
  v27 = a2[33];
  v28 = a2[26];
  v9[30] = a2[30];
  v9[33] = v27;
  v9[28] = v25;
  v9[26] = v28;
  v9[34] = v26;
  v29 = *(_DWORD *)(a1 + 356);
  v30 = *(_DWORD *)(a1 + 700);
  result = v30 + 1;
  v9[31] = v30;
  *(_DWORD *)(a1 + 700) = v30 + 1;
  if ( !a3 )
    result = 0;
  v9[24] = v29;
  if ( a3 )
    result = 0;
  *(_DWORD *)(a1 + 356) = v8;
  v31 = (_DWORD *)v9[24];
  v9[23] = a1 + 352;
  *v31 = v8;
  if ( a3 )
    *a3 = v9[31];
  return result;
}
