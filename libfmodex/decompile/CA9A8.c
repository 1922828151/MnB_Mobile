/*
 * func-name: __fixdfdi
 * func-address: 0xca9a8
 * export-type: decompile
 * callers: 0x1262c
 * callees: 0x123d4, 0x12a10
 */

__int64 __fastcall _fixdfdi(double a1)
{
  if ( a1 >= 0.0 )
    return (unsigned __int64)a1;
  HIDWORD(a1) += 0x80000000;
  return -(__int64)(unsigned __int64)a1;
}
