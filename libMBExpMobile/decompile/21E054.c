/*
 * func-name: _ZN21rglTab_control_widgetD0Ev
 * func-address: 0x21e054
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglTab_control_widget::~rglTab_control_widget(rglTab_control_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
