/*
 * func-name: _ZN4FMOD8Geometry11getPositionEP11FMOD_VECTOR
 * func-address: 0x9fed4
 * export-type: decompile
 * callers: 0x12260
 * callees: 0x284a4, 0x28520
 */

int __fastcall FMOD::Geometry::getPosition(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520(a1, (int *)&v4);
  if ( !result )
    return sub_284A4(v4, a2);
  return result;
}
