/*
 * func-name: _ZN21rglTab_control_widget12handle_eventE15rglWindow_event
 * func-address: 0x216f44
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c88, 0xad160, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318
 */

int __fastcall rglTab_control_widget::handle_event(_DWORD *a1, int a2)
{
  int v2; // r8
  unsigned int v5; // r1
  int v6; // r0
  int v7; // r0
  float v8; // s16
  int v9; // r5
  float v10; // s18
  rglString *v11; // r6
  _BOOL4 v12; // r0
  char *v13; // r0
  int v14; // r5
  float v15; // s16
  rglString *v16; // r6
  _BOOL4 v17; // r0
  float v18; // s18
  char *v19; // r0
  int v20; // r5
  rglString *v21; // r6
  _BOOL4 v22; // r0
  char *v23; // r0
  int v24; // r0
  void (__fastcall *v25)(_DWORD *, _DWORD, int); // r5
  rglMesh *v26; // r0
  int v27; // r0
  void (__fastcall *v28)(_DWORD *, _DWORD, int); // r5
  rglMesh *v29; // r0
  int v30; // r0
  void (__fastcall *v31)(_DWORD *, _DWORD, int); // r5
  rglMesh *v32; // r0
  int v33; // r0
  int v34; // r5
  float v35; // s16
  rglString *v36; // r6
  _BOOL4 v37; // r0
  float v38; // s18
  char *v39; // r0
  int v40; // r5
  rglString *v41; // r6
  _BOOL4 v42; // r0
  char *v43; // r0
  bool v44; // zf
  float v45; // s16
  float v46; // s18
  rglString *v47; // r5
  int v48; // r4
  _BOOL4 v49; // r0
  char *v50; // r0
  void (__fastcall *v51)(_DWORD *, _DWORD *); // r11
  float v52; // s16
  rglString *v53; // r5
  int v54; // r4
  _BOOL4 v55; // r0
  float v56; // s18
  char *v57; // r0
  rglString *v58; // r5
  int v59; // r4
  _BOOL4 v60; // r0
  char *v61; // r0
  int v62; // r0
  void (__fastcall *v63)(_DWORD *, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v66)(_DWORD *, _DWORD, int); // r4
  rglMesh *v67; // r0
  int v68; // r0
  void (__fastcall *v69)(_DWORD *, _DWORD, int); // r4
  rglMesh *v70; // r0
  int v71; // r0
  void (__fastcall *v72)(_DWORD *, float *); // r11
  rglString *v73; // r5
  int v74; // r4
  float v75; // s16
  _BOOL4 v76; // r0
  float v77; // s18
  char *v78; // r0
  rglString *v79; // r5
  int v80; // r4
  _BOOL4 v81; // r0
  char *v82; // r0
  void (__fastcall *v84)(_DWORD *, _DWORD *); // [sp+4h] [bp-96Ch]
  void (__fastcall *v85)(_DWORD *, float *); // [sp+4h] [bp-96Ch]
  int v86; // [sp+8h] [bp-968h]
  _BYTE v87[144]; // [sp+10h] [bp-960h] BYREF
  _BYTE v88[144]; // [sp+A0h] [bp-8D0h] BYREF
  float v89[2]; // [sp+130h] [bp-840h] BYREF
  _BYTE v90[144]; // [sp+138h] [bp-838h] BYREF
  _BYTE v91[144]; // [sp+1C8h] [bp-7A8h] BYREF
  _BYTE v92[144]; // [sp+258h] [bp-718h] BYREF
  _BYTE v93[144]; // [sp+2E8h] [bp-688h] BYREF
  _BYTE v94[136]; // [sp+378h] [bp-5F8h] BYREF
  _DWORD v95[2]; // [sp+408h] [bp-568h] BYREF
  _BYTE v96[144]; // [sp+410h] [bp-560h] BYREF
  _BYTE v97[144]; // [sp+4A0h] [bp-4D0h] BYREF
  _BYTE v98[144]; // [sp+530h] [bp-440h] BYREF
  float v99[2]; // [sp+5C0h] [bp-3B0h] BYREF
  _BYTE v100[144]; // [sp+5C8h] [bp-3A8h] BYREF
  _BYTE v101[144]; // [sp+658h] [bp-318h] BYREF
  _BYTE v102[144]; // [sp+6E8h] [bp-288h] BYREF
  _BYTE v103[136]; // [sp+778h] [bp-1F8h] BYREF
  _BYTE v104[144]; // [sp+808h] [bp-168h] BYREF
  _DWORD v105[2]; // [sp+898h] [bp-D8h] BYREF
  _BYTE v106[208]; // [sp+8A0h] [bp-D0h] BYREF

  v5 = a2 - 1;
  v6 = a2;
  if ( a2 != 1 )
    v6 = 0;
  v86 = v6;
  if ( v5 > 1 )
  {
LABEL_43:
    v44 = a2 == 1;
    if ( a2 != 1 )
    {
      v2 = 0;
      v44 = a2 == 4;
    }
    if ( v44 )
    {
      v2 = 1;
      if ( a1[181] == 2 )
      {
        if ( a2 != 1 )
          goto LABEL_55;
        v45 = *(float *)&dword_3E619C;
        rglString::rglString((rglString *)v96, "tab_item_mouse_offset_y1");
        v46 = 0.0;
        v47 = (rglString *)&game_variables_ini;
        v48 = -1;
        while ( ++v48 < (int)off_7B1498 )
        {
          v49 = rglString::same_as(v47, (const rglString *)v96);
          v47 = (rglString *)((char *)v47 + 288);
          if ( v49 )
          {
            if ( v48 >= 0 )
            {
              v50 = rglString::char_p((rglString *)((char *)v47 - 144));
              v46 = strtod(v50, 0);
            }
            break;
          }
        }
        rglString::~rglString((rglString *)v96);
        if ( v45 < v46 )
        {
LABEL_55:
          a1[181] = 1;
          v51 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*a1 + 120);
          rglString::rglString((rglString *)v94, "tab_item_size_x");
          v52 = 0.0;
          v53 = (rglString *)&game_variables_ini;
          v54 = -1;
          do
          {
            if ( ++v54 >= (int)off_7B1498 )
            {
              v56 = 0.0;
              goto LABEL_61;
            }
            v55 = rglString::same_as(v53, (const rglString *)v94);
            v53 = (rglString *)((char *)v53 + 288);
          }
          while ( !v55 );
          v56 = 0.0;
          if ( v54 >= 0 )
          {
            v57 = rglString::char_p((rglString *)((char *)v53 - 144));
            v56 = strtod(v57, 0);
          }
LABEL_61:
          rglString::rglString((rglString *)v93, "tab_item_size_y");
          v58 = (rglString *)&game_variables_ini;
          v59 = -1;
          while ( ++v59 < (int)off_7B1498 )
          {
            v60 = rglString::same_as(v58, (const rglString *)v93);
            v58 = (rglString *)((char *)v58 + 288);
            if ( v60 )
            {
              if ( v59 >= 0 )
              {
                v61 = rglString::char_p((rglString *)((char *)v58 - 144));
                v52 = strtod(v61, 0);
              }
              break;
            }
          }
          *(float *)v95 = v56;
          *(float *)&v95[1] = v52;
          v51(a1, v95);
          rglString::~rglString((rglString *)v93);
          rglString::~rglString((rglString *)v94);
          v62 = a1[180];
          if ( v62 == 13 )
          {
            v63 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
            rglString::rglString((rglString *)v92, "ui_general_op_off");
            mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v92);
            copy = rglMesh::create_copy(mesh);
            v63(a1, 0, copy);
            rglString::~rglString((rglString *)v92);
            v62 = a1[180];
          }
          if ( v62 == 14 )
          {
            v66 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
            rglString::rglString((rglString *)v91, "ui_video_op_off");
            v67 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v91);
            v68 = rglMesh::create_copy(v67);
            v66(a1, 0, v68);
            rglString::~rglString((rglString *)v91);
            v62 = a1[180];
          }
          if ( v62 == 15 )
          {
            v69 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
            rglString::rglString((rglString *)v90, "ui_control_off");
            v70 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v90);
            v71 = rglMesh::create_copy(v70);
            v69(a1, 0, v71);
            rglString::~rglString((rglString *)v90);
          }
          v72 = *(void (__fastcall **)(_DWORD *, float *))(*a1 + 120);
          rglString::rglString((rglString *)v88, "tab_item_mouse_event_size_x");
          v73 = (rglString *)&game_variables_ini;
          v74 = -1;
          v75 = 0.0;
          do
          {
            if ( ++v74 >= (int)off_7B1498 )
            {
              v77 = 0.0;
              goto LABEL_78;
            }
            v76 = rglString::same_as(v73, (const rglString *)v88);
            v73 = (rglString *)((char *)v73 + 288);
          }
          while ( !v76 );
          v77 = 0.0;
          if ( v74 >= 0 )
          {
            v78 = rglString::char_p((rglString *)((char *)v73 - 144));
            v77 = strtod(v78, 0);
          }
LABEL_78:
          rglString::rglString((rglString *)v87, "tab_item_mouse_event_size_y");
          v79 = (rglString *)&game_variables_ini;
          v80 = -1;
          while ( ++v80 < (int)off_7B1498 )
          {
            v81 = rglString::same_as(v79, (const rglString *)v87);
            v79 = (rglString *)((char *)v79 + 288);
            if ( v81 )
            {
              if ( v80 >= 0 )
              {
                v82 = rglString::char_p((rglString *)((char *)v79 - 144));
                v75 = strtod(v82, 0);
              }
              break;
            }
          }
          v89[0] = v77;
          v89[1] = v75;
          v72(a1, v89);
          rglString::~rglString((rglString *)v87);
          rglString::~rglString((rglString *)v88);
          return 1;
        }
      }
    }
    return v2;
  }
  v7 = 0;
  if ( a1[181] != 1 )
  {
LABEL_41:
    v2 = 1;
    if ( a2 == 2 || v7 )
      return v2;
    goto LABEL_43;
  }
  if ( a2 != 1 )
    goto LABEL_12;
  v8 = *(float *)&dword_3E619C;
  rglString::rglString((rglString *)v106, "tab_item_mouse_offset_y1");
  v9 = -1;
  v10 = 0.0;
  v11 = (rglString *)&game_variables_ini;
  while ( ++v9 < (int)off_7B1498 )
  {
    v12 = rglString::same_as(v11, (const rglString *)v106);
    v11 = (rglString *)((char *)v11 + 288);
    if ( v12 )
    {
      if ( v9 >= 0 )
      {
        v13 = rglString::char_p((rglString *)((char *)v11 - 144));
        v10 = strtod(v13, 0);
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v106);
  v2 = 1;
  if ( v8 > v10 )
  {
LABEL_12:
    a1[181] = 2;
    v84 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*a1 + 120);
    rglString::rglString((rglString *)v104, "tab_item_size_x");
    v14 = -1;
    v15 = 0.0;
    v16 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v14 >= (int)off_7B1498 )
      {
        v18 = 0.0;
        goto LABEL_18;
      }
      v17 = rglString::same_as(v16, (const rglString *)v104);
      v16 = (rglString *)((char *)v16 + 288);
    }
    while ( !v17 );
    v18 = 0.0;
    if ( v14 >= 0 )
    {
      v19 = rglString::char_p((rglString *)((char *)v16 - 144));
      v18 = strtod(v19, 0);
    }
