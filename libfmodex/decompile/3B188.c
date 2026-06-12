/*
 * func-name: sub_3B188
 * func-address: 0x3b188
 * export-type: decompile
 * callers: 0x1bdac, 0x310f8
 * callees: none
 */

int __fastcall sub_3B188(int a1, _BYTE *a2, int a3, char a4)
{
  int result; // r0

  if ( a2 )
    a4 = *(_BYTE *)(a1 + 25696);
  result = 0;
  if ( a2 )
    *a2 = a4;
  return result;
}
