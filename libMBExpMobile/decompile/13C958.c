/*
 * func-name: _ZNK20rglTable_uint64_cell14get_value_textEv
 * func-address: 0x13c958
 * export-type: decompile
 * callers: none
 * callees: 0x20ddcc, 0x20f150
 */

int __fastcall rglTable_uint64_cell::get_value_text(rglTable_uint64_cell *this, int a2)
{
  rglString::rglString(this);
  return rglString::append(this, (const unsigned __int64 *)(a2 + 720));
}
