/*
 * func-name: _ZN20Conversation_manager17get_window_changeEv
 * func-address: 0xc9c60
 * export-type: decompile
 * callers: 0x2b2a90
 * callees: none
 */

int __fastcall Conversation_manager::get_window_change(Conversation_manager *this)
{
  int v1; // r1
  int result; // r0
  int v3; // r1

  v1 = *((_DWORD *)this + 2);
  result = 1;
  if ( v1 != 6 )
  {
    v3 = *(_DWORD *)(cur_game + 1952);
    result = 0;
    if ( v3 != *(_DWORD *)(cur_game + 1948) )
      return *(_DWORD *)(v3 - 8);
  }
  return result;
}
