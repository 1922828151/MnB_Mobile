/*
 * func-name: _ZN21rglProgressbar_widgetD0Ev
 * func-address: 0x2e6550
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglProgressbar_widget::~rglProgressbar_widget(rglProgressbar_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
