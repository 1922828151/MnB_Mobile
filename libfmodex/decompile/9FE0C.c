/*
 * func-name: _ZN4FMOD8Geometry11setUserDataEPv
 * func-address: 0x9fe0c
 * export-type: decompile
 * callers: 0x11e94
 * callees: 0x12cd4, 0x28520
 */

int __fastcall FMOD::Geometry::setUserData(FMOD::Geometry *this, void *a2)
{
  int result; // r0
  FMOD::GeometryI *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, (int *)&v4);
  if ( !result )
    return FMOD::GeometryI::setUserData(v4, a2);
  return result;
}
