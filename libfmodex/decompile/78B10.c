/*
 * func-name: sub_78B10
 * func-address: 0x78b10
 * export-type: decompile
 * callers: 0x7913c
 * callees: 0x122fc, 0x12938, 0x78a84, 0x9efac, 0x9f3f4
 */

int __fastcall sub_78B10(_DWORD *a1, int a2, char *a3, unsigned int a4, int a5)
{
  unsigned int v6; // r3
  char *v8; // r6
  int v9; // r9
  int v10; // r11
  int v11; // r0
  unsigned int v12; // r11
  _BYTE *v13; // r3
  unsigned int v14; // r7
  int v15; // r2
  int *v16; // r3
  unsigned int v17; // r5
  unsigned int v18; // r5
  int v19; // r2
  unsigned int v20; // r0
  int v21; // r1
  int v22; // r8
  _DWORD *v23; // r5
  void *v24; // r0
  void (__fastcall *v25)(_DWORD *); // r3
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r2
  unsigned int v30; // r5
  int v31; // r0
  unsigned int v32; // r7
  int v33; // r2
  unsigned int v34; // r2
  int v35; // r0
  bool v36; // zf
  unsigned int v37; // r0
  int v38; // r3
  int v39; // r2
  unsigned int v40; // r3
  int v42; // r1
  int v43; // r2
  int v44; // r0
  int v45; // r12
  int v46; // r12
  int v47; // r7
  int v48; // r3
  int v49; // r1
  _BYTE *v50; // r3
  unsigned int v51; // r10
  int v52; // r3
  int v53; // r3
  int *v54; // r0
  int v55; // r7
  int v56; // r2
  int v57; // r3
  bool v58; // cf
  unsigned int v59[11]; // [sp+Ch] [bp-2Ch] BYREF

  v6 = a1[53];
  v8 = a3;
  v9 = a1[49];
  v10 = a1[36];
  if ( v6 > 0xF || (v11 = dword_EDA08[v6]) == 0 )
  {
    switch ( v6 )
    {
      case 6u:
        v12 = 8 * v10;
        goto LABEL_4;
      case 7u:
        v12 = 36 * v10;
        goto LABEL_4;
      case 8u:
      case 9u:
        v12 = 16 * v10;
        goto LABEL_4;
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xDu:
      case 0xFu:
        v12 = 1;
        if ( (a1[69] & 0x100) != 0 )
          goto LABEL_94;
        goto LABEL_5;
      default:
        v12 = 0;
        goto LABEL_4;
    }
  }
  v12 = v10 * ((unsigned __int64)v11 >> 3);
LABEL_4:
  if ( (a1[69] & 0x100) != 0 )
  {
LABEL_94:
    v22 = 0;
    memset(a3, 0, a4 * v12);
    return v22;
  }
LABEL_5:
  v13 = (_BYTE *)a1[96];
  if ( ((unsigned __int8)v13[52]
      | ((unsigned __int8)v13[53] << 8)
      | ((unsigned __int8)v13[54] << 16)
      | ((unsigned __int8)v13[55] << 24)) > a1[230] )
  {
    v14 = (unsigned __int8)v13[48]
        | ((unsigned __int8)v13[49] << 8)
        | ((unsigned __int8)v13[50] << 16)
        | ((unsigned __int8)v13[51] << 24);
    if ( v14 != -1 )
    {
      v15 = a1[229];
      if ( v15 != -1 )
        v14 = a1[229];
      goto LABEL_9;
    }
  }
  v15 = a1[229];
  v14 = v15;
  if ( v15 != -1 )
  {
LABEL_9:
    if ( v9 )
    {
      v16 = *(int **)(v9 + 156);
      a1[233] = 0;
      v17 = v16[1];
      if ( v14 > v17 )
      {
        v19 = 1;
        do
        {
          a1[233] = v19;
          v20 = v17;
          v21 = v16[3];
          ++v19;
          v16 += 2;
          v17 += v21;
        }
        while ( v14 > v17 );
        v18 = v20;
      }
      else
      {
        v18 = 0;
      }
      v22 = sub_78A84(a1, v9, *v16);
      if ( v22 )
        return v22;
      v15 = a1[229];
      v14 -= v18;
    }
    if ( v15 == -1 )
      v15 = *(unsigned __int8 *)(a1[96] + 48)
          | (*(unsigned __int8 *)(a1[96] + 49) << 8)
          | (*(unsigned __int8 *)(a1[96] + 50) << 16)
          | (*(unsigned __int8 *)(a1[96] + 51) << 24);
    v23 = (_DWORD *)a1[309];
    a1[228] = v15;
    v24 = (void *)v23[59];
    v23[63] = 0;
    if ( v24 )
      memset(v24, 0, v23[62]);
    v25 = (void (__fastcall *)(_DWORD *))v23[39];
    if ( v25 )
      v25(v23 + 7);
    sub_9F3F4(a1[309], 0, v14, 2);
    v13 = (_BYTE *)a1[96];
    v26 = (unsigned __int8)v13[54];
    v27 = (unsigned __int8)v13[55];
    v28 = (unsigned __int8)v13[52] | ((unsigned __int8)v13[53] << 8);
    a1[229] = -1;
    a1[230] = v28 | (v26 << 16) | (v27 << 24);
  }
  v29 = (unsigned __int8)v13[40]
      | ((unsigned __int8)v13[41] << 8)
      | ((unsigned __int8)v13[42] << 16)
      | ((unsigned __int8)v13[43] << 24);
  if ( v29 >= -1
    && ((unsigned __int8)v13[44]
      | ((unsigned __int8)v13[45] << 8)
      | ((unsigned __int8)v13[46] << 16)
      | ((unsigned __int8)v13[47] << 24)) > a1[231] )
  {
    a1[95] = v29;
    v13[40] = -2;
    v13[43] = -1;
    v13[41] = -1;
    v13[42] = -1;
    v13 = (_BYTE *)a1[96];
    a1[231] = (unsigned __int8)v13[44]
            | ((unsigned __int8)v13[45] << 8)
            | ((unsigned __int8)v13[46] << 16)
            | ((unsigned __int8)v13[47] << 24);
  }
  if ( !a4 )
    return 0;
  v30 = a4;
  while ( 1 )
  {
    if ( (v13[24] & 2) != 0 && a1[95] )
    {
      v31 = a1[309];
      v34 = a1[228];
      v32 = ((unsigned __int8)v13[28]
           | ((unsigned __int8)v13[29] << 8)
           | ((unsigned __int8)v13[30] << 16)
           | ((unsigned __int8)v13[31] << 24))
          + ((unsigned __int8)v13[32]
           | ((unsigned __int8)v13[33] << 8)
           | ((unsigned __int8)v13[34] << 16)
           | ((unsigned __int8)v13[35] << 24))
          - 1;
      if ( v32 < v34 )
      {
        v33 = 0;
        goto LABEL_36;
      }
    }
    else
    {
      v31 = a1[309];
      if ( (*(_DWORD *)(v31 + 220) & 1) == 0 )
      {
        v32 = -1;
        v33 = v12 * v30;
        goto LABEL_36;
      }
      v34 = a1[228];
      v32 = a1[94] - 1;
      if ( v32 < v34 )
      {
        v33 = 0;
        goto LABEL_36;
      }
    }
    v58 = v32 >= v30 + v34;
    if ( v32 >= v30 + v34 )
      v33 = v12 * v30;
    else
      v33 = v32 - v34;
    if ( !v58 )
      v33 = v12 + v33 * v12;
LABEL_36:
    v35 = sub_9EFAC(v31, v8, v33, v59);
    v36 = v35 == 22;
    if ( v35 != 22 )
      v36 = v35 == 0;
    v22 = v35;
    if ( !v36 )
      return v22;
    v37 = v59[0] / v12;
    v38 = a1[228];
    v8 += 2 * a5 * v37;
    v39 = a1[93];
    v59[0] /= v12;
    if ( v37 <= v30 )
      v30 -= v37;
    else
      v30 = 0;
    v40 = v37 + v38;
    a1[228] = v40;
    if ( v39 == 1 && v37 == v40 )
      break;
    if ( v22 != 22 && v40 <= v32 )
      goto LABEL_47;
    v42 = v9;
    if ( v9 )
      v42 = 1;
    if ( v39 )
      v43 = 0;
    else
      v43 = v42 & 1;
    if ( !v43 )
      goto LABEL_70;
    if ( v40 >= v32 || (v44 = a1[234], v45 = a1[233], v45 >= v44 - 1) )
    {
      v42 = 1;
      goto LABEL_70;
    }
    v46 = v45 + 1;
    v47 = *(_DWORD *)(v9 + 156);
    v48 = v46;
    a1[233] = v46;
    while ( 1 )
    {
      v49 = 8 * v48++;
      if ( *(_DWORD *)(v47 + v49 + 4) )
        break;
      if ( v48 < v44 )
      {
        a1[233] = v48;
      }
      else
      {
        a1[233] = 0;
        v48 = 0;
      }
      if ( v46 == v48 )
        return 22;
    }
    v22 = sub_78A84(a1, v9, *(_DWORD *)(v47 + v49));
    if ( v22 )
      return v22;
LABEL_47:
    if ( !v30 )
      return 0;
    v13 = (_BYTE *)a1[96];
  }
  v42 = v9;
  if ( v9 )
    v42 = 1;
LABEL_70:
  v50 = (_BYTE *)a1[96];
  if ( (v50[24] & 2) != 0 && a1[95] )
  {
    v51 = (unsigned __int8)v50[28]
        | ((unsigned __int8)v50[29] << 8)
        | ((unsigned __int8)v50[30] << 16)
        | ((unsigned __int8)v50[31] << 24);
    if ( v42 )
    {
      v53 = 0;
      v54 = *(int **)(v9 + 156);
      a1[233] = 0;
      v55 = 0;
      while ( 1 )
      {
        v56 = v54[1];
        ++v53;
        if ( v51 <= v55 + v56 )
        {
          if ( v56 )
            break;
        }
        v55 += v56;
        v54 += 2;
        if ( v53 >= a1[234] )
          return 22;
        a1[233] = v53;
      }
      v22 = sub_78A84(a1, v9, *v54);
      if ( v22 )
        return v22;
      v51 -= v55;
      v52 = *(unsigned __int8 *)(a1[96] + 28)
          | (*(unsigned __int8 *)(a1[96] + 29) << 8)
          | (*(unsigned __int8 *)(a1[96] + 30) << 16)
          | (*(unsigned __int8 *)(a1[96] + 31) << 24);
    }
    else
    {
      v52 = (unsigned __int8)v50[28]
          | ((unsigned __int8)v50[29] << 8)
          | ((unsigned __int8)v50[30] << 16)
          | ((unsigned __int8)v50[31] << 24);
    }
    a1[228] = v52;
    sub_9F3F4(a1[309], 0, v51, 2);
    v57 = a1[95];
    if ( v57 > 0 )
      a1[95] = v57 - 1;
    goto LABEL_47;
  }
  if ( !v30 )
    return 22;
  v22 = 22;
  memset(v8, 0, v12 * v30);
  return v22;
}
