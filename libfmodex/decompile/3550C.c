/*
 * func-name: sub_3550C
 * func-address: 0x3550c
 * export-type: decompile
 * callers: 0xa2e64
 * callees: none
 */

int __fastcall sub_3550C(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 68);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
