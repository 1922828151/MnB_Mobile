/*
 * func-name: _ZNSt6vectorI10rglBm_faceSaIS0_EEaSERKS2_
 * func-address: 0x1d6a88
 * export-type: decompile
 * callers: 0x1d68dc
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglBm_face>::operator=(int a1, __int64 **a2)
{
  __int64 *v3; // r5
  __int64 *v4; // r7
  __int64 *v5; // r4
  int v6; // r2
  signed int v7; // r0
  unsigned int v8; // r8
  __int64 *v9; // r6
  __int64 *v10; // r0
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  _DWORD *v14; // r12
  char *v15; // r3
  int v16; // r6
  __int64 v17; // d16
  __int64 v18; // d17
  __int64 *v19; // r0
  __int64 v20; // d18
  __int64 v21; // d19
  _QWORD *v22; // r0
  __int64 *i; // r0
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  int v27; // r0
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 *v30; // r1
  __int64 v31; // d18
  __int64 v32; // d19
  _QWORD *v33; // r1

  if ( a2 != (__int64 **)a1 )
  {
    v3 = *(__int64 **)a1;
    v4 = *a2;
    v5 = a2[1];
    v6 = *(_DWORD *)(a1 + 8) - *(_DWORD *)a1;
    v7 = (char *)v5 - (char *)*a2;
    v8 = v7 >> 5;
    if ( v7 >> 5 <= (unsigned int)(v6 >> 5) )
    {
      v14 = (_DWORD *)(a1 + 4);
      v15 = *(char **)(a1 + 4);
      v16 = (v15 - (char *)v3) >> 5;
      if ( v16 >= v8 )
      {
        if ( v7 >= 1 )
        {
          v27 = v7 >> 5;
          do
          {
            v28 = *v4;
            v29 = v4[1];
            v30 = v4 + 2;
            --v27;
            v4 += 4;
            v31 = *v30;
            v32 = v30[1];
            v33 = v3 + 2;
            *v3 = v28;
            v3[1] = v29;
            v3 += 4;
            *v33 = v31;
            v33[1] = v32;
          }
          while ( v27 > 0 );
        }
      }
      else
      {
        if ( v15 - (char *)v3 >= 1 )
        {
          do
          {
            v17 = *v4;
            v18 = v4[1];
            v19 = v4 + 2;
            --v16;
            v4 += 4;
            v20 = *v19;
            v21 = v19[1];
            v22 = v3 + 2;
            *v3 = v17;
            v3[1] = v18;
            v3 += 4;
            *v22 = v20;
            v22[1] = v21;
          }
          while ( v16 > 0 );
          v4 = *a2;
          v5 = a2[1];
          v3 = *(__int64 **)a1;
          v15 = *(char **)(a1 + 4);
        }
        for ( i = (__int64 *)((char *)v4 + ((v15 - (char *)v3) & 0xFFFFFFE0)); v5 != i; v15 += 32 )
        {
          if ( v15 )
          {
            v24 = i[1];
            v25 = i[2];
            v26 = i[3];
            *(_QWORD *)v15 = *i;
            *((_QWORD *)v15 + 1) = v24;
            *((_QWORD *)v15 + 2) = v25;
            *((_QWORD *)v15 + 3) = v26;
          }
          i += 4;
        }
      }
    }
    else
    {
      v9 = 0;
      if ( v8 )
      {
        if ( v8 >= 0x8000000 )
          sub_3890B0();
        v9 = (__int64 *)operator new(v7);
      }
      if ( v4 != v5 )
      {
        v10 = v9;
        do
        {
          if ( v10 )
          {
            v11 = v4[1];
            v12 = v4[2];
            v13 = v4[3];
            *v10 = *v4;
            v10[1] = v11;
            v10[2] = v12;
            v10[3] = v13;
          }
          v4 += 4;
          v10 += 4;
        }
        while ( v5 != v4 );
        v3 = *(__int64 **)a1;
      }
      if ( v3 )
        operator delete(v3);
      *(_DWORD *)a1 = v9;
      *(_DWORD *)(a1 + 8) = &v9[4 * v8];
      v14 = (_DWORD *)(a1 + 4);
    }
    *v14 = *(_DWORD *)a1 + 32 * v8;
  }
  return a1;
}
