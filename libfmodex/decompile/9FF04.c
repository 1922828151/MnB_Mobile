/*
 * func-name: _ZN4FMOD8Geometry11setPositionEPK11FMOD_VECTOR
 * func-address: 0x9ff04
 * export-type: decompile
 * callers: 0x12e18
 * callees: 0x28520, 0x28f48
 */

int __fastcall FMOD::Geometry::setPosition(int a1, float *a2)
{
  int result; // r0
  float *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520(a1, (int *)&v4);
  if ( !result )
    return sub_28F48(v4, a2);
  return result;
}
