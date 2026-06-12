/*
 * func-name: _Z19create_combo_buttonP19rglContainer_widgetRK9rglStringfff
 * func-address: 0x298e08
 * export-type: decompile
 * callers: 0x293808
 * callees: 0x512bc, 0x51c88, 0xad160, 0x11e954, 0x1b8aa8, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x352b90
 */

int __fastcall create_combo_button(rglContainer_widget *a1, const rglString *a2, float a3, int a4, float a5)
{
  int v7; // r5
  void (__fastcall *v8)(int, int, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  int v11; // r0
  void (__fastcall *v12)(int, int, int); // r4
  rglMesh *v13; // r0
  int v14; // r0
  int v15; // r0
  void (__fastcall *v16)(int, int, int); // r4
  rglMesh *v17; // r0
  int v18; // r0
  int v19; // r0
  void (__fastcall *v20)(int, int, int); // r4
  int v21; // r0
  void (__fastcall *v22)(int, int, int); // r4
  int v23; // r0
  void (__fastcall *v24)(int, int, int); // r4
  int v25; // r0
  int v26; // r4
  float v27; // s18
  rglString *v28; // r6
  _BOOL4 v29; // r0
  float v30; // s20
  char *v31; // r0
  float v32; // s20
  rglString *v33; // r6
  int v34; // r4
  _BOOL4 v35; // r0
  float v36; // s0
  char *v37; // r0
  rglString *v38; // r6
  int v39; // r4
  _BOOL4 v40; // r0
  float v41; // s0
  char *v42; // r0
  rglString *v43; // r6
  int v44; // r4
  _BOOL4 v45; // r0
  float v46; // s0
  char *v47; // r0
  rglString *v48; // r6
  int v49; // r4
  _BOOL4 v50; // r0
  float v51; // s0
  char *v52; // r0
  rglString *v53; // r6
  int v54; // r4
  _BOOL4 v55; // r0
  char *v56; // r0
  float v57; // s18
  rglString *v58; // r7
  int v59; // r4
  float v60; // r0
  _BOOL4 v61; // r0
  char *v62; // r0
  float v63; // s0
  int v64; // r6
  rglString *v65; // r7
  float v66; // r4
  _BOOL4 v67; // r0
  char *v68; // r0
  float v69; // s0
  rglString *v70; // r7
  int v71; // r6
  float v72; // r0
  _BOOL4 v73; // r0
  char *v74; // r0
  float v75; // s0
  float v76; // s18
  rglString *v77; // r6
  int v78; // r4
  _BOOL4 v79; // r0
  float v80; // s20
  char *v81; // r0
  void (__fastcall *v82)(int, float *); // r2
  rglString *v83; // r6
  int v84; // r4
  _BOOL4 v85; // r0
  float v86; // s20
  char *v87; // r0
  rglString *v88; // r6
  int v89; // r4
  _BOOL4 v90; // r0
  char *v91; // r0
  void (__fastcall *v93)(int, float *); // [sp+4h] [bp-AD4h]
  void (__fastcall *v94)(int, float *); // [sp+4h] [bp-AD4h]
  _BYTE v97[8]; // [sp+18h] [bp-AC0h] BYREF
  _BYTE v98[144]; // [sp+20h] [bp-AB8h] BYREF
  _BYTE v99[144]; // [sp+B0h] [bp-A28h] BYREF
  float v100[2]; // [sp+140h] [bp-998h] BYREF
  float v101[2]; // [sp+148h] [bp-990h] BYREF
  _BYTE v102[144]; // [sp+150h] [bp-988h] BYREF
  _BYTE v103[144]; // [sp+1E0h] [bp-8F8h] BYREF
  _BYTE v104[144]; // [sp+270h] [bp-868h] BYREF
  _BYTE v105[144]; // [sp+300h] [bp-7D8h] BYREF
  _BYTE v106[112]; // [sp+390h] [bp-748h] BYREF
  _BYTE v107[144]; // [sp+420h] [bp-6B8h] BYREF
  _BYTE v108[144]; // [sp+4B0h] [bp-628h] BYREF
  _BYTE v109[144]; // [sp+540h] [bp-598h] BYREF
  _BYTE v110[144]; // [sp+5D0h] [bp-508h] BYREF
  _BYTE v111[144]; // [sp+660h] [bp-478h] BYREF
  float v112[2]; // [sp+6F0h] [bp-3E8h] BYREF
  _BYTE v113[144]; // [sp+6F8h] [bp-3E0h] BYREF
  _BYTE v114[120]; // [sp+788h] [bp-350h] BYREF
  _BYTE v115[144]; // [sp+818h] [bp-2C0h] BYREF
  float v116[4]; // [sp+8A8h] [bp-230h] BYREF
  _BYTE v117[144]; // [sp+8B8h] [bp-220h] BYREF
  float v118[4]; // [sp+948h] [bp-190h] BYREF
  _BYTE v119[144]; // [sp+958h] [bp-180h] BYREF
  float v120[4]; // [sp+9E8h] [bp-F0h] BYREF
  _BYTE v121[144]; // [sp+9F8h] [bp-E0h] BYREF
  int v122[20]; // [sp+A88h] [bp-50h] BYREF

  v7 = operator new(0x330u);
  rglCombo_button::rglCombo_button((rglCombo_button *)v7);
  *(float *)v122 = a3 + 0.0176;
  v122[1] = a4;
  rglWidget_base::set_position((_DWORD *)v7, v122);
  v8 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 152);
  rglString::rglString((rglString *)v121, "button_drop");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v121);
  copy = rglMesh::create_copy(mesh);
  v8(v7, 4, copy);
  rglString::~rglString((rglString *)v121);
  v11 = *(_DWORD *)(v7 + 464);
  v120[0] = a5;
  v120[1] = 0.5;
  v120[2] = 1.0;
  rglMesh::scale_vertices(v11, v120, 0, 1.0);
  v12 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 152);
  rglString::rglString((rglString *)v119, "button_drop_clicked");
  v13 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v119);
  v14 = rglMesh::create_copy(v13);
  v12(v7, 3, v14);
  rglString::~rglString((rglString *)v119);
  v15 = *(_DWORD *)(v7 + 460);
  v118[0] = a5;
  v118[1] = 0.5;
  v118[2] = 1.0;
  rglMesh::scale_vertices(v15, v118, 0, 1.0);
  v16 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 152);
  rglString::rglString((rglString *)v117, "button_drop_hl");
  v17 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v117);
  v18 = rglMesh::create_copy(v17);
  v16(v7, 5, v18);
  rglString::~rglString((rglString *)v117);
  v116[0] = a5;
  v19 = *(_DWORD *)(v7 + 468);
  v116[1] = 0.5;
  v116[2] = 1.0;
  rglMesh::scale_vertices(v19, v116, 0, 1.0);
  v20 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 248);
  rglString::rglString((rglString *)v115, "button_drop_child");
  v21 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v115);
  v20(v7, 4, v21);
  rglString::~rglString((rglString *)v115);
  v22 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 248);
  rglString::rglString((rglString *)v114, "button_drop_child_clicked");
  v23 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v114);
  v22(v7, 3, v23);
  rglString::~rglString((rglString *)v114);
  v24 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 248);
  rglString::rglString((rglString *)v113, "button_drop_child_hl");
  v25 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v113);
  v24(v7, 5, v25);
  rglString::~rglString((rglString *)v113);
  v93 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 120);
  rglString::rglString((rglString *)v111, "combobox_button_size_x");
  v26 = -1;
  v27 = 0.0;
  v28 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v26 >= (int)off_7B1498 )
    {
      v30 = 0.0;
      goto LABEL_7;
    }
    v29 = rglString::same_as(v28, (const rglString *)v111);
    v28 = (rglString *)((char *)v28 + 288);
  }
  while ( !v29 );
  v30 = 0.0;
  if ( v26 >= 0 )
  {
    v31 = rglString::char_p((rglString *)((char *)v28 - 144));
    v30 = strtod(v31, 0);
  }
