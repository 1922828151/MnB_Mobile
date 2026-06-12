/*
 * func-name: _ZN19rglCheck_box_widget24set_highlight_text_colorERKm
 * func-address: 0x1383d8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCheck_box_widget::set_highlight_text_color(rglCheck_box_widget *this, const unsigned int *a2)
{
  int result; // r0

  *((_DWORD *)this + 169) = *a2;
  result = *((_DWORD *)this + 220);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 196))(result);
  return result;
}
