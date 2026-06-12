/*
 * func-name: _ZN4FMOD8Geometry20setPolygonAttributesEiffb
 * func-address: 0xa004c
 * export-type: decompile
 * callers: 0x12008
 * callees: 0x28520, 0x28fe8
 */

int __fastcall FMOD::Geometry::setPolygonAttributes(FMOD::Geometry *this, int a2, int a3, int a4, char a5)
{
  int result; // r0
  int v9[7]; // [sp+Ch] [bp-1Ch] BYREF

  result = sub_28520((int)this, v9);
  if ( !result )
    return sub_28FE8((_DWORD *)v9[0], a2, a3, a4, a5);
  return result;
}
