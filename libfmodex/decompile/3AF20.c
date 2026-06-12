/*
 * func-name: sub_3AF20
 * func-address: 0x3af20
 * export-type: decompile
 * callers: 0xa3c58
 * callees: none
 */

int __fastcall sub_3AF20(int a1, _DWORD *a2, int a3, int a4)
{
  int result; // r0

  if ( a2 )
    LOWORD(a4) = 17447;
  else
    result = 37;
  if ( a2 )
  {
    HIWORD(a4) = 4;
    result = 0;
    *a2 = a4;
  }
  return result;
}
