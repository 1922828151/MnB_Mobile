/*
 * func-name: _ZN12rglBody_part9add_flagsERKiRKb
 * func-address: 0xae4bc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglBody_part::add_flags(int this, const int *a2, const bool *a3)
{
  *(_DWORD *)(this + 8) |= *a2;
  return this;
}
