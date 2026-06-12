/*
 * func-name: sub_C50BC
 * func-address: 0xc50bc
 * export-type: decompile
 * callers: 0xc7928
 * callees: 0xc49d4, 0xc4a14, 0xc4a28, 0xc4af8
 */

unsigned int __fastcall sub_C50BC(int *a1, int a2, int a3, int a4)
{
  int v5; // r2
  int v7; // r8
  int v8; // r2
  int v9; // r3
  int v10; // r2
  int v11; // r3
  int v12; // r5
  int v13; // r0
  int v14; // r2
  int v15; // r3
  int v16; // r6
  _BYTE *v17; // r2
  signed int v18; // r3
  int i; // r7
  int v20; // r7
  int v21; // r10
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r7
  unsigned int v26; // r3
  int v27; // r1
  int v28; // r0
  bool v29; // cc
  bool v30; // cc
  int v31; // r2
  int v32; // r3
  int v33; // r10
  int v34; // r2
  int v35; // r3
  int v36; // r5
  int v37; // r9
  int v38; // r3
  int v39; // r3
  unsigned int v40; // r6
  unsigned int v41; // r6
  unsigned int v42; // r3
  int v43; // r5
  int v44; // r5
  _BYTE v45[4]; // [sp+0h] [bp-2Ch] BYREF
  int v46; // [sp+4h] [bp-28h]

  if ( sub_C4A28(a1, 24, a3, a4) != 5653314 )
    return -1;
  v7 = sub_C4A28(a1, 16, v5, 5653314);
  v12 = sub_C4A28(a1, 24, v8, v9);
  if ( v12 == -1 )
    return -1;
  v13 = sub_C4A28(a1, 1, v10, v11);
  v16 = v13;
  if ( !v13 )
  {
    if ( sub_C4A28(a1, 1, v14, (v12 + 14) & 0xFFFFFFF8) )
    {
      if ( v12 > 0 )
      {
        v20 = 0;
        v21 = 0;
        while ( 1 )
        {
          if ( sub_C4A28(a1, 1, (int)v17, v18) )
          {
            v22 = sub_C4A28(a1, 5, (int)v17, v18);
            ++v20;
            v18 = v22 + 1;
            if ( v22 == -1 )
              return -1;
            v45[v21] = v18;
            if ( v22 >= v16 )
              v16 = v22 + 1;
          }
          else
          {
            v45[v21] = 0;
          }
          if ( ++v21 == v12 )
            goto LABEL_42;
        }
      }
      v20 = 0;
    }
    else
    {
      v16 = 0;
      for ( i = 0; i < v12; ++i )
      {
        v23 = sub_C4A28(a1, 5, (int)v17, v18);
        v18 = v23 + 1;
        if ( v23 == -1 )
          return -1;
        v45[i] = v18;
        if ( v16 <= v23 )
          v16 = v23 + 1;
      }
LABEL_41:
      v20 = v12;
    }
    goto LABEL_42;
  }
  if ( v13 != 1 )
    return -1;
  v24 = sub_C4A28(a1, 5, v14, v15);
  v18 = (v12 + 14) & 0xFFFFFFF8;
  if ( v12 > 0 )
  {
    v16 = v24 + 1;
    v25 = 0;
    while ( 1 )
    {
      v26 = v12 - v25;
      if ( v12 == v25 )
      {
        v27 = v12 - v25;
      }
      else
      {
        v27 = 0;
        do
        {
          v26 >>= 1;
          ++v27;
        }
        while ( v26 );
      }
      v28 = sub_C4A28(a1, v27, (int)v17, v26);
      if ( v28 == -1 )
        return -1;
      v29 = v28 <= 0;
      if ( v28 > 0 )
        v29 = v12 <= v25;
      if ( !v29 )
      {
        v17 = &v45[v25];
        v18 = 0;
        do
        {
          ++v18;
          v30 = v12 <= ++v25;
          if ( v12 > v25 )
            v30 = v28 <= v18;
          *v17++ = v16;
        }
        while ( !v30 );
      }
      ++v16;
      if ( v12 <= v25 )
        goto LABEL_41;
    }
  }
  v20 = v12;
  v16 = 0;
LABEL_42:
  v33 = sub_C4A28(a1, 4, (int)v17, v18);
  if ( v33 > 0 )
  {
    sub_C49D4(a1, 32);
    sub_C49D4(a1, 32);
    v46 = sub_C4A28(a1, 4, v34, v35) + 1;
    sub_C49D4(a1, 1);
  }
  if ( v33 == 1 )
  {
    v36 = sub_C4AF8(v12, v7, v31, v32);
LABEL_48:
    v37 = 0;
    while ( 1 )
    {
      v29 = v37++ < v36;
      if ( !v29 )
        break;
      sub_C49D4(a1, v46);
    }
    goto LABEL_51;
  }
  if ( v33 == 2 )
  {
    v36 = v7 * v12;
    goto LABEL_48;
  }
  if ( v33 )
  {
    v36 = 0;
    goto LABEL_48;
  }
LABEL_51:
  v38 = v20 + 1;
  if ( v16 > 16 )
    v39 = 4 * v38;
  else
    v39 = 2 * v38;
  v40 = (v39 + 15) & 0xFFFFFFF0;
  if ( v33 && v7 * v46 <= 8 )
    v41 = v40 + v20;
  else
    v41 = v40 + 2 * v20;
  if ( !v20 )
    goto LABEL_67;
  v42 = v20;
  v43 = 0;
  do
  {
    v42 >>= 1;
    ++v43;
  }
  while ( v42 );
  v44 = v43 - 4;
  if ( v44 > 4 )
  {
    if ( v44 >= 8 )
      LOBYTE(v44) = 8;
  }
  else
  {
LABEL_67:
    LOBYTE(v44) = 5;
  }
  if ( sub_C4A14((int)a1) )
    return -1;
  return (((v20 + 3 + ((v41 + 3) & 0xFFFFFFFC)) & 0xFFFFFFFC) + 3 + (2 << v44)) & 0xFFFFFFFC;
}
