/*
 * func-name: _ZN9Map_eventD0Ev
 * func-address: 0x1af53c
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall Map_event::~Map_event(Map_event *this)
{
  *(_DWORD *)this = off_3D2778;
  rglString::~rglString((Map_event *)((char *)this + 20));
  operator delete(this);
}
