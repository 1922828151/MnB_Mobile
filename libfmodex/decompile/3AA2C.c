/*
 * func-name: sub_3AA2C
 * func-address: 0x3aa2c
 * export-type: decompile
 * callers: 0xa3e08
 * callees: none
 */

int __fastcall sub_3AA2C(int a1, unsigned int a2, float *a3, float *a4, float *a5, float *a6)
{
  int result; // r0
  unsigned int v9; // r6
  int v10; // r5
  float *v11; // r1
  _DWORD *v12; // r10
  _DWORD *v13; // r7
  int v14; // r1
  int v15; // r2
  int v16; // r1
  int v17; // r2
  float *v18; // r1
  _DWORD *v19; // r8
  _DWORD *v20; // r7
  int v21; // r1
  int v22; // r2
  int v23; // r1
  int v24; // r2
  float *v25; // r1
  float v26; // r0
  int v27; // r1
  int v28; // r2
  float *v29; // r4
  float *v30; // r7
  float *v31; // r1
  _DWORD *v32; // r4
  _DWORD *v33; // r7
  int v34; // r1
  int v35; // r2
  int v36; // r1
  int v37; // r2
  int v38; // r3
  unsigned int v39; // r5
  bool v40; // zf
  float *v41; // r1
  int v42; // r3
  float v43; // s11
  float v44; // s13
  float v45; // s7
  float v46; // s9
  float v47; // s10
  float v48; // s8
  int v49; // r12
  int v50; // r3
  int v51; // r12

  if ( a2 > 4 )
    return 37;
  if ( a5 )
  {
    v9 = a2 << 7;
    v10 = 16 * a2;
    v11 = (float *)(a1 + 112 * a2);
    if ( v11[5298] != *a5 || v11[5299] != a5[1] || v11[5300] != a5[2] )
      *(_BYTE *)(a1 + v9 - v10 + 21217) = 1;
    v12 = (_DWORD *)(a1 + v9 - v10 + 21180);
    v13 = (_DWORD *)(a1 + v9 - v10 + 21192);
    v14 = *(_DWORD *)(a1 + v9 - v10 + 21184);
    v15 = *(_DWORD *)(a1 + v9 - v10 + 21188);
    *v13 = *v12;
    v13[1] = v14;
    v13[2] = v15;
    v16 = *((_DWORD *)a5 + 1);
    v17 = *((_DWORD *)a5 + 2);
    *v12 = *(_DWORD *)a5;
    v12[1] = v16;
    v12[2] = v17;
  }
  else
  {
    v9 = a2 << 7;
    v10 = 16 * a2;
  }
  if ( a6 )
  {
    v18 = (float *)(a1 + v9 - v10);
    if ( v18[5292] != *a6 || v18[5293] != a6[1] || v18[5294] != a6[2] )
      *(_BYTE *)(a1 + v9 - v10 + 21217) = 1;
    v19 = (_DWORD *)(a1 + v9 - v10 + 21156);
    v20 = (_DWORD *)(a1 + v9 - v10 + 21168);
    v21 = *(_DWORD *)(a1 + v9 - v10 + 21160);
    v22 = *(_DWORD *)(a1 + v9 - v10 + 21164);
    *v20 = *v19;
    v20[1] = v21;
    v20[2] = v22;
    v23 = *((_DWORD *)a6 + 1);
    v24 = *((_DWORD *)a6 + 2);
    *v19 = *(_DWORD *)a6;
    v19[1] = v23;
    v19[2] = v24;
  }
  if ( a3 )
  {
    v25 = (float *)(a1 + v9 - v10);
    if ( v25[5280] != *a3 || v25[5281] != a3[1] || v25[5282] != a3[2] )
      *(_BYTE *)(a1 + v9 - v10 + 21216) = 1;
    v26 = *a3;
    v27 = *((_DWORD *)a3 + 1);
    v28 = *((_DWORD *)a3 + 2);
    v29 = (float *)(a1 + v9 - v10 + 21108);
    v30 = (float *)(a1 + v9 - v10 + 21120);
    *v29 = v26;
    *((_DWORD *)v29 + 1) = v27;
    *((_DWORD *)v29 + 2) = v28;
    *v30 = v26;
    *((_DWORD *)v30 + 1) = v27;
    *((_DWORD *)v30 + 2) = v28;
  }
  if ( a4 )
  {
    v31 = (float *)(a1 + v9 - v10);
    if ( v31[5286] != *a4 || v31[5287] != a4[1] || v31[5288] != a4[2] )
      *(_BYTE *)(a1 + v9 - v10 + 21216) = 1;
    v32 = (_DWORD *)(a1 + v9 - v10 + 21132);
    v33 = (_DWORD *)(a1 + v9 - v10 + 21144);
    v34 = *(_DWORD *)(a1 + v9 - v10 + 21136);
    v35 = *(_DWORD *)(a1 + v9 - v10 + 21140);
    *v33 = *v32;
    v33[1] = v34;
    v33[2] = v35;
    v36 = *((_DWORD *)a4 + 1);
    v37 = *((_DWORD *)a4 + 2);
    *v32 = *(_DWORD *)a4;
    v32[1] = v36;
    v32[2] = v37;
  }
  v38 = a1 + v9 - v10;
  v39 = v9 - v10;
  v40 = (*(_DWORD *)(a1 + 24) & 2) == 0;
  v41 = (float *)(v38 + 20992);
  v42 = v38 + 21176;
  v43 = v41[43];
  v44 = v41[49];
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
    v43 = -v43;
  v45 = *(float *)(v42 + 8);
  v46 = *(float *)(v42 + 4);
  v47 = v41[42];
  v48 = v41[41];
  v49 = a1 + v39;
  result = 0;
  v50 = v49 + 20992;
  if ( !v40 )
    v44 = -v44;
  v51 = v49 + 21200;
  *(float *)(v50 + 220) = (float)(v45 * v48) - (float)(v46 * v47);
  *(float *)(v51 + 8) = (float)(v43 * v46) - (float)(v44 * v48);
  *(float *)(v51 + 4) = (float)(v44 * v47) - (float)(v43 * v45);
  return result;
}
