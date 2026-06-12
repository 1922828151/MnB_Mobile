/*
 * func-name: _ZN8rglScene32remove_finished_particle_systemsEv
 * func-address: 0x2011dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglScene::remove_finished_particle_systems(_DWORD *this)
{
  int v1; // r12
  int v2; // r1
  int v3; // r2
  int v4; // lr
  int v5; // r1
  int v6; // t1
  _DWORD *v7; // r3

  v1 = this[205];
  v2 = this[206] - v1;
  v3 = v2 >> 2;
  this[208] = v2 >> 2;
  if ( v2 >= 1 )
  {
    v4 = 0;
    do
    {
      while ( 1 )
      {
        v7 = *(_DWORD **)(v1 + 4 * v4);
        if ( (int)v7[102] > 0 || v7[4] != v7[3] )
          break;
        v5 = v1 + 4 * v3;
        v6 = *(_DWORD *)(v5 - 4);
        *(_DWORD *)(v5 - 4) = v7;
        *(_DWORD *)(this[205] + 4 * v4) = v6;
        v3 = this[208] - 1;
        this[208] = v3;
        if ( v4 >= v3 )
          return this;
        v1 = this[205];
      }
      ++v4;
    }
    while ( v4 < v3 );
  }
  return this;
}
