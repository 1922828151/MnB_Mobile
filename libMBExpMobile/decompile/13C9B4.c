/*
 * func-name: _ZNK17rglTable_int_cell14get_value_textEv
 * func-address: 0x13c9b4
 * export-type: decompile
 * callers: none
 * callees: 0x20ddcc, 0x20e888
 */

int __fastcall rglTable_int_cell::get_value_text(rglTable_int_cell *this, int a2)
{
  rglString::rglString(this);
  return rglString::append(this, (const int *)(a2 + 716));
}
