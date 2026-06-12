/*
 * func-name: _ZN16rglSound_manager9get_soundERKi
 * func-address: 0x20d6c8
 * export-type: decompile
 * callers: 0xcd5c4, 0x2162b0, 0x21637c, 0x217984
 * callees: none
 */

int __fastcall rglSound_manager::get_sound(rglSound_manager *this, const int *a2)
{
  return *(_DWORD *)(*((_DWORD *)this + 4) + 4 * *a2);
}
