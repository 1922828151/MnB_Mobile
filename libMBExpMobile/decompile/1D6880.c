/*
 * func-name: _ZN16rglManifold_body11clear_flagsERKiRKb
 * func-address: 0x1d6880
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglManifold_body::clear_flags(_DWORD *this, const int *a2, const bool *a3)
{
  int v3; // lr
  int v4; // r2
  int v5; // r12
  int v6; // r3
  int v7; // r2

  this[2] &= ~*a2;
  v3 = this[23];
  v4 = this[24];
  if ( v4 - v3 >= 1 )
  {
    v5 = (v4 - v3) >> 5;
    v6 = 0;
    while ( 1 )
    {
      v7 = v3 + 32 * v6++;
      *(_DWORD *)(v7 + 4) &= ~*a2;
      if ( v6 >= v5 )
        break;
      v3 = this[23];
    }
  }
  return this;
}
