/*
 * func-name: _ZNK15Network_manager18get_new_session_idEv
 * func-address: 0x151c68
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall Network_manager::get_new_session_id(Network_manager *this)
{
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  return (HIWORD(vc_rand_seed) & 0x7FFF) % 0xFA0u + 1;
}
