/*
 * func-name: sub_C01A4
 * func-address: 0xc01a4
 * export-type: decompile
 * callers: none
 * callees: 0x6b170, 0xb97dc, 0xc0174
 */

int *__fastcall sub_C01A4(int a1, int a2, int *a3)
{
  int *v6; // r0
  int v7; // r11
  int *v8; // r9
  int v9; // r0
  int v10; // r8
  _DWORD *v11; // r10
  int v12; // r7
  int v13; // r6
  int v14; // r0
  unsigned int v15; // r3
  int v16; // r2
  _DWORD *v17; // r7
  int v18; // r6
  int v19; // r0
  int v21; // r0
  int v22; // r12
  int v23; // r0
  int v24; // r3
  _DWORD *v25; // r1
  int v26; // r3
  int v27; // t1
  int v28; // r2
  int *v29; // r2
  int v30; // r3
  int v31; // r0
  int v32; // r1
  int v33; // r2

  v6 = (int *)sub_6B170(a1, 1, 1812);
  v7 = *(_DWORD *)(a2 + 28);
  v8 = v6;
  if ( !v6 )
    goto LABEL_17;
  *v6 = sub_B97DC(a3, 0x18u);
  v8[1] = sub_B97DC(a3, 0x18u);
  v8[2] = sub_B97DC(a3, 0x18u) + 1;
  v8[3] = sub_B97DC(a3, 6u) + 1;
  v9 = sub_B97DC(a3, 8u);
  v8[4] = v9;
  if ( v9 < 0 )
    goto LABEL_17;
  if ( v8[3] > 0 )
  {
    v10 = 0;
    v11 = v8 + 4;
    v12 = 0;
    while ( 1 )
    {
      v13 = sub_B97DC(a3, 3u);
      v14 = sub_B97DC(a3, 1u);
      if ( v14 < 0 )
        goto LABEL_17;
      if ( v14 )
      {
        v21 = sub_B97DC(a3, 5u);
        if ( v21 < 0 )
          goto LABEL_17;
        v13 |= 8 * v21;
      }
      v11[1] = v13;
      ++v11;
      v15 = v13;
      if ( v13 )
      {
        v13 = 0;
        do
        {
          v16 = v15 & 1;
          v15 >>= 1;
          v13 += v16;
        }
        while ( v15 );
      }
      ++v12;
      v10 += v13;
      if ( v8[3] <= v12 )
      {
        if ( v10 <= 0 )
          goto LABEL_20;
        v17 = v8 + 68;
        v18 = 0;
        while ( 1 )
        {
          v19 = sub_B97DC(a3, 8u);
          ++v18;
          if ( v19 < 0 )
            goto LABEL_17;
          v17[1] = v19;
          ++v17;
          if ( v18 == v10 )
            goto LABEL_20;
        }
      }
    }
  }
  v10 = 0;
LABEL_20:
  v22 = v8[4];
  v23 = *(_DWORD *)(v7 + 24);
  if ( v22 >= v23 )
  {
LABEL_17:
    sub_C0174(a1, v8);
    return 0;
  }
  if ( v10 > 0 )
  {
    v24 = v8[69];
    if ( v23 <= v24 || !*(_DWORD *)(*(_DWORD *)(v7 + 4 * v24 + 1820) + 12) )
      goto LABEL_17;
    v25 = v8 + 69;
    v26 = 0;
    while ( ++v26 != v10 )
    {
      v27 = v25[1];
      ++v25;
      v28 = v7 + 4 * v27;
      if ( v23 <= v27 || !*(_DWORD *)(*(_DWORD *)(v28 + 1820) + 12) )
        goto LABEL_17;
    }
  }
  v29 = *(int **)(v7 + 4 * v22 + 1820);
  v30 = *v29;
  v31 = v29[1];
  if ( *v29 > 0 )
  {
    v32 = v8[3];
    if ( v32 <= v31 )
    {
      v33 = v8[3];
      while ( 1 )
      {
        --v30;
        v33 *= v32;
        if ( !v30 )
          return v8;
        if ( v31 < v33 )
          goto LABEL_17;
      }
    }
    goto LABEL_17;
  }
  return v8;
}
