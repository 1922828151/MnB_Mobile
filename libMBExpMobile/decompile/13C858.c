/*
 * func-name: _ZN20rglTable_string_cellD0Ev
 * func-address: 0x13c858
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_string_cell::~rglTable_string_cell(rglTable_string_cell *this)
{
  *(_DWORD *)this = off_3D2228;
  rglString::~rglString((rglTable_string_cell *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
