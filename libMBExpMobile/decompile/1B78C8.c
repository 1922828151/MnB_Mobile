/*
 * func-name: _ZN15rglImage_widgetD0Ev
 * func-address: 0x1b78c8
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglImage_widget::~rglImage_widget(rglImage_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
