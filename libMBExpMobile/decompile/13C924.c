/*
 * func-name: _ZNK20rglTable_uint64_cell15is_smaller_thanEP13rglTable_cell
 * func-address: 0x13c924
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall rglTable_uint64_cell::is_smaller_than(int a1, int a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r12
  unsigned int v4; // lr
  _BOOL4 result; // r0

  v2 = *(_DWORD *)(a1 + 720);
  v3 = *(_DWORD *)(a1 + 724);
  v4 = *(_DWORD *)(a2 + 724);
  result = v4 > v3;
  if ( v4 == v3 )
    return *(_DWORD *)(a2 + 720) > v2;
  return result;
}
