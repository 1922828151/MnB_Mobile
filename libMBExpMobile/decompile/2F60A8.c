/*
 * func-name: _Z14create_listboxP19rglContainer_widgetRK9rglStringfff
 * func-address: 0x2f60a8
 * export-type: decompile
 * callers: 0x2f5914
 * callees: 0x512bc, 0x51c88, 0x133480, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x352b90
 */

int __fastcall create_listbox(rglContainer_widget *a1, const rglString *a2, float a3, float a4, float a5)
{
  int v7; // r10
  int v8; // r0
  void (__fastcall **v9)(rglListbox *__hidden); // r0
  void (__fastcall *v10)(int, int, int); // r5
  int mesh; // r0
  void (__fastcall *v12)(int, int, int); // r5
  int v13; // r0
  void (__fastcall *v14)(int, int, int); // r5
  int v15; // r0
  void (__fastcall *v16)(int, float *); // r9
  rglString *v17; // r7
  int v18; // r4
  _BOOL4 v19; // r0
  char *v20; // r0
  float v21; // s18
  float v22; // s18
  rglString *v23; // r7
  int v24; // r4
  _BOOL4 v25; // r0
  char *v26; // r0
  float v27; // s0
  rglString *v28; // r7
  int v29; // r4
  _BOOL4 v30; // r0
  char *v31; // r0
  float v32; // s0
  rglString *v33; // r7
  int v34; // r4
  _BOOL4 v35; // r0
  char *v36; // r0
  float v37; // s0
  rglString *v38; // r7
  int v39; // r4
  _BOOL4 v40; // r0
  char *v41; // r0
  float v42; // s0
  rglString *v43; // r7
  int v44; // r4
  _BOOL4 v45; // r0
  char *v46; // r0
  float v47; // s18
  float v48; // s18
  rglString *v49; // r6
  int v50; // r4
  float v51; // r0
  _BOOL4 v52; // r0
  char *v53; // r0
  float v54; // s0
  int v55; // r7
  rglString *v56; // r6
  float v57; // r4
  _BOOL4 v58; // r0
  char *v59; // r0
  float v60; // s0
  int v61; // r7
  rglString *v62; // r6
  float v63; // r0
  _BOOL4 v64; // r0
  char *v65; // r0
  float v66; // s0
  rglString *v67; // r7
  int v68; // r4
  _BOOL4 v69; // r0
  char *v70; // r0
  float v71; // s18
  void (__fastcall *v72)(int, float *); // r2
  void (__fastcall *v73)(int, float *); // r8
  rglString *v74; // r7
  int v75; // r4
  _BOOL4 v76; // r0
  char *v77; // r0
  float v78; // s18
  rglString *v79; // r7
  int v80; // r4
  _BOOL4 v81; // r0
  char *v82; // r0
  float v83; // s0
  _BYTE v87[8]; // [sp+18h] [bp-960h] BYREF
  _BYTE v88[144]; // [sp+20h] [bp-958h] BYREF
  _BYTE v89[144]; // [sp+B0h] [bp-8C8h] BYREF
  float v90[2]; // [sp+140h] [bp-838h] BYREF
  float v91[2]; // [sp+148h] [bp-830h] BYREF
  _BYTE v92[144]; // [sp+150h] [bp-828h] BYREF
  _BYTE v93[144]; // [sp+1E0h] [bp-798h] BYREF
  _BYTE v94[144]; // [sp+270h] [bp-708h] BYREF
  _BYTE v95[144]; // [sp+300h] [bp-678h] BYREF
  _BYTE v96[112]; // [sp+390h] [bp-5E8h] BYREF
  _BYTE v97[144]; // [sp+420h] [bp-558h] BYREF
  _BYTE v98[144]; // [sp+4B0h] [bp-4C8h] BYREF
  _BYTE v99[144]; // [sp+540h] [bp-438h] BYREF
  _BYTE v100[144]; // [sp+5D0h] [bp-3A8h] BYREF
  _BYTE v101[144]; // [sp+660h] [bp-318h] BYREF
  float v102[2]; // [sp+6F0h] [bp-288h] BYREF
  _BYTE v103[144]; // [sp+6F8h] [bp-280h] BYREF
  _BYTE v104[120]; // [sp+788h] [bp-1F0h] BYREF
  _BYTE v105[144]; // [sp+818h] [bp-160h] BYREF
  _BYTE v106[208]; // [sp+8A8h] [bp-D0h] BYREF

  v7 = operator new(0x3D0u);
  rglString::rglString((rglString *)v106, "aa");
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v7, (const rglString *)v106);
  rglString::~rglString((rglString *)v106);
  *(_DWORD *)v7 = off_3D27D8;
  *(_DWORD *)(v7 + 884) = 0;
  *(_DWORD *)(v7 + 888) = 0;
  *(_DWORD *)(v7 + 892) = 0;
  *(_BYTE *)(v7 + 876) = 0;
  *(_DWORD *)(v7 + 696) = 0;
  *(_DWORD *)(v7 + 692) = 0;
  *(_DWORD *)(v7 + 940) = 1022202216;
  *(_DWORD *)(v7 + 936) = 1046998942;
  *(_DWORD *)(v7 + 944) = 1012739867;
  *(_DWORD *)(v7 + 952) = 1016296636;
  *(_DWORD *)(v7 + 948) = 1016296636;
  *(_DWORD *)(v7 + 960) = 1008981770;
  *(_DWORD *)(v7 + 956) = 1017370378;
  *(_BYTE *)(v7 + 964) = 0;
  *(_QWORD *)(v7 + 912) = 0;
  *(_QWORD *)(v7 + 920) = 0;
  *(_QWORD *)(v7 + 896) = 0;
  *(_QWORD *)(v7 + 904) = 0;
  *(_DWORD *)(v7 + 932) = 0;
  *(_DWORD *)(v7 + 928) = 0;
  *(float *)(v7 + 424) = a4;
  *(float *)(v7 + 420) = a3;
  v8 = *(_DWORD *)(v7 + 680);
  if ( v8 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 112))(v8, v7);
    v9 = *(void (__fastcall ***)(rglListbox *__hidden))v7;
  }
  else
  {
    *(float *)(v7 + 412) = a3;
    v9 = off_3D27D8;
    *(float *)(v7 + 416) = a4;
  }
  v9[29]((rglListbox *)v7);
  v10 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 264);
  rglString::rglString((rglString *)v105, "button_drop_child");
  mesh = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v105);
  v10(v7, 4, mesh);
  rglString::~rglString((rglString *)v105);
  v12 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 264);
  rglString::rglString((rglString *)v104, "button_drop_child_clicked");
  v13 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v104);
  v12(v7, 3, v13);
  rglString::~rglString((rglString *)v104);
  v14 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 264);
  rglString::rglString((rglString *)v103, "button_drop_child_hl");
  v15 = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v103);
  v14(v7, 5, v15);
  rglString::~rglString((rglString *)v103);
  v16 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 120);
  rglString::rglString((rglString *)v101, "combobox_button_size_x");
  v17 = (rglString *)game_variables_ini;
  v18 = -1;
  do
  {
    if ( ++v18 >= (int)off_7B1498 )
    {
      v21 = 0.0;
      goto LABEL_11;
    }
    v19 = rglString::same_as(v17, (const rglString *)v101);
    v17 = (rglString *)((char *)v17 + 288);
  }
  while ( !v19 );
  if ( v18 < 0 )
  {
    v21 = 0.0;
  }
  else
  {
    v20 = rglString::char_p((rglString *)((char *)v17 - 144));
    v21 = strtod(v20, 0);
  }
