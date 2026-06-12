/*
 * func-name: _ZN12rglBone_body9read_dataEPK12TiXmlElement
 * func-address: 0x25c8d4
 * export-type: decompile
 * callers: 0x25c1d0
 * callees: 0x2376c8, 0x237834
 */

float __fastcall rglBone_body::read_data(rglBone_body *this, const TiXmlElement *a2)
{
  float v4; // s0
  float v5; // s0
  float v6; // s0
  float v7; // s0
  float v8; // s0
  float v9; // s0
  float v10; // s0
  unsigned int v11; // r2
  float result; // r0
  unsigned int v13; // r1
  int v14; // [sp+0h] [bp-28h] BYREF
  int v15; // [sp+4h] [bp-24h] BYREF
  double v16[4]; // [sp+8h] [bp-20h] BYREF

  if ( !TiXmlElement::QueryDoubleAttribute(a2, "radius", v16) )
  {
    v4 = v16[0];
    *((float *)this + 9) = v4;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos_x", v16) )
  {
    v5 = v16[0];
    *((float *)this + 1) = v5;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos_y", v16) )
  {
    v6 = v16[0];
    *((float *)this + 2) = v6;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos_z", v16) )
  {
    v7 = v16[0];
    *((float *)this + 3) = v7;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos2_x", v16) )
  {
    v8 = v16[0];
    *((float *)this + 5) = v8;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos2_y", v16) )
  {
    v9 = v16[0];
    *((float *)this + 6) = v9;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "pos2_z", v16) )
  {
    v10 = v16[0];
    *((float *)this + 7) = v10;
  }
  v15 = 0;
  TiXmlElement::QueryIntAttribute(a2, "for_ragdoll_only", &v15);
  v11 = *(_DWORD *)this & 0xFFFFFFFE;
  if ( v15 )
    v11 = *(_DWORD *)this | 1;
  *(_DWORD *)this = v11;
  v14 = 0;
  TiXmlElement::QueryIntAttribute(a2, "for_collision_only", &v14);
  result = *(float *)this;
  v13 = *(_DWORD *)this & 0xFFFFFFFD;
  if ( v14 )
    v13 = LODWORD(result) | 2;
  *(_DWORD *)this = v13;
  return result;
}
