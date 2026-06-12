/*
 * func-name: sub_BCAF0
 * func-address: 0xbcaf0
 * export-type: decompile
 * callers: none
 * callees: 0x13010, 0xb97dc, 0xbb05c, 0xbb804
 */

int *__fastcall sub_BCAF0(int a1, int a2, _DWORD *a3)
{
  int *v5; // r4
  int *v7; // r0
  unsigned int v8; // r3
  unsigned int v9; // r1
  unsigned int v10; // r3
  unsigned int v11; // r1
  int v12; // r0
  int *v13; // r2
  int v14; // r3
  int v15; // r9
  int v16; // r10
  int v17; // r8
  int v18; // r5
  int v19; // r9
  int v20; // r6
  int *v21; // r7
  int v22; // r2
  int v23; // r0
  int v24; // r0
  _DWORD *v25; // r5
  int *v26; // r7
  int v27; // r8
  _DWORD *v28; // r3
  int *v29; // r10
  int v30; // r2
  int v31; // r2
  int v32; // r1
  int v33; // r6
  int v34; // r9
  int v35; // r0
  int v36; // r2
  int v37; // r6
  int v38; // r1
  int v39; // r0
  int v40; // r0
  int *v41; // [sp+0h] [bp-48h]
  int v42; // [sp+0h] [bp-48h]
  int v43; // [sp+0h] [bp-48h]
  int *v44; // [sp+4h] [bp-44h]
  int v45; // [sp+8h] [bp-40h]
  int v46; // [sp+Ch] [bp-3Ch]
  int v47; // [sp+10h] [bp-38h]
  int *v48; // [sp+14h] [bp-34h]
  int *v50; // [sp+1Ch] [bp-2Ch]

  v44 = (int *)(a2 + 4);
  v5 = (int *)a3[259];
  v47 = *(_DWORD *)(*(_DWORD *)(**(_DWORD **)(a2 + 64) + 28) + 2844);
  if ( sub_B97DC((int *)(a2 + 4), 1u) != 1 )
    return 0;
  v7 = (int *)sub_BB05C(a1, (_DWORD *)a2, 4 * a3[256]);
  v8 = a3[258] - 1;
  if ( a3[258] == 1 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 0;
    do
    {
      v8 >>= 1;
      ++v9;
    }
    while ( v8 );
  }
  v41 = v7;
  *v7 = sub_B97DC(v44, v9);
  v10 = a3[258] - 1;
  if ( a3[258] == 1 )
  {
    v11 = 0;
  }
  else
  {
    v11 = 0;
    do
    {
      v10 >>= 1;
      ++v11;
    }
    while ( v10 );
  }
  v12 = sub_B97DC(v44, v11);
  v13 = v41;
  v41[1] = v12;
  if ( *v5 > 0 )
  {
    v14 = 0;
    v45 = 0;
    v48 = v5;
    v46 = 2;
    v50 = v41;
    while ( 1 )
    {
      v15 = v48[1];
      ++v48;
      v16 = v5[v15 + 32];
      v17 = v5[v15 + 48];
      if ( v17 )
      {
        v43 = v14;
        v40 = sub_BB804((_DWORD *)(v47 + 44 * v5[v15 + 64]), v44);
        v14 = v43;
        v18 = v40;
        if ( v40 == -1 )
          return 0;
      }
      else
      {
        v18 = 0;
      }
      if ( v16 > 0 )
      {
        v19 = 8 * v15;
        v20 = 0;
        v21 = &v50[v46];
        do
        {
          while ( 1 )
          {
            ++v20;
            v22 = v19 + (v18 & ((1 << v17) - 1));
            v18 >>= v17;
            v23 = v5[v22 + 80];
            if ( v23 >= 0 )
              break;
            *v21++ = v14;
            if ( v20 == v16 )
              goto LABEL_22;
          }
          v42 = v14;
          v24 = sub_BB804((_DWORD *)(v47 + 44 * v23), v44);
          v14 = v42;
          *v21 = v24;
          if ( v24 == -1 )
            return 0;
          ++v21;
        }
        while ( v20 != v16 );
      }
LABEL_22:
      if ( *v5 <= ++v45 )
        break;
      v46 += v16;
    }
    v13 = v50;
  }
  if ( (int)a3[256] > 2 )
  {
    v25 = a3;
    v26 = v13;
    v27 = 2;
    v28 = v5 + 210;
    v29 = v13;
    do
    {
      v31 = v25[130];
      v32 = v25[193];
      v33 = v29[v32] & 0x7FFF;
      v34 = (v29[v31] & 0x7FFF) - v33;
      v35 = (int)((v28[1] - v5[v32 + 209]) * abs32(v34)) / (v5[v31 + 209] - v5[v32 + 209]);
      v36 = v26[2];
      ++v28;
      if ( v34 >= 0 )
        v37 = v35 + v33;
      else
        v37 = v33 - v35;
      if ( v36 )
      {
        v38 = a3[258] - v37;
        if ( v38 >= v37 )
          v39 = v37;
        else
          v39 = a3[258] - v37;
        if ( v36 >= 2 * v39 )
        {
          if ( v38 > v37 )
            v30 = v36 - v37;
          else
            v30 = v36 - v38;
          if ( v38 <= v37 )
            v30 = ~v30;
        }
        else
        {
          if ( (v36 & 1) != 0 )
            v30 = v36 + 1;
          else
            v30 = v36 >> 1;
          if ( (v26[2] & 1) != 0 )
            v30 = -(v30 >> 1);
        }
        v26[2] = v30 + v37;
        v29[v25[193]] &= 0x7FFFu;
        v29[v25[130]] &= 0x7FFFu;
      }
      else
      {
        v26[2] = v37 | 0x8000;
      }
      ++v27;
      ++v25;
      ++v26;
    }
    while ( a3[256] > v27 );
    return v29;
  }
  return v13;
}