LABEL_11:
  rglString::rglString((rglString *)v100, "combobox_button_size_y");
  v22 = v21 * a5;
  v23 = (rglString *)game_variables_ini;
  v24 = -1;
  do
  {
    if ( ++v24 >= (int)off_7B1498 )
    {
      v27 = 0.0;
      goto LABEL_18;
    }
    v25 = rglString::same_as(v23, (const rglString *)v100);
    v23 = (rglString *)((char *)v23 + 288);
  }
  while ( !v25 );
  if ( v24 < 0 )
  {
    v27 = 0.0;
  }
  else
  {
    v26 = rglString::char_p((rglString *)((char *)v23 - 144));
    v27 = strtod(v26, 0);
  }
LABEL_18:
  v102[0] = v22;
  v102[1] = v27;
  v16(v7, v102);
  rglString::~rglString((rglString *)v100);
  rglString::~rglString((rglString *)v101);
  rglString::rglString((rglString *)v99, "combobox_child_button_size_x");
  v28 = (rglString *)game_variables_ini;
  v29 = -1;
  do
  {
    if ( ++v29 >= (int)off_7B1498 )
    {
      v32 = 0.0;
      goto LABEL_25;
    }
    v30 = rglString::same_as(v28, (const rglString *)v99);
    v28 = (rglString *)((char *)v28 + 288);
  }
  while ( !v30 );
  if ( v29 < 0 )
  {
    v32 = 0.0;
  }
  else
  {
    v31 = rglString::char_p((rglString *)((char *)v28 - 144));
    v32 = strtod(v31, 0);
  }
