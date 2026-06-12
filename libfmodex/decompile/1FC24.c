/*
 * func-name: sub_1FC24
 * func-address: 0x1fc24
 * export-type: decompile
 * callers: 0x9ec20
 * callees: none
 */

int __fastcall sub_1FC24(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // s15
  int result; // r0

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 72);
    *a2 = v3;
  }
  if ( a3 )
    v3 = *(_DWORD *)(a1 + 76);
  result = 0;
  if ( a3 )
    *a3 = v3;
  return result;
}
