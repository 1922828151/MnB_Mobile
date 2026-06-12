/*
 * func-name: _ZN20Conversation_manager27get_player_sentence_optionsERi
 * func-address: 0xca1f8
 * export-type: decompile
 * callers: 0x2b2a90
 * callees: 0xc9ef4, 0xca314, 0x1ad728
 */

int __fastcall Conversation_manager::get_player_sentence_options(Conversation_manager *this, int *a2)
{
  char *v3; // r9
  int result; // r0
  int v6; // r0
  unsigned __int32 v7; // r0

  v3 = (char *)this + 40;
  Conversation_manager::get_sentence_options(this, (int)this + 40, 1024, (int)a2, 1);
  result = *a2;
  if ( *a2 >= 1 )
  {
    do
    {
      if ( (*(_BYTE *)(*((_DWORD *)this + 1) + 756 * *((_DWORD *)this + 10) + 290) & 4) == 0 )
        break;
      *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
      *((_DWORD *)this + 6) = -1;
      dword_7B910C = -1;
      v6 = *((_DWORD *)this + 10);
      *((_DWORD *)this + 2) = *(_DWORD *)(*((_DWORD *)this + 1) + 756 * v6 + 752);
      *((_DWORD *)this + 7) = v6;
      v7 = *((_DWORD *)this + 11);
      *((_DWORD *)this + 8) = v7;
      *(unsigned __int32 *)((char *)&stru_140E8.st_size + cur_game) = v7;
      Statement_block::run((Statement_block *)(*((_DWORD *)this + 1) + 756 * *((_DWORD *)this + 10) + 452), 4);
      Conversation_manager::update_current_sentence_text(this);
      Conversation_manager::get_sentence_options(this, (int)v3, 1024, (int)a2, 1);
      result = *a2;
    }
    while ( *a2 > 0 );
  }
  *((_DWORD *)this + 9) = result;
  return result;
}
