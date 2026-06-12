/*
 * func-name: sub_BD0EC
 * func-address: 0xbd0ec
 * export-type: decompile
 * callers: none
 * callees: 0x12968, 0x6b170, 0xb97dc, 0xbce78
 */

int *__fastcall sub_BD0EC(int a1, int a2, int *a3)
{
  int v3; // r6
  int *v5; // r4
  int v6; // r0
  int *v7; // r10
  int v8; // r8
  int v9; // r7
  int v10; // r0
  _DWORD *v12; // r9
  int v13; // r0
  int v14; // r0
  int v15; // r7
  int v16; // r10
  int v17; // r0
  int v18; // r0
  unsigned int v19; // r8
  int v20; // r3
  _BYTE *v21; // r7
  int v22; // r6
  int v23; // r11
  int v24; // r10
  int v25; // r2
  int v26; // r9
  int v27; // r0
  int v28; // r5
  int v29; // r3
  char *v30; // r2
  int *v31; // r1
  int v32; // r3
  _DWORD *v33; // t1
  int v36; // [sp+4h] [bp-134h]
  int *v37; // [sp+4h] [bp-134h]
  char v38; // [sp+8h] [bp-130h] BYREF
  char v39; // [sp+Ch] [bp-12Ch] BYREF

  v3 = *(_DWORD *)(a2 + 28);
  v5 = (int *)sub_6B170(a1, 1, 1120);
  if ( !v5 )
    goto LABEL_8;
  v6 = sub_B97DC(a3, 5u);
  *v5 = v6;
  if ( v6 > 0 )
  {
    v7 = v5;
    v8 = -1;
    v9 = 0;
    while ( 1 )
    {
      v10 = sub_B97DC(a3, 4u);
      ++v9;
      v7[1] = v10;
      ++v7;
      if ( v10 < 0 )
        goto LABEL_8;
      if ( v8 < v10 )
        v8 = v10;
      if ( *v5 <= v9 )
      {
        v12 = v5 + 31;
        v36 = 0;
        while ( 1 )
        {
          v12[1] = sub_B97DC(a3, 3u) + 1;
          ++v12;
          v13 = sub_B97DC(a3, 2u);
          v12[16] = v13;
          if ( v13 < 0 )
            goto LABEL_8;
          if ( v13 )
          {
            v14 = sub_B97DC(a3, 8u);
            v12[32] = v14;
          }
          else
          {
            v14 = v12[32];
          }
          if ( v14 < 0 || *(_DWORD *)(v3 + 24) <= v14 )
            goto LABEL_8;
          if ( 1 << v12[16] > 0 )
          {
            v15 = 0;
            v16 = (int)&v5[8 * v36 + 79];
            do
            {
              ++v15;
              v17 = sub_B97DC(a3, 8u) - 1;
              *(_DWORD *)(v16 + 4) = v17;
              v16 += 4;
              if ( v17 < -1 || v17 >= *(_DWORD *)(v3 + 24) )
                goto LABEL_8;
            }
            while ( v15 < 1 << v12[16] );
          }
          if ( ++v36 > v8 )
            goto LABEL_24;
        }
      }
    }
  }
LABEL_24:
  v5[208] = sub_B97DC(a3, 2u) + 1;
  v18 = sub_B97DC(a3, 4u);
  v19 = v18;
  if ( v18 < 0 )
  {
LABEL_8:
    sub_BCE78(a1, v5);
    return 0;
  }
  v20 = *v5;
  if ( *v5 <= 0 )
  {
    v28 = 1;
    v21 = 0;
    v5[209] = 0;
    v5[210] = 1 << v18;
  }
  else
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 1 << v18;
    v37 = v5;
    do
    {
      v25 = v37[1] + 32;
      ++v37;
      v21 += v5[v25];
      if ( (int)v21 > v22 )
      {
        v26 = (int)&v5[v22 + 210];
        while ( 1 )
        {
          v27 = sub_B97DC(a3, v19);
          ++v22;
          *(_DWORD *)(v26 + 4) = v27;
          v26 += 4;
          if ( v27 < 0 || v27 >= v24 )
            goto LABEL_8;
          if ( (_BYTE *)v22 == v21 )
          {
            v20 = *v5;
            break;
          }
        }
      }
      ++v23;
    }
    while ( v20 > v23 );
    v28 = (int)(v21 + 1);
    v5[210] = v24;
    if ( (int)(v21 + 1) < 0 )
      v22 = (int)&v38;
    v5[209] = 0;
    if ( (int)(v21 + 1) < 0 )
      goto LABEL_40;
  }
  v22 = (int)&v38;
  v29 = 0;
  v30 = &v38;
  do
  {
    v31 = &v5[v29++];
    *((_DWORD *)v30 + 1) = v31 + 209;
    v30 += 4;
  }
  while ( v29 <= v28 );
LABEL_40:
  qsort(&v39, (size_t)(v21 + 2), 4u, (int (*)(const void *, const void *))sub_BC8A8);
  v32 = 1;
  while ( v32++ <= v28 )
  {
    v33 = *(_DWORD **)(v22 + 4);
    v22 += 4;
    if ( *v33 == **(_DWORD **)(v22 + 4) )
      goto LABEL_8;
  }
  return v5;
}
