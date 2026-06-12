/*
 * func-name: _ZN16rglStatic_entityD0Ev
 * func-address: 0x208558
 * export-type: decompile
 * callers: none
 * callees: 0x1d9cb4, 0x352e0c
 */

void __fastcall rglStatic_entity::~rglStatic_entity(rglStatic_entity *this)
{
  rglEntity::~rglEntity(this);
  operator delete(this);
}
