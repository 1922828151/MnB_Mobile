/*
 * func-name: _ZN9rglString8str_initEv
 * func-address: 0x20dda8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::str_init(int this)
{
  *(_DWORD *)(this + 4) = this + 16;
  *(_DWORD *)(this + 8) = 128;
  *(_DWORD *)(this + 12) = 0;
  *(_BYTE *)(this + 16) = 0;
  *(_DWORD *)this = 0;
  return this;
}
