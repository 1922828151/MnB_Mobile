/*
 * func-name: _ZN4FMOD8Geometry4saveEPvPi
 * func-address: 0x9fe3c
 * export-type: decompile
 * callers: 0x129c8
 * callees: 0x28520, 0x2a250
 */

int __fastcall FMOD::Geometry::save(FMOD::Geometry *this, int a2, int *a3)
{
  int result; // r0
  float *v6; // [sp+4h] [bp-14h] BYREF

  result = sub_28520((int)this, (int *)&v6);
  if ( !result )
    return sub_2A250(v6, a2, a3);
  return result;
}
