/*
 * func-name: _ZN21rglGame_button_widgetD0Ev
 * func-address: 0x13a7b4
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglGame_button_widget::~rglGame_button_widget(rglGame_button_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
