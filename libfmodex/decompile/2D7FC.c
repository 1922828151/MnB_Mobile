/*
 * func-name: sub_2D7FC
 * func-address: 0x2d7fc
 * export-type: decompile
 * callers: 0x3ddfc, 0xae670
 * callees: 0xa8de8
 */

_DWORD *__fastcall sub_2D7FC(int a1, int *a2, _DWORD *a3)
{
  _DWORD *result; // r0
  int v7; // r11
  int v8; // r9
  int v9; // r10
  int v10; // r8
  int v11; // r12
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r11
  int v15; // r1
  int v16; // r11
  int v17; // r1
  int v18; // r11
  int v19; // r1
  int v20; // r11
  int v21; // r1
  int v22; // r1
  int v23; // r11
  int v24; // r10
  int v25; // r1
  int v26; // r11
  int v27; // r1
  int v28; // r11
  int v29; // r1
  int v30; // r11
  int v31; // r1
  int v32; // r11
  int v33; // r1
  int v34; // r8
  int v35; // r12
  int v36; // r9
  int v37; // r11
  int v38; // r1
  int v39; // r1
  int v40; // r12
  int v41; // r8
  int v42; // r12
  int v43; // r1
  _DWORD *v44; // r1
  int v45; // r3

  if ( !a2 )
    return &dword_24 + 1;
  result = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 164, "../src/fmod_pluginfactory.cpp", 1129, 0);
  v7 = a2[6];
  v8 = *a2;
  v9 = a2[1];
  v10 = a2[2];
  v11 = a2[3];
  result[4] = a2[4];
  v12 = result + 13;
  v13 = a2[5];
  result[6] = v7;
  v14 = a2[26];
  result[5] = v13;
  v15 = a2[7];
  result[26] = v14;
  v16 = a2[8];
  result[7] = v15;
  v17 = a2[27];
  result[8] = v16;
  v18 = a2[10];
  result[27] = v17;
  v19 = a2[9];
  result[10] = v18;
  v20 = a2[12];
  result[9] = v19;
  v21 = a2[11];
  *result = v8;
  result[1] = v9;
  result[11] = v21;
  v22 = a2[20];
  result[2] = v10;
  result[3] = v11;
  result[12] = v20;
  result[13] = result + 13;
  result[14] = result + 13;
  result[15] = 0;
  result[20] = v22;
  v23 = a2[28];
  v24 = a2[22];
  result[25] = a2[25];
  v25 = a2[29];
  result[28] = v23;
  v26 = a2[30];
  result[29] = v25;
  v27 = a2[31];
  result[30] = v26;
  v28 = a2[32];
  result[31] = v27;
  v29 = a2[33];
  result[32] = v28;
  v30 = a2[34];
  result[33] = v29;
  v31 = a2[35];
  result[34] = v30;
  v32 = a2[36];
  result[35] = v31;
  v33 = a2[37];
  v34 = a2[23];
  v35 = a2[24];
  result[36] = v32;
  result[37] = v33;
  v36 = a2[21];
  v37 = a2[38];
  v38 = a2[39];
  result[22] = v24;
  result[23] = v34;
  result[24] = v35;
  result[21] = v36;
  result[38] = v37;
  result[39] = v38;
  v39 = a2[40];
  v40 = a2[18];
  v41 = a2[16];
  result[17] = a2[17];
  result[18] = v40;
  result[16] = v41;
  result[40] = v39;
  v42 = *(_DWORD *)(a1 + 588);
  v43 = *(_DWORD *)(a1 + 700);
  result[19] = v43;
  *(_DWORD *)(a1 + 700) = v43 + 1;
  result[14] = v42;
  *(_DWORD *)(a1 + 588) = result + 13;
  v44 = (_DWORD *)result[14];
  result[13] = a1 + 584;
  if ( !a3 )
    result = 0;
  *v44 = v12;
  if ( a3 )
  {
    v45 = result[19];
    result = 0;
    *a3 = v45;
  }
  return result;
}
