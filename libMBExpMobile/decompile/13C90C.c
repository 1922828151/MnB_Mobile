/*
 * func-name: _ZN20rglTable_uint64_cellD0Ev
 * func-address: 0x13c90c
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_uint64_cell::~rglTable_uint64_cell(rglTable_uint64_cell *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
