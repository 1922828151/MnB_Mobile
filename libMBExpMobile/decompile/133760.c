/*
 * func-name: _ZN14rglWidget_base16set_tooltip_textERK9rglString
 * func-address: 0x133760
 * export-type: decompile
 * callers: none
 * callees: 0x20e0d8
 */

int __fastcall rglWidget_base::set_tooltip_text(rglWidget_base *this, const rglString *a2)
{
  return rglString::operator=((char *)this + 232, a2);
}
