/*
 * func-name: _ZNK16rglStatic_entity16entity_type_nameEv
 * func-address: 0x208578
 * export-type: decompile
 * callers: none
 * callees: 0x20ddf0
 */

rglString *__fastcall rglStatic_entity::entity_type_name(rglStatic_entity *this)
{
  return rglString::rglString(this, "static_entity");
}
