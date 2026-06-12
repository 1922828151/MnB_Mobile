/*
 * func-name: sub_1C088
 * func-address: 0x1c088
 * export-type: decompile
 * callers: 0x1c3ac, 0x1c490, 0x1c538
 * callees: none
 */

int __fastcall sub_1C088(int a1, float a2)
{
  int v2; // r3
  int v5; // r12
  int v6; // r1
  float v7; // s15
  float v8; // s16
  float v9; // s16
  int v10; // r2
  int v11; // r2
  _DWORD *v12; // r2
  float v13; // s14
  int v14; // r1
  float v15; // s17
  int v16; // r0
  float v17; // s14
  float v18; // s11
  float v19; // s13
  float v20; // s19
  float v21; // s18
  float v22; // s14
  float v23; // s13
  _DWORD *v24; // r0
  int v25; // r3
  float v26; // s13
  float v27; // r2
  int *v29; // r1
  float v30; // s15
  float v31; // s14
  float v32; // s15
  float v33; // s13
  int v34; // r0
  int v35; // r3
  float v36; // s13

  v2 = *(_DWORD *)(a1 + 20);
  v5 = *(_DWORD *)(v2 + 140);
  v6 = *(_DWORD *)(v2 + 168);
  v7 = *(float *)(v2 + 468);
  if ( (v5 & 8) != 0 )
  {
    v9 = 0.0;
  }
  else
  {
    v8 = (float)((float)(*(float *)(v2 + 184) * *(float *)(v6 + 68)) * *(float *)(v2 + 348)) * a2;
    v9 = (float)(v8 + (float)((float)((float)(*(float *)(v2 + 396) * v7) - v7) * v8))
       + (float)((float)((float)(*(float *)(v2 + 352) * v7) - *(float *)(v2 + 468))
               * (float)(v8 + (float)((float)((float)(*(float *)(v2 + 396) * v7) - v7) * v8)));
  }
  v10 = *(_DWORD *)(a1 + 28);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 + 280);
    if ( v11 )
      v9 = v9 * *(float *)(v11 + 72);
  }
  v12 = *(_DWORD **)(a1 + 764);
  v13 = (float)((float)(1.0 - *(float *)(v2 + 424)) * (float)(1.0 - *(float *)(v2 + 440))) * *(float *)(v6 + 80);
  if ( !v12 )
  {
    v9 = v9 * v13;
    return sub_7AEFC(*(_DWORD *)(a1 + 780), LODWORD(v9));
  }
  v14 = *(_DWORD *)(a1 + 8);
  v15 = v13 * *(float *)(v2 + 224);
  v16 = *(_DWORD *)(v14 + 24);
  if ( (v16 & 0x10) == 0 )
    goto LABEL_25;
  v17 = *(float *)(a1 + 84);
  v18 = *(float *)(v14 + 22016);
  v19 = *(float *)(v14 + 22012) * 0.5;
  if ( v17 > 180.0 )
    v17 = 360.0 - v17;
  if ( v17 <= v19 )
  {
LABEL_25:
    v20 = 22050.0;
    goto LABEL_26;
  }
  if ( v17 < (float)(v18 * 0.5) )
  {
    v20 = *(float *)(v14 + 22020)
        + (float)((float)(1.0 - (float)((float)(v17 - v19) / (float)((float)(v18 * 0.5) - v19)))
                * (float)(22050.0 - *(float *)(v14 + 22020)));
LABEL_26:
    if ( (v16 & 0x200) == 0 )
      goto LABEL_14;
LABEL_27:
    v29 = *(int **)(a1 + 768);
    if ( !v29 )
      goto LABEL_14;
    if ( (v5 & 0x1000) != 0 )
    {
      v21 = *(float *)(v2 + 476);
    }
    else
    {
      v30 = *(float *)(v2 + 384);
      v31 = *(float *)(v2 + 392);
      if ( v30 > v31 )
      {
        v32 = 1.0;
        v21 = 1.0;
        goto LABEL_32;
      }
      v36 = *(float *)(v2 + 388);
      if ( v30 <= v36 )
      {
        v21 = 0.0;
        goto LABEL_37;
      }
      v21 = (float)(v30 - v36) / (float)(v31 - v36);
    }
    if ( v21 <= 0.0 )
    {
LABEL_37:
      v7 = *(float *)(v2 + 468);
      v29[69] |= 4u;
      goto LABEL_15;
    }
    v32 = v21 * v21;
LABEL_32:
    v33 = *(float *)(v2 + 480) + -10.0;
    v34 = *(_DWORD *)(a1 + 768);
    v35 = *v29;
    v29[69] &= ~4u;
    (*(void (__fastcall **)(int, _DWORD, _DWORD))(v35 + 52))(v34, 0, (float)(v32 * v33) + 10.0);
    v2 = *(_DWORD *)(a1 + 20);
    v12 = *(_DWORD **)(a1 + 764);
    v7 = *(float *)(v2 + 468);
    goto LABEL_15;
  }
  v20 = *(float *)(v14 + 22020);
  if ( (v16 & 0x200) != 0 )
    goto LABEL_27;
LABEL_14:
  v21 = 0.0;
LABEL_15:
  v22 = (float)((float)(1.0 - v7) * 22050.0) + (float)(v7 * v20);
  if ( v15 >= 1.0 && v22 >= 22050.0 && v21 <= 0.0 )
  {
    v12[69] |= 4u;
  }
  else
  {
    v23 = *(float *)(v2 + 480);
    v24 = v12;
    v25 = *v12;
    v12[69] &= ~4u;
    v26 = v23 + (float)((float)((float)(1.0 - v21) * (float)(1.0 - v21)) * (float)(22050.0 - v23));
    if ( v22 > v26 )
      v22 = v26;
    if ( v22 <= (float)((float)(v15 * v15) * 22050.0) )
      v27 = v22;
    else
      v27 = (float)(v15 * v15) * 22050.0;
    (*(void (__fastcall **)(_DWORD *, _DWORD, float))(v25 + 52))(v24, 0, COERCE_FLOAT(LODWORD(v27)));
  }
  return sub_7AEFC(*(_DWORD *)(a1 + 780), LODWORD(v9));
}
