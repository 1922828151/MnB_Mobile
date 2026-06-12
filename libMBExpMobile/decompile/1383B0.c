/*
 * func-name: _ZN19rglCheck_box_widget14set_text_colorERKm
 * func-address: 0x1383b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCheck_box_widget::set_text_color(rglCheck_box_widget *this, const unsigned int *a2)
{
  int result; // r0

  *((_DWORD *)this + 168) = *a2;
  result = *((_DWORD *)this + 220);
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 192))(result);
  return result;
}
