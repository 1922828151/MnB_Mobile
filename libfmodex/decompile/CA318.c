/*
 * func-name: __ashrdi3
 * func-address: 0xca318
 * export-type: decompile
 * callers: 0x125d8
 * callees: none
 */

int __fastcall _ashrdi3(unsigned int a1, int a2, int a3)
{
  int result; // r0

  if ( a3 - 32 >= 0 )
    result = a2 >> (a3 - 32);
  else
    result = a1 >> a3;
  if ( a3 - 32 < 0 )
    return result | (a2 << (32 - a3));
  return result;
}
