/*
 * func-name: sub_C72D4
 * func-address: 0xc72d4
 * export-type: decompile
 * callers: 0xc7928
 * callees: 0xc49d4, 0xc4a14, 0xc4a28
 */

unsigned int __fastcall sub_C72D4(int a1, int *a2, int a3, int a4)
{
  int v5; // r0
  int v6; // r2
  unsigned int v7; // r3
  unsigned int v8; // r6
  unsigned int *v9; // r4
  unsigned int *v10; // r7
  int v11; // r9
  unsigned __int8 v12; // r0
  int v13; // r2
  int v14; // r10
  unsigned int v15; // r3
  int v16; // r0
  int v17; // r2
  int v18; // r0
  int v19; // r6
  int i; // r4
  int v21; // r2
  int v22; // r0
  unsigned __int8 *v23; // r3
  int v24; // r10
  int v25; // t1
  int v26; // r6
  int v27; // r9
  int v28; // r3
  int v29; // r4
  int v31; // r2
  int v32; // r3
  unsigned int v33; // [sp+0h] [bp-34h] BYREF
  unsigned int *v34; // [sp+4h] [bp-30h]
  int v35; // [sp+8h] [bp-2Ch]
  unsigned int *v36; // [sp+Ch] [bp-28h]

  v5 = sub_C4A28(a2, 5, a3, a4);
  v7 = (v5 + 14) & 0xFFFFFFF8;
  v8 = (v5 + 39) & 0xFFFFFFFC;
  v34 = &v33;
  if ( v5 <= 0 )
  {
    sub_C49D4(a2, 2);
    v33 = v8;
    sub_C4A28(a2, 4, v31, v32);
    v35 = 0;
    goto LABEL_21;
  }
  v9 = &v33;
  v10 = (unsigned int *)((char *)&v33 + v5);
  v11 = -1;
  v36 = &v33;
  do
  {
    v12 = sub_C4A28(a2, 4, v6, v7);
    *(_BYTE *)v9 = v12;
    v9 = (unsigned int *)((char *)v9 + 1);
    if ( v11 < v12 )
      v11 = v12;
  }
  while ( v9 != v10 );
  v13 = 5 * (v11 + 1);
  v14 = 0;
  v15 = (v8 + 3 + 11 * (v11 + 1)) & 0xFFFFFFFC;
  v33 = v15;
  do
  {
    while ( 1 )
    {
      v16 = sub_C4A28(a2, 3, v13, v15);
      *((_BYTE *)&v33 + v14) = v16 + 1;
      v18 = sub_C4A28(a2, 2, v17, v16 + 1);
      if ( !v18 )
      {
        v19 = 1;
        break;
      }
      v19 = 1 << v18;
      sub_C49D4(a2, 8);
      if ( v19 > 0 )
        break;
      if ( ++v14 > v11 )
        goto LABEL_13;
    }
    for ( i = 0; i < v19; ++i )
      sub_C49D4(a2, 8);
    ++v14;
  }
  while ( v14 <= v11 );
LABEL_13:
  sub_C49D4(a2, 2);
  v35 = 0;
  v22 = sub_C4A28(a2, 4, v21, 0);
  v23 = (unsigned __int8 *)v34;
  v24 = v22;
  do
  {
    v25 = *v23++;
    v35 += *((unsigned __int8 *)&v33 + v25);
  }
  while ( v23 != (unsigned __int8 *)v10 );
  v26 = 0;
  v27 = 0;
  do
  {
    v28 = *((unsigned __int8 *)&v33 + *(unsigned __int8 *)v36);
    v36 = (unsigned int *)((char *)v36 + 1);
    v26 += v28;
    if ( v27 < v26 )
    {
      v29 = v27;
      do
      {
        ++v29;
        sub_C49D4(a2, v24);
      }
      while ( v29 != v26 );
      v27 += 1 + v26 + ~v27;
    }
  }
  while ( v36 != v10 );
LABEL_21:
  if ( sub_C4A14((int)a2) )
    return -1;
  else
    return (((((v35 + 5 + ((v33 + 2 * v35 + 7) & 0xFFFFFFFC)) & 0xFFFFFFFC) + v35 + 3) & 0xFFFFFFFC) + v35 + 3)
         & 0xFFFFFFFC;
}
