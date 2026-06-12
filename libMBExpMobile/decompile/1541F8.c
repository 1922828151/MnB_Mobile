/*
 * func-name: _ZNK14Network_player22item_slot_is_picked_upERKi
 * func-address: 0x1541f8
 * export-type: decompile
 * callers: 0xf33e8, 0x1555e0
 * callees: none
 */

bool __fastcall Network_player::item_slot_is_picked_up(Network_player *this, const int *a2)
{
  return *((_DWORD *)this + *a2 + 15506) > 0;
}
