/*
 * func-name: _ZN4FMOD8Geometry11getUserDataEPPv
 * func-address: 0x9fddc
 * export-type: decompile
 * callers: 0x12248
 * callees: 0x12710, 0x28520
 */

int __fastcall FMOD::Geometry::getUserData(FMOD::Geometry *this, void **a2)
{
  int result; // r0
  FMOD::GeometryI *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, (int *)&v4);
  if ( !result )
    return FMOD::GeometryI::getUserData(v4, a2);
  return result;
}
