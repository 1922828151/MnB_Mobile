/*
 * func-name: _ZN20Conversation_manager18get_non_utterer_idEv
 * func-address: 0xca074
 * export-type: decompile
 * callers: 0x2b4468
 * callees: none
 */

int __fastcall Conversation_manager::get_non_utterer_id(Conversation_manager *this)
{
  if ( (*(_BYTE *)(*((_DWORD *)this + 1) + 756 * *((_DWORD *)this + 7) + 290) & 1) != 0 )
    return *((_DWORD *)this + 3);
  else
    return *(_DWORD *)(cur_game + 1756);
}
