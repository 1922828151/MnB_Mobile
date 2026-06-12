/*
 * func-name: _ZNK26rglTable_player_count_cell14get_value_textEv
 * func-address: 0x13c788
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e70c, 0x20e888
 */

int __fastcall rglTable_player_count_cell::get_value_text(rglTable_player_count_cell *this, int a2)
{
  _BYTE v5[148]; // [sp+0h] [bp-B0h] BYREF

  rglString::rglString(this);
  rglString::append(this, (const int *)(a2 + 716));
  rglString::rglString((rglString *)v5, "/");
  rglString::append(this, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rglString::append(this, (const int *)(a2 + 720));
  return _stack_chk_guard;
}
