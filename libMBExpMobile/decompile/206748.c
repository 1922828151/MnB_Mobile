/*
 * func-name: _ZNK14rglMesh_entity16entity_type_nameEv
 * func-address: 0x206748
 * export-type: decompile
 * callers: none
 * callees: 0x20ddf0
 */

rglString *__fastcall rglMesh_entity::entity_type_name(rglMesh_entity *this)
{
  return rglString::rglString(this, "mesh_entity");
}
