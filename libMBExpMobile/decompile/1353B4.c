/*
 * func-name: _ZN14rglWidget_base7disableEv
 * func-address: 0x1353b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::disable(int this)
{
  *(_DWORD *)(this + 444) |= 2u;
  return this;
}
