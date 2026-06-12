/*
 * func-name: _ZN26rglTable_player_count_cellD0Ev
 * func-address: 0x13c738
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_player_count_cell::~rglTable_player_count_cell(rglTable_player_count_cell *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
