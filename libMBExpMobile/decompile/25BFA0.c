/*
 * func-name: _ZN15rglSkeleton_fix9read_dataEP12TiXmlElement
 * func-address: 0x25bfa0
 * export-type: decompile
 * callers: 0x2598d0
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20e1a0, 0x236c64, 0x2374ec, 0x23a588, 0x23a5a8, 0x25c1d0, 0x25cf60, 0x25d0c4, 0x352e0c
 */

int __fastcall rglSkeleton_fix::read_data(rglSkeleton_fix *this, TiXmlElement *a2)
{
  char *v4; // r1
  TiXmlNode *i; // r5
  rglSkeleton_bone_fix *v6; // r0
  int v7; // r1
  _BYTE v9[144]; // [sp+8h] [bp-150h] BYREF
  int v10; // [sp+98h] [bp-C0h]
  int v11; // [sp+9Ch] [bp-BCh]
  int v12; // [sp+A0h] [bp-B8h]
  int v13; // [sp+A4h] [bp-B4h]
  int v14; // [sp+A8h] [bp-B0h]
  int v15; // [sp+ACh] [bp-ACh]
  int v16; // [sp+B4h] [bp-A4h]
  int v17; // [sp+B8h] [bp-A0h]
  int v18; // [sp+BCh] [bp-9Ch]
  int v19; // [sp+C4h] [bp-94h]
  int v20; // [sp+C8h] [bp-90h]
  int v21; // [sp+CCh] [bp-8Ch]
  int v22; // [sp+D4h] [bp-84h]
  int v23; // [sp+D8h] [bp-80h]
  int v24; // [sp+DCh] [bp-7Ch]
  int v25; // [sp+E0h] [bp-78h]
  __int64 v26; // [sp+E4h] [bp-74h]
  __int64 v27; // [sp+ECh] [bp-6Ch]
  __int64 v28; // [sp+F4h] [bp-64h]
  __int64 v29; // [sp+FCh] [bp-5Ch]
  int v30; // [sp+104h] [bp-54h]
  int v31; // [sp+108h] [bp-50h] BYREF
  int v32[2]; // [sp+110h] [bp-48h] BYREF
  char v33[4]; // [sp+118h] [bp-40h] BYREF

  v4 = (char *)TiXmlElement::Attribute(a2, "name");
  if ( v4 )
    rglString::operator=(this, v4);
  *(_DWORD *)v33 = a2;
  TiXmlHandle::FirstChild((TiXmlHandle *)v32, v33, "Bones");
  TiXmlHandle::FirstChild(&v31, v32);
  if ( v31 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v31 + 48))(v31) )
    {
      for ( i = (TiXmlNode *)(*(int (__fastcall **)(int))(*(_DWORD *)v31 + 48))(v31);
            i;
            i = (TiXmlNode *)TiXmlNode::NextSiblingElement(i) )
      {
        rglString::rglString((rglString *)v9);
        v30 = 0;
        v28 = 0;
        v29 = 0;
        v26 = 0;
        v27 = 0;
        v10 = 0x40000000;
        v11 = -1138501878;
        v12 = 1065353216;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v22 = 0;
        v23 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v24 = 1065353216;
        v25 = -1082130432;
        v6 = (rglSkeleton_bone_fix *)*((_DWORD *)this + 37);
        if ( v6 == *((rglSkeleton_bone_fix **)this + 38) )
        {
          std::vector<rglSkeleton_bone_fix>::_M_emplace_back_aux<rglSkeleton_bone_fix>(
            (int)this + 144,
            (rglSkeleton_bone_fix *)v9);
        }
        else
        {
          v7 = 0;
          if ( v6 )
          {
            rglSkeleton_bone_fix::rglSkeleton_bone_fix(v6, (const rglSkeleton_bone_fix *)v9);
            v7 = *((_DWORD *)this + 37);
          }
          *((_DWORD *)this + 37) = v7 + 256;
        }
        if ( (_DWORD)v29 )
          operator delete((void *)v29);
        if ( HIDWORD(v27) )
          operator delete((void *)HIDWORD(v27));
        if ( (_DWORD)v26 )
          operator delete((void *)v26);
        rglString::~rglString((rglString *)v9);
        rglSkeleton_bone_fix::read_data(
          (rglSkeleton_bone_fix *)(((*((_DWORD *)this + 37) - *((_DWORD *)this + 36)) & 0xFFFFFF00)
                                 + *((_DWORD *)this + 36)
                                 - 256),
          i);
      }
    }
  }
  return _stack_chk_guard;
}
