/*
 * func-name: _ZN14rglWidget_baseD0Ev
 * func-address: 0x214ac8
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglWidget_base::~rglWidget_base(rglWidget_base *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
