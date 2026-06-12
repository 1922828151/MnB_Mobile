/*
 * func-name: _ZN4FMOD8Geometry11setRotationEPK11FMOD_VECTORS3_
 * func-address: 0x9ff6c
 * export-type: decompile
 * callers: 0x11edc
 * callees: 0x28520, 0x29200
 */

int __fastcall FMOD::Geometry::setRotation(int a1, float *a2, float *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_28520(a1, &v6);
  if ( !result )
    return sub_29200(v6, a2, a3);
  return result;
}
