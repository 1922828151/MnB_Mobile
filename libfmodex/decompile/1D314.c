/*
 * func-name: sub_1D314
 * func-address: 0x1d314
 * export-type: decompile
 * callers: 0x1d7f0
 * callees: 0x51d2c, 0x954a4, 0xa59a4
 */

int __fastcall sub_1D314(int a1, int *a2)
{
  _DWORD *v2; // r6
  int v5; // r3
  _DWORD *v6; // r8
  int v7; // r7
  int v8; // r2
  _BYTE *v9; // r1
  int v10; // r2
  int v11; // r1
  int v12; // r3
  int v13; // r2
  bool v14; // zf
  int v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int result; // r0
  int v20; // r2
  float v21; // s14
  int v22; // r0
  int v23; // s15
  int v24; // r2
  _BYTE *v25; // r2
  _BYTE *v26; // r2
  _BYTE *v27; // r2
  _BYTE *v28; // r2
  _BYTE *v29; // r2
  _BYTE *v30; // r2
  _BYTE *v31; // r2
  _BYTE *v32; // r2
  _BYTE *v33; // r2
  _BYTE *v34; // r3
  int v35; // r1
  int v36; // r2
  int v37; // r1
  int v38; // r3
  int v39; // r2
  float v40; // s15
  int v41; // r3
  int v42; // r2
  int v43; // r1
  int v44; // r1
  _DWORD *v45; // [sp+8h] [bp-28h] BYREF
  int v46; // [sp+Ch] [bp-24h] BYREF

  v2 = *(_DWORD **)(a1 + 28);
  v5 = v2[39];
  v6 = (_DWORD *)a2[309];
  if ( v5 )
    v2 = *(_DWORD **)(v2[33] + 4 * *(_DWORD *)(v5 + 8 * *(_DWORD *)(a1 + 80)));
  v7 = v2[16];
  if ( !v7 )
  {
    v7 = *(_DWORD *)(v2[37] + 64);
    if ( !v7 )
      return 33;
  }
  v8 = v6[8];
  v6[61] = *(_DWORD *)(v7 + 244);
  v6[62] = a2[36] * 2 * *(_DWORD *)(v7 + 244);
  if ( !v8 )
    return 33;
  (*(void (__fastcall **)(int, _DWORD))(v7 + 116))(v7 + 28, v2[38]);
  v9 = (_BYTE *)a2[96];
  v6[55] = *(_DWORD *)(v7 + 220);
  a2[229] = -1;
  v9[51] = -1;
  v9[48] = -1;
  v9[49] = -1;
  v9[50] = -1;
  v10 = v2[11];
  v11 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2[309] + 272) = a2 + 113;
  sub_A59A4(a2 + 113, v11, v10, 0);
  v12 = v2[5];
  v13 = v2[86];
  a2[226] = 0;
  a2[227] = v13;
  if ( v12 == 19 )
  {
    v15 = v2[6];
    v16 = v15;
    if ( v15 == 7 )
    {
      v38 = *(_DWORD *)(v7 + 328);
      v6[58] = *(_DWORD *)(v7 + 232);
      v6[82] = v38;
      goto LABEL_11;
    }
  }
  else if ( v12 == 15 )
  {
    v15 = v2[6];
    v16 = v15;
    if ( v15 == 7 )
    {
      v6[82] = *(_DWORD *)(v7 + 576);
      v6[58] = *(_DWORD *)(v7 + 232);
      goto LABEL_11;
    }
  }
  else
  {
    v14 = v12 == 7;
    v15 = v2[6];
    v16 = v15;
    if ( v14 )
    {
      switch ( v15 )
      {
        case 11:
          v42 = v6[8];
          v6[74] = 2304 * *(_DWORD *)(v42 + 260);
          break;
        case 7:
          v42 = v6[8];
          v6[82] = *(_DWORD *)(*(_DWORD *)(v7 + 280) + 328);
          v6[58] = 36 * *(_DWORD *)(v42 + 260);
          break;
        case 15:
          if ( (unsigned int)(*(__int64 *)(v7 + 320) >> 8) )
          {
            v44 = v2[38];
            v45 = 0;
            result = (*(int (__fastcall **)(int, int, _DWORD **, _DWORD))(v7 + 200))(v7 + 28, v44, &v45, 0);
            if ( result )
              return result;
            result = sub_51D2C(v6, *(_DWORD *)(v6[8] + 260), *(_DWORD *)(v6[8] + 264), *v45, v45 + 2);
            if ( result )
              return result;
            v42 = v6[8];
            v6[85] = 2;
            v6[84] = 2;
          }
          else
          {
            v43 = v2[38];
            v46 = 0;
            result = (*(int (__fastcall **)(int, int, int *, _DWORD))(v7 + 200))(v7 + 28, v43, &v46, 0);
            if ( result )
              return result;
            result = sub_51D2C(v6, *(_DWORD *)(v6[8] + 260), *(_DWORD *)(v6[8] + 264), *(_DWORD *)(v46 + 4), v46 + 16);
            if ( result )
              return result;
            v42 = v6[8];
            v6[84] = 4;
            v6[85] = 20;
          }
          break;
        default:
          v42 = v6[8];
          break;
      }
      (*(void (__fastcall **)(int, _DWORD, int))(v7 + 116))(v7 + 28, v2[38], v42);
      v16 = v2[6];
      goto LABEL_9;
    }
  }
  if ( v15 != 11 )
  {
LABEL_9:
    if ( v16 == 2 )
    {
      v39 = a2[303];
      v40 = -*(float *)(a1 + 72);
      v41 = 2 * a2[300];
      a2[304] = v41;
      *(float *)(a1 + 76) = v40;
      a2[302] = v39 * v41;
    }
    goto LABEL_11;
  }
  v6[74] = *(_DWORD *)(v7 + 296);
