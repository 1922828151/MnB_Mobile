/*
 * func-name: _ZN4FMOD8Geometry11getRotationEP11FMOD_VECTORS2_
 * func-address: 0x9ff34
 * export-type: decompile
 * callers: 0x122cc
 * callees: 0x2846c, 0x28520
 */

int __fastcall FMOD::Geometry::getRotation(int a1, _DWORD *a2, _DWORD *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_28520(a1, &v6);
  if ( !result )
    return sub_2846C(v6, a2, a3);
  return result;
}
