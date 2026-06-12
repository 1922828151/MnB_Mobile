/*
 * func-name: _ZNK18rglTable_bool_cell15is_smaller_thanEP13rglTable_cell
 * func-address: 0x13c9f8
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall rglTable_bool_cell::is_smaller_than(int a1, int a2)
{
  return !*(_BYTE *)(a1 + 716) && *(_BYTE *)(a2 + 716) != 0;
}
