/*
 * func-name: _ZN14rglButton_base4hideEv
 * func-address: 0x139a24
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglButton_base::hide(int this)
{
  *(_BYTE *)(this + 498) = 0;
  *(_DWORD *)(this + 444) |= 1u;
  return this;
}
