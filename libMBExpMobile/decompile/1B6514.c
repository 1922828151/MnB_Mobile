/*
 * func-name: _ZN16rglSimple_buttonD0Ev
 * func-address: 0x1b6514
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglSimple_button::~rglSimple_button(rglSimple_button *this)
{
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
