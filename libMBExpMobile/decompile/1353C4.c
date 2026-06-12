/*
 * func-name: _ZN14rglWidget_base9undisableEv
 * func-address: 0x1353c4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::undisable(int this)
{
  *(_DWORD *)(this + 444) &= ~2u;
  return this;
}
