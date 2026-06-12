/*
 * func-name: _ZNSt6vectorI7rglVec3SaIS0_EEaSERKS2_
 * func-address: 0x1d691c
 * export-type: decompile
 * callers: 0x1d68dc
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglVec3>::operator=(int a1, __int64 **a2)
{
  char *v3; // r5
  __int64 *v4; // r7
  __int64 *v5; // r4
  int v6; // r2
  signed int v7; // r0
  unsigned int v8; // r8
  __int64 *v9; // r6
  __int64 *v10; // r0
  __int64 v11; // d17
  _DWORD *v12; // r12
  char *v13; // r3
  int v14; // r6
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 *i; // r0
  __int64 v18; // d17
  int v19; // r0
  __int64 v20; // d16
  __int64 v21; // d17

  if ( a2 != (__int64 **)a1 )
  {
    v3 = *(char **)a1;
    v4 = *a2;
    v5 = a2[1];
    v6 = *(_DWORD *)(a1 + 8) - *(_DWORD *)a1;
    v7 = (char *)v5 - (char *)*a2;
    v8 = v7 >> 4;
    if ( v7 >> 4 <= (unsigned int)(v6 >> 4) )
    {
      v12 = (_DWORD *)(a1 + 4);
      v13 = *(char **)(a1 + 4);
      v14 = (v13 - v3) >> 4;
      if ( v14 >= v8 )
      {
        if ( v7 >= 1 )
        {
          v19 = v7 >> 4;
          do
          {
            v20 = *v4;
            v21 = v4[1];
            --v19;
            v4 += 2;
            *(_QWORD *)v3 = v20;
            *((_QWORD *)v3 + 1) = v21;
            v3 += 16;
          }
          while ( v19 > 0 );
        }
      }
      else
      {
        if ( v13 - v3 >= 1 )
        {
          do
          {
            v15 = *v4;
            v16 = v4[1];
            --v14;
            v4 += 2;
            *(_QWORD *)v3 = v15;
            *((_QWORD *)v3 + 1) = v16;
            v3 += 16;
          }
          while ( v14 > 0 );
          v4 = *a2;
          v5 = a2[1];
          v3 = *(char **)a1;
          v13 = *(char **)(a1 + 4);
        }
        for ( i = (__int64 *)((char *)v4 + ((v13 - v3) & 0xFFFFFFF0)); v5 != i; v13 += 16 )
        {
          if ( v13 )
          {
            v18 = i[1];
            *(_QWORD *)v13 = *i;
            *((_QWORD *)v13 + 1) = v18;
          }
          i += 2;
        }
      }
    }
    else
    {
      v9 = 0;
      if ( v8 )
      {
        if ( v8 >= 0x10000000 )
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
            *v10 = *v4;
            v10[1] = v11;
          }
          v4 += 2;
          v10 += 2;
        }
        while ( v5 != v4 );
        v3 = *(char **)a1;
      }
      if ( v3 )
        operator delete(v3);
      *(_DWORD *)a1 = v9;
      *(_DWORD *)(a1 + 8) = &v9[2 * v8];
      v12 = (_DWORD *)(a1 + 4);
    }
    *v12 = *(_DWORD *)a1 + 16 * v8;
  }
  return a1;
}
