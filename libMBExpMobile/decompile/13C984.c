/*
 * func-name: _ZN17rglTable_int_cellD0Ev
 * func-address: 0x13c984
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_int_cell::~rglTable_int_cell(rglTable_int_cell *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
