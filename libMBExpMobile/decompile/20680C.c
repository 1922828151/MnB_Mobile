/*
 * func-name: _ZNK17rglDynamic_entity16entity_type_nameEv
 * func-address: 0x20680c
 * export-type: decompile
 * callers: none
 * callees: 0x20ddf0
 */

rglString *__fastcall rglDynamic_entity::entity_type_name(rglDynamic_entity *this)
{
  return rglString::rglString(this, "dynamic_entity");
}
