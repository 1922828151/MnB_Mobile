/*
 * func-name: _ZN19rglStrategic_entityD0Ev
 * func-address: 0x2035f8
 * export-type: decompile
 * callers: none
 * callees: 0x206184, 0x352e0c
 */

void __fastcall rglStrategic_entity::~rglStrategic_entity(rglStrategic_entity *this)
{
  rglStrategic_entity::~rglStrategic_entity(this);
  operator delete(this);
}
