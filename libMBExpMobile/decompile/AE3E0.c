/*
 * func-name: _ZN12rglBody_part13set_entity_idERKi
 * func-address: 0xae3e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglBody_part::set_entity_id(int this, const int *a2)
{
  *(_DWORD *)(this + 12) = *a2;
  return this;
}
