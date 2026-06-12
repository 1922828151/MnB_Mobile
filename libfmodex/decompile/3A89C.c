/*
 * func-name: sub_3A89C
 * func-address: 0x3a89c
 * export-type: decompile
 * callers: 0xa4468
 * callees: none
 */

int __fastcall sub_3A89C(int a1, int *a2, int a3, int a4)
{
  int result; // r0

  if ( a2 )
    a3 = 22140;
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    a3 = *(_DWORD *)(a1 + a3);
  }
  result = a4;
  if ( a2 )
    *a2 = a3;
  return result;
}
