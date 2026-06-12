/*
 * func-name: _ZN14rglWidget_base4hideEv
 * func-address: 0x135394
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::hide(int this)
{
  *(_DWORD *)(this + 444) |= 1u;
  return this;
}
