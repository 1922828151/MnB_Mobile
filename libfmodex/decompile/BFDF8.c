/*
 * func-name: sub_BFDF8
 * func-address: 0xbfdf8
 * export-type: decompile
 * callers: none
 * callees: 0x13010, 0x6b170, 0x6b1d0
 */

int **__fastcall sub_BFDF8(int a1, int a2, int *a3)
{
  int **v5; // r0
  int **v6; // r4
  int v8; // r1
  int v9; // r3
  int v10; // r12
  int v11; // r5
  int v12; // r0
  int v13; // r3
  int *v14; // r10
  int v15; // r9
  int v16; // r8
  int *v17; // r11
  int v18; // r5
  int v19; // t1
  int v20; // r6
  int *v21; // r7
  int v22; // r0
  int *v23; // r3
  int v24; // r1
  int v25; // lr
  int v26; // lr
  int v27; // r1
  int i; // r2
  int v29; // r1
  int v30; // r8
  int v31; // r6
  int *v32; // r7
  int v33; // r0
  int v34; // r11
  int v35; // r9
  int v36; // r0
  int v37; // r6
  int v38; // r8
  int v39; // r7
  int v40; // r0
  int v41; // [sp+8h] [bp-38h]
  int v42; // [sp+Ch] [bp-34h]
  int v43; // [sp+Ch] [bp-34h]
  int v45; // [sp+14h] [bp-2Ch]

  v5 = (int **)sub_6B170(a1, 1, 44);
  v41 = *(_DWORD *)(*(_DWORD *)a2 + 28);
  v6 = v5;
  if ( !v5 )
    return 0;
  v8 = a3[3];
  v5[1] = (int *)v8;
  v9 = 44 * a3[4];
  v5[3] = *(int **)(v41 + 2844);
  v10 = *(_DWORD *)(v41 + 2844);
  *v5 = a3;
  v5[4] = (int *)(v10 + v9);
  v11 = *(_DWORD *)(v10 + v9);
  v12 = sub_6B170(a1, v8, 4);
  v6[5] = (int *)v12;
  if ( !v12 )
    return 0;
  v13 = (int)v6[1];
  if ( v13 > 0 )
  {
    v14 = a3 + 5;
    v15 = 0;
    v16 = 0;
    v17 = a3;
    v42 = 0;
    v45 = v11;
    do
    {
      v19 = *v14++;
      v18 = v19;
      if ( v19 )
      {
        v20 = 0;
        do
        {
          v18 = (unsigned int)v18 >> 1;
          ++v20;
        }
        while ( v18 );
        v21 = v6[5];
        v22 = sub_6B170(a1, v20, 4);
        v23 = v6[5];
        v21[v16] = v22;
        if ( !v23[v16] )
          return 0;
        v24 = *(v14 - 1);
        do
        {
          if ( ((v24 >> v18) & 1) != 0 )
          {
            v25 = v17[v15++ + 69];
            *(_DWORD *)(v23[v16] + 4 * v18) = *(_DWORD *)(v41 + 2844) + 44 * v25;
          }
          ++v18;
        }
        while ( v18 < v20 );
        v26 = v42;
        v13 = (int)v6[1];
        if ( v42 < v20 )
          v26 = v20;
        v42 = v26;
      }
      ++v16;
    }
    while ( v13 > v16 );
    v11 = v45;
  }
  else
  {
    v42 = 0;
  }
  v27 = 1;
  v6[6] = &dword_0 + 1;
  if ( v11 > 0 )
  {
    for ( i = 0; i != v11; ++i )
      v27 *= v13;
    v6[6] = (int *)v27;
  }
  v29 = 4 * (_DWORD)v6[6];
  v6[2] = (int *)v42;
  v30 = sub_6B1D0(a1, v29);
  v6[7] = (int *)v30;
  if ( !v30 )
    return 0;
  v31 = (int)v6[6];
  if ( v31 > 0 )
  {
    v43 = 0;
    while ( 1 )
    {
      v32 = v6[1];
      v33 = sub_6B1D0(a1, 4 * v11);
      v34 = (int)v6[7];
      *(_DWORD *)(v30 + 4 * v43) = v33;
      v35 = *(_DWORD *)(v34 + 4 * v43);
      if ( !v35 )
        break;
      if ( v11 > 0 )
      {
        v36 = v31 / (int)v32;
        v37 = 0;
        v38 = v43;
        v39 = v36;
        while ( 1 )
        {
          v40 = v39 / (int)v6[1];
          *(_DWORD *)(v35 + 4 * v37++) = v38 / v39;
          v38 %= v39;
          v39 = v40;
          if ( v37 == v11 )
            break;
          v35 = *(_DWORD *)(v34 + 4 * v43);
        }
      }
      v31 = (int)v6[6];
      if ( v31 <= ++v43 )
        return v6;
      v30 = v34;
    }
    return 0;
  }
  return v6;
}
