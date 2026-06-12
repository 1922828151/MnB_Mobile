/*
 * func-name: _ZNK14rglWidget_base8get_textER9rglString
 * func-address: 0x135114
 * export-type: decompile
 * callers: none
 * callees: 0x20e0d8
 */

int __fastcall rglWidget_base::get_text(rglWidget_base *this, rglString *a2)
{
  return rglString::operator=(a2, (char *)this + 504);
}
