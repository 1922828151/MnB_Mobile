/*
 * func-name: _ZN24rglInventory_slot_widgetD0Ev
 * func-address: 0x3076fc
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglInventory_slot_widget::~rglInventory_slot_widget(rglInventory_slot_widget *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
