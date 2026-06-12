/*
 * func-name: _ZNSt6vectorI14rglMesh_vertexSaIS0_EEaSERKS2_
 * func-address: 0xaa6c8
 * export-type: decompile
 * callers: 0x85124, 0xa08fc, 0xab2b4, 0xf16b8, 0xf17c4, 0x102f90, 0x103968, 0x103af4, 0x104014, 0x104668, 0x1050a4, 0x10d5c0, 0x10d6a8, 0x111750, 0x1125ac, 0x114b14, 0x11e954, 0x11f068, 0x11f2d0, 0x12f06c, 0x1b01bc, 0x1b0280, 0x1b03ec, 0x1d12d4, 0x1ddd80, 0x1de428, 0x1df0a4, 0x1e03a8, 0x1e0560, 0x1e10a4, 0x20139c, 0x20539c, 0x20a438, 0x21b7a8, 0x21bb58, 0x2e3144, 0x308d3c
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglMesh_vertex>::operator=(int a1, __int64 **a2)
{
  __int64 *v3; // r7
  __int64 *v4; // r6
  char *v5; // r0
  int v6; // r2
  unsigned int v7; // r8
  __int64 *v8; // r5
  __int64 *v9; // r0
  __int64 v10; // d17
  __int64 v11; // d18
  _DWORD *v12; // r12
  char *v13; // r5
  int v14; // r3
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 *i; // r0
  __int64 v19; // d17
  __int64 v20; // d18
  int v21; // r1
  __int64 v22; // d16
  __int64 v23; // d17
  __int64 v24; // d18

  if ( a2 != (__int64 **)a1 )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *(char **)a1;
    v6 = (char *)v4 - (char *)*a2;
    v7 = -1431655765 * (v6 >> 3);
    if ( v7 <= -1431655765 * ((*(_DWORD *)(a1 + 8) - *(_DWORD *)a1) >> 3) )
    {
      v12 = (_DWORD *)(a1 + 4);
      v13 = *(char **)(a1 + 4);
      v14 = -1431655765 * ((v13 - v5) >> 3);
      if ( v14 >= v7 )
      {
        if ( v6 >= 1 )
        {
          v21 = -1431655765 * (v6 >> 3);
          do
          {
            v22 = *v3;
            v23 = v3[1];
            --v21;
            v24 = v3[2];
            v3 += 3;
            *(_QWORD *)v5 = v22;
            *((_QWORD *)v5 + 1) = v23;
            *((_QWORD *)v5 + 2) = v24;
            v5 += 24;
          }
          while ( v21 > 0 );
        }
      }
      else
      {
        if ( v13 - v5 >= 1 )
        {
          do
          {
            v15 = *v3;
            v16 = v3[1];
            --v14;
            v17 = v3[2];
            v3 += 3;
            *(_QWORD *)v5 = v15;
            *((_QWORD *)v5 + 1) = v16;
            *((_QWORD *)v5 + 2) = v17;
            v5 += 24;
          }
          while ( v14 > 0 );
          v3 = *a2;
          v4 = a2[1];
          v5 = *(char **)a1;
          v13 = *(char **)(a1 + 4);
        }
        for ( i = (__int64 *)((char *)v3 + ((v13 - v5) & 0xFFFFFFF8)); v4 != i; v13 += 24 )
        {
          if ( v13 )
          {
            v19 = i[1];
            v20 = i[2];
            *(_QWORD *)v13 = *i;
            *((_QWORD *)v13 + 1) = v19;
            *((_QWORD *)v13 + 2) = v20;
          }
          i += 3;
        }
      }
    }
    else
    {
      v8 = 0;
      if ( v4 != v3 )
      {
        if ( v7 >= 0xAAAAAAB )
          sub_3890B0();
        v9 = (__int64 *)operator new((char *)v4 - (char *)*a2);
        v8 = v9;
        do
        {
          if ( v9 )
          {
            v10 = v3[1];
            v11 = v3[2];
            *v9 = *v3;
            v9[1] = v10;
            v9[2] = v11;
          }
          v3 += 3;
          v9 += 3;
        }
        while ( v4 != v3 );
        v5 = *(char **)a1;
      }
      if ( v5 )
        operator delete(v5);
      *(_DWORD *)a1 = v8;
      v12 = (_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 8) = &v8[3 * v7];
    }
    *v12 = *(_DWORD *)a1 + 24 * v7;
  }
  return a1;
}
