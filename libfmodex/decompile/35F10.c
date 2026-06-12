/*
 * func-name: sub_35F10
 * func-address: 0x35f10
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_35F10(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // s15
  int result; // r0

  if ( a2 )
  {
    v4 = a1[23];
    *a2 = v4;
  }
  if ( a3 )
  {
    v4 = a1[24];
    *a3 = v4;
  }
  if ( a4 )
    v4 = a1[25];
  result = 0;
  if ( a4 )
    *a4 = v4;
  return result;
}