LABEL_7:
  rglString::rglString((rglString *)v110, "combobox_button_size_y");
  v32 = v30 * a5;
  v33 = (rglString *)game_variables_ini;
  v34 = -1;
  do
  {
    if ( ++v34 >= (int)off_7B1498 )
    {
      v36 = 0.0;
      goto LABEL_13;
    }
    v35 = rglString::same_as(v33, (const rglString *)v110);
    v33 = (rglString *)((char *)v33 + 288);
  }
  while ( !v35 );
  v36 = 0.0;
  if ( v34 >= 0 )
  {
    v37 = rglString::char_p((rglString *)((char *)v33 - 144));
    v36 = strtod(v37, 0);
  }
LABEL_13:
  v112[0] = v32;
  v112[1] = v36;
  v93(v7, v112);
  rglString::~rglString((rglString *)v110);
  rglString::~rglString((rglString *)v111);
  rglString::rglString((rglString *)v109, "combobox_child_button_size_x");
  v38 = (rglString *)game_variables_ini;
  v39 = -1;
  do
  {
    if ( ++v39 >= (int)off_7B1498 )
    {
      v41 = 0.0;
      goto LABEL_19;
    }
    v40 = rglString::same_as(v38, (const rglString *)v109);
    v38 = (rglString *)((char *)v38 + 288);
  }
  while ( !v40 );
  v41 = 0.0;
  if ( v39 >= 0 )
  {
    v42 = rglString::char_p((rglString *)((char *)v38 - 144));
    v41 = strtod(v42, 0);
  }
