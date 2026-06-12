/*
 * func-name: sub_3B1E4
 * func-address: 0x3b1e4
 * export-type: decompile
 * callers: 0xa331c
 * callees: none
 */

int __fastcall sub_3B1E4(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
    a3 = (_DWORD *)(&stru_60E0 + 4);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    a3 = (_DWORD *)((char *)a3 + a1);
  }
  result = a4;
  if ( a2 )
    *a2 = *a3;
  return result;
}
