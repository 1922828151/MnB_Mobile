/*
 * func-name: _ZN4FMOD8Geometry13getMemoryInfoEjjPjP25FMOD_MEMORY_USAGE_DETAILS
 * func-address: 0x9fd94
 * export-type: decompile
 * callers: 0x122a8
 * callees: 0x125c0, 0x28520
 */

int __fastcall FMOD::Geometry::getMemoryInfo(int a1)
{
  int result; // r0
  int v2[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_28520(a1, v2);
  if ( !result )
    return FMOD::GeometryI::getMemoryInfo();
  return result;
}
