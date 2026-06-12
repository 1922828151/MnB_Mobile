/*
 * func-name: _ZNK5Agent32get_currently_being_used_item_idEv
 * func-address: 0x97624
 * export-type: decompile
 * callers: 0x229804, 0x22b5f4, 0x2c3f78, 0x2caed8
 * callees: none
 */

int __fastcall Agent::get_currently_being_used_item_id(Agent *this)
{
  return *((_DWORD *)this + 9);
}
