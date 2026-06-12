/*
 * func-name: _ZN14rglButton_base7disableEv
 * func-address: 0x139a3c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglButton_base::disable(int this)
{
  *(_BYTE *)(this + 498) = 0;
  *(_DWORD *)(this + 444) |= 2u;
  return this;
}