LABEL_19:
  *(float *)(v7 + 784) = v41;
  rglString::~rglString((rglString *)v109);
  rglString::rglString((rglString *)v108, "combobox_child_button_size_y");
  v43 = (rglString *)game_variables_ini;
  v44 = -1;
  do
  {
    if ( ++v44 >= (int)off_7B1498 )
    {
      v46 = 0.0;
      goto LABEL_25;
    }
    v45 = rglString::same_as(v43, (const rglString *)v108);
    v43 = (rglString *)((char *)v43 + 288);
  }
  while ( !v45 );
  v46 = 0.0;
  if ( v44 >= 0 )
  {
    v47 = rglString::char_p((rglString *)((char *)v43 - 144));
    v46 = strtod(v47, 0);
  }
LABEL_25:
  *(float *)(v7 + 788) = v46;
  rglString::~rglString((rglString *)v108);
  rglString::rglString((rglString *)v107, "combobox_child_button_position_x");
  v48 = (rglString *)game_variables_ini;
  v49 = -1;
  do
  {
    if ( ++v49 >= (int)off_7B1498 )
    {
      v51 = 0.0;
      goto LABEL_31;
    }
    v50 = rglString::same_as(v48, (const rglString *)v107);
    v48 = (rglString *)((char *)v48 + 288);
  }
  while ( !v50 );
  v51 = 0.0;
  if ( v49 >= 0 )
  {
    v52 = rglString::char_p((rglString *)((char *)v48 - 144));
    v51 = strtod(v52, 0);
  }
