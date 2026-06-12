/*
 * func-name: _ZNSt6vectorI9rglCornerSaIS0_EEaSERKS2_
 * func-address: 0xaa358
 * export-type: decompile
 * callers: 0x85124, 0xa08fc, 0xab2b4, 0xf16b8, 0xf17c4, 0x102f90, 0x103968, 0x103af4, 0x104014, 0x104668, 0x1050a4, 0x10d5c0, 0x10d6a8, 0x111750, 0x1125ac, 0x114b14, 0x11e954, 0x11f068, 0x11f2d0, 0x12f06c, 0x1b01bc, 0x1b0280, 0x1b03ec, 0x1d12d4, 0x1ddd80, 0x1de428, 0x1df0a4, 0x1e03a8, 0x1e0560, 0x1e10a4, 0x20139c, 0x20539c, 0x20a438, 0x21b7a8, 0x21bb58, 0x2e3144, 0x308d3c
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

char **__fastcall std::vector<rglCorner>::operator=(char **a1, char **a2)
{
  char *v4; // r5
  char *v5; // r7
  char *v6; // r6
  signed int v7; // r0
  unsigned int v8; // r9
  char *v9; // r4
  char *v10; // r6
  char *v11; // r4
  unsigned int v12; // r10
  int v13; // r9
  char *i; // r5
  int v15; // r4
  _DWORD *v17; // [sp+0h] [bp-28h]

  if ( a2 != a1 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = *a1;
    v7 = v5 - *a2;
    v8 = 954437177 * (v7 >> 3);
    if ( v8 <= 954437177 * ((a1[2] - *a1) >> 3) )
    {
      v11 = a1[1];
      v17 = a1 + 1;
      v12 = 954437177 * (v7 >> 3);
      v13 = 954437177 * ((v11 - v6) >> 3);
      if ( v13 >= v12 )
      {
        v8 = 954437177 * (v7 >> 3);
        if ( v7 >= 1 )
        {
          v15 = 954437177 * (v7 >> 3);
          do
          {
            qmemcpy(v6, v4, 0x48u);
            --v15;
            v6 += 72;
            v4 += 72;
          }
          while ( v15 > 0 );
        }
      }
      else
      {
        if ( v11 - v6 >= 1 )
        {
          do
          {
            qmemcpy(v6, v4, 0x48u);
            --v13;
            v6 += 72;
            v4 += 72;
          }
          while ( v13 > 0 );
          v4 = *a2;
          v5 = a2[1];
          v6 = *a1;
          v11 = a1[1];
        }
        v8 = v12;
        for ( i = &v4[(v11 - v6) & 0xFFFFFFF8]; v5 != i; v11 += 72 )
        {
          if ( v11 )
            qmemcpy(v11, i, 0x48u);
          i += 72;
        }
      }
    }
    else
    {
      v9 = 0;
      if ( v5 != v4 )
      {
        if ( v8 >= 0x38E38E4 )
          sub_3890B0();
        v9 = (char *)operator new(v7);
        v10 = v9;
        do
        {
          if ( v10 )
            qmemcpy(v10, v4, 0x48u);
          v4 += 72;
          v10 += 72;
        }
        while ( v5 != v4 );
        v6 = *a1;
      }
      if ( v6 )
        operator delete(v6);
      *a1 = v9;
      a1[2] = &v9[72 * v8];
      v17 = a1 + 1;
    }
    *v17 = &(*a1)[72 * v8];
  }
  return a1;
}
