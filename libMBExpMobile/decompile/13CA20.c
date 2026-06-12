/*
 * func-name: _ZNK18rglTable_bool_cell14get_value_textEv
 * func-address: 0x13ca20
 * export-type: decompile
 * callers: none
 * callees: 0x20ddf0
 */

rglString *__fastcall rglTable_bool_cell::get_value_text(rglTable_bool_cell *this, int a2)
{
  const char *v2; // r2

  if ( *(_BYTE *)(a2 + 716) )
    v2 = "X";
  else
    v2 = "";
  return rglString::rglString(this, v2);
}