LABEL_25:
  *(float *)(v7 + 936) = v32;
  rglString::~rglString((rglString *)v99);
  rglString::rglString((rglString *)v98, "combobox_child_button_size_y");
  v33 = (rglString *)game_variables_ini;
  v34 = -1;
  do
  {
    if ( ++v34 >= (int)off_7B1498 )
    {
      v37 = 0.0;
      goto LABEL_32;
    }
    v35 = rglString::same_as(v33, (const rglString *)v98);
    v33 = (rglString *)((char *)v33 + 288);
  }
  while ( !v35 );
  if ( v34 < 0 )
  {
    v37 = 0.0;
  }
  else
  {
    v36 = rglString::char_p((rglString *)((char *)v33 - 144));
    v37 = strtod(v36, 0);
  }
LABEL_32:
  *(float *)(v7 + 940) = v37;
  rglString::~rglString((rglString *)v98);
  rglString::rglString((rglString *)v97, "combobox_child_button_position_x");
  v38 = (rglString *)game_variables_ini;
  v39 = -1;
  do
  {
    if ( ++v39 >= (int)off_7B1498 )
    {
      v42 = 0.0;
      goto LABEL_39;
    }
    v40 = rglString::same_as(v38, (const rglString *)v97);
    v38 = (rglString *)((char *)v38 + 288);
  }
  while ( !v40 );
  if ( v39 < 0 )
  {
    v42 = 0.0;
  }
  else
  {
    v41 = rglString::char_p((rglString *)((char *)v38 - 144));
    v42 = strtod(v41, 0);
  }
LABEL_39:
  *(float *)(v7 + 944) = v42;
  rglString::~rglString((rglString *)v97);
  rglString::rglString((rglString *)v96, "combobox_child_button_text_size_x");
  v43 = (rglString *)game_variables_ini;
  v44 = -1;
  do
  {
    if ( ++v44 >= (int)off_7B1498 )
    {
      v47 = 0.0;
      goto LABEL_46;
    }
    v45 = rglString::same_as(v43, (const rglString *)v96);
    v43 = (rglString *)((char *)v43 + 288);
  }
  while ( !v45 );
  if ( v44 < 0 )
  {
    v47 = 0.0;
  }
  else
  {
    v46 = rglString::char_p((rglString *)((char *)v43 - 144));
    v47 = strtod(v46, 0);
  }
