/*
 * func-name: sub_675F0
 * func-address: 0x675f0
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x6296c
 */

int __fastcall sub_675F0(int a1, int *a2, int *a3, _DWORD *a4)
{
  int v5; // r4
  int v6; // r12
  int *v8; // r8
  int v9; // r7
  int v10; // r6
  int v11; // r9
  int v12; // r4
  _DWORD *v13; // r8
  int v14; // r4
  _DWORD *v15; // r8
  int v16; // r4
  _DWORD *v17; // r8
  int v18; // r9
  _DWORD *v19; // r8
  int result; // r0
  int *v21; // r9
  int *v22; // r8
  int *v23; // r4
  int v24; // r9
  int *v25; // r10
  int v26; // r4
  int *v27; // r8

  v5 = 0;
  v6 = a3[3];
  *a4 = 0;
  v8 = a2;
  v9 = byte_ED1EC[v6];
  v10 = byte_ED1EC[v6 + 16];
  if ( a3[4] == 2 )
  {
    *a4 = 18 * (v10 + v9);
    if ( a3[5] )
    {
      do
        v8[v5++] = sub_6296C(a1, v9);
      while ( v5 != 8 );
      v8 += 8;
      v24 = 9;
      *a4 -= v9;
    }
    else
    {
      v24 = 18;
    }
    v25 = v8;
    v26 = v24;
    do
    {
      --v26;
      *v25++ = sub_6296C(a1, v9);
    }
    while ( v26 );
    v27 = &v8[v24];
    do
    {
      *(int *)((char *)v27 + v26) = sub_6296C(a1, v10);
      v26 += 4;
    }
    while ( v26 != 72 );
    result = 0;
    v27[19] = 0;
    v27[18] = 0;
    v27[20] = 0;
  }
  else
  {
    v11 = *a3;
    if ( *a3 < 0 )
    {
      do
        v8[v5++] = sub_6296C(a1, v9);
      while ( v5 != 11 );
      v21 = v8 + 11;
      v22 = v8 + 21;
      v23 = v21;
      do
        *v23++ = sub_6296C(a1, v10);
      while ( v23 != v22 );
      v19 = v21 + 10;
      *a4 = v9 + 10 * (v10 + v9);
    }
    else
    {
      v12 = *a3 & 8;
      if ( (v11 & 8) != 0 )
      {
        v13 = a2 + 6;
      }
      else
      {
        do
        {
          *(int *)((char *)v8 + v12) = sub_6296C(a1, v9);
          v12 += 4;
        }
        while ( v12 != 24 );
        v13 = v8 + 6;
        *a4 += 6 * v9;
      }
      v14 = v11 & 4;
      if ( (v11 & 4) != 0 )
      {
        v15 = v13 + 5;
      }
      else
      {
        do
        {
          *(_DWORD *)((char *)v13 + v14) = sub_6296C(a1, v9);
          v14 += 4;
        }
        while ( v14 != 20 );
        v15 = v13 + 5;
        *a4 += 5 * v9;
      }
      v16 = v11 & 2;
      if ( (v11 & 2) != 0 )
      {
        v17 = v15 + 5;
      }
      else
      {
        do
        {
          *(_DWORD *)((char *)v15 + v16) = sub_6296C(a1, v10);
          v16 += 4;
        }
        while ( v16 != 20 );
        v17 = v15 + 5;
        *a4 += 5 * v10;
      }
      v18 = v11 & 1;
      if ( v18 )
      {
        v19 = v17 + 5;
      }
      else
      {
        do
        {
          *(_DWORD *)((char *)v17 + v18) = sub_6296C(a1, v10);
          v18 += 4;
        }
        while ( v18 != 20 );
        v19 = v17 + 5;
        *a4 += 5 * v10;
      }
    }
    result = 0;
    *v19 = 0;
  }
  return result;
}
