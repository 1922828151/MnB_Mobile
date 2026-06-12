/*
 * func-name: _ZN20rglSkeleton_bone_fix9read_dataEP12TiXmlElement
 * func-address: 0x25c1d0
 * export-type: decompile
 * callers: 0x25bfa0
 * callees: 0x516b8, 0x20e1a0, 0x236c64, 0x2374ec, 0x237834, 0x23a588, 0x23a5a8, 0x25c8d4, 0x25caf4, 0x25cdf0
 */

int __fastcall rglSkeleton_bone_fix::read_data(rglSkeleton_bone_fix *this, TiXmlElement *a2)
{
  char *v4; // r1
  float v5; // s0
  float v6; // s0
  float v7; // s0
  float v8; // s0
  float v9; // s0
  float v10; // s0
  float v11; // s0
  float v12; // s0
  float v13; // s0
  float v14; // s0
  float v15; // s0
  float v16; // s0
  float v17; // s0
  float v18; // s0
  float v19; // s0
  float v20; // s0
  float v21; // s0
  float v22; // s2
  float v23; // s4
  float v24; // r0
  float v25; // s0
  float v26; // s2
  float v27; // s0
  float v28; // s4
  float v29; // r0
  float v30; // s0
  float v31; // s0
  TiXmlNode *i; // r5
  _QWORD *v33; // r0
  int v34; // r0
  int v35; // r1
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d20
  __int64 v40; // d21
  _QWORD *v41; // r1
  _QWORD *v42; // r0
  __int64 v44; // [sp+0h] [bp-70h] BYREF
  __int64 v45; // [sp+8h] [bp-68h]
  __int64 v46; // [sp+10h] [bp-60h]
  __int64 v47; // [sp+18h] [bp-58h]
  __int64 v48; // [sp+20h] [bp-50h]
  __int64 v49; // [sp+28h] [bp-48h]
  int v50; // [sp+30h] [bp-40h] BYREF
  int v51[2]; // [sp+38h] [bp-38h] BYREF
  char v52[8]; // [sp+40h] [bp-30h] BYREF
  double v53[5]; // [sp+48h] [bp-28h] BYREF

  v4 = (char *)TiXmlElement::Attribute(a2, "name");
  if ( v4 )
    rglString::operator=(this, v4);
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_mass", v53) )
  {
    v5 = v53[0];
    *((float *)this + 36) = v5;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_cone_min", v53) )
  {
    v6 = v53[0];
    *((float *)this + 37) = v6;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_cone_max", v53) )
  {
    v7 = v53[0];
    *((float *)this + 38) = v7;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_twist_limit_min", v53) )
  {
    v8 = v53[0];
    *((float *)this + 53) = v8;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_twist_limit_max", v53) )
  {
    v9 = v53[0];
    *((float *)this + 54) = v9;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "socket_dir_x", v53) )
  {
    v10 = v53[0];
    *((float *)this + 43) = v10;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "socket_dir_y", v53) )
  {
    v11 = v53[0];
    *((float *)this + 44) = v11;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "socket_dir_z", v53) )
  {
    v12 = v53[0];
    *((float *)this + 45) = v12;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "rotate_side", v53) )
  {
    v13 = v53[0];
    *((float *)this + 39) = v13;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "rotate_forward", v53) )
  {
    v14 = v53[0];
    *((float *)this + 40) = v14;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "rotate_up", v53) )
  {
    v15 = v53[0];
    *((float *)this + 41) = v15;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_plane_min", v53) )
  {
    v16 = v53[0];
    *((float *)this + 51) = v16;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "bone_plane_max", v53) )
  {
    v17 = v53[0];
    *((float *)this + 52) = v17;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "plane_dir_x", v53) )
  {
    v18 = v53[0];
    *((float *)this + 47) = v18;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "plane_dir_y", v53) )
  {
    v19 = v53[0];
    *((float *)this + 48) = v19;
  }
  if ( !TiXmlElement::QueryDoubleAttribute(a2, "plane_dir_z", v53) )
  {
    v20 = v53[0];
    *((float *)this + 49) = v20;
  }
  if ( sqrtf(
         (float)((float)(*((float *)this + 43) * *((float *)this + 43))
               + (float)(*((float *)this + 44) * *((float *)this + 44)))
       + (float)(*((float *)this + 45) * *((float *)this + 45))) >= 0.01 )
  {
    v23 = *((float *)this + 43);
    v22 = *((float *)this + 44);
    v21 = *((float *)this + 45);
  }
  else
  {
    v21 = 0.0;
    v22 = 1.0;
    v23 = 0.0;
    *((_DWORD *)this + 43) = 0;
    *((_DWORD *)this + 44) = 1065353216;
    *((_DWORD *)this + 45) = 0;
  }
  v24 = sqrtf((float)((float)(v23 * v23) + (float)(v22 * v22)) + (float)(v21 * v21));
  if ( v24 <= 1.0e-10 )
  {
    v25 = 0.0;
    *((_DWORD *)this + 43) = 0;
    *((_DWORD *)this + 44) = 1065353216;
  }
  else
  {
    *((float *)this + 43) = (float)(1.0 / v24) * *((float *)this + 43);
    *((float *)this + 44) = (float)(1.0 / v24) * *((float *)this + 44);
    v25 = (float)(1.0 / v24) * *((float *)this + 45);
  }
  *((float *)this + 45) = v25;
  if ( sqrtf(
         (float)((float)(*((float *)this + 47) * *((float *)this + 47))
               + (float)(*((float *)this + 48) * *((float *)this + 48)))
       + (float)(*((float *)this + 49) * *((float *)this + 49))) >= 0.01 )
  {
    v27 = *((float *)this + 47);
    v28 = *((float *)this + 48);
    v26 = *((float *)this + 49);
  }
  else
  {
    v26 = 0.0;
    v27 = 1.0;
    v28 = 0.0;
    *((_DWORD *)this + 47) = 1065353216;
    *((_DWORD *)this + 48) = 0;
    *((_DWORD *)this + 49) = 0;
  }
  v29 = sqrtf((float)((float)(v27 * v27) + (float)(v28 * v28)) + (float)(v26 * v26));
  if ( v29 <= 1.0e-10 )
  {
    v30 = 0.0;
    *((_DWORD *)this + 47) = 0;
    *((_DWORD *)this + 48) = 1065353216;
  }
  else
  {
    *((float *)this + 47) = (float)(1.0 / v29) * *((float *)this + 47);
    *((float *)this + 48) = (float)(1.0 / v29) * *((float *)this + 48);
    v30 = (float)(1.0 / v29) * *((float *)this + 49);
  }
  *((float *)this + 49) = v30;
  if ( *((float *)this + 54) == -1.0 )
  {
    v31 = *((float *)this + 53);
    *((float *)this + 53) = -v31;
    *((float *)this + 54) = v31;
  }
  *(_DWORD *)v52 = a2;
  TiXmlHandle::FirstChild((TiXmlHandle *)v51, v52, "Bodies");
  TiXmlHandle::FirstChild(&v50, v51);
  if ( v50 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v50 + 48))(v50) )
    {
      for ( i = (TiXmlNode *)(*(int (__fastcall **)(int))(*(_DWORD *)v50 + 48))(v50);
            i;
            i = (TiXmlNode *)TiXmlNode::NextSiblingElement(i) )
      {
        HIDWORD(v44) = 0;
        v45 = 0;
        HIDWORD(v46) = 0;
        v47 = 0;
        HIDWORD(v48) = 1028443341;
        LOWORD(v49) = 0;
        HIDWORD(v49) = 0;
        v33 = (_QWORD *)*((_DWORD *)this + 56);
        if ( v33 == *((_QWORD **)this + 57) )
        {
          std::vector<rglBone_body>::_M_emplace_back_aux<rglBone_body>((char *)this + 220, &v44);
          v34 = *((_DWORD *)this + 56);
        }
        else
        {
          v35 = 0;
          if ( v33 )
          {
            v36 = v45;
            v37 = v48;
            v38 = v49;
            v39 = v46;
            v40 = v47;
            v41 = v33 + 4;
            *v33 = v44;
            v33[1] = v36;
            v42 = v33 + 2;
            *v41 = v37;
            v41[1] = v38;
            *v42 = v39;
            v42[1] = v40;
            v35 = *((_DWORD *)this + 56);
          }
          v34 = v35 + 48;
          *((_DWORD *)this + 56) = v35 + 48;
        }
        rglBone_body::read_data(
          (rglBone_body *)(((v34 - *((_DWORD *)this + 55)) & 0xFFFFFFF0) + *((_DWORD *)this + 55) - 48),
          i);
      }
    }
  }
  return rglSkeleton_bone_fix::tidy_up_body_refs(this);
}
