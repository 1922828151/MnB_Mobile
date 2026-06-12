/*
 * func-name: _ZN22Presentation_container23add_combo_button_objectEv
 * func-address: 0x1987e8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x51c88, 0xad160, 0x11e954, 0x1b8aa8, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_combo_button_object(Presentation_container *this)
{
  int v1; // r11
  void (__fastcall *v2)(int, int, int); // r5
  rglMesh *mesh; // r0
  int copy; // r0
  int v5; // r0
  void (__fastcall *v6)(int, int, int); // r5
  rglMesh *v7; // r0
  int v8; // r0
  int v9; // r0
  void (__fastcall *v10)(int, int, int); // r5
  rglMesh *v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r5
  float v15; // s16
  rglString *v16; // r4
  int v17; // r0
  float v18; // s18
  const char *v19; // r0
  int v20; // r5
  rglString *v21; // r4
  int v22; // r0
  float v23; // s0
  const char *v24; // r0
  int v25; // r5
  rglString *v26; // r4
  int v27; // r0
  float v28; // s0
  const char *v29; // r0
  int v30; // r5
  rglString *v31; // r4
  int v32; // r0
  float v33; // s0
  const char *v34; // r0
  int v35; // r5
  rglString *v36; // r4
  int v37; // r0
  const char *v38; // r0
  int v39; // r8
  rglString *v40; // r4
  float v41; // r5
  int v42; // r0
  const char *v43; // r0
  float v44; // s0
  int v45; // r6
  rglString *v46; // r4
  float v47; // r0
  int v48; // r0
  const char *v49; // r0
  float v50; // s0
  int v51; // r6
  rglString *v52; // r4
  float v53; // r5
  int v54; // r0
  const char *v55; // r0
  float v56; // s0
  int v57; // r6
  rglString *v58; // r4
  float v59; // r0
  int v60; // r0
  const char *v61; // r0
  float v62; // s0
  int v63; // r5
  float v64; // s16
  rglString *v65; // r4
  int v66; // r0
  float v67; // s18
  const char *v68; // r0
  void (__fastcall *v69)(int, float *); // r2
  int v70; // r5
  rglString *v71; // r4
  int v72; // r0
  float v73; // s18
  const char *v74; // r0
  int v75; // r5
  rglString *v76; // r4
  int v77; // r0
  const char *v78; // r0
  void (__fastcall *v79)(char *, int, _BYTE *); // r5
  int v80; // r0
  int v81; // r0
  _DWORD *v82; // r0
  int v83; // r1
  char *v84; // r4
  char *v85; // r6
  void *v86; // r8
  signed int v87; // r4
  __int64 v88; // r0
  unsigned int v89; // r5
  char *v90; // r9
  void (__fastcall *v92)(int, float *); // [sp+8h] [bp-B58h]
  void (__fastcall *v94)(int, float *); // [sp+10h] [bp-B50h]
  char v95[8]; // [sp+18h] [bp-B48h] BYREF
  _BYTE v96[144]; // [sp+20h] [bp-B40h] BYREF
  _BYTE v97[144]; // [sp+B0h] [bp-AB0h] BYREF
  _BYTE v98[144]; // [sp+140h] [bp-A20h] BYREF
  float v99[2]; // [sp+1D0h] [bp-990h] BYREF
  float v100[2]; // [sp+1D8h] [bp-988h] BYREF
  _BYTE v101[144]; // [sp+1E0h] [bp-980h] BYREF
  _BYTE v102[144]; // [sp+270h] [bp-8F0h] BYREF
  _BYTE v103[144]; // [sp+300h] [bp-860h] BYREF
  _BYTE v104[112]; // [sp+390h] [bp-7D0h] BYREF
  _BYTE v105[144]; // [sp+420h] [bp-740h] BYREF
  _BYTE v106[144]; // [sp+4B0h] [bp-6B0h] BYREF
  _BYTE v107[144]; // [sp+540h] [bp-620h] BYREF
  _BYTE v108[144]; // [sp+5D0h] [bp-590h] BYREF
  _BYTE v109[144]; // [sp+660h] [bp-500h] BYREF
  _BYTE v110[144]; // [sp+6F0h] [bp-470h] BYREF
  float v111[2]; // [sp+780h] [bp-3E0h] BYREF
  _BYTE v112[120]; // [sp+788h] [bp-3D8h] BYREF
  _BYTE v113[144]; // [sp+818h] [bp-348h] BYREF
  _BYTE v114[144]; // [sp+8A8h] [bp-2B8h] BYREF
  float v115[4]; // [sp+938h] [bp-228h] BYREF
  _BYTE v116[144]; // [sp+948h] [bp-218h] BYREF
  float v117[4]; // [sp+9D8h] [bp-188h] BYREF
  _BYTE v118[144]; // [sp+9E8h] [bp-178h] BYREF
  float v119[4]; // [sp+A78h] [bp-E8h] BYREF
  _BYTE v120[144]; // [sp+A88h] [bp-D8h] BYREF
  _DWORD v121[18]; // [sp+B18h] [bp-48h] BYREF

  v1 = operator new(0x330u);
  rglCombo_button::rglCombo_button((rglCombo_button *)v1);
  v121[0] = 0;
  v121[1] = 0;
  rglWidget_base::set_position(v1, v121);
  v2 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v1 + 152);
  rglString::rglString((rglString *)v120, "button_drop");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v120);
  copy = rglMesh::create_copy(mesh);
  v2(v1, 4, copy);
  rglString::~rglString((rglString *)v120);
  v5 = *(_DWORD *)(v1 + 464);
  v119[0] = 1.0;
  v119[1] = 0.5;
  v119[2] = 1.0;
  rglMesh::scale_vertices(v5, v119, 0, 1.0);
  v6 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v1 + 152);
  rglString::rglString((rglString *)v118, "button_drop_clicked");
  v7 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v118);
  v8 = rglMesh::create_copy(v7);
  v6(v1, 3, v8);
  rglString::~rglString((rglString *)v118);
  v9 = *(_DWORD *)(v1 + 460);
  v117[0] = 1.0;
  v117[1] = 0.5;
  v117[2] = 1.0;
  rglMesh::scale_vertices(v9, v117, 0, 1.0);
  v10 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v1 + 152);
  rglString::rglString((rglString *)v116, "button_drop_hl");
  v11 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v116);
  v12 = rglMesh::create_copy(v11);
  v10(v1, 5, v12);
  rglString::~rglString((rglString *)v116);
  v13 = *(_DWORD *)(v1 + 468);
  v115[0] = 1.0;
  v115[1] = 0.5;
  v115[2] = 1.0;
  rglMesh::scale_vertices(v13, v115, 0, 1.0);
  rglString::rglString((rglString *)v114, "button_drop_child");
  *(_DWORD *)(v1 + 760) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v114);
  rglString::~rglString((rglString *)v114);
  rglString::rglString((rglString *)v113, "button_drop_child_clicked");
  *(_DWORD *)(v1 + 756) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v113);
  rglString::~rglString((rglString *)v113);
  rglString::rglString((rglString *)v112, "button_drop_child_hl");
  *(_DWORD *)(v1 + 764) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v112);
  rglString::~rglString((rglString *)v112);
  v94 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v1 + 120);
  rglString::rglString((rglString *)v110, "combobox_button_size_x");
  v14 = -1;
  v15 = 0.0;
  v16 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v14 >= (int)off_7B1498 )
    {
      v18 = 0.0;
      goto LABEL_7;
    }
    v17 = rglString::same_as(v16, (const rglString *)v110);
    v16 = (rglString *)((char *)v16 + 288);
  }
  while ( v17 != 1 );
  v18 = 0.0;
  if ( v14 >= 0 )
  {
    v19 = (const char *)rglString::char_p((rglString *)((char *)v16 - 144));
    v18 = strtod(v19, 0);
  }
LABEL_7:
  rglString::rglString((rglString *)v109, "combobox_button_size_y");
  v20 = -1;
  v21 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v20 >= (int)off_7B1498 )
    {
      v23 = 0.0;
      goto LABEL_13;
    }
    v22 = rglString::same_as(v21, (const rglString *)v109);
    v21 = (rglString *)((char *)v21 + 288);
  }
  while ( v22 != 1 );
  v23 = 0.0;
  if ( v20 >= 0 )
  {
    v24 = (const char *)rglString::char_p((rglString *)((char *)v21 - 144));
    v23 = strtod(v24, 0);
  }
LABEL_13:
  v111[0] = v18;
  v111[1] = v23;
  v94(v1, v111);
  rglString::~rglString((rglString *)v109);
  rglString::~rglString((rglString *)v110);
  rglString::rglString((rglString *)v108, "combobox_child_button_size_x");
  v25 = -1;
  v26 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v25 >= (int)off_7B1498 )
    {
      v28 = 0.0;
      goto LABEL_19;
    }
    v27 = rglString::same_as(v26, (const rglString *)v108);
    v26 = (rglString *)((char *)v26 + 288);
  }
  while ( v27 != 1 );
  v28 = 0.0;
  if ( v25 >= 0 )
  {
    v29 = (const char *)rglString::char_p((rglString *)((char *)v26 - 144));
    v28 = strtod(v29, 0);
  }
LABEL_19:
  *(float *)(v1 + 784) = v28;
  rglString::~rglString((rglString *)v108);
  rglString::rglString((rglString *)v107, "combobox_child_button_size_y");
  v30 = -1;
  v31 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v30 >= (int)off_7B1498 )
    {
      v33 = 0.0;
      goto LABEL_25;
    }
    v32 = rglString::same_as(v31, (const rglString *)v107);
    v31 = (rglString *)((char *)v31 + 288);
  }
  while ( v32 != 1 );
  v33 = 0.0;
  if ( v30 >= 0 )
  {
    v34 = (const char *)rglString::char_p((rglString *)((char *)v31 - 144));
    v33 = strtod(v34, 0);
  }
LABEL_25:
  *(float *)(v1 + 788) = v33;
  rglString::~rglString((rglString *)v107);
  rglString::rglString((rglString *)v106, "combobox_child_button_position_x");
  v35 = -1;
  v36 = (rglString *)&game_variables_ini;
  while ( ++v35 < (int)off_7B1498 )
  {
    v37 = rglString::same_as(v36, (const rglString *)v106);
    v36 = (rglString *)((char *)v36 + 288);
    if ( v37 == 1 )
    {
      if ( v35 >= 0 )
      {
        v38 = (const char *)rglString::char_p((rglString *)((char *)v36 - 144));
        v15 = strtod(v38, 0);
      }
      break;
    }
  }
  *(float *)(v1 + 792) = v15;
  rglString::~rglString((rglString *)v106);
  rglString::rglString((rglString *)v105, "combobox_child_button_text_size_x");
  v39 = -1;
  v40 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v39;
    v41 = 0.0;
    if ( v39 >= (int)off_7B1498 )
      break;
    v42 = rglString::same_as(v40, (const rglString *)v105);
    v40 = (rglString *)((char *)v40 + 288);
    if ( v42 == 1 )
    {
      v41 = 0.0;
      if ( v39 >= 0 )
      {
        v43 = (const char *)rglString::char_p((rglString *)((char *)v40 - 144));
        v44 = strtod(v43, 0);
        v41 = v44;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v104, "combobox_child_button_text_size_y");
  v45 = -1;
  v46 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v45;
    v47 = 0.0;
    if ( v45 >= (int)off_7B1498 )
      break;
    v48 = rglString::same_as(v46, (const rglString *)v104);
    v46 = (rglString *)((char *)v46 + 288);
    if ( v48 == 1 )
    {
      v47 = 0.0;
      if ( v45 >= 0 )
      {
        v49 = (const char *)rglString::char_p((rglString *)((char *)v46 - 144));
        v50 = strtod(v49, 0);
        v47 = v50;
      }
      break;
    }
  }
  *(float *)(v1 + 796) = v41;
  *(float *)(v1 + 800) = v47;
  rglString::~rglString((rglString *)v104);
  rglString::~rglString((rglString *)v105);
  rglString::rglString((rglString *)v103, "combobox_child_button_text_position_x");
  v51 = -1;
  v52 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v51;
    v53 = 0.0;
    if ( v51 >= (int)off_7B1498 )
      break;
    v54 = rglString::same_as(v52, (const rglString *)v103);
    v52 = (rglString *)((char *)v52 + 288);
    if ( v54 == 1 )
    {
      v53 = 0.0;
      if ( v51 >= 0 )
      {
        v55 = (const char *)rglString::char_p((rglString *)((char *)v52 - 144));
        v56 = strtod(v55, 0);
        v53 = v56;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v102, "combobox_child_button_text_position_y");
  v57 = -1;
  v58 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v57;
    v59 = 0.0;
    if ( v57 >= (int)off_7B1498 )
      break;
    v60 = rglString::same_as(v58, (const rglString *)v102);
    v58 = (rglString *)((char *)v58 + 288);
    if ( v60 == 1 )
    {
      v59 = 0.0;
      if ( v57 >= 0 )
      {
        v61 = (const char *)rglString::char_p((rglString *)((char *)v58 - 144));
        v62 = strtod(v61, 0);
        v59 = v62;
      }
      break;
    }
  }
  *(float *)(v1 + 804) = v53;
  *(float *)(v1 + 808) = v59;
  rglString::~rglString((rglString *)v102);
  rglString::~rglString((rglString *)v103);
  rglString::rglString((rglString *)v101, "combobox_text_size");
  v63 = -1;
  v64 = 0.0;
  v65 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v63 >= (int)off_7B1498 )
    {
      v67 = 0.0;
      goto LABEL_56;
    }
    v66 = rglString::same_as(v65, (const rglString *)v101);
    v65 = (rglString *)((char *)v65 + 288);
  }
  while ( v66 != 1 );
  v67 = 0.0;
  if ( v63 >= 0 )
  {
    v68 = (const char *)rglString::char_p((rglString *)((char *)v65 - 144));
    v67 = strtod(v68, 0);
  }
LABEL_56:
  rglString::~rglString((rglString *)v101);
  v69 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v1 + 128);
  v100[0] = v67;
  v100[1] = v67;
  v69(v1, v100);
  v92 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v1 + 132);
  rglString::rglString((rglString *)v98, "combobox_text_position_x");
  v70 = -1;
  v71 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v70 >= (int)off_7B1498 )
    {
      v73 = 0.0;
      goto LABEL_62;
    }
    v72 = rglString::same_as(v71, (const rglString *)v98);
    v71 = (rglString *)((char *)v71 + 288);
  }
  while ( v72 != 1 );
  v73 = 0.0;
  if ( v70 >= 0 )
  {
    v74 = (const char *)rglString::char_p((rglString *)((char *)v71 - 144));
    v73 = strtod(v74, 0);
  }
LABEL_62:
  rglString::rglString((rglString *)v97, "combobox_text_position_y");
  v75 = -1;
  v76 = (rglString *)&game_variables_ini;
  while ( ++v75 < (int)off_7B1498 )
  {
    v77 = rglString::same_as(v76, (const rglString *)v97);
    v76 = (rglString *)((char *)v76 + 288);
    if ( v77 == 1 )
    {
      if ( v75 >= 0 )
      {
        v78 = (const char *)rglString::char_p((rglString *)((char *)v76 - 144));
        v64 = strtod(v78, 0);
      }
      break;
    }
  }
  v99[0] = v73;
  v99[1] = v64;
  v92(v1, v99);
  rglString::~rglString((rglString *)v97);
  rglString::~rglString((rglString *)v98);
  v79 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v1 + 204);
  rglString::rglString((rglString *)v96, "");
  v79(v95, v1, v96);
  rglString::~rglString((rglString *)v96);
  v80 = *((_DWORD *)this + 12);
  if ( v80 < 0 )
    v81 = *((_DWORD *)this + 11);
  else
    v81 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v80) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v81 + 252))(v81, v1);
  v82 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v82 == *((_DWORD **)this + 2) )
  {
    v86 = *(void **)this;
    v85 = 0;
    v87 = (signed int)v82 - *(_DWORD *)this;
    v88 = 0x100000001LL;
    if ( v87 >> 2 )
      HIDWORD(v88) = v87 >> 2;
    v89 = HIDWORD(v88) + (v87 >> 2);
    if ( !(v89 >> 30) )
      LODWORD(v88) = v89 >> 30;
    HIDWORD(v88) = v89 < v87 >> 2;
    if ( v88 )
      v89 = 0x3FFFFFFF;
    if ( v89 )
    {
      if ( v89 >= 0x40000000 )
        sub_3890B0();
      v85 = (char *)operator new(4 * v89);
    }
    v90 = &v85[4 * (v87 >> 2)];
    if ( v90 )
      *(_DWORD *)v90 = v1;
    if ( v87 >> 2 )
      memmove(v85, v86, v87);
    v84 = v90 + 4;
    if ( v86 )
      operator delete(v86);
    *(_DWORD *)this = v85;
    *((_DWORD *)this + 1) = v84;
    *((_DWORD *)this + 2) = &v85[4 * v89];
  }
  else
  {
    v83 = 0;
    if ( v82 )
    {
      *v82 = v1;
      v83 = *((_DWORD *)this + 1);
    }
    v84 = (char *)(v83 + 4);
    *((_DWORD *)this + 1) = v83 + 4;
    v85 = *(char **)this;
  }
  return ((v84 - v85) >> 2) - 1;
}
