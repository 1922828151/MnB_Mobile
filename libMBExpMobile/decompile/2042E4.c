/*
 * func-name: _ZN19rglStrategic_entity21stop_particle_systemsEv
 * func-address: 0x2042e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglStrategic_entity::stop_particle_systems(int this)
{
  int v1; // r3
  unsigned int v2; // r1
  _DWORD *v3; // r3

  v1 = *(_DWORD *)(this + 680);
  if ( *(_DWORD *)(this + 684) != v1 )
  {
    v2 = 0;
    do
    {
      v3 = *(_DWORD **)(v1 + 4 * v2++);
      v3[57] &= ~1u;
      v3[102] = 0;
      v3[103] = 0;
      v3[104] = 0;
      v1 = *(_DWORD *)(this + 680);
    }
    while ( v2 < (*(_DWORD *)(this + 684) - v1) >> 2 );
  }
  return this;
}
