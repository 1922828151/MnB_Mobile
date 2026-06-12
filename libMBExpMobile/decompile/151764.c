/*
 * func-name: _ZN15Network_manager27get_client_disconnect_eventER9MPL_event
 * func-address: 0x151764
 * export-type: decompile
 * callers: 0x140a94
 * callees: none
 */

int __fastcall Network_manager::get_client_disconnect_event(Network_manager *this, MPL_event *a2)
{
  int result; // r0

  result = 19;
  *((_WORD *)a2 + 4) = 19;
  return result;
}
