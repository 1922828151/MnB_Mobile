/*
 * func-name: _ZN18rglTable_bool_cellD0Ev
 * func-address: 0x13c9e0
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_bool_cell::~rglTable_bool_cell(rglTable_bool_cell *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
