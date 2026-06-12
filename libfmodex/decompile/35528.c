/*
 * func-name: sub_35528
 * func-address: 0x35528
 * export-type: decompile
 * callers: 0xa2e04
 * callees: none
 */

int __fastcall sub_35528(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 72);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
