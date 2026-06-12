/*
 * func-name: _ZN5Agent22check_musket_behaviourEiR4Itemfff
 * func-address: 0x557c8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::check_musket_behaviour(int result, int a2, int *a3, float a4, float a5, float a6)
{
  int v6; // r1

  if ( dword_4513D0 && a2 == 9 && a5 < a6 && *a3 >= 0 )
  {
    v6 = *(_DWORD *)(item_kinds + 3120 * *a3 + 3072);
    if ( !v6 )
      v6 = 99;
    if ( v6 <= 69 && a4 > 40.0 || v6 <= 74 && a4 > 55.0 || v6 <= 79 && a4 > 70.0 || v6 <= 89 && a4 > 82.0 )
      *(_DWORD *)(result + 22136) = 7;
  }
  return result;
}
