/*
 * func-name: _ZN20Conversation_manager28update_current_sentence_textEv
 * func-address: 0xc9ef4
 * export-type: decompile
 * callers: 0xc9aa4, 0xc9e4c, 0xca1f8
 * callees: 0x512bc, 0xb26a0, 0xca0c4, 0x20ddcc, 0x20df1c, 0x20e0d8, 0x20e1a0
 */

int __fastcall Conversation_manager::update_current_sentence_text(Conversation_manager *this)
{
  int v2; // r0
  int text; // r0
  char v5; // [sp+7h] [bp-141h] BYREF
  bool v6[144]; // [sp+8h] [bp-140h] BYREF
  bool v7[148]; // [sp+98h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v7);
  v2 = *((_DWORD *)this + 7);
  if ( v2 < 0 )
  {
    rglString::operator=((int)v7, "Error");
  }
  else
  {
    text = Sentence::get_text((Sentence *)(*((_DWORD *)this + 1) + 756 * v2));
    rglString::operator=(v7, text);
  }
  v5 = 0;
  Basic_game::process_text((Basic_game *)v6, (const rglString *)&basic_game, v7, &v5);
  rglString::operator=((char *)this + 319532, v6);
  rglString::~rglString((rglString *)v6);
  rglString::~rglString((rglString *)v7);
  return _stack_chk_guard;
}
