/*
 * func-name: _ZN19rglScrollbar_widget14focus_releasedEv
 * func-address: 0x1bdb24
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglScrollbar_widget::focus_released(rglScrollbar_widget *this)
{
  dword_3E6194 = 0;
  *((_DWORD *)this + 399) = 0;
  return (*(int (__fastcall **)(rglScrollbar_widget *, int))(*(_DWORD *)this + 96))(this, 0x10000);
}
