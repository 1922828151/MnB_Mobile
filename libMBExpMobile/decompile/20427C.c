/*
 * func-name: _ZN19rglStrategic_entity22clear_particle_systemsEv
 * func-address: 0x20427c
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c
 */

int __fastcall rglStrategic_entity::clear_particle_systems(rglStrategic_entity *this)
{
  int result; // r0
  int v3; // r1
  unsigned int v4; // r6
  _DWORD *v5; // r5
  void *v6; // r0

  result = *((_DWORD *)this + 170);
  v3 = *((_DWORD *)this + 171);
  if ( v3 != result )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD **)(result + 4 * v4);
      if ( v5 )
      {
        v6 = (void *)v5[3];
        if ( v6 )
          operator delete(v6);
        operator delete(v5);
        result = *((_DWORD *)this + 170);
        v3 = *((_DWORD *)this + 171);
      }
      ++v4;
    }
    while ( v4 < (v3 - result) >> 2 );
    if ( (v3 - result) >> 2 )
      *((_DWORD *)this + 171) = result;
  }
  return result;
}
