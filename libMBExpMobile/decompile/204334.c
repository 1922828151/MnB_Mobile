/*
 * func-name: _ZN19rglStrategic_entity26get_particle_system_by_tagEi
 * func-address: 0x204334
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglStrategic_entity::get_particle_system_by_tag(rglStrategic_entity *this, int a2)
{
  int v2; // r12
  int v3; // r2
  int result; // r0
  int v5; // r0
  unsigned int v6; // r2
  unsigned int v7; // lr

  v2 = *((_DWORD *)this + 170);
  v3 = *((_DWORD *)this + 171);
  result = -1;
  if ( v3 != v2 )
  {
    v5 = v3 - v2;
    v6 = 0;
    v7 = v5 >> 2;
    result = -1;
    do
    {
      if ( *(_DWORD *)(*(_DWORD *)(v2 + 4 * v6) + 420) == a2 )
        result = v6;
      ++v6;
    }
    while ( v6 < v7 );
  }
  return result;
}