LABEL_11:
  v17 = *a2;
  v18 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 168);
  a2[36] = v2[17];
  result = (*(int (__fastcall **)(int *, int))(v17 + 92))(a2, (int)*(float *)(*(_DWORD *)(v18 + 32) + 252));
  if ( !result )
  {
    v20 = *(_DWORD *)(a1 + 28);
    v21 = *(float *)(a1 + 76);
    *(_DWORD *)(a1 + 776) = a2;
    a2[94] = *(_DWORD *)(v20 + 40);
    v22 = *(_DWORD *)(a1 + 56);
    if ( v21 < 100.0 )
      *(_DWORD *)(a1 + 76) = 0;
    v23 = v2[19];
    a2[75] = 0;
    v24 = *(_DWORD *)(a1 + 776);
    a2[63] = v23;
    a2[228] = 0;
    a2[95] = v22;
    *(_DWORD *)(v24 + 296) = 0;
    v25 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v25[28] = *(_BYTE *)(a1 + 60);
    v25[29] = *(_BYTE *)(a1 + 61);
    v25[30] = *(_BYTE *)(a1 + 62);
    v25[31] = *(_BYTE *)(a1 + 63);
    v26 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v26[32] = *(_BYTE *)(a1 + 64);
    v26[33] = *(_BYTE *)(a1 + 65);
    v26[34] = *(_BYTE *)(a1 + 66);
    v26[35] = *(_BYTE *)(a1 + 67);
    v27 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v27[24] = *(_BYTE *)(a1 + 36);
    v27[25] = *(_BYTE *)(a1 + 37);
    v27[26] = *(_BYTE *)(a1 + 38);
    v27[27] = *(_BYTE *)(a1 + 39);
    v28 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v28[7] = 0;
    v28[4] = 0;
    v28[5] = 0;
    v28[6] = 0;
    v29 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v29[3] = 0;
    *v29 = 0;
    v29[1] = 0;
    v29[2] = 0;
    v30 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v30[15] = 0;
    v30[12] = 0;
    v30[13] = 0;
    v30[14] = 0;
    v31 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v31[11] = 0;
    v31[8] = 0;
    v31[9] = 0;
    v31[10] = 0;
    v32 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v32[20] = 0;
    v32[21] = 0;
    v32[23] = 0;
    v32[22] = 0;
    v33 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v33[19] = 0;
    v33[16] = 0;
    v33[17] = 0;
    v33[18] = 0;
    v34 = *(_BYTE **)(*(_DWORD *)(a1 + 776) + 384);
    v34[43] = -1;
    v34[40] = -2;
    v34[41] = -1;
    v34[42] = -1;
    v35 = *(_DWORD *)(a1 + 28);
    result = *(_DWORD *)(v35 + 156);
    if ( result )
    {
      result = sub_954A4(*(_DWORD *)(a1 + 776), v35);
      if ( !result )
      {
        result = 0;
        v36 = *(_DWORD *)(a1 + 776);
        v37 = *(_DWORD *)(a1 + 28);
        *(_DWORD *)(v36 + 932) = 0;
        *(_DWORD *)(v36 + 936) = *(_DWORD *)(v37 + 160);
      }
    }
  }
  return result;
}
