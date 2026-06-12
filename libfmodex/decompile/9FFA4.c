/*
 * func-name: _ZN4FMOD8Geometry9getActiveEPb
 * func-address: 0x9ffa4
 * export-type: decompile
 * callers: 0x1307c
 * callees: 0x28454, 0x28520
 */

int __fastcall FMOD::Geometry::getActive(FMOD::Geometry *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, &v4);
  if ( !result )
    return sub_28454(v4, a2);
  return result;
}
