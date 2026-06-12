/*
 * func-name: sub_C7B54
 * func-address: 0xc7b54
 * export-type: decompile
 * callers: 0x51ff0
 * callees: 0x51588, 0x5162c, 0xc4a28, 0xc5c58, 0xc7510, 0xc8470, 0xc9ae8
 */

int __fastcall sub_C7B54(int a1, int *a2, int a3, int a4)
{
  _DWORD *v4; // r4
  int v8; // r0
  int v9; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r7
  int v13; // r8
  int v14; // r0
  int v15; // r2
  int v16; // r3
  int v17; // r7
  int v18; // r0
  int v19; // r0
  int v20; // r2
  int v21; // r3
  int v22; // r10
  int v23; // r8
  int v24; // r7
  int v25; // r3
  unsigned int v26; // r3
  int v27; // r10
  int v28; // r0
  int v29; // r0
  int v30; // r2
  int v31; // r3
  int v32; // r7
  int v33; // r8
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r2
  int v38; // r3
  int v39; // r7
  int v40; // r8
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r2
  int v45; // r3
  int v46; // r7
  int v47; // r6
  int v48; // r2
  int v49; // r3
  int v50; // r7
  int v51; // r8
  int v52; // r2
  int v53; // r3
  int v54; // r2
  int v55; // r3

  v4 = *(_DWORD **)(a1 + 28);
  if ( !v4 )
    return -129;
  v8 = sub_C4A28(a2, 8, a3, a4);
  v4[6] = v8 + 1;
  v9 = sub_51588(16, 40 * (v8 + 1));
  v11 = v4[6];
  v4[12] = v9;
  if ( v11 > 0 )
  {
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = sub_C5C58(a2, v9 + v12, v10, v11);
      ++v13;
      v12 += 40;
      if ( v14 )
        return -133;
      v11 = v4[6];
      if ( v11 <= v13 )
        break;
      v9 = v4[12];
    }
  }
  v17 = sub_C4A28(a2, 6, v10, v11);
  if ( v17 >= 0 )
  {
    do
    {
      --v17;
      if ( sub_C4A28(a2, 16, v15, v16) )
        return -133;
    }
    while ( v17 != -1 );
  }
  v18 = sub_C4A28(a2, 6, v15, v16) + 1;
  v4[4] = v18;
  v4[10] = sub_5162C(4 * v18);
  v19 = sub_5162C(v4[4]);
  v21 = v4[4];
  v22 = v19;
  v4[9] = v19;
  if ( v21 > 0 )
  {
    v23 = 0;
    v24 = 0;
    while ( 1 )
    {
      *(_BYTE *)(v22 + v24) = sub_C4A28(a2, 16, v20, v21);
      v26 = *(unsigned __int8 *)(v4[9] + v24++);
      if ( v26 > 1 )
        return -133;
      if ( v26 )
      {
        v27 = v4[10];
        *(_DWORD *)(v27 + v23) = sub_C7510(a1, a2);
      }
      v25 = *(_DWORD *)(v4[10] + v23);
      v23 += 4;
      if ( !v25 )
        return -133;
      v21 = v4[4];
      if ( v21 <= v24 )
        break;
      v22 = v4[9];
    }
  }
  v28 = sub_C4A28(a2, 6, v20, v21) + 1;
  v4[5] = v28;
  v29 = sub_5162C(28 * v28);
  v31 = v4[5];
  v4[11] = v29;
  if ( v31 > 0 )
  {
    v32 = 0;
    v33 = 0;
    while ( 1 )
    {
      ++v33;
      v34 = sub_C9AE8(v29 + v32, a1, a2);
      v32 += 28;
      if ( v34 )
        return -133;
      v31 = v4[5];
      if ( v31 <= v33 )
        break;
      v29 = v4[11];
    }
  }
  v35 = sub_C4A28(a2, 6, v30, v31) + 1;
  v4[3] = v35;
  v36 = sub_5162C(20 * v35);
  v38 = v4[3];
  v4[8] = v36;
  if ( v38 > 0 )
  {
    v39 = 0;
    v40 = 0;
    do
    {
      ++v40;
      if ( sub_C4A28(a2, 16, v37, v38) )
        return -133;
      v41 = v4[8] + v39;
      v39 += 20;
      if ( sub_C8470(v41, a1, a2) )
        return -133;
      v38 = v4[3];
    }
    while ( v38 > v40 );
  }
  v42 = sub_C4A28(a2, 6, v37, v38) + 1;
  v4[2] = v42;
  v43 = sub_5162C(2 * v42);
  v45 = v4[2];
  v46 = v43;
  v4[7] = v43;
  if ( v45 > 0 )
  {
    v47 = 0;
    do
    {
      v51 = 2 * v47;
      *(_BYTE *)(v46 + 2 * v47++) = sub_C4A28(a2, 1, v44, v45);
      if ( sub_C4A28(a2, 16, v52, v53) )
        return -133;
      if ( sub_C4A28(a2, 16, v54, v55) )
        return -133;
      v50 = v4[7];
      *(_BYTE *)(v50 + v51 + 1) = sub_C4A28(a2, 8, v48, v49);
      v46 = v4[7];
      v44 = *(unsigned __int8 *)(v46 + v51 + 1);
      if ( v44 >= v4[3] )
        return -133;
      v45 = v4[2];
    }
    while ( v45 > v47 );
  }
  if ( sub_C4A28(a2, 1, v44, v45) != 1 )
    return -133;
  return 0;
}
