/*
 * func-name: sub_28120
 * func-address: 0x28120
 * export-type: decompile
 * callers: 0x28628
 * callees: none
 */

bool __fastcall sub_28120(int a1, int a2)
{
  float v2; // s5
  float v3; // s6
  float v4; // s4
  float v5; // s10
  float v6; // s11
  float v7; // s7
  float v8; // s2
  float v9; // s12
  float v10; // s13
  float v11; // s14
  float v12; // s15
  int v14; // r7
  int v15; // r8
  float *v16; // r3
  int v17; // r12
  int v18; // r2
  float v19; // s15
  float v20; // s3
  float v21; // s2
  float v22; // s4
  float v23; // s12
  int v24; // r6
  float v25; // s8
  float v26; // s10
  float v27; // s14
  float v28; // s15
  float v29; // s13
  float v30; // s13

  v2 = *(float *)(a1 + 124);
  v3 = *(float *)(a1 + 128);
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)(a2 + 12);
  v6 = *(float *)(a2 + 16);
  v7 = *(float *)(a1 + 132);
  v8 = *(float *)(a2 + 8);
  v9 = *(float *)(a2 + 20);
  v10 = *(float *)(a1 + 120);
  v11 = (float)((float)((float)(*(float *)a2 * v2) + (float)(v4 * v3)) + (float)(v8 * v7)) - v10;
  v12 = (float)((float)((float)(v5 * v2) + (float)(v6 * v3)) + (float)(v9 * v7)) - v10;
  if ( v11 < 0.0 )
  {
    if ( v12 <= 0.0 )
      return 1;
    v14 = *(_DWORD *)(a1 + 144);
  }
  else
  {
    if ( v12 >= 0.0 )
      return 1;
    if ( v11 <= 0.0 )
      return 1;
    v14 = *(_DWORD *)(a1 + 144);
    if ( (v14 & 0x10000) == 0 )
      return 1;
  }
  v16 = (float *)(a1 + 148);
  v17 = 12;
  v18 = 0;
  v19 = v11 / (float)(v11 - v12);
  v20 = *(float *)a2 + (float)(v19 * (float)(v5 - *(float *)a2));
  v21 = v8 + (float)(v19 * (float)(v9 - v8));
  v22 = v4 + (float)(v19 * (float)(v6 - v4));
  while ( v18 < (unsigned __int16)v14 )
  {
    v23 = v16[2];
    v24 = v18 + 1 >= (unsigned __int16)v14 ? 0 : v17;
    v25 = *v16;
    v26 = v16[1];
    v17 += 12;
    v16 += 3;
    v15 = a1 + 148;
    if ( (float)((float)((float)((float)(v20 - v25)
                               * (float)((float)((float)(*(float *)(v15 + v24 + 4) - v26) * v7)
                                       - (float)((float)(*(float *)(v15 + v24 + 8) - v23) * v3)))
                       + (float)((float)(v22 - v26)
                               * (float)((float)((float)(*(float *)(v15 + v24 + 8) - v23) * v2)
                                       - (float)((float)(*(float *)(v15 + v24) - v25) * v7))))
               + (float)((float)(v21 - v23)
                       * (float)((float)((float)(*(float *)(v15 + v24) - v25) * v3)
                               - (float)((float)(*(float *)(v15 + v24 + 4) - v26) * v2)))) > 0.0 )
      break;
    ++v18;
  }
  if ( v18 != (unsigned __int16)v14 )
    return 1;
  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 32) + 20) + 8) + 24) & 0x4000000) != 0 )
  {
    v27 = 1.0 - *(float *)(a1 + 136);
    v28 = *(float *)(a2 + 24);
    v29 = 1.0 - *(float *)(a1 + 140);
    if ( v27 < v28 )
      goto LABEL_18;
    if ( v27 != v28 )
      goto LABEL_24;
    if ( v29 < *(float *)(a2 + 28) )
    {
LABEL_18:
      *(float *)(a2 + 28) = v29;
      *(float *)(a2 + 24) = v27;
    }
    v28 = v27;
  }
  else
  {
    v30 = *(float *)(a2 + 28);
    v28 = (float)(1.0 - *(float *)(a1 + 136)) * *(float *)(a2 + 24);
    *(float *)(a2 + 24) = v28;
    *(float *)(a2 + 28) = v30 * (float)(1.0 - *(float *)(a1 + 140));
  }
LABEL_24:
  if ( v28 >= 0.05 )
    return 1;
  return *(float *)(a2 + 28) >= 0.05;
}
