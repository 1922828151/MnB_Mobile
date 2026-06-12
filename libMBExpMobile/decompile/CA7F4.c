/*
 * func-name: _ZN20Conversation_manager25get_sentence_option_flagsEi
 * func-address: 0xca7f4
 * export-type: decompile
 * callers: 0x2b2a90
 * callees: none
 */

int __fastcall Conversation_manager::get_sentence_option_flags(Conversation_manager *this, int a2)
{
  return *((_DWORD *)this + 39 * a2 + 12);
}
