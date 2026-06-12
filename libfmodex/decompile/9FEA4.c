/*
 * func-name: _ZN4FMOD8Geometry8setScaleEPK11FMOD_VECTOR
 * func-address: 0x9fea4
 * export-type: decompile
 * callers: 0x11d08
 * callees: 0x28520, 0x29080
 */

int __fastcall FMOD::Geometry::setScale(int a1, float *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520(a1, &v4);
  if ( !result )
    return sub_29080(v4, a2);
  return result;
}
