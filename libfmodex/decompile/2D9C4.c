/*
 * func-name: sub_2D9C4
 * func-address: 0x2d9c4
 * export-type: decompile
 * callers: 0x3d6e0, 0x3ddfc
 * callees: 0xa8de8
 */

int __fastcall sub_2D9C4(int a1, int *a2, _DWORD *a3, unsigned int a4)
{
  int result; // r0
  _DWORD *v9; // r0
  int v10; // r11
  int v11; // r9
  int v12; // r10
  int v13; // r12
  _DWORD *v14; // r2
  int v15; // r1
  int v16; // r11
  int v17; // r1
  int v18; // r11
  int v19; // r1
  int v20; // r11
  int v21; // r1
  int v22; // r11
  int v23; // r1
  int v24; // r1
  int v25; // r11
  int v26; // r8
  int v27; // r11
  int v28; // r12
  int v29; // r11
  int v30; // r9
  int v31; // r1
  int v32; // r10
  int v33; // r11
  int v34; // r4
  int v35; // r12
  _DWORD *v36; // r1
  int v37; // r3
  int v38; // r3

  if ( !a2 )
    return 37;
  v9 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 132, "../src/fmod_pluginfactory.cpp", 848, 0);
  v10 = a2[5];
  v11 = *a2;
  v12 = a2[1];
  v13 = a2[3];
  v9[2] = a2[2];
  v14 = v9 + 12;
  v15 = a2[4];
  v9[5] = v10;
  v16 = a2[7];
  v9[4] = v15;
  v17 = a2[6];
  v9[7] = v16;
  v18 = a2[9];
  v9[6] = v17;
  v19 = a2[8];
  v9[9] = v18;
  v20 = a2[11];
  v9[8] = v19;
  v21 = a2[10];
  v9[11] = v20;
  v22 = a2[17];
  v9[10] = v21;
  v23 = a2[16];
  v9[14] = 0;
  *v9 = v11;
  v9[16] = v23;
  v24 = a2[18];
  v9[15] = -1;
  v9[1] = v12;
  v9[3] = v13;
  v9[17] = v22;
  v9[12] = v9 + 12;
  v9[13] = v9 + 12;
  v9[18] = v24;
  v25 = a2[26];
  v26 = a2[23];
  v9[25] = a2[25];
  v9[26] = v25;
  v27 = a2[28];
  v28 = a2[24];
  v9[27] = a2[27];
  v9[28] = v27;
  v29 = a2[30];
  v30 = a2[21];
  v9[29] = a2[29];
  v9[30] = v29;
  v31 = a2[31];
  v32 = a2[22];
  v33 = a2[32];
  v9[23] = v26;
  v9[31] = v31;
  v9[21] = v30;
  v9[22] = v32;
  v9[24] = v28;
  v9[32] = v33;
  v34 = a2[20];
  v35 = *(_DWORD *)(a1 + 700);
  v36 = *(_DWORD **)(a1 + 448);
  v9[19] = v35;
  *(_DWORD *)(a1 + 700) = v35 + 1;
  v9[20] = v34;
  while ( a4 >= v36[3] )
  {
    v36 = (_DWORD *)*v36;
    if ( v36[1] == a1 + 448 )
      goto LABEL_6;
  }
  v9[15] = a4;
  v38 = v36[1];
  v9[12] = v36;
  v9[13] = v38;
  v36[1] = v14;
  *(_DWORD *)v9[13] = v14;
LABEL_6:
  if ( !a3 )
    return 0;
  v37 = v9[19];
  result = 0;
  *a3 = v37;
  return result;
}
