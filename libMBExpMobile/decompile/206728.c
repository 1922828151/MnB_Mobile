/*
 * func-name: _ZN14rglMesh_entityD0Ev
 * func-address: 0x206728
 * export-type: decompile
 * callers: none
 * callees: 0x1d9cb4, 0x352e0c
 */

void __fastcall rglMesh_entity::~rglMesh_entity(rglMesh_entity *this)
{
  rglEntity::~rglEntity(this);
  operator delete(this);
}
