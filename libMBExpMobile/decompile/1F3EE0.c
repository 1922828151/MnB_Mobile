/*
 * func-name: _ZN11rglResourceD2Ev
 * func-address: 0x1f3ee0
 * export-type: decompile
 * callers: 0x1082e4, 0x10833c, 0x1ddb48
 * callees: 0x20df1c
 */

void __fastcall rglResource::~rglResource(rglResource *this)
{
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglResource *)((char *)this + 4));
}
