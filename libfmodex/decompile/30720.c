/*
 * func-name: sub_30720
 * func-address: 0x30720
 * export-type: decompile
 * callers: 0xa18d4, 0xa191c, 0xa194c, 0xa197c, 0xa19ac, 0xa19dc, 0xa1a0c, 0xa1a3c, 0xa1a7c, 0xa1abc
 * callees: none
 */

int __fastcall sub_30720(int result, int *a2)
{
  int v2; // r3

  v2 = result;
  if ( !a2 )
    return 37;
  if ( result )
    *a2 = result;
  else
    result = 36;
  if ( v2 )
    return 0;
  return result;
}
