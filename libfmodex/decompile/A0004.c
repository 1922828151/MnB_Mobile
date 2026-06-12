/*
 * func-name: _ZN4FMOD8Geometry20getPolygonAttributesEiPfS1_Pb
 * func-address: 0xa0004
 * export-type: decompile
 * callers: 0x12218
 * callees: 0x28520, 0x29414
 */

int __fastcall FMOD::Geometry::getPolygonAttributes(FMOD::Geometry *this, int a2, float *a3, float *a4, bool *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_28520((int)this, v9);
  if ( !result )
    return sub_29414((_DWORD *)v9[0], a2, a3, a4, a5);
  return result;
}
