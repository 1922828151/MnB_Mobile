/*
 * func-name: _ZN4FMOD8Geometry9setActiveEb
 * func-address: 0x9ffd4
 * export-type: decompile
 * callers: 0x12608
 * callees: 0x28438, 0x28520
 */

int __fastcall FMOD::Geometry::setActive(FMOD::Geometry *this, char a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520((int)this, &v4);
  if ( !result )
    return sub_28438(v4, a2);
  return result;
}
