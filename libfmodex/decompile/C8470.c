/*
 * func-name: sub_C8470
 * func-address: 0xc8470
 * export-type: decompile
 * callers: 0xc7b54
 * callees: 0x5162c, 0xc4a28
 */

int __fastcall sub_C8470(int *a1, int a2, int *a3)
{
  int v3; // r6
  int v7; // r2
  int v8; // r3
  int v9; // r3
  int v10; // r2
  int v11; // r3
  int v12; // r0
  int v13; // r0
  int v14; // r8
  int v15; // r10
  unsigned __int8 *v16; // r11
  int v17; // r1
  unsigned __int8 v18; // r0
  int v19; // r7
  unsigned int v20; // r3
  int v21; // r2
  int v22; // r10
  int v23; // r1
  int v24; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r2
  int v29; // r3
  int v30; // r8
  int v31; // r7
  int v32; // r3
  int v33; // r0
  int v34; // r2
  int v35; // r3
  bool v36; // cc
  int v37; // r5
  int v38; // r8
  int v39; // r2
  int v40; // r3
  int v41; // r7
  int v42; // r2
  unsigned __int8 *v43; // r8
  int v44; // r3

  v3 = *(_DWORD *)(a2 + 28);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  if ( sub_C4A28(a3, 1, (int)a3, (int)(a1 + 4)) )
  {
    *a1 = sub_C4A28(a3, 4, v7, v8) + 1;
  }
  else
  {
    v9 = 1;
    *a1 = 1;
  }
  if ( sub_C4A28(a3, 1, v7, v9) )
  {
    v12 = sub_C4A28(a3, 8, v10, v11) + 1;
    a1[3] = v12;
    v13 = sub_5162C(2 * v12);
    v11 = a1[3];
    a1[4] = v13;
    if ( v11 > 0 )
    {
      v11 = *(_DWORD *)(a2 + 4);
      v14 = 0;
      v15 = 0;
      v16 = (unsigned __int8 *)v13;
      if ( !v11 )
        goto LABEL_19;
      while ( 1 )
      {
        if ( --v11 )
        {
          v17 = 0;
          do
          {
            v11 = (unsigned int)v11 >> 1;
            ++v17;
          }
          while ( v11 );
          goto LABEL_10;
        }
        do
        {
LABEL_19:
          v17 = 0;
LABEL_10:
          v18 = sub_C4A28(a3, v17, v10, v11);
          v19 = v18;
          *v16 = v18;
          v20 = *(_DWORD *)(a2 + 4);
          v21 = a1[4];
          v22 = v21 + v15;
          if ( v20 && (--v20, v20) )
          {
            v23 = 0;
            do
            {
              v20 >>= 1;
              ++v23;
            }
            while ( v20 );
            v24 = (unsigned __int8)sub_C4A28(a3, v23, v21, 0);
            *(_BYTE *)(v22 + 1) = v24;
            if ( v19 == (unsigned __int8)v24 )
              return -1;
          }
          else
          {
            v24 = (unsigned __int8)sub_C4A28(a3, 0, v21, v20);
            *(_BYTE *)(v22 + 1) = v24;
            if ( v19 == (unsigned __int8)v24 )
              return -1;
          }
          v11 = *(_DWORD *)(a2 + 4);
          if ( v19 >= v11 || v24 >= v11 )
            return -1;
          v10 = a1[3];
          if ( v10 <= ++v14 )
            goto LABEL_22;
          v15 = 2 * v14;
          v16 = (unsigned __int8 *)(a1[4] + 2 * v14);
        }
        while ( !v11 );
      }
    }
  }
LABEL_22:
  if ( sub_C4A28(a3, 2, v10, v11) > 0 )
    return -1;
  v26 = *a1;
  if ( *a1 > 1 )
  {
    v27 = sub_5162C(*(_DWORD *)(a2 + 4));
    v29 = *(_DWORD *)(a2 + 4);
    v30 = v27;
    a1[1] = v27;
    if ( v29 > 0 )
    {
      v31 = 0;
      while ( 1 )
      {
        *(_BYTE *)(v30 + v31) = sub_C4A28(a3, 4, v28, v29);
        v26 = *a1;
        v30 = a1[1];
        v32 = *(unsigned __int8 *)(v30 + v31++);
        if ( v32 >= *a1 )
          return -1;
        v29 = *(_DWORD *)(a2 + 4);
        if ( v29 <= v31 )
          goto LABEL_30;
      }
    }
    v26 = *a1;
  }
LABEL_30:
  v33 = sub_5162C(2 * v26);
  v35 = *a1;
  v36 = *a1 <= 0;
  a1[2] = v33;
  if ( !v36 )
  {
    v37 = 0;
    while ( 1 )
    {
      sub_C4A28(a3, 8, v34, v35);
      v38 = a1[2];
      v41 = 2 * v37;
      *(_BYTE *)(v38 + 2 * v37) = sub_C4A28(a3, 8, v39, v40);
      v42 = *(_DWORD *)(v3 + 16);
      v43 = (unsigned __int8 *)(a1[2] + 2 * v37);
      v44 = *v43;
      ++v37;
      if ( v44 >= v42 )
        break;
      v43[1] = sub_C4A28(a3, 8, v42, v44);
      v34 = *(unsigned __int8 *)(a1[2] + v41 + 1);
      if ( v34 >= *(_DWORD *)(v3 + 20) )
        break;
      v35 = *a1;
      if ( *a1 <= v37 )
        return 0;
    }
    return -1;
  }
  return 0;
}
