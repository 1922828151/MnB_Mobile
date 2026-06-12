/*
 * func-name: _ZN16rglSlider_widget14focus_releasedEv
 * func-address: 0x1baf20
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSlider_widget::focus_released(rglSlider_widget *this)
{
  dword_3E6194 = 0;
  *((_DWORD *)this + 181) = 0;
  return (*(int (__fastcall **)(rglSlider_widget *, int))(*(_DWORD *)this + 96))(this, 0x10000);
}
