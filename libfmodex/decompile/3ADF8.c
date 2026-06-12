/*
 * func-name: sub_3ADF8
 * func-address: 0x3adf8
 * export-type: decompile
 * callers: 0x244a4, 0xa3e58
 * callees: none
 */

int __fastcall sub_3ADF8(int a1, int *a2, int a3, int a4)
{
  int result; // r0

  if ( a2 )
    a3 = 21668;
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
