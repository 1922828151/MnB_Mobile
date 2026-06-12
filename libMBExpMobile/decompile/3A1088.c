/*
 * func-name: __umodsi3
 * func-address: 0x3a1088
 * export-type: decompile
 * callers: 0xe93c4, 0x1022a8, 0x135ad4, 0x136338, 0x136554, 0x1555e0, 0x1d9d7c, 0x251c9c, 0x26537c, 0x271474, 0x28a054, 0x2bf210
 * callees: none
 */

unsigned int __fastcall _umodsi3(unsigned int result, unsigned int a2)
{
  bool v2; // cf
  bool v3; // zf
  bool v4; // cc
  unsigned int v5; // r2
  signed int v6; // r2
  unsigned int v7; // r1
  int v8; // r2
  bool v9; // cc
  bool v10; // zf

  v2 = a2 != 0;
  v5 = a2 - 1;
  v3 = a2 == 1;
  v4 = a2 > 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v2 = result >= a2;
      v3 = result == a2;
      v4 = result > a2;
    }
    if ( v3 )
      result = 0;
    if ( v4 )
    {
      v3 = (a2 & v5) == 0;
      v4 = (a2 & v5) != 0 && v2;
    }
    if ( v3 )
      result &= v5;
    if ( v4 )
    {
      v6 = __clz(a2) - __clz(result);
      v7 = a2 << v6;
      v4 = v6 < 3;
      v8 = v6 - 3;
      if ( v4 )
        goto LABEL_28;
      do
      {
        if ( result >= v7 )
          result -= v7;
        if ( result >= v7 >> 1 )
          result -= v7 >> 1;
        if ( result >= v7 >> 2 )
          result -= v7 >> 2;
        if ( result >= v7 >> 3 )
          result -= v7 >> 3;
        v9 = (int)result < 1;
        v7 >>= 4;
        if ( (int)result >= 1 )
        {
          v9 = v8 < 4;
          v8 -= 4;
        }
      }
      while ( !v9 );
      v10 = (v8 & 3) == 0;
      if ( (v8 & 3) != 0 )
        v10 = result == 0;
      if ( !v10 )
      {
LABEL_28:
        if ( v8 >= -2 )
        {
          if ( v8 != -2 )
          {
            if ( result >= v7 )
              result -= v7;
            v7 >>= 1;
          }
          if ( result >= v7 )
            result -= v7;
          v7 >>= 1;
        }
        if ( result >= v7 )
          result -= v7;
      }
    }
  }
  else
  {
    if ( result )
      result = -1;
    return _aeabi_ldiv0(result);
  }
  return result;
}