LABEL_31:
  *(float *)(v7 + 792) = v51;
  rglString::~rglString((rglString *)v107);
  rglString::rglString((rglString *)v106, "combobox_child_button_text_size_x");
  v53 = (rglString *)game_variables_ini;
  v54 = -1;
  while ( ++v54 < (int)off_7B1498 )
  {
    v55 = rglString::same_as(v53, (const rglString *)v106);
    v53 = (rglString *)((char *)v53 + 288);
    if ( v55 )
    {
      if ( v54 >= 0 )
      {
        v56 = rglString::char_p((rglString *)((char *)v53 - 144));
        v27 = strtod(v56, 0);
      }
      break;
    }
  }
  rglString::rglString((rglString *)v105, "combobox_child_button_text_size_y");
  v57 = v27 / a5;
  v58 = (rglString *)game_variables_ini;
  v59 = -1;
  while ( 1 )
  {
    ++v59;
    v60 = 0.0;
    if ( v59 >= (int)off_7B1498 )
      break;
    v61 = rglString::same_as(v58, (const rglString *)v105);
    v58 = (rglString *)((char *)v58 + 288);
    if ( v61 )
    {
      v60 = 0.0;
      if ( v59 >= 0 )
      {
        v62 = rglString::char_p((rglString *)((char *)v58 - 144));
        v63 = strtod(v62, 0);
        v60 = v63;
      }
      break;
    }
  }
  *(float *)(v7 + 796) = v57;
  *(float *)(v7 + 800) = v60;
  rglString::~rglString((rglString *)v105);
  rglString::~rglString((rglString *)v106);
  rglString::rglString((rglString *)v104, "combobox_child_button_text_position_x");
  v64 = -1;
  v65 = (rglString *)game_variables_ini;
  v66 = 0.0;
  while ( ++v64 < (int)off_7B1498 )
  {
    v67 = rglString::same_as(v65, (const rglString *)v104);
    v65 = (rglString *)((char *)v65 + 288);
    if ( v67 )
    {
      v66 = 0.0;
      if ( v64 >= 0 )
      {
        v68 = rglString::char_p((rglString *)((char *)v65 - 144));
        v69 = strtod(v68, 0);
        v66 = v69;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v103, "combobox_child_button_text_position_y");
  v70 = (rglString *)game_variables_ini;
  v71 = -1;
  while ( 1 )
  {
    ++v71;
    v72 = 0.0;
    if ( v71 >= (int)off_7B1498 )
      break;
    v73 = rglString::same_as(v70, (const rglString *)v103);
    v70 = (rglString *)((char *)v70 + 288);
    if ( v73 )
    {
      v72 = 0.0;
      if ( v71 >= 0 )
      {
        v74 = rglString::char_p((rglString *)((char *)v70 - 144));
        v75 = strtod(v74, 0);
        v72 = v75;
      }
      break;
    }
  }
  *(float *)(v7 + 804) = v66;
  *(float *)(v7 + 808) = v72;
  rglString::~rglString((rglString *)v103);
  rglString::~rglString((rglString *)v104);
  rglString::rglString((rglString *)v102, "combobox_text_size");
  v76 = 0.0;
  v77 = (rglString *)game_variables_ini;
  v78 = -1;
  do
  {
    if ( ++v78 >= (int)off_7B1498 )
    {
      v80 = 0.0;
      goto LABEL_57;
    }
    v79 = rglString::same_as(v77, (const rglString *)v102);
    v77 = (rglString *)((char *)v77 + 288);
  }
  while ( !v79 );
  v80 = 0.0;
  if ( v78 >= 0 )
  {
    v81 = rglString::char_p((rglString *)((char *)v77 - 144));
    v80 = strtod(v81, 0);
  }
LABEL_57:
  rglString::~rglString((rglString *)v102);
  v82 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 128);
  v101[0] = v80;
  v101[1] = v80;
  v82(v7, v101);
  v94 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 132);
  rglString::rglString((rglString *)v99, "combobox_text_position_x");
  v83 = (rglString *)game_variables_ini;
  v84 = -1;
  do
  {
    if ( ++v84 >= (int)off_7B1498 )
    {
      v86 = 0.0;
      goto LABEL_63;
    }
    v85 = rglString::same_as(v83, (const rglString *)v99);
    v83 = (rglString *)((char *)v83 + 288);
  }
  while ( !v85 );
  v86 = 0.0;
  if ( v84 >= 0 )
  {
    v87 = rglString::char_p((rglString *)((char *)v83 - 144));
    v86 = strtod(v87, 0);
  }
LABEL_63:
  rglString::rglString((rglString *)v98, "combobox_text_position_y");
  v88 = (rglString *)game_variables_ini;
  v89 = -1;
  while ( ++v89 < (int)off_7B1498 )
  {
    v90 = rglString::same_as(v88, (const rglString *)v98);
    v88 = (rglString *)((char *)v88 + 288);
    if ( v90 )
    {
      if ( v89 >= 0 )
      {
        v91 = rglString::char_p((rglString *)((char *)v88 - 144));
        v76 = strtod(v91, 0);
      }
      break;
    }
  }
  v100[0] = v86;
  v100[1] = v76;
  v94(v7, v100);
  rglString::~rglString((rglString *)v98);
  rglString::~rglString((rglString *)v99);
  (*(void (__fastcall **)(_BYTE *, int, const rglString *))(*(_DWORD *)v7 + 204))(v97, v7, a2);
  *(_DWORD *)(v7 + 408) = 1065353216;
  *(float *)(v7 + 404) = a5;
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v7);
  return v7;
}
