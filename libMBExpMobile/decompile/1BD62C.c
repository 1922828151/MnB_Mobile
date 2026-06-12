/*
 * func-name: _ZN19rglScrollbar_widgetD0Ev
 * func-address: 0x1bd62c
 * export-type: decompile
 * callers: none
 * callees: 0x1bde54, 0x352e0c
 */

void __fastcall rglScrollbar_widget::~rglScrollbar_widget(rglScrollbar_widget *this)
{
  rglScrollbar_widget::~rglScrollbar_widget(this);
  operator delete(this);
}