LABEL_46:
  rglString::rglString((rglString *)v95, "combobox_child_button_text_size_y");
  v48 = v47 / a5;
  v49 = (rglString *)game_variables_ini;
  v50 = -1;
  while ( 1 )
  {
    ++v50;
    v51 = 0.0;
    if ( v50 >= (int)off_7B1498 )
      break;
    v52 = rglString::same_as(v49, (const rglString *)v95);
    v49 = (rglString *)((char *)v49 + 288);
    if ( v52 )
    {
      v51 = 0.0;
      if ( v50 >= 0 )
      {
        v53 = rglString::char_p((rglString *)((char *)v49 - 144));
        v54 = strtod(v53, 0);
        v51 = v54;
      }
      break;
    }
  }
  *(float *)(v7 + 948) = v48;
  *(float *)(v7 + 952) = v51;
  rglString::~rglString((rglString *)v95);
  rglString::~rglString((rglString *)v96);
  rglString::rglString((rglString *)v94, "combobox_child_button_text_position_x");
  v55 = -1;
  v56 = (rglString *)game_variables_ini;
  v57 = 0.0;
  while ( ++v55 < (int)off_7B1498 )
  {
    v58 = rglString::same_as(v56, (const rglString *)v94);
    v56 = (rglString *)((char *)v56 + 288);
    if ( v58 )
    {
      v57 = 0.0;
      if ( v55 >= 0 )
      {
        v59 = rglString::char_p((rglString *)((char *)v56 - 144));
        v60 = strtod(v59, 0);
        v57 = v60;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v93, "combobox_child_button_text_position_y");
  v61 = -1;
  v62 = (rglString *)game_variables_ini;
  while ( 1 )
  {
    ++v61;
    v63 = 0.0;
    if ( v61 >= (int)off_7B1498 )
      break;
    v64 = rglString::same_as(v62, (const rglString *)v93);
    v62 = (rglString *)((char *)v62 + 288);
    if ( v64 )
    {
      v63 = 0.0;
      if ( v61 >= 0 )
      {
        v65 = rglString::char_p((rglString *)((char *)v62 - 144));
        v66 = strtod(v65, 0);
        v63 = v66;
      }
      break;
    }
  }
  *(float *)(v7 + 956) = v57;
  *(float *)(v7 + 960) = v63;
  rglString::~rglString((rglString *)v93);
  rglString::~rglString((rglString *)v94);
  rglString::rglString((rglString *)v92, "combobox_text_size");
  v67 = (rglString *)game_variables_ini;
  v68 = -1;
  do
  {
    if ( ++v68 >= (int)off_7B1498 )
    {
      v71 = 0.0;
      goto LABEL_68;
    }
    v69 = rglString::same_as(v67, (const rglString *)v92);
    v67 = (rglString *)((char *)v67 + 288);
  }
  while ( !v69 );
  if ( v68 < 0 )
  {
    v71 = 0.0;
  }
  else
  {
    v70 = rglString::char_p((rglString *)((char *)v67 - 144));
    v71 = strtod(v70, 0);
  }
LABEL_68:
  rglString::~rglString((rglString *)v92);
  v72 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 128);
  v91[0] = v71;
  v91[1] = v71;
  v72(v7, v91);
  v73 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 132);
  rglString::rglString((rglString *)v89, "combobox_text_position_x");
  v74 = (rglString *)game_variables_ini;
  v75 = -1;
  do
  {
    if ( ++v75 >= (int)off_7B1498 )
    {
      v78 = 0.0;
      goto LABEL_75;
    }
    v76 = rglString::same_as(v74, (const rglString *)v89);
    v74 = (rglString *)((char *)v74 + 288);
  }
  while ( !v76 );
  if ( v75 < 0 )
  {
    v78 = 0.0;
  }
  else
  {
    v77 = rglString::char_p((rglString *)((char *)v74 - 144));
    v78 = strtod(v77, 0);
  }
LABEL_75:
  rglString::rglString((rglString *)v88, "combobox_text_position_y");
  v79 = (rglString *)game_variables_ini;
  v80 = -1;
  do
  {
    if ( ++v80 >= (int)off_7B1498 )
    {
      v83 = 0.0;
      goto LABEL_82;
    }
    v81 = rglString::same_as(v79, (const rglString *)v88);
    v79 = (rglString *)((char *)v79 + 288);
  }
  while ( !v81 );
  if ( v80 < 0 )
  {
    v83 = 0.0;
  }
  else
  {
    v82 = rglString::char_p((rglString *)((char *)v79 - 144));
    v83 = strtod(v82, 0);
  }
LABEL_82:
  v90[0] = v78;
  v90[1] = v83;
  v73(v7, v90);
  rglString::~rglString((rglString *)v88);
  rglString::~rglString((rglString *)v89);
  (*(void (__fastcall **)(_BYTE *, int, const rglString *))(*(_DWORD *)v7 + 204))(v87, v7, a2);
  *(_DWORD *)(v7 + 408) = 1065353216;
  *(float *)(v7 + 404) = a5;
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v7);
  return v7;
}
