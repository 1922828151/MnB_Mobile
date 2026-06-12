/*
 * func-name: _ZN14rglWidget_base8add_taskEj
 * func-address: 0x133e54
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::add_task(int this, unsigned int a2)
{
  *(_DWORD *)(this + 228) |= a2;
  return this;
}
