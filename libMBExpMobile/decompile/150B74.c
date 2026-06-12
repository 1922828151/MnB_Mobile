/*
 * func-name: _ZN15Network_manager19get_drop_item_eventER9MPL_event
 * func-address: 0x150b74
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: none
 */

int __fastcall Network_manager::get_drop_item_event(Network_manager *this, MPL_event *a2)
{
  int result; // r0

  result = 3;
  *((_WORD *)a2 + 4) = 3;
  return result;
}
