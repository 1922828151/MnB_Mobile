/*
 * func-name: sub_17C3C
 * func-address: 0x17c3c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_17C3C(int a1, char *a2, int a3, char a4)
{
  int result; // r0

  if ( a2 )
    a4 = 1;
  else
    result = 37;
  if ( a2 )
  {
    result = 0;
    *a2 = a4;
  }
  return result;
}
