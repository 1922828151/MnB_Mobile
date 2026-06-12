/*
 * func-name: sub_61350
 * func-address: 0x61350
 * export-type: decompile
 * callers: 0x4aed4, 0x4f338, 0x616e4
 * callees: 0x122fc, 0x9efac, 0xa483c
 */

int __fastcall sub_61350(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v5; // r5
  _DWORD *v6; // r10
  unsigned int v7; // r8
  unsigned int v8; // r11
  unsigned int v9; // r4
  unsigned int v10; // r0
  unsigned int v11; // r7
  int v12; // r9
  int v13; // r3
  unsigned int v14; // r5
  unsigned int v15; // r2
  unsigned int v16; // r3
  int v17; // r12
  int v18; // r1
  int result; // r0
  int v20; // r3
  unsigned int v21; // r5
  bool v22; // cc
  float v23; // s14
  float v24; // s14
  float v25; // s15
  unsigned int v26; // r2
  unsigned int v27; // r4
  unsigned int v28; // r3
  unsigned int v29; // r0
  unsigned int v30; // r3
  int v31; // r3
  int v32; // r1
  int v33; // [sp+Ch] [bp-122Ch] BYREF
  unsigned int v34; // [sp+120Ch] [bp-2Ch] BYREF

  v5 = a3;
  if ( a4 == 8 )
    return sub_A483C(a1[68], a3 + a1[51], 0);
  v6 = (_DWORD *)a1[8];
  v7 = a1[74];
  v8 = 2 * v6[65];
  v9 = v8 * a3;
  v10 = v8 * a3 / v7;
  if ( !(v8 * a3) )
    v5 = 0;
  v11 = v8 * a3 / v7;
  if ( v9 )
  {
    v27 = v9 - v7 * v10;
    if ( (a1[55] & 2) != 0 )
      v28 = 3;
    else
      v28 = 9;
    if ( v28 >= v10 )
      v28 = v8 * a3 / v7;
    v11 = v10 - v28;
    v9 = v27 + v7 * v28;
    if ( (a1[65] & 0x4000) == 0 )
    {
      v12 = a1[70];
      goto LABEL_30;
    }
  }
  else if ( (a1[65] & 0x4000) == 0 )
  {
    v12 = a1[70];
    goto LABEL_30;
  }
  v12 = a1[70];
  v13 = *(_DWORD *)(v12 + 18616);
  if ( v13 )
  {
    v14 = v6[67];
    v15 = *(_DWORD *)(v12 + 18612);
    if ( v11 > v15 )
      v11 = v15 - 1;
    v16 = *(_DWORD *)(v13 + 4 * v11);
    goto LABEL_11;
  }
LABEL_30:
  if ( !*(_BYTE *)(v12 + 18729) )
  {
    v16 = *(unsigned __int8 *)(v12 + 18729);
    if ( v5 > v9 / v8 )
    {
      v29 = v6[68] * v8 / v7;
      v30 = *(unsigned __int8 *)(v12 + 18729);
      v14 = v6[67];
      if ( (a1[55] & 2) == 0 )
        v30 = v29 - 1;
      v16 = v11 * ((v30 + v14) / v29);
    }
    else
    {
      v14 = v6[67];
    }
    goto LABEL_11;
  }
  if ( v5 <= v9 / v8 )
  {
    v31 = v12;
    v32 = 0;
    v23 = 0.0;
    v25 = (float)*(unsigned __int8 *)(v12 + 18628);
  }
  else
  {
    v23 = (float)((float)(v5 - v9 / v8) / (float)(unsigned int)v6[68]) * 100.0;
    if ( v23 < 0.0 )
      v23 = 0.0;
    if ( v23 > 100.0 )
    {
      v24 = 1.0;
LABEL_36:
      v25 = (float)*(unsigned __int8 *)(v12 + 18727);
LABEL_37:
      v26 = v6[67];
      v16 = (unsigned int)(float)((float)((float)v26 * 0.0039062) * (float)(v25 + (float)((float)(256.0 - v25) * v24)));
LABEL_55:
      v16 += v7;
      v14 = v26;
      goto LABEL_11;
    }
    v32 = (int)v23;
    if ( (int)v23 > 99 )
    {
      v24 = v23 - 99.0;
      goto LABEL_36;
    }
    v31 = v12 + v32;
    v25 = (float)*(unsigned __int8 *)(v12 + v32 + 18628);
    if ( (int)v23 == 99 )
    {
      v24 = v23 - 99.0;
      goto LABEL_37;
    }
  }
  v26 = v6[67];
  v14 = v26;
  v16 = (unsigned int)(float)((float)((float)v26 * 0.0039062)
                            * (float)(v25
                                    + (float)((float)((float)*(unsigned __int8 *)(v31 + 18629) - v25)
                                            * (float)(v23 - (float)v32))));
  if ( v32 > 0 )
    goto LABEL_55;
LABEL_11:
  v17 = a1[51];
  v18 = v16 + v17;
  if ( v16 + v17 > v14 + v17 )
    v18 = a1[51];
  result = sub_A483C(a1[68], v18, 0);
  if ( !result )
  {
    v20 = a1[55];
    if ( (v20 & 2) == 0 )
      a1[55] = v20 | 4;
    if ( v9 )
    {
      do
      {
        if ( v9 > 0x11FF )
          v21 = 4608;
        else
          v21 = v9;
        v34 = 0;
        result = sub_9EFAC(a1, &v33, v21, &v34);
        if ( result )
          break;
        if ( v34 )
          v21 = v34;
        v22 = v21 > v9;
        v9 -= v21;
        if ( v22 )
          v9 = 0;
      }
      while ( (a1[59] && a1[62] || v9 >= v21) && v9 );
    }
    a1[55] &= ~4u;
  }
  return result;
}
