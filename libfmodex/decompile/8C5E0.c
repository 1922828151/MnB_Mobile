/*
 * func-name: sub_8C5E0
 * func-address: 0x8c5e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_8C5E0(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 312);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
