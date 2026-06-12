/*
 * func-name: _ZN4FMOD8Geometry8getScaleEP11FMOD_VECTOR
 * func-address: 0x9fe74
 * export-type: decompile
 * callers: 0x12d28
 * callees: 0x284c4, 0x28520
 */

int __fastcall FMOD::Geometry::getScale(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_28520(a1, (int *)&v4);
  if ( !result )
    return sub_284C4(v4, a2);
  return result;
}
