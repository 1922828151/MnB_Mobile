/*
 * func-name: _ZN11rglResourceD0Ev
 * func-address: 0x1f3ea4
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall rglResource::~rglResource(rglResource *this)
{
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglResource *)((char *)this + 4));
  operator delete(this);
}
