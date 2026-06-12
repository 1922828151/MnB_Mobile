/*
 * func-name: _ZN20Conversation_manager16process_sentenceERK15Sentence_option
 * func-address: 0xc9e4c
 * export-type: decompile
 * callers: 0x2b2a90
 * callees: 0xc9ef4, 0x1ad728
 */

int __fastcall Conversation_manager::process_sentence(Conversation_manager *a1, _DWORD *a2)
{
  *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
  *((_DWORD *)a1 + 6) = -1;
  dword_7B910C = -1;
  *((_DWORD *)a1 + 2) = *(_DWORD *)(*((_DWORD *)a1 + 1) + 756 * *a2 + 752);
  *((_DWORD *)a1 + 7) = *a2;
  *((_DWORD *)a1 + 8) = a2[1];
  *(_DWORD *)(cur_game + 82160) = a2[1];
  Statement_block::run((Statement_block *)(*((_DWORD *)a1 + 1) + 756 * *a2 + 452), 4);
  return Conversation_manager::update_current_sentence_text(a1);
}
