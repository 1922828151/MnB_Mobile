/*
 * func-name: _ZN16rglSlider_widgetD0Ev
 * func-address: 0x1bb290
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglSlider_widget::~rglSlider_widget(rglSlider_widget *this)
{
  *(_DWORD *)this = off_3D2E28;
  if ( *((_DWORD *)this + 181) == 1 )
  {
    dword_3E6194 = 0;
    *((_DWORD *)this + 181) = 0;
    (*(void (__fastcall **)(rglSlider_widget *, int))(*(_DWORD *)this + 96))(this, 0x10000);
  }
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
