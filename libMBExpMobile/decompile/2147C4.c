/*
 * func-name: _ZN14rglWidget_base11add_tooltipERK9rglString
 * func-address: 0x2147c4
 * export-type: decompile
 * callers: none
 * callees: 0x20e0d8
 */

int __fastcall rglWidget_base::add_tooltip(rglWidget_base *this, const rglString *a2)
{
  return rglString::operator=((int *)this + 58, (int *)a2);
}
