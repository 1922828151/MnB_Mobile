/*
 * func-name: sub_C7928
 * func-address: 0xc7928
 * export-type: decompile
 * callers: 0x51ff0
 * callees: 0xc49d4, 0xc4a28, 0xc50bc, 0xc72d4, 0xc8334, 0xc99b0
 */

int __fastcall sub_C7928(int a1, int *a2, int a3, int a4)
{
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r6
  int v10; // r10
  int i; // r5
  signed int v12; // r0
  unsigned int v13; // r6
  unsigned int v14; // r10
  int v15; // r2
  int v16; // r3
  int v17; // r5
  int v18; // r0
  int v19; // r2
  int v20; // r3
  int v21; // r8
  unsigned int v22; // r6
  int v23; // r5
  int v24; // r2
  int v25; // r3
  signed int v26; // r0
  bool v27; // nf
  unsigned int v28; // r0
  int v29; // r2
  int v30; // r8
  int v31; // r3
  unsigned int v32; // r6
  int v33; // r5
  int v34; // r0
  int v35; // r6
  int v36; // r2
  int v37; // r8
  int v38; // r3
  unsigned int v39; // r6
  int j; // r5
  int v41; // r7
  int v42; // r5

  v9 = sub_C4A28(a2, 8, a3, a4) + 1;
  v10 = 40 * v9;
  if ( v9 > 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v12 = sub_C50BC(a2, v6, v7, v8);
      v10 = ((v10 + 15) & 0xFFFFFFF0) + v12;
      if ( v12 < 0 )
        return -1;
    }
  }
  v14 = (v10 + 3) & 0xFFFFFFFC;
  v17 = sub_C4A28(a2, 6, v7, v8);
  if ( v17 >= 0 )
  {
    do
    {
      --v17;
      sub_C49D4(a2, 16);
    }
    while ( v17 != -1 );
  }
  v18 = sub_C4A28(a2, 6, v15, v16);
  v21 = v18 + 1;
  v22 = (v18 + 4 + v14 + 4 * (v18 + 1)) & 0xFFFFFFFC;
  if ( v18 + 1 > 0 )
  {
    v23 = 0;
    do
    {
      sub_C4A28(a2, 16, v19, v20);
      ++v23;
      v26 = sub_C72D4(a1, a2, v24, v25);
      v27 = v26 < 0;
      v28 = (v26 + 3) & 0xFFFFFFFC;
      if ( v27 )
        return -1;
      v22 += v28;
    }
    while ( v21 > v23 );
  }
  v30 = sub_C4A28(a2, 6, v19, v20) + 1;
  v31 = 28 * v30;
  v32 = (v22 + 3 + 28 * v30) & 0xFFFFFFFC;
  if ( v30 > 0 )
  {
    v33 = 0;
    do
    {
      v34 = sub_C99B0(a1, a2);
      ++v33;
      v35 = v32 + v34 + 3;
      if ( v34 < 0 )
        return -1;
      v32 = v35 & 0xFFFFFFFC;
    }
    while ( v30 > v33 );
  }
  v37 = sub_C4A28(a2, 6, v29, v31) + 1;
  v38 = 5 * v37;
  v39 = v32 + 20 * v37;
  if ( v37 > 0 )
  {
    for ( j = 0; j < v37; ++j )
    {
      sub_C49D4(a2, 16);
      v39 = (v39 + sub_C8334(a1, a2) + 3) & 0xFFFFFFFC;
    }
  }
  v41 = sub_C4A28(a2, 6, v36, v38) + 1;
  v13 = (v39 + 3 + 2 * v41) & 0xFFFFFFFC;
  if ( v41 > 0 )
  {
    v42 = 0;
    do
    {
      sub_C49D4(a2, 1);
      ++v42;
      sub_C49D4(a2, 16);
      sub_C49D4(a2, 16);
      sub_C49D4(a2, 8);
    }
    while ( v41 > v42 );
  }
  return v13;
}
