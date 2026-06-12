/*
 * func-name: _ZN15Network_manager30stop_network_and_server_searchEv
 * func-address: 0x147ff0
 * export-type: decompile
 * callers: 0x122c38, 0x2505ac, 0x259078
 * callees: none
 */

int __fastcall Network_manager::stop_network_and_server_search(int this)
{
  *(_BYTE *)(this + 81) = 0;
  byte_7BAD0C = 0;
  return this;
}
