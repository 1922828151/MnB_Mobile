/*
 * func-name: _ZNK26rglTable_player_count_cell15is_smaller_thanEP13rglTable_cell
 * func-address: 0x13c750
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall rglTable_player_count_cell::is_smaller_than(int a1, int a2)
{
  int v3; // r3
  int v4; // r12
  _BOOL4 result; // r0

  v3 = *(_DWORD *)(a2 + 716);
  v4 = *(_DWORD *)(a1 + 716);
  result = 1;
  if ( v3 <= v4 )
    return v3 == v4 && *(_DWORD *)(a2 + 720) > *(_DWORD *)(a1 + 720);
  return result;
}
