/*
 * func-name: sub_35F7C
 * func-address: 0x35f7c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_35F7C(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // s15
  int result; // r0

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 104);
    *a2 = v3;
  }
  if ( a3 )
    v3 = *(_DWORD *)(a1 + 108);
  result = 0;
  if ( a3 )
    *a3 = v3;
  return result;
}
