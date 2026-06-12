/*
 * func-name: _ZN21rglCombo_label_widget11clear_itemsEv
 * func-address: 0x13afcc
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c
 */

int __fastcall rglCombo_label_widget::clear_items(rglCombo_label_widget *this)
{
  rglString *v2; // r6
  rglString *v3; // r7
  rglString *v4; // r5
  int result; // r0

  v2 = (rglString *)*((_DWORD *)this + 222);
  v3 = (rglString *)*((_DWORD *)this + 223);
  if ( v3 != v2 )
  {
    v4 = (rglString *)*((_DWORD *)this + 222);
    do
    {
      rglString::~rglString(v4);
      v4 = (rglString *)((char *)v4 + 144);
    }
    while ( v3 != v4 );
  }
  result = 0;
  *((_DWORD *)this + 223) = v2;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 172) = 0;
  return result;
}
