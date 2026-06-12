/*
 * func-name: _ZN19rglScrollbar_widgetD2Ev
 * func-address: 0x1bde54
 * export-type: decompile
 * callers: 0x1bd620, 0x1bd62c
 * callees: 0x20df1c, 0x214ae0
 */

void __fastcall rglScrollbar_widget::~rglScrollbar_widget(rglScrollbar_widget *this)
{
  *(_DWORD *)this = off_3D3038;
  if ( *((_DWORD *)this + 399) == 1 )
  {
    dword_3E6194 = 0;
    *((_DWORD *)this + 399) = 0;
    (*(void (__fastcall **)(rglScrollbar_widget *, int))(*(_DWORD *)this + 96))(this, 0x10000);
  }
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 1440));
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 1296));
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 1152));
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 1008));
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 864));
  rglString::~rglString((rglScrollbar_widget *)((char *)this + 720));
  rglWidget_base::~rglWidget_base(this);
}
