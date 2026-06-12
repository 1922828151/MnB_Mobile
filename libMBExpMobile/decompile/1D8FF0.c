/*
 * func-name: _ZN9rglEntityD0Ev
 * func-address: 0x1d8ff0
 * export-type: decompile
 * callers: none
 * callees: 0x1d9cb4, 0x352e0c
 */

void __fastcall rglEntity::~rglEntity(rglEntity *this)
{
  rglEntity::~rglEntity(this);
  operator delete(this);
}
