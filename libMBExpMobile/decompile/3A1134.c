/*
 * func-name: __modsi3
 * func-address: 0x3a1134
 * export-type: decompile
 * callers: 0x57c10, 0x57fc0, 0x5d5f0, 0x5f428, 0x64fbc, 0x65324, 0xb0214, 0xb0674, 0xb07f8, 0xc6478, 0xc6864, 0xcd5c4, 0xd6e20, 0xe0730, 0xe34fc, 0x102f90, 0x1065f0, 0x10eae0, 0x110364, 0x112730, 0x113568, 0x1169e0, 0x117ab0, 0x119270, 0x11bd94, 0x11cb18, 0x11e028, 0x1214dc, 0x1555e0, 0x1a5200, 0x1a9d8c, 0x1aa4cc, 0x1ac080, 0x1b197c, 0x1c7b60, 0x1d49ac, 0x1d4d68, 0x1dfbcc, 0x1f24a8, 0x201ad8, 0x20bea0, 0x2120a4, 0x2120fc, 0x227370, 0x22c150, 0x232924, 0x26fe58, 0x2710cc, 0x2779a0, 0x2979c8, 0x2ba560, 0x308d3c, 0x30e76c, 0x312b34, 0x3331c8
 * callees: none
 */

unsigned int __fastcall _modsi3(unsigned int result, unsigned int a2)
{
  int v2; // r12
  bool v3; // cf
  bool v4; // zf
  bool v5; // cc
  unsigned int v6; // r2
  signed int v7; // r2
  unsigned int v8; // r1
  int v9; // r2
  bool v10; // cc
  bool v11; // zf
  bool v12; // nf

  if ( a2 )
  {
    if ( (a2 & 0x80000000) != 0 )
      a2 = -a2;
    v2 = result;
    if ( (result & 0x80000000) != 0 )
      result = -result;
    v3 = a2 != 0;
    v6 = a2 - 1;
    v4 = a2 == 1;
    v5 = a2 > 1;
    if ( a2 != 1 )
    {
      v3 = result >= a2;
      v4 = result == a2;
      v5 = result > a2;
    }
    if ( v4 )
      result = 0;
    if ( v5 )
    {
      v4 = (a2 & v6) == 0;
      v5 = (a2 & v6) != 0 && v3;
    }
    if ( v4 )
      result &= v6;
    if ( v5 )
    {
      v7 = __clz(a2) - __clz(result);
      v8 = a2 << v7;
      v5 = v7 < 3;
      v9 = v7 - 3;
      if ( v5 )
        goto LABEL_32;
      do
      {
        if ( result >= v8 )
          result -= v8;
        if ( result >= v8 >> 1 )
          result -= v8 >> 1;
        if ( result >= v8 >> 2 )
          result -= v8 >> 2;
        if ( result >= v8 >> 3 )
          result -= v8 >> 3;
        v10 = (int)result < 1;
        v8 >>= 4;
        if ( (int)result >= 1 )
        {
          v10 = v9 < 4;
          v9 -= 4;
        }
      }
      while ( !v10 );
      v11 = (v9 & 3) == 0;
      if ( (v9 & 3) != 0 )
        v11 = result == 0;
      if ( !v11 )
      {
LABEL_32:
        if ( v9 >= -2 )
        {
          if ( v9 != -2 )
          {
            if ( result >= v8 )
              result -= v8;
            v8 >>= 1;
          }
          if ( result >= v8 )
            result -= v8;
          v8 >>= 1;
        }
        if ( result >= v8 )
          result -= v8;
      }
    }
    if ( v2 < 0 )
      return -result;
  }
  else
  {
    v12 = (result & 0x80000000) != 0;
    if ( (int)result > 0 )
      result = 0x7FFFFFFF;
    if ( v12 )
      result = 0x80000000;
    return _aeabi_ldiv0(result);
  }
  return result;
}
