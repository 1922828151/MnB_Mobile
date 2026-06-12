/*
 * func-name: sub_746A4
 * func-address: 0x746a4
 * export-type: decompile
 * callers: 0x746e8, 0x75280
 * callees: 0x2b574
 */

int __fastcall sub_746A4(int a1, int *a2, int *a3, int a4, int **a5)
{
  int result; // r0

  if ( a3 == &dword_104EE8 )
    sub_2B574(a1, a2, a4, a5);
  else
    *a5 = a3;
  result = 0;
  if ( !a5 )
    dword_0 = (int)a3;
  return result;
}
