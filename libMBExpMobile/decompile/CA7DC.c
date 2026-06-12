/*
 * func-name: _ZN20Conversation_manager24get_sentence_option_textEi
 * func-address: 0xca7dc
 * export-type: decompile
 * callers: 0x2b2a90
 * callees: 0x20de90
 */

rglString *__fastcall Conversation_manager::get_sentence_option_text(Conversation_manager *this, int a2, int a3)
{
  return rglString::rglString(this, (const rglString *)(a2 + 156 * a3 + 52));
}
