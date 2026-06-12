/*
 * func-name: sub_C7510
 * func-address: 0xc7510
 * export-type: decompile
 * callers: 0xc7b54
 * callees: 0x5162c, 0x51638, 0xc4a14, 0xc4a28, 0xc70a0
 */

int *__fastcall sub_C7510(int a1, int *a2)
{
  int v3; // r10
  int *v4; // r4
  int v5; // r2
  int v6; // r3
  int v7; // r0
  int v8; // r0
  int v9; // r2
  int v10; // r3
  int v11; // r6
  int v12; // r11
  int i; // r5
  int v14; // r7
  int v15; // r2
  int v16; // r3
  int v17; // r5
  int v18; // r5
  int v19; // r2
  int v20; // r3
  int v21; // r2
  int v22; // r5
  int v23; // r3
  int v24; // r6
  int v25; // r5
  int v26; // r2
  int v27; // r2
  int v29; // r2
  int v30; // r3
  int v31; // r9
  int v32; // r0
  int v33; // r5
  int j; // r3
  int v35; // r2
  int v36; // r0
  int v37; // r3
  int v38; // r5
  int v39; // r2
  int v40; // r6
  int v41; // r7
  unsigned __int16 v42; // r0
  _WORD *v43; // r2
  int v44; // r3
  int v45; // r2
  int v46; // r9
  int v47; // r10
  int v48; // r1
  int v49; // r11
  char v50; // r12
  unsigned __int16 *v51; // r7
  int v52; // r6
  char v53; // r5
  int v54; // r0
  int v55; // r2
  int v56; // r3
  int v57; // t1
  _BOOL4 v58; // r8
  _BOOL4 v59; // r8
  int v60; // [sp+4h] [bp-2Ch]
  int v61; // [sp+4h] [bp-2Ch]

  v3 = *(_DWORD *)(a1 + 28);
  v4 = (int *)sub_51638(1, 36);
  v7 = sub_C4A28(a2, 5, v5, v6);
  v4[6] = v7;
  v8 = sub_5162C(v7);
  v10 = v4[6];
  v11 = v8;
  v4[1] = v8;
  if ( v10 > 0 )
  {
    v12 = -1;
    for ( i = 0; i < v10; ++i )
    {
      *(_BYTE *)(v11 + i) = sub_C4A28(a2, 4, v9, v10);
      v11 = v4[1];
      v10 = v4[6];
      v9 = *(unsigned __int8 *)(v11 + i);
      if ( v12 < v9 )
        v12 = v9;
    }
    v14 = 0;
    v60 = 0;
    v17 = sub_5162C(11 * (v12 + 1));
    *v4 = v17;
    while ( 1 )
    {
      *(_BYTE *)(v17 + v14) = sub_C4A28(a2, 3, v15, v16) + 1;
      v18 = *v4;
      *(_BYTE *)(v18 + v14 + 1) = sub_C4A28(a2, 2, v19, v20);
      if ( sub_C4A14((int)a2) < 0 )
        return 0;
      v22 = *v4 + v14;
      v23 = *(unsigned __int8 *)(v22 + 1);
      *(_BYTE *)(v22 + 2) = *(_BYTE *)(v22 + 1) ? sub_C4A28(a2, 8, v21, v23) : (unsigned __int8)v23;
      v16 = *v4;
      v24 = *v4 + v14;
      if ( *(unsigned __int8 *)(v24 + 2) >= *(int *)(v3 + 24) )
        return 0;
      v15 = 1 << *(_BYTE *)(v24 + 1);
      if ( v15 > 0 )
      {
        v25 = 0;
        do
        {
          *(_BYTE *)(v24 + v25 + 3) = sub_C4A28(a2, 8, v15, v16) - 1;
          v16 = *v4;
          v24 = *v4 + v14;
          v26 = v24 + v25++;
          v27 = *(unsigned __int8 *)(v26 + 3);
          if ( v27 >= *(_DWORD *)(v3 + 24) && v27 != 255 )
            return 0;
          v15 = *(unsigned __int8 *)(v24 + 1);
        }
        while ( v25 < 1 << v15 );
      }
      v14 += 11;
      if ( v12 < ++v60 )
        goto LABEL_21;
      v17 = v16;
    }
  }
  *v4 = sub_5162C(0);
LABEL_21:
  v4[8] = sub_C4A28(a2, 2, v15, v16) + 1;
  v31 = sub_C4A28(a2, 4, v29, v30);
  v32 = v4[6];
  if ( v32 > 0 )
  {
    v33 = 0;
    for ( j = 0; j != v32; ++j )
    {
      v35 = *(unsigned __int8 *)(v4[1] + j);
      v33 += *(unsigned __int8 *)(*v4 + 11 * v35);
    }
  }
  else
  {
    v33 = 0;
  }
  v4[2] = sub_5162C(2 * (v33 + 2));
  v4[3] = sub_5162C(v33 + 2);
  v4[5] = sub_5162C(v33);
  v36 = sub_5162C(v33);
  v37 = v4[6];
  if ( v37 <= 0 )
    v3 = 0;
  v4[4] = v36;
  if ( v37 > 0 )
  {
    v3 = 0;
    v38 = 0;
    v61 = 0;
    while ( 1 )
    {
      v39 = *(unsigned __int8 *)(*v4 + 11 * *(unsigned __int8 *)(v4[1] + v61));
      v3 += v39;
      if ( v38 < v3 )
        break;
LABEL_35:
      if ( v37 <= ++v61 )
        goto LABEL_36;
    }
    v40 = 2 * (v38 + 2);
    while ( 1 )
    {
      v41 = v4[2];
      v42 = sub_C4A28(a2, v31, v39, v37);
      ++v38;
      *(_WORD *)(v41 + v40) = v42;
      v40 += 2;
      if ( v42 >= 1 << v31 )
        return 0;
      if ( v38 == v3 )
      {
        v37 = v4[6];
        goto LABEL_35;
      }
    }
  }
LABEL_36:
  if ( sub_C4A14((int)a2) )
    return 0;
  v43 = (_WORD *)v4[2];
  v4[7] = v3 + 2;
  v44 = 0;
  v43[1] = 1 << v31;
  *v43 = 0;
  while ( 1 )
  {
    v45 = v4[7];
    if ( v44 >= v45 )
      break;
    *(_BYTE *)(v4[3] + v44) = v44;
    ++v44;
  }
  v46 = 2;
  sub_C70A0((_DWORD *)v4[3], v4[2], (unsigned __int16)v45);
  v47 = 0;
  while ( v47 < v4[7] - 2 )
  {
    v48 = 0;
    v49 = v47;
    v50 = 1;
    ++v47;
    v51 = (unsigned __int16 *)v4[2];
    v52 = v51[v46];
    v53 = 0;
    v54 = v51[1];
    v55 = 0;
    do
    {
      v57 = *v51++;
      v56 = v57;
      v58 = v57 > v48;
      if ( v57 >= v52 )
        v58 = 0;
      if ( v58 )
      {
        v53 = v55;
        v48 = v56;
      }
      v59 = v56 < v54;
      if ( v56 <= v52 )
        v59 = 0;
      if ( v59 )
        v50 = v55;
      ++v55;
      if ( v59 )
        v54 = v56;
    }
    while ( v47 >= v55 );
    ++v46;
    *(_BYTE *)(v4[5] + v49) = v53;
    *(_BYTE *)(v4[4] + v49) = v50;
  }
  return v4;
}
