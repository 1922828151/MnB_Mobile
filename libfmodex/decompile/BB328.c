/*
 * func-name: sub_BB328
 * func-address: 0xbb328
 * export-type: decompile
 * callers: 0xc1628
 * callees: 0x12938, 0x6b170, 0x6b1d0, 0xba740, 0xbb110, 0xbe660, 0xc0598, 0xc0b20
 */

int __fastcall sub_BB328(void *a1, int *a2, int a3)
{
  int *v3; // r6
  int v7; // r10
  int v8; // r0
  int *v9; // r4
  int v10; // r3
  unsigned int v11; // r3
  int v12; // r2
  int v13; // r0
  int v14; // r0
  int *v15; // r9
  int v16; // r0
  int *v17; // r9
  int v18; // r0
  int v19; // r4
  int v21; // r2
  unsigned int v22; // r3
  int v23; // r2
  int v24; // r3
  unsigned int v25; // r3
  int v26; // r2
  int v27; // r2
  int v28; // r9
  int v29; // r0
  int v30; // r0
  int v31; // r9
  int v32; // r10
  int v34; // r8
  int v35; // r3
  int v36; // r0
  int v37; // r0
  int *v38; // r10
  int v39; // t1
  int v40; // r9
  int v41; // r0
  int v42; // r3
  int *v43; // r10
  int v44; // r8
  int v45; // t1
  int v46; // r9
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r11
  int *v51; // r10
  int v52; // r2
  int v53; // t1
  int v54; // r1

  v3 = *(int **)(a3 + 28);
  if ( !v3 )
  {
    v19 = 1;
    goto LABEL_14;
  }
  v7 = v3[712];
  memset(a2, 0, 0x68u);
  v8 = sub_6B170((int)a1, 1, 40);
  v9 = (int *)v8;
  a2[24] = v8;
  if ( !v8 )
    goto LABEL_12;
  v10 = v3[2];
  *a2 = a3;
  if ( v10 && (v11 = v10 - 1) != 0 )
  {
    v12 = 0;
    do
    {
      v11 >>= 1;
      ++v12;
    }
    while ( v11 );
  }
  else
  {
    v12 = 0;
  }
  *(_DWORD *)(v8 + 16) = v12;
  v13 = sub_6B170((int)a1, 1, 4);
  v9[2] = v13;
  if ( !v13 )
    goto LABEL_12;
  v14 = sub_6B170((int)a1, 1, 4);
  v9[3] = v14;
  if ( !v14 )
    goto LABEL_12;
  v15 = (int *)v9[2];
  v16 = sub_6B170((int)a1, 1, 20);
  *v15 = v16;
  if ( !v16 )
    goto LABEL_12;
  v17 = (int *)v9[3];
  v18 = sub_6B170((int)a1, 1, 20);
  *v17 = v18;
  if ( !v18 )
    goto LABEL_12;
  if ( sub_BE660(a1, *(_DWORD *)v9[2], *v3 >> v7) )
    goto LABEL_12;
  v21 = sub_BE660(a1, *(_DWORD *)v9[3], v3[1] >> v7);
  if ( v21 )
    goto LABEL_12;
  if ( !*v3 || (v22 = *v3 - 1, *v3 == 1) )
  {
    v23 = -6;
  }
  else
  {
    do
    {
      v22 >>= 1;
      ++v21;
    }
    while ( v22 );
    v23 = v21 - 6;
  }
  *v9 = v23;
  v24 = v3[1];
  if ( v24 && (v25 = v24 - 1) != 0 )
  {
    v26 = 0;
    do
    {
      v25 >>= 1;
      ++v26;
    }
    while ( v25 );
    v27 = v26 - 6;
  }
  else
  {
    v27 = -6;
  }
  v28 = v3[711];
  v9[1] = v27;
  if ( !v28 )
  {
    v49 = sub_6B170((int)a1, v3[6], 44);
    v3[711] = v49;
    if ( !v49 )
      goto LABEL_12;
    if ( v3[6] > 0 )
    {
      v50 = 0;
      v51 = v3 + 455;
      do
      {
        v53 = *v51++;
        ++v50;
        v54 = v3[711] + v28;
        v28 += 44;
        if ( sub_C0B20(a1, v54, v53) )
          goto LABEL_12;
        sub_C0598(a1, *(v51 - 1));
        v52 = v3[6];
        *(v51 - 1) = 0;
      }
      while ( v50 < v52 );
    }
  }
  a2[3] = v3[1];
  v29 = sub_6B1D0((int)a1, 4 * *(_DWORD *)(a3 + 4));
  a2[1] = v29;
  if ( !v29 )
    goto LABEL_12;
  v30 = sub_6B1D0((int)a1, 4 * *(_DWORD *)(a3 + 4));
  a2[2] = v30;
  if ( !v30 )
    goto LABEL_12;
  if ( *(int *)(a3 + 4) > 0 )
  {
    v31 = a2[1];
    v32 = 0;
    do
    {
      *(_DWORD *)(v31 + 4 * v32) = sub_6B170((int)a1, a2[3], 4);
      v31 = a2[1];
      if ( !*(_DWORD *)(v31 + 4 * v32++) )
        goto LABEL_12;
    }
    while ( v32 < *(_DWORD *)(a3 + 4) );
  }
  v34 = 0;
  a2[8] = 0;
  a2[9] = 0;
  v35 = v3[1] / 2;
  a2[4] = v35;
  a2[11] = v35;
  v36 = sub_6B170((int)a1, v3[4], 4);
  v9[5] = v36;
  if ( !v36 || (v37 = sub_6B170((int)a1, v3[5], 4), (v9[6] = v37) == 0) )
  {
LABEL_12:
    v19 = -139;
LABEL_14:
    sub_BB110(a1, a2);
    return v19;
  }
  if ( v3[4] > 0 )
  {
    v38 = v3 + 198;
    do
    {
      v39 = v38[1];
      ++v38;
      v40 = v9[5];
      v41 = (*(int (__fastcall **)(void *, int *, int))(dword_F336C[v39] + 8))(a1, a2, v38[64]);
      v42 = v3[4];
      *(_DWORD *)(v40 + 4 * v34++) = v41;
    }
    while ( v34 < v42 );
  }
  if ( v3[5] > 0 )
  {
    v43 = v3 + 326;
    v44 = 0;
    do
    {
      v45 = v43[1];
      ++v43;
      v46 = v9[6];
      v47 = (*((int (__fastcall **)(void *, int *, int))*(&off_F3374 + v45) + 2))(a1, a2, v43[64]);
      v48 = v3[5];
      *(_DWORD *)(v46 + 4 * v44++) = v47;
    }
    while ( v44 < v48 );
  }
  v19 = 0;
  sub_BA740(a2);
  return v19;
}
