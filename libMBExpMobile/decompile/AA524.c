/*
 * func-name: _ZNSt6vectorI19rglCorner_skin_dataSaIS0_EEaSERKS2_
 * func-address: 0xaa524
 * export-type: decompile
 * callers: 0x85124, 0xa08fc, 0xab2b4, 0xf16b8, 0xf17c4, 0x102f90, 0x103968, 0x103af4, 0x104014, 0x104668, 0x1050a4, 0x10d5c0, 0x10d6a8, 0x111750, 0x1125ac, 0x114b14, 0x11e954, 0x11f068, 0x11f2d0, 0x12f06c, 0x1b01bc, 0x1b0280, 0x1b03ec, 0x1d12d4, 0x1ddd80, 0x1de428, 0x1df0a4, 0x1e03a8, 0x1e0560, 0x1e10a4, 0x20139c, 0x20539c, 0x20a438, 0x21b7a8, 0x21bb58, 0x2e3144, 0x308d3c
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

__int64 **__fastcall std::vector<rglCorner_skin_data>::operator=(__int64 **a1, __int64 **a2)
{
  __int64 *v3; // r7
  __int64 *v4; // r6
  __int64 *v5; // r0
  int v6; // r2
  unsigned int v7; // r8
  __int64 *v8; // r5
  __int64 *v9; // r0
  __int64 v10; // d16
  __int64 v11; // d17
  _DWORD *v12; // r12
  __int64 *v13; // r5
  int v14; // r3
  __int64 v15; // d16
  __int64 v16; // d17
  int v17; // r2
  __int64 *i; // r0
  __int64 v19; // d16
  __int64 v20; // d17
  int v21; // r1
  __int64 v22; // d16
  __int64 v23; // d17
  int v24; // r2

  if ( a2 != a1 )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *a1;
    v6 = (char *)v4 - (char *)*a2;
    v7 = -858993459 * (v6 >> 2);
    if ( v7 <= -858993459 * (((char *)a1[2] - (char *)*a1) >> 2) )
    {
      v12 = a1 + 1;
      v13 = a1[1];
      v14 = -858993459 * (((char *)v13 - (char *)v5) >> 2);
      if ( v14 >= v7 )
      {
        if ( v6 >= 1 )
        {
          v21 = -858993459 * (v6 >> 2);
          do
          {
            v22 = *v3;
            v23 = v3[1];
            --v21;
            v24 = *((_DWORD *)v3 + 4);
            v3 = (__int64 *)((char *)v3 + 20);
            *((_DWORD *)v5 + 4) = v24;
            *v5 = v22;
            v5[1] = v23;
            v5 = (__int64 *)((char *)v5 + 20);
          }
          while ( v21 > 0 );
        }
      }
      else
      {
        if ( (char *)v13 - (char *)v5 >= 1 )
        {
          do
          {
            v15 = *v3;
            v16 = v3[1];
            --v14;
            v17 = *((_DWORD *)v3 + 4);
            v3 = (__int64 *)((char *)v3 + 20);
            *((_DWORD *)v5 + 4) = v17;
            *v5 = v15;
            v5[1] = v16;
            v5 = (__int64 *)((char *)v5 + 20);
          }
          while ( v14 > 0 );
          v3 = *a2;
          v4 = a2[1];
          v5 = *a1;
          v13 = a1[1];
        }
        for ( i = (__int64 *)((char *)v3 + (((char *)v13 - (char *)v5) & 0xFFFFFFFC));
              v4 != i;
              v13 = (__int64 *)((char *)v13 + 20) )
        {
          if ( v13 )
          {
            v19 = *i;
            v20 = i[1];
            *((_DWORD *)v13 + 4) = *((_DWORD *)i + 4);
            *v13 = v19;
            v13[1] = v20;
          }
          i = (__int64 *)((char *)i + 20);
        }
      }
    }
    else
    {
      v8 = 0;
      if ( v4 != v3 )
      {
        if ( v7 >= 0xCCCCCCD )
          sub_3890B0();
        v9 = (__int64 *)operator new((char *)v4 - (char *)*a2);
        v8 = v9;
        do
        {
          if ( v9 )
          {
            v10 = *v3;
            v11 = v3[1];
            *((_DWORD *)v9 + 4) = *((_DWORD *)v3 + 4);
            *v9 = v10;
            v9[1] = v11;
          }
          v3 = (__int64 *)((char *)v3 + 20);
          v9 = (__int64 *)((char *)v9 + 20);
        }
        while ( v4 != v3 );
        v5 = *a1;
      }
      if ( v5 )
        operator delete(v5);
      *a1 = v8;
      v12 = a1 + 1;
      a1[2] = (__int64 *)((char *)v8 + 20 * v7);
    }
    *v12 = (char *)*a1 + 20 * v7;
  }
  return a1;
}
