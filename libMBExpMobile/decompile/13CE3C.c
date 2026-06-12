/*
 * func-name: _ZN15rglTable_widgetD0Ev
 * func-address: 0x13ce3c
 * export-type: decompile
 * callers: none
 * callees: 0x13cf84, 0x352e0c
 */

void __fastcall rglTable_widget::~rglTable_widget(rglTable_widget *this)
{
  rglTable_widget::~rglTable_widget(this);
  operator delete(this);
}
