/*
 * func-name: _Z26widget_create_combo_buttonP19rglContainer_widgetRK9rglStringRKfS5_S5_
 * func-address: 0x2a889c
 * export-type: decompile
 * callers: 0x29f534
 * callees: 0x512bc, 0x51c88, 0xad160, 0x11e954, 0x1b8aa8, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_combo_button(
        rglContainer_widget *a1,
        const rglString *a2,
        float *a3,
        const float *a4,
        const float *a5)
{
  int v8; // r10
  int v9; // s0
  void (__fastcall *v10)(int, _DWORD *); // r2
  float v11; // s16
  void (__fastcall *v12)(int, float *); // r2
  void (__fastcall *v13)(int, int, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  int v16; // r0
  void (__fastcall *v17)(int, int, int); // r5
  rglMesh *v18; // r0
  int v19; // r0
  int v20; // r0
  void (__fastcall *v21)(int, int, int); // r5
  rglMesh *v22; // r0
  int v23; // r0
  int v24; // r0
  void (__fastcall *v25)(int, float *); // r2
  float v26; // r0
  void (__fastcall *v27)(int, int, int); // r4
  int v28; // r0
  void (__fastcall *v29)(int, int, int); // r4
  int v30; // r0
  void (__fastcall *v31)(int, int, int); // r4
  int v32; // r0
  int v33; // r4
  float v34; // s16
  rglString *v35; // r6
  _BOOL4 v36; // r0
  float v37; // s0
  char *v38; // r0
  rglString *v39; // r6
  int v40; // r4
  _BOOL4 v41; // r0
  float v42; // s0
  char *v43; // r0
  rglString *v44; // r6
  int v45; // r4
  _BOOL4 v46; // r0
  char *v47; // r0
  rglString *v48; // r6
  int v49; // r4
  float v50; // r10
  _BOOL4 v51; // r0
  char *v52; // r0
  float v53; // s0
  rglString *v54; // r6
  int v55; // r4
  float v56; // r0
  _BOOL4 v57; // r0
  char *v58; // r0
  float v59; // s0
  int v60; // r7
  rglString *v61; // r6
  float v62; // r4
  _BOOL4 v63; // r0
  char *v64; // r0
  float v65; // s0
  int v66; // r7
  rglString *v67; // r6
  float v68; // r0
  _BOOL4 v69; // r0
  char *v70; // r0
  float v71; // s0
  float *v73; // [sp+8h] [bp-9A0h]
  int v75; // [sp+10h] [bp-998h]
  _BYTE v76[144]; // [sp+18h] [bp-990h] BYREF
  _BYTE v77[144]; // [sp+A8h] [bp-900h] BYREF
  _BYTE v78[144]; // [sp+138h] [bp-870h] BYREF
  _BYTE v79[144]; // [sp+1C8h] [bp-7E0h] BYREF
  _BYTE v80[144]; // [sp+258h] [bp-750h] BYREF
  _BYTE v81[144]; // [sp+2E8h] [bp-6C0h] BYREF
  _BYTE v82[136]; // [sp+378h] [bp-630h] BYREF
  _BYTE v83[144]; // [sp+408h] [bp-5A0h] BYREF
  _BYTE v84[144]; // [sp+498h] [bp-510h] BYREF
  _BYTE v85[144]; // [sp+528h] [bp-480h] BYREF
  float v86[2]; // [sp+5B8h] [bp-3F0h] BYREF
  float v87[4]; // [sp+5C0h] [bp-3E8h] BYREF
  _BYTE v88[144]; // [sp+5D0h] [bp-3D8h] BYREF
  float v89[4]; // [sp+660h] [bp-348h] BYREF
  _BYTE v90[144]; // [sp+670h] [bp-338h] BYREF
  float v91[4]; // [sp+700h] [bp-2A8h] BYREF
  _BYTE v92[144]; // [sp+710h] [bp-298h] BYREF
  float v93[2]; // [sp+7A0h] [bp-208h] BYREF
  _BYTE v94[88]; // [sp+7A8h] [bp-200h] BYREF
  _DWORD v95[36]; // [sp+838h] [bp-170h] BYREF
  _DWORD v96[36]; // [sp+8C8h] [bp-E0h] BYREF
  _DWORD v97[2]; // [sp+958h] [bp-50h] BYREF
  float v98[18]; // [sp+960h] [bp-48h] BYREF

  v8 = operator new(0x330u);
  rglCombo_button::rglCombo_button((rglCombo_button *)v8);
  v9 = *(_DWORD *)a4;
  if ( *a3 == -1.0 && *a5 == 0.0 )
  {
    rglString::rglString((rglString *)v94, "_");
    rglString::operator+(v95, (int)a1 + 716, (int)v94);
    rglString::operator+(v96, (int)v95, (int)a2);
    sub_271F74(v8, (rglString *)v96);
    rglString::~rglString((rglString *)v96);
    rglString::~rglString((rglString *)v95);
    rglString::~rglString((rglString *)v94);
  }
  else
  {
    v98[0] = *a3;
    LODWORD(v98[1]) = v9;
    rglWidget_base::set_position((_DWORD *)v8, (int *)v98);
    v10 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 128);
    *(float *)v97 = *a5;
    v97[1] = v97[0];
    v10(v8, v97);
  }
  v11 = *(float *)(v8 + 660) / 0.02;
  v12 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 132);
  v93[0] = 0.0;
  v93[1] = v11 * 0.0115;
  v12(v8, v93);
  v13 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
  rglString::rglString((rglString *)v92, "button_drop");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v92);
  copy = rglMesh::create_copy(mesh);
  v13(v8, 4, copy);
  rglString::~rglString((rglString *)v92);
  v16 = *(_DWORD *)(v8 + 464);
  v91[0] = v11;
  v91[1] = v11 * 0.5;
  v91[2] = 1.0;
  rglMesh::scale_vertices(v16, v91, 0, 1.0);
  v17 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
  rglString::rglString((rglString *)v90, "button_drop_clicked");
  v18 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v90);
  v19 = rglMesh::create_copy(v18);
  v17(v8, 3, v19);
  rglString::~rglString((rglString *)v90);
  v20 = *(_DWORD *)(v8 + 460);
  v89[0] = v11;
  v89[1] = v11 * 0.5;
  v89[2] = 1.0;
  rglMesh::scale_vertices(v20, v89, 0, 1.0);
  v21 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
  rglString::rglString((rglString *)v88, "button_drop_hl");
  v22 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v88);
  v23 = rglMesh::create_copy(v22);
  v21(v8, 5, v23);
  rglString::~rglString((rglString *)v88);
  v24 = *(_DWORD *)(v8 + 468);
  v87[0] = v11;
  v87[1] = v11 * 0.5;
  v87[2] = 1.0;
  rglMesh::scale_vertices(v24, v87, 0, 1.0);
  (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 36))(v8);
  v25 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120);
  v26 = *(float *)(v8 + 432);
  v86[0] = v11 * 0.22;
  v86[1] = v26;
  v25(v8, v86);
  *(float *)(v8 + 404) = v11;
  *(float *)(v8 + 408) = v11;
  v27 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 248);
  rglString::rglString((rglString *)v85, "button_drop_child");
  v28 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v85);
  v27(v8, 4, v28);
  rglString::~rglString((rglString *)v85);
  v29 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 248);
  rglString::rglString((rglString *)v84, "button_drop_child_clicked");
  v30 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v84);
  v29(v8, 3, v30);
  rglString::~rglString((rglString *)v84);
  v31 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 248);
  rglString::rglString((rglString *)v83, "button_drop_child_hl");
  v32 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v83);
  v31(v8, 5, v32);
  rglString::~rglString((rglString *)v83);
  rglString::rglString((rglString *)v82, "combobox_child_button_size_x");
  v33 = -1;
  v34 = 0.0;
  v35 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v33 >= (int)off_7B1498 )
    {
      v37 = 0.0;
      goto LABEL_11;
    }
    v36 = rglString::same_as(v35, (const rglString *)v82);
    v35 = (rglString *)((char *)v35 + 288);
  }
  while ( !v36 );
  v37 = 0.0;
  if ( v33 >= 0 )
  {
    v38 = rglString::char_p((rglString *)((char *)v35 - 144));
    v37 = strtod(v38, 0);
  }
LABEL_11:
  *(float *)(v8 + 784) = v37;
  rglString::~rglString((rglString *)v82);
  rglString::rglString((rglString *)v81, "combobox_child_button_size_y");
  v39 = (rglString *)game_variables_ini;
  v40 = -1;
  do
  {
    if ( ++v40 >= (int)off_7B1498 )
    {
      v42 = 0.0;
      goto LABEL_17;
    }
    v41 = rglString::same_as(v39, (const rglString *)v81);
    v39 = (rglString *)((char *)v39 + 288);
  }
  while ( !v41 );
  v42 = 0.0;
  if ( v40 >= 0 )
  {
    v43 = rglString::char_p((rglString *)((char *)v39 - 144));
    v42 = strtod(v43, 0);
  }
LABEL_17:
  *(float *)(v8 + 788) = v42;
  rglString::~rglString((rglString *)v81);
  rglString::rglString((rglString *)v80, "combobox_child_button_position_x");
  v44 = (rglString *)game_variables_ini;
  v45 = -1;
  while ( ++v45 < (int)off_7B1498 )
  {
    v46 = rglString::same_as(v44, (const rglString *)v80);
    v44 = (rglString *)((char *)v44 + 288);
    if ( v46 )
    {
      if ( v45 >= 0 )
      {
        v47 = rglString::char_p((rglString *)((char *)v44 - 144));
        v34 = strtod(v47, 0);
      }
      break;
    }
  }
  *(float *)(v8 + 792) = v34;
  rglString::~rglString((rglString *)v80);
  rglString::rglString((rglString *)v79, "combobox_child_button_text_size_x");
  v73 = (float *)(v8 + 796);
  v48 = (rglString *)game_variables_ini;
  v49 = -1;
  v75 = v8;
  while ( 1 )
  {
    ++v49;
    v50 = 0.0;
    if ( v49 >= (int)off_7B1498 )
      break;
    v51 = rglString::same_as(v48, (const rglString *)v79);
    v48 = (rglString *)((char *)v48 + 288);
    if ( v51 )
    {
      v50 = 0.0;
      if ( v49 >= 0 )
      {
        v52 = rglString::char_p((rglString *)((char *)v48 - 144));
        v53 = strtod(v52, 0);
        v50 = v53;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v78, "combobox_child_button_text_size_y");
  v54 = (rglString *)game_variables_ini;
  v55 = -1;
  while ( 1 )
  {
    ++v55;
    v56 = 0.0;
    if ( v55 >= (int)off_7B1498 )
      break;
    v57 = rglString::same_as(v54, (const rglString *)v78);
    v54 = (rglString *)((char *)v54 + 288);
    if ( v57 )
    {
      v56 = 0.0;
      if ( v55 >= 0 )
      {
        v58 = rglString::char_p((rglString *)((char *)v54 - 144));
        v59 = strtod(v58, 0);
        v56 = v59;
      }
      break;
    }
  }
  *v73 = v50;
  v73[1] = v56;
  rglString::~rglString((rglString *)v78);
  rglString::~rglString((rglString *)v79);
  rglString::rglString((rglString *)v77, "combobox_child_button_text_position_x");
  v60 = -1;
  v61 = (rglString *)game_variables_ini;
  v62 = 0.0;
  while ( ++v60 < (int)off_7B1498 )
  {
    v63 = rglString::same_as(v61, (const rglString *)v77);
    v61 = (rglString *)((char *)v61 + 288);
    if ( v63 )
    {
      v62 = 0.0;
      if ( v60 >= 0 )
      {
        v64 = rglString::char_p((rglString *)((char *)v61 - 144));
        v65 = strtod(v64, 0);
        v62 = v65;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v76, "combobox_child_button_text_position_y");
  v66 = -1;
  v67 = (rglString *)game_variables_ini;
  while ( 1 )
  {
    ++v66;
    v68 = 0.0;
    if ( v66 >= (int)off_7B1498 )
      break;
    v69 = rglString::same_as(v67, (const rglString *)v76);
    v67 = (rglString *)((char *)v67 + 288);
    if ( v69 )
    {
      v68 = 0.0;
      if ( v66 >= 0 )
      {
        v70 = rglString::char_p((rglString *)((char *)v67 - 144));
        v71 = strtod(v70, 0);
        v68 = v71;
      }
      break;
    }
  }
  *(float *)(v75 + 804) = v62;
  *(float *)(v75 + 808) = v68;
  rglString::~rglString((rglString *)v76);
  rglString::~rglString((rglString *)v77);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v75);
  return v75;
}
