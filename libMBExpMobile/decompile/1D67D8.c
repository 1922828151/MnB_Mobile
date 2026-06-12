/*
 * func-name: _ZN16rglManifold_body9set_flagsERKiRKb
 * func-address: 0x1d67d8
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglManifold_body::set_flags(_DWORD *this, const int *a2, const bool *a3)
{
  int v3; // r2
  int v4; // r3
  int v5; // r12
  int v6; // r3
  int v7; // lr

  this[2] = *a2;
  v3 = this[23];
  v4 = this[24] - v3;
  if ( v4 >= 1 )
  {
    v5 = v4 >> 5;
    v6 = 0;
    while ( 1 )
    {
      v7 = v3 + 32 * v6++;
      *(_DWORD *)(v7 + 4) = *a2;
      if ( v6 >= v5 )
        break;
      v3 = this[23];
    }
  }
  return this;
}
