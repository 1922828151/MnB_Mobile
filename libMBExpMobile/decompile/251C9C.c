/*
 * func-name: _ZN7rglFont14read_font_dataERK9rglStringS2_S2_
 * func-address: 0x251c9c
 * export-type: decompile
 * callers: 0x2505ac, 0x25799c
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e70c, 0x2131cc, 0x235dcc, 0x236c64, 0x2376c8, 0x238454, 0x2386b4, 0x238774, 0x23a588, 0x23a5a8, 0x23a600, 0x26537c, 0x352b90, 0x352dec, 0x3a1088
 */

int __fastcall rglFont::read_font_data(rglFont *this, const rglString *a2, const rglString *a3, const rglString *a4)
{
  int *v8; // r6
  char *v9; // r0
  char *v10; // r0
  bool v11; // zf
  char *v12; // r0
  bool v13; // zf
  char *v14; // r0
  bool v15; // zf
  TiXmlElement *v16; // r0
  TiXmlElement *v17; // r7
  float v18; // s0
  TiXmlNode *i; // r7
  float v20; // s20
  float v21; // s22
  float v22; // s24
  float v23; // s26
  float v24; // s28
  float v25; // s30
  float v26; // s21
  unsigned int v27; // r10
  float *v28; // r0
  int v29; // r9
  unsigned int v30; // r11
  _DWORD *v31; // r8
  _DWORD *v32; // r0
  float *v33; // r1
  int v34; // r0
  __int64 v35; // d19
  __int64 v36; // d16
  __int64 v37; // d17
  bool v38; // zf
  int *v40; // [sp+4h] [bp-17Ch]
  int *v41; // [sp+Ch] [bp-174h]
  int *v42; // [sp+14h] [bp-16Ch]
  int v43; // [sp+18h] [bp-168h] BYREF
  int v44[2]; // [sp+20h] [bp-160h] BYREF
  int v45; // [sp+28h] [bp-158h] BYREF
  int v46; // [sp+2Ch] [bp-154h] BYREF
  int v47; // [sp+30h] [bp-150h] BYREF
  int v48; // [sp+34h] [bp-14Ch] BYREF
  int v49; // [sp+38h] [bp-148h] BYREF
  int v50; // [sp+3Ch] [bp-144h] BYREF
  int v51; // [sp+40h] [bp-140h] BYREF
  int v52; // [sp+44h] [bp-13Ch] BYREF
  int v53; // [sp+48h] [bp-138h] BYREF
  char v54[8]; // [sp+50h] [bp-130h] BYREF
  _DWORD *v55; // [sp+58h] [bp-128h] BYREF
  _DWORD v56[13]; // [sp+60h] [bp-120h] BYREF
  void *v57; // [sp+94h] [bp-ECh]
  _DWORD v58[13]; // [sp+A8h] [bp-D8h] BYREF
  void *v59; // [sp+DCh] [bp-A4h]
  _DWORD v60[13]; // [sp+F0h] [bp-90h] BYREF
  void *v61; // [sp+124h] [bp-5Ch]
  _DWORD v62[13]; // [sp+138h] [bp-48h] BYREF
  void *v63; // [sp+16Ch] [bp-14h]
  int v64[36]; // [sp+180h] [bp+0h] BYREF
  int v65; // [sp+210h] [bp+90h] BYREF
  int v66; // [sp+214h] [bp+94h] BYREF
  __int64 v67; // [sp+218h] [bp+98h]
  _BYTE v68[12]; // [sp+220h] [bp+A0h] BYREF
  __int64 v69; // [sp+22Ch] [bp+ACh]

  *((_DWORD *)this + 2) = 512;
  v8 = (int *)((char *)this + 8);
  *((_DWORD *)this + 3) = 512;
  v42 = (int *)((char *)this + 12);
  *((_DWORD *)this + 4) = 0;
  v41 = (int *)((char *)this + 16);
  v66 = 100;
  v65 = 100;
  v40 = (int *)((char *)this + 8);
  rglString::rglString((rglString *)v64, a2);
  rglString::append((rglString *)v64, a3);
  v9 = rglString::char_p((rglString *)v64);
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)v62, v9);
  if ( !TiXmlDocument::LoadFile((int)v62) )
  {
    rglString::operator=(v64, (int *)a2);
    rglString::append((rglString *)v64, a4);
    v10 = rglString::char_p((rglString *)v64);
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)v60, v10);
    TiXmlDocument::operator=((int)v62, (int)v60);
    v60[0] = off_3D4248;
    v11 = v61 == &TiXmlString::nullrep_;
    if ( v61 != &TiXmlString::nullrep_ )
      v11 = v61 == 0;
    if ( !v11 )
      operator delete[](v61);
    TiXmlNode::~TiXmlNode((TiXmlNode *)v60);
    if ( !TiXmlDocument::LoadFile((int)v62) )
    {
      v12 = rglString::char_p(a3);
      TiXmlDocument::TiXmlDocument((TiXmlDocument *)v58, v12);
      TiXmlDocument::operator=((int)v62, (int)v58);
      v58[0] = off_3D4248;
      v13 = v59 == &TiXmlString::nullrep_;
      if ( v59 != &TiXmlString::nullrep_ )
        v13 = v59 == 0;
      if ( !v13 )
        operator delete[](v59);
      TiXmlNode::~TiXmlNode((TiXmlNode *)v58);
      if ( !TiXmlDocument::LoadFile((int)v62) )
      {
        v14 = rglString::char_p(a4);
        TiXmlDocument::TiXmlDocument((TiXmlDocument *)v56, v14);
        TiXmlDocument::operator=((int)v62, (int)v56);
        v56[0] = off_3D4248;
        v15 = v57 == &TiXmlString::nullrep_;
        if ( v57 != &TiXmlString::nullrep_ )
          v15 = v57 == 0;
        if ( !v15 )
          operator delete[](v57);
        TiXmlNode::~TiXmlNode((TiXmlNode *)v56);
        if ( !TiXmlDocument::LoadFile((int)v62) )
          rgl_error("Unable To Load Font File!");
      }
    }
  }
  v55 = v62;
  *(_DWORD *)v54 = 0;
  *((_DWORD *)this + 5) = 75;
  TiXmlHandle::FirstChildElement((TiXmlHandle *)&v53, (int)&v55);
  if ( v53 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v53 + 48))(v53) )
    {
      v16 = (TiXmlElement *)(*(int (__fastcall **)(int))(*(_DWORD *)v53 + 48))(v53);
      v17 = v16;
      if ( v16 )
      {
        *(_DWORD *)v54 = v16;
        TiXmlElement::QueryIntAttribute(v16, "padding", v41);
        TiXmlElement::QueryIntAttribute(v17, "width", v8);
        TiXmlElement::QueryIntAttribute(v17, "height", v42);
        TiXmlElement::QueryIntAttribute(v17, "font_scale", &v66);
        TiXmlElement::QueryIntAttribute(v17, "line_spacing", &v65);
        TiXmlElement::QueryIntAttribute(v17, "font_size", (int *)this + 5);
        *((float *)this + 8) = (float)v66 * 0.01;
        *((float *)this + 9) = (float)v65 * 0.01;
        v18 = (float)*((int *)this + 5);
        *((float *)this + 6) = v18 / (float)*((int *)this + 2);
        *((float *)this + 7) = v18 / (float)*((int *)this + 3);
        TiXmlHandle::FirstChild((TiXmlHandle *)v44, v54, "FontDetails");
        TiXmlHandle::FirstChild(&v43, v44);
        if ( v43 )
        {
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)v43 + 48))(v43) )
          {
            for ( i = (TiXmlNode *)(*(int (__fastcall **)(int))(*(_DWORD *)v43 + 48))(v43);
                  i;
                  i = (TiXmlNode *)TiXmlNode::NextSiblingElement(i) )
            {
              if ( !TiXmlElement::QueryIntAttribute(i, "code", &v52) )
              {
                if ( TiXmlElement::QueryIntAttribute(i, "u", &v51) )
                  v20 = 0.0;
                else
                  v20 = (float)(v51 - 4) / (float)*v8;
                if ( TiXmlElement::QueryIntAttribute(i, "v", &v50) )
                  v21 = 0.0;
                else
                  v21 = (float)(*v42 + 4 - v50) / (float)*v42;
                if ( TiXmlElement::QueryIntAttribute(i, "w", &v49) )
                  v22 = 0.0;
                else
                  v22 = (float)(v49 + 6 - *v41) / (float)*v8;
                if ( TiXmlElement::QueryIntAttribute(i, "h", &v48) )
                  v23 = 0.0;
                else
                  v23 = (float)(*v42 - 6 - v48 + *v41) / (float)*v42;
                if ( TiXmlElement::QueryIntAttribute(i, "preshift", &v47) )
                  v24 = 0.0;
                else
                  v24 = (float)(v47 - 4) / (float)*v8;
                if ( TiXmlElement::QueryIntAttribute(i, "yadjust", &v46) )
                  v25 = 0.0;
                else
                  v25 = (float)(v46 + 4) / (float)*v42;
                if ( TiXmlElement::QueryIntAttribute(i, "postshift", &v45) )
                  v26 = 0.0;
                else
                  v26 = (float)(v45 + 4) / (float)*v8;
                v27 = v52;
                if ( v52 >= 512 )
                {
                  v69 = 0;
                  v67 = 0;
                  memset(v68, 0, sizeof(v68));
                  __gnu_cxx::hashtable<std::pair<int const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>::resize(
                    (char *)this + 68,
                    *((_DWORD *)this + 21) + 1);
                  v29 = *((_DWORD *)this + 18);
                  v30 = v27 % ((*((_DWORD *)this + 19) - v29) >> 2);
                  v32 = *(_DWORD **)(v29 + 4 * v30);
                  v31 = v32;
                  if ( v32 )
                  {
                    while ( 1 )
                    {
                      v33 = (float *)(v32 + 1);
                      if ( v32[1] == v27 )
                        break;
                      v32 = (_DWORD *)*v32;
                      if ( !v32 )
                        goto LABEL_50;
                    }
                  }
                  else
                  {
LABEL_50:
                    v34 = operator new(0x24u);
                    *(_DWORD *)(v34 + 4) = v27;
                    v33 = (float *)(v34 + 4);
                    v35 = v69;
                    v36 = v67;
                    v37 = *(_QWORD *)v68;
                    *(_QWORD *)(v34 + 20) = *(_QWORD *)&v68[4];
                    *(_QWORD *)(v34 + 28) = v35;
                    *(_QWORD *)(v34 + 8) = v36;
                    *(_QWORD *)(v34 + 16) = v37;
                    *(_DWORD *)v34 = v31;
                    *(_DWORD *)(v29 + 4 * v30) = v34;
                    ++*((_DWORD *)this + 21);
                  }
                  v8 = v40;
                  v33[1] = v20;
                  v33[2] = v23;
                  v33[3] = v22;
                  v33[4] = v21;
                  v33[5] = v24;
                  v33[6] = v25;
                  v33[7] = v26;
                }
                else
                {
                  v28 = (float *)((char *)this + 28 * v52);
                  v28[22] = v20;
                  v28[23] = v23;
                  v28[24] = v22;
                  v28[25] = v21;
                  v28[26] = v24;
                  v28[27] = v25;
                  v28[28] = v26;
                }
              }
            }
          }
        }
      }
    }
  }
  v62[0] = off_3D4248;
  v38 = v63 == &TiXmlString::nullrep_;
  if ( v63 != &TiXmlString::nullrep_ )
    v38 = v63 == 0;
  if ( !v38 )
    operator delete[](v63);
  TiXmlNode::~TiXmlNode((TiXmlNode *)v62);
  rglString::~rglString((rglString *)v64);
  return _stack_chk_guard;
}
