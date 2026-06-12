/*
 * func-name: _ZN16rglSound_manager8set_moodEi
 * func-address: 0x20d3b8
 * export-type: decompile
 * callers: 0x1555e0, 0x27fa44, 0x318fdc
 * callees: none
 */

int __fastcall rglSound_manager::set_mood(int this, int a2)
{
  *(_DWORD *)(this + 28) = a2;
  return this;
}
