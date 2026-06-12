/*
 * func-name: _ZN20Conversation_manager24process_partner_sentenceEv
 * func-address: 0xc9aa4
 * export-type: decompile
 * callers: 0xc99b8, 0x2b2a90
 * callees: 0xc9ef4, 0xca314, 0x1ad728
 */

int __fastcall Conversation_manager::process_partner_sentence(Conversation_manager *this)
{
  int *v2; // r5
  int result; // r0
  unsigned __int32 *v4; // r7
  int v5; // r0
  unsigned __int32 v6; // r0
  int v7; // r2
  unsigned __int32 v8; // r2
  _DWORD v9[10]; // [sp+8h] [bp-28h] BYREF

  v2 = (int *)((char *)this + 159784);
  Conversation_manager::get_sentence_options(this, (int)this + 159784, 1, (int)v9, 0);
  result = v9[0];
  if ( v9[0] >= 1 )
  {
    v4 = (unsigned __int32 *)((char *)this + 159788);
    while ( (*(_BYTE *)(*((_DWORD *)this + 1) + 756 * *v2 + 290) & 4) != 0 )
    {
      *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
      *((_DWORD *)this + 6) = -1;
      dword_7B910C = -1;
      v5 = *v2;
      *((_DWORD *)this + 2) = *(_DWORD *)(*((_DWORD *)this + 1) + 756 * *v2 + 752);
      *((_DWORD *)this + 7) = v5;
      v6 = *v4;
      *((_DWORD *)this + 8) = *v4;
      *(_DWORD *)(cur_game + 82160) = v6;
      Statement_block::run((Statement_block *)(*((_DWORD *)this + 1) + 756 * *v2 + 452), 4);
      Conversation_manager::update_current_sentence_text(this);
      Conversation_manager::get_sentence_options(this, (int)v2, 1, (int)v9, 0);
      result = v9[0];
      if ( v9[0] <= 0 )
        return result;
    }
    if ( result >= 1 )
    {
      *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
      *((_DWORD *)this + 6) = -1;
      dword_7B910C = -1;
      v7 = *v2;
      *((_DWORD *)this + 2) = *(_DWORD *)(*((_DWORD *)this + 1) + 756 * *v2 + 752);
      *((_DWORD *)this + 7) = v7;
      v8 = *v4;
      *((_DWORD *)this + 8) = *v4;
      *(unsigned __int32 *)((char *)&stru_140E8.st_size + cur_game) = v8;
      Statement_block::run((Statement_block *)(*((_DWORD *)this + 1) + 756 * *v2 + 452), 4);
      return Conversation_manager::update_current_sentence_text(this);
    }
  }
  return result;
}
