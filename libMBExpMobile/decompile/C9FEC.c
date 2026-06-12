/*
 * func-name: _ZN20Conversation_manager14get_utterer_idEv
 * func-address: 0xc9fec
 * export-type: decompile
 * callers: 0x1555e0, 0x2b2a90, 0x2b429c
 * callees: none
 */

unsigned int __fastcall Conversation_manager::get_utterer_id(Conversation_manager *this)
{
  unsigned int v1; // r2
  int v3; // r1

  v1 = *(_DWORD *)(*((_DWORD *)this + 1) + 756 * *((_DWORD *)this + 7) + 288);
  if ( (v1 & 0x10000) != 0 )
    return *(_DWORD *)(cur_game + 1756);
  v3 = dword_7B910C;
  if ( dword_7B910C <= 0 )
  {
    if ( v1 >= 0x100000 )
      return v1 >> 20;
    return *((_DWORD *)this + 3);
  }
  return v3;
}
