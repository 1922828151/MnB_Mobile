/*
 * func-name: _ZN14rglWidget_base6unhideEv
 * func-address: 0x1353a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::unhide(int this)
{
  *(_DWORD *)(this + 444) &= ~1u;
  return this;
}
