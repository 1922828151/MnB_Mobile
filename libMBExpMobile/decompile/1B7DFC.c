/*
 * func-name: _ZN22rglImage_button_widgetD0Ev
 * func-address: 0x1b7dfc
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglImage_button_widget::~rglImage_button_widget(rglImage_button_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
