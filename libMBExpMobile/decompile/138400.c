/*
 * func-name: _ZN19rglCheck_box_widget8set_textERK9rglString
 * func-address: 0x138400
 * export-type: decompile
 * callers: none
 * callees: 0x2151e8, 0x215e18
 */

int __fastcall rglCheck_box_widget::set_text(rglCheck_box_widget *this, const rglString *a2)
{
  (*(void (__fastcall **)(const rglString *))(*(_DWORD *)a2 + 244))(a2);
  rglWidget_base::set_text(this, a2);
  return rglCheck_box_widget::create_controls(a2);
}