LABEL_18:
    rglString::rglString((rglString *)v103, "tab_item_size_y");
    v20 = -1;
    v21 = (rglString *)&game_variables_ini;
    while ( ++v20 < (int)off_7B1498 )
    {
      v22 = rglString::same_as(v21, (const rglString *)v103);
      v21 = (rglString *)((char *)v21 + 288);
      if ( v22 )
      {
        if ( v20 >= 0 )
        {
          v23 = rglString::char_p((rglString *)((char *)v21 - 144));
          v15 = strtod(v23, 0);
        }
        break;
      }
    }
    *(float *)v105 = v18;
    *(float *)&v105[1] = v15;
    v84(a1, v105);
    rglString::~rglString((rglString *)v103);
    rglString::~rglString((rglString *)v104);
    v24 = a1[180];
    if ( v24 == 13 )
    {
      v25 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
      rglString::rglString((rglString *)v102, "ui_general_op_hl");
      v26 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v102);
      v27 = rglMesh::create_copy(v26);
      v25(a1, 0, v27);
      rglString::~rglString((rglString *)v102);
      v24 = a1[180];
    }
    if ( v24 == 14 )
    {
      v28 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
      rglString::rglString((rglString *)v101, "ui_video_op_hl");
      v29 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v101);
      v30 = rglMesh::create_copy(v29);
      v28(a1, 0, v30);
      rglString::~rglString((rglString *)v101);
      v24 = a1[180];
    }
    if ( v24 == 15 )
    {
      v31 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 144);
      rglString::rglString((rglString *)v100, "ui_control_hl");
      v32 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v100);
      v33 = rglMesh::create_copy(v32);
      v31(a1, 0, v33);
      rglString::~rglString((rglString *)v100);
    }
    v85 = *(void (__fastcall **)(_DWORD *, float *))(*a1 + 120);
    rglString::rglString((rglString *)v98, "tab_item_mouse_event_size_x");
    v34 = -1;
    v35 = 0.0;
    v36 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v34 >= (int)off_7B1498 )
      {
        v38 = 0.0;
        goto LABEL_35;
      }
      v37 = rglString::same_as(v36, (const rglString *)v98);
      v36 = (rglString *)((char *)v36 + 288);
    }
    while ( !v37 );
    v38 = 0.0;
    if ( v34 >= 0 )
    {
      v39 = rglString::char_p((rglString *)((char *)v36 - 144));
      v38 = strtod(v39, 0);
    }
LABEL_35:
    rglString::rglString((rglString *)v97, "tab_item_mouse_event_size_y");
    v40 = -1;
    v41 = (rglString *)&game_variables_ini;
    while ( ++v40 < (int)off_7B1498 )
    {
      v42 = rglString::same_as(v41, (const rglString *)v97);
      v41 = (rglString *)((char *)v41 + 288);
      if ( v42 )
      {
        if ( v40 >= 0 )
        {
          v43 = rglString::char_p((rglString *)((char *)v41 - 144));
          v35 = strtod(v43, 0);
        }
        break;
      }
    }
    v99[0] = v38;
    v99[1] = v35;
    v85(a1, v99);
    rglString::~rglString((rglString *)v97);
    rglString::~rglString((rglString *)v98);
    v7 = v86;
    goto LABEL_41;
  }
  return v2;
}
