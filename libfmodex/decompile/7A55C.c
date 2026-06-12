/*
 * func-name: sub_7A55C
 * func-address: 0x7a55c
 * export-type: decompile
 * callers: 0x7a31c, 0x7a364, 0x7a394, 0x7a3c4, 0x7a404, 0x7a444, 0x7a474, 0x7a4a4, 0x7a4d4
 * callees: none
 */

int __fastcall sub_7A55C(int result, int *a2)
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
