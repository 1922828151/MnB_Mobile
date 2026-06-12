/*
 * func-name: _ZN20rglSkel_body_manager9read_dataERK9rglStringS2_
 * func-address: 0x2598d0
 * export-type: decompile
 * callers: 0x259804, 0x30ace8
 * callees: 0x512bc, 0x514d8, 0x51be0, 0x20ddcc, 0x20de90, 0x20df1c, 0x20dff4, 0x20e70c, 0x2131cc, 0x235dcc, 0x236c64, 0x238454, 0x2386b4, 0x238774, 0x23a588, 0x23a5a8, 0x23a600, 0x25bfa0, 0x25d0c4, 0x25d2b0, 0x352b90, 0x352dec, 0x352e0c, 0x3890b0
 */

int __fastcall rglSkel_body_manager::read_data(rglSkel_body_manager *this, const rglString *a2, const rglString *a3)
{
  char *v5; // r0
  char *v6; // r0
  bool v7; // zf
  int v8; // r0
  TiXmlNode *i; // r11
  int v10; // r7
  int v11; // r0
  rglString *v12; // r0
  int v13; // r6
  rglString *v14; // r1
  signed int v15; // r0
  unsigned int v16; // r4
  rglString *v17; // r4
  int v18; // r5
  int v19; // r9
  rglString *v20; // r7
  rglString *v21; // r6
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  bool v25; // zf
  rglString *v27[40]; // [sp+8h] [bp-220h] BYREF
  int v28; // [sp+A8h] [bp-180h] BYREF
  int v29[2]; // [sp+B0h] [bp-178h] BYREF
  int v30; // [sp+B8h] [bp-170h] BYREF
  char v31[8]; // [sp+C0h] [bp-168h] BYREF
  _DWORD *v32; // [sp+C8h] [bp-160h] BYREF
  _DWORD v33[13]; // [sp+D0h] [bp-158h] BYREF
  void *v34; // [sp+104h] [bp-124h]
  _DWORD v35[13]; // [sp+118h] [bp-110h] BYREF
  void *v36; // [sp+14Ch] [bp-DCh]
  _BYTE v37[148]; // [sp+160h] [bp-C8h] BYREF

  rglString::rglString((rglString *)v37, a2);
  rglString::append((rglString *)v37, a3);
  v5 = rglString::char_p((rglString *)v37);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)v35, v5);
  if ( !TiXmlDocument::LoadFile((int)v35) )
  {
    v6 = rglString::char_p(a3);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)v33, v6);
    TiXmlDocument::operator=((int)v35, (int)v33);
    v33[0] = off_3D4248;
    v7 = v34 == &TiXmlString::nullrep_;
    if ( v34 != &TiXmlString::nullrep_ )
      v7 = v34 == 0;
    if ( !v7 )
      operator delete[](v34);
    TiXmlNode::~TiXmlNode((TiXmlNode *)v33);
  }
  if ( !TiXmlDocument::LoadFile((int)v35) )
  {
    _android_log_print();
    rgl_error("Exiting...");
  }
  v32 = v35;
  *(_DWORD *)v31 = 0;
  TiXmlHandle::FirstChildElement((TiXmlHandle *)&v30, (int)&v32);
  if ( v30 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v30 + 48))(v30) )
    {
      v8 = (*(int (__fastcall **)(int))(*(_DWORD *)v30 + 48))(v30);
      if ( v8 )
      {
        *(_DWORD *)v31 = v8;
        TiXmlHandle::FirstChild((TiXmlHandle *)v29, v31, "Skeletons");
        TiXmlHandle::FirstChild(&v28, v29);
        if ( v28 )
        {
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)v28 + 48))(v28) )
          {
            for ( i = (TiXmlNode *)(*(int (__fastcall **)(int))(*(_DWORD *)v28 + 48))(v28);
                  i;
                  i = (TiXmlNode *)TiXmlNode::NextSiblingElement(i) )
            {
              memset(v27, 0, 0x9Cu);
              rglString::rglString((rglString *)v27);
              memset(&v27[36], 0, 12);
              v10 = *((_DWORD *)this + 1);
              if ( v10 == *((_DWORD *)this + 2) )
              {
                std::vector<rglSkeleton_fix>::_M_emplace_back_aux<rglSkeleton_fix>((int)this, (rglString *)v27);
              }
              else
              {
                v11 = 0;
                if ( v10 )
                {
                  rglString::rglString(*((rglString **)this + 1), (const rglString *)v27);
                  v12 = v27[36];
                  v13 = 0;
                  v14 = v27[37];
                  *(_DWORD *)(v10 + 144) = 0;
                  v15 = v14 - v12;
                  *(_QWORD *)(v10 + 148) = 0;
                  v16 = v15 >> 8;
                  if ( v15 >> 8 )
                  {
                    if ( v16 >= 0x1000000 )
                      sub_3890B0();
                    v13 = operator new(v15);
                  }
                  *(_DWORD *)(v10 + 144) = v13;
                  *(_DWORD *)(v10 + 148) = v13;
                  *(_DWORD *)(v10 + 152) = v13 + (v16 << 8);
                  v17 = v27[36];
                  if ( v27[36] != v27[37] )
                  {
                    v18 = v27[37] - v27[36];
                    v19 = 0;
                    do
                    {
                      if ( v13 + v19 )
                        rglSkeleton_bone_fix::rglSkeleton_bone_fix(
                          (rglSkeleton_bone_fix *)(v13 + v19),
                          (rglString *)((char *)v17 + v19));
                      v19 += 256;
                    }
                    while ( v18 != v19 );
                    v13 += ((v18 - 256) & 0xFFFFFF00) + 256;
                  }
                  *(_DWORD *)(v10 + 148) = v13;
                  v11 = *((_DWORD *)this + 1);
                }
                *((_DWORD *)this + 1) = v11 + 156;
              }
              v20 = v27[36];
              v21 = v27[37];
              if ( v27[36] != v27[37] )
              {
                do
                {
                  v22 = (void *)*((_DWORD *)v20 + 61);
                  if ( v22 )
                    operator delete(v22);
                  v23 = (void *)*((_DWORD *)v20 + 58);
                  if ( v23 )
                    operator delete(v23);
                  v24 = (void *)*((_DWORD *)v20 + 55);
                  if ( v24 )
                    operator delete(v24);
                  rglString::~rglString(v20);
                  v20 = (rglString *)((char *)v20 + 256);
                }
                while ( v21 != v20 );
                v20 = v27[36];
              }
              if ( v20 )
                operator delete(v20);
              rglString::~rglString((rglString *)v27);
              rglSkeleton_fix::read_data(
                (rglSkeleton_fix *)(((*((_DWORD *)this + 1) - *(_DWORD *)this) & 0xFFFFFFFC) + *(_DWORD *)this - 156),
                i);
            }
          }
        }
      }
    }
  }
  v35[0] = off_3D4248;
  v25 = v36 == &TiXmlString::nullrep_;
  if ( v36 != &TiXmlString::nullrep_ )
    v25 = v36 == 0;
  if ( !v25 )
    operator delete[](v36);
  TiXmlNode::~TiXmlNode((TiXmlNode *)v35);
  rglString::~rglString((rglString *)v37);
  return _stack_chk_guard;
}
