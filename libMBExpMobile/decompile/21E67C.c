/*
 * func-name: _Z15create_tab_itemP19rglContainer_widgetRK9rglStringbfffi
 * func-address: 0x21e67c
 * export-type: decompile
 * callers: 0x21e538
 * callees: 0x512bc, 0x51c88, 0x76c70, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x20e490, 0x352b90
 */

int __fastcall create_tab_item(
        rglContainer_widget *a1,
        const rglString *a2,
        int a3,
        float a4,
        float a5,
        float a6,
        int a7)
{
  int v8; // r8
  float v9; // r11
  __int64 v10; // r0
  int v11; // r1
  __int64 *v12; // r4
  int v13; // r3
  bool v14; // cf
  int v15; // r7
  rglString *v16; // r6
  _BOOL4 v17; // r0
  char *v18; // r0
  float v19; // s0
  int v20; // r7
  rglString *v21; // r6
  float v22; // r0
  _BOOL4 v23; // r0
  char *v24; // r0
  float v25; // s0
  int v26; // r0
  int v27; // r0
  void (__fastcall *v28)(int, int *); // r2
  void (__fastcall *v29)(int, float *); // r2
  rglString *v30; // r4
  const char *v31; // r1
  void (__fastcall *v32)(int, _DWORD, int); // r6
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v35)(int, _DWORD *); // r10
  int v36; // r7
  float v37; // s16
  rglString *v38; // r4
  _BOOL4 v39; // r0
  float v40; // s18
  char *v41; // r0
  int v42; // r7
  rglString *v43; // r4
  _BOOL4 v44; // r0
  float v45; // s0
  char *v46; // r0
  int v47; // r7
  rglString *v48; // r4
  _BOOL4 v49; // r0
  float v50; // s18
  char *v51; // r0
  int v52; // r7
  rglString *v53; // r4
  _BOOL4 v54; // r0
  float v55; // s0
  char *v56; // r0
  int v57; // r7
  rglString *v58; // r4
  _BOOL4 v59; // r0
  float v60; // s18
  char *v61; // r0
  int v62; // r7
  rglString *v63; // r4
  _BOOL4 v64; // r0
  char *v65; // r0
  int v66; // r6
  void (__fastcall *v67)(char *, int, char *); // r4
  char *text; // r2
  char *v69; // r0
  int v70; // r1
  void (__fastcall *v76)(int, float *); // [sp+20h] [bp-748h]
  void (__fastcall *v77)(int, float *); // [sp+20h] [bp-748h]
  char v78; // [sp+28h] [bp-740h] BYREF
  char v79; // [sp+30h] [bp-738h] BYREF
  _BYTE v80[144]; // [sp+38h] [bp-730h] BYREF
  _BYTE v81[144]; // [sp+C8h] [bp-6A0h] BYREF
  _BYTE v82[144]; // [sp+158h] [bp-610h] BYREF
  float v83[2]; // [sp+1E8h] [bp-580h] BYREF
  _BYTE v84[144]; // [sp+1F0h] [bp-578h] BYREF
  _BYTE v85[144]; // [sp+280h] [bp-4E8h] BYREF
  float v86[2]; // [sp+310h] [bp-458h] BYREF
  _BYTE v87[144]; // [sp+318h] [bp-450h] BYREF
  _BYTE v88[88]; // [sp+3A8h] [bp-3C0h] BYREF
  _DWORD v89[2]; // [sp+438h] [bp-330h] BYREF
  char v90; // [sp+440h] [bp-328h] BYREF
  char v91; // [sp+4D0h] [bp-298h] BYREF
  char v92; // [sp+560h] [bp-208h] BYREF
  float v93[3]; // [sp+5F0h] [bp-178h] BYREF
  int v94; // [sp+5FCh] [bp-16Ch] BYREF
  _BYTE v95[144]; // [sp+600h] [bp-168h] BYREF
  _BYTE v96[216]; // [sp+690h] [bp-D8h] BYREF

  v8 = operator new(0x2D8u);
  v9 = 0.0;
  *(_DWORD *)v8 = off_3D36A8;
  *(_DWORD *)(v8 + 8) = 0;
  v10 = rgl_cur_msec[0];
  *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 32) = v10;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)(v8 + 48) = v10;
  *(_DWORD *)(v8 + 56) = 0;
  *(_QWORD *)(v8 + 64) = v10;
  *(_DWORD *)(v8 + 72) = 0;
  *(_QWORD *)(v8 + 80) = v10;
  *(_DWORD *)(v8 + 88) = 0;
  *(_QWORD *)(v8 + 96) = v10;
  *(_DWORD *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 112) = v10;
  rglString::rglString((rglString *)(v8 + 232));
  *(_DWORD *)(v8 + 384) = 0;
  v11 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 396) = v11;
  rglString::rglString((rglString *)(v8 + 504));
  *(_BYTE *)(v8 + 400) = 1;
  v12 = &rgl_cur_msec[*(_DWORD *)(v8 + 8)];
  v13 = *((_DWORD *)v12 + 1);
  v14 = __CFADD__(*(_DWORD *)v12, -100000);
  *(_DWORD *)(v8 + 16) = *(_DWORD *)v12 - 100000;
  *(_DWORD *)(v8 + 20) = v13 - !v14;
  *(_DWORD *)(v8 + 680) = 0;
  *(_QWORD *)(v8 + 412) = 0;
  *(_QWORD *)(v8 + 420) = 0;
  *(_WORD *)(v8 + 496) = 0;
  *(_WORD *)(v8 + 494) = 0;
  *(_WORD *)(v8 + 492) = 0;
  *(_WORD *)(v8 + 490) = 0;
  *(_QWORD *)(v8 + 476) = 0;
  *(_QWORD *)(v8 + 484) = 0;
  *(_QWORD *)(v8 + 460) = 0;
  *(_QWORD *)(v8 + 468) = 0;
  *(_QWORD *)(v8 + 444) = 0;
  *(_QWORD *)(v8 + 452) = 0;
  *(_BYTE *)(v8 + 488) = 1;
  *(_BYTE *)(v8 + 492) = 1;
  *(_DWORD *)(v8 + 500) = 0;
  *(_DWORD *)(v8 + 668) = 17;
  *(_DWORD *)(v8 + 652) = 0;
  *(_DWORD *)(v8 + 648) = 1000593162;
  *(_DWORD *)(v8 + 660) = 1019517862;
  *(_DWORD *)(v8 + 656) = 1019517862;
  *(_DWORD *)(v8 + 672) = -16777216;
  *(_DWORD *)(v8 + 676) = -16777216;
  *(_BYTE *)(v8 + 664) = 0;
  *(_DWORD *)(v8 + 684) = 0;
  *(_DWORD *)(v8 + 688) = 0;
  *(_DWORD *)(v8 + 692) = 0;
  *(_QWORD *)(v8 + 216) = 0;
  *(_QWORD *)(v8 + 224) = 0;
  *(_DWORD *)(v8 + 696) = 1;
  *(_DWORD *)(v8 + 700) = 0;
  *(_DWORD *)(v8 + 704) = 0;
  *(_DWORD *)(v8 + 708) = 1065353216;
  *(_BYTE *)(v8 + 498) = 0;
  *(_BYTE *)(v8 + 499) = 0;
  *(_QWORD *)(v8 + 428) = 0;
  *(_QWORD *)(v8 + 436) = 0;
  *(_DWORD *)(v8 + 120) = -1082130432;
  *(_DWORD *)(v8 + 124) = -1082130432;
  *(_DWORD *)(v8 + 128) = -1082130432;
  *(_DWORD *)(v8 + 132) = -1082130432;
  *(_DWORD *)(v8 + 136) = -1082130432;
  *(_DWORD *)(v8 + 140) = -1082130432;
  *(_BYTE *)(v8 + 208) = 0;
  *(_BYTE *)(v8 + 211) = 0;
  *(_BYTE *)(v8 + 210) = 0;
  *(_BYTE *)(v8 + 213) = 0;
  *(_BYTE *)(v8 + 212) = 0;
  *(_BYTE *)(v8 + 209) = 0;
  *(_DWORD *)(v8 + 408) = 1065353216;
  *(_DWORD *)(v8 + 404) = 1065353216;
  *(_DWORD *)(v8 + 376) = 0;
  *(_DWORD *)(v8 + 712) = 0;
  *(_DWORD *)v8 = off_3D3D08;
  *(_DWORD *)(v8 + 720) = a7;
  *(_DWORD *)(v8 + 724) = a3 ^ 1;
  rglString::rglString((rglString *)v96, "tab_item_size_x");
  v15 = -1;
  v16 = (rglString *)&game_variables_ini;
  while ( ++v15 < (int)off_7B1498 )
  {
    v17 = rglString::same_as(v16, (const rglString *)v96);
    v16 = (rglString *)((char *)v16 + 288);
    if ( v17 )
    {
      v9 = 0.0;
      if ( v15 >= 0 )
      {
        v18 = rglString::char_p((rglString *)((char *)v16 - 144));
        v19 = strtod(v18, 0);
        v9 = v19;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v95, "tab_item_size_y");
  v20 = -1;
  v21 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v20;
    v22 = 0.0;
    if ( v20 >= (int)off_7B1498 )
      break;
    v23 = rglString::same_as(v21, (const rglString *)v95);
    v21 = (rglString *)((char *)v21 + 288);
    if ( v23 )
    {
      v22 = 0.0;
      if ( v20 >= 0 )
      {
        v24 = rglString::char_p((rglString *)((char *)v21 - 144));
        v25 = strtod(v24, 0);
        v22 = v25;
      }
      break;
    }
  }
  *(float *)(v8 + 428) = v9;
  *(float *)(v8 + 432) = v22;
  v26 = *(_DWORD *)(v8 + 680);
  if ( v26 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 112))(v26, v8);
  rglString::~rglString((rglString *)v95);
  rglString::~rglString((rglString *)v96);
  *(float *)(v8 + 420) = a4;
  *(float *)(v8 + 424) = a5;
  v27 = *(_DWORD *)(v8 + 680);
  if ( v27 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v27 + 112))(v27, v8);
  }
  else
  {
    *(float *)(v8 + 412) = a4;
    *(float *)(v8 + 416) = a5;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 116))(v8);
  v28 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v8 + 136);
  v94 = 16;
  v28(v8, &v94);
  v29 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 128);
  v93[0] = a6;
  v93[1] = a6;
  v29(v8, v93);
  switch ( a7 )
  {
    case 15:
      v30 = (rglString *)&v90;
      v31 = "ui_control_off";
      v32 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v8 + 144);
      if ( a3 )
        v31 = "ui_control_on";
      goto LABEL_27;
    case 14:
      v30 = (rglString *)&v91;
      v31 = "ui_video_op_off";
      v32 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v8 + 144);
      if ( a3 )
        v31 = "ui_video_op_on";
LABEL_27:
      rglString::rglString(v30, v31);
      mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, v30);
      copy = rglMesh::create_copy(mesh);
      v32(v8, 0, copy);
      rglString::~rglString(v30);
      break;
    case 13:
      v30 = (rglString *)&v92;
      v31 = "ui_general_op_off";
      v32 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v8 + 144);
      if ( a3 )
        v31 = "ui_general_op_on";
      goto LABEL_27;
  }
  v35 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 120);
  rglString::rglString((rglString *)v88, "tab_text_size_x");
  v36 = -1;
  v37 = 0.0;
  v38 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v36 >= (int)off_7B1498 )
    {
      v40 = 0.0;
      goto LABEL_34;
    }
    v39 = rglString::same_as(v38, (const rglString *)v88);
    v38 = (rglString *)((char *)v38 + 288);
  }
  while ( !v39 );
  v40 = 0.0;
  if ( v36 >= 0 )
  {
    v41 = rglString::char_p((rglString *)((char *)v38 - 144));
    v40 = strtod(v41, 0);
  }
LABEL_34:
  rglString::rglString((rglString *)v87, "tab_text_size_y");
  v42 = -1;
  v43 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v42 >= (int)off_7B1498 )
    {
      v45 = 0.0;
      goto LABEL_40;
    }
    v44 = rglString::same_as(v43, (const rglString *)v87);
    v43 = (rglString *)((char *)v43 + 288);
  }
  while ( !v44 );
  v45 = 0.0;
  if ( v42 >= 0 )
  {
    v46 = rglString::char_p((rglString *)((char *)v43 - 144));
    v45 = strtod(v46, 0);
  }
LABEL_40:
  *(float *)v89 = v40;
  *(float *)&v89[1] = v45;
  v35(v8, v89);
  rglString::~rglString((rglString *)v87);
  rglString::~rglString((rglString *)v88);
  v76 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 132);
  rglString::rglString((rglString *)v85, "tab_item_text_pos_x");
  v47 = -1;
  v48 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v47 >= (int)off_7B1498 )
    {
      v50 = 0.0;
      goto LABEL_46;
    }
    v49 = rglString::same_as(v48, (const rglString *)v85);
    v48 = (rglString *)((char *)v48 + 288);
  }
  while ( !v49 );
  v50 = 0.0;
  if ( v47 >= 0 )
  {
    v51 = rglString::char_p((rglString *)((char *)v48 - 144));
    v50 = strtod(v51, 0);
  }
LABEL_46:
  rglString::rglString((rglString *)v84, "tab_item_text_pos_y");
  v52 = -1;
  v53 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v52 >= (int)off_7B1498 )
    {
      v55 = 0.0;
      goto LABEL_52;
    }
    v54 = rglString::same_as(v53, (const rglString *)v84);
    v53 = (rglString *)((char *)v53 + 288);
  }
  while ( !v54 );
  v55 = 0.0;
  if ( v52 >= 0 )
  {
    v56 = rglString::char_p((rglString *)((char *)v53 - 144));
    v55 = strtod(v56, 0);
  }
LABEL_52:
  v86[0] = v50;
  v86[1] = v55;
  v76(v8, v86);
  rglString::~rglString((rglString *)v84);
  rglString::~rglString((rglString *)v85);
  v77 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120);
  rglString::rglString((rglString *)v82, "tab_item_mouse_event_size_x");
  v57 = -1;
  v58 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v57 >= (int)off_7B1498 )
    {
      v60 = 0.0;
      goto LABEL_58;
    }
    v59 = rglString::same_as(v58, (const rglString *)v82);
    v58 = (rglString *)((char *)v58 + 288);
  }
  while ( !v59 );
  v60 = 0.0;
  if ( v57 >= 0 )
  {
    v61 = rglString::char_p((rglString *)((char *)v58 - 144));
    v60 = strtod(v61, 0);
  }
LABEL_58:
  rglString::rglString((rglString *)v81, "tab_item_mouse_event_size_y");
  v62 = -1;
  v63 = (rglString *)&game_variables_ini;
  while ( ++v62 < (int)off_7B1498 )
  {
    v64 = rglString::same_as(v63, (const rglString *)v81);
    v63 = (rglString *)((char *)v63 + 288);
    if ( v64 )
    {
      if ( v62 >= 0 )
      {
        v65 = rglString::char_p((rglString *)((char *)v63 - 144));
        v37 = strtod(v65, 0);
      }
      break;
    }
  }
  v83[0] = v60;
  v83[1] = v37;
  v77(v8, v83);
  rglString::~rglString((rglString *)v81);
  rglString::~rglString((rglString *)v82);
  rglString::rglString((rglString *)v80, "ui_");
  v66 = rglString::begins_with(a2, (const rglString *)v80);
  rglString::~rglString((rglString *)v80);
  v67 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v8 + 204);
  if ( v66 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a2);
    v69 = &v79;
    v70 = v8;
  }
  else
  {
    v69 = &v78;
    v70 = v8;
    text = (char *)a2;
  }
  v67(v69, v70, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v8);
  return v8;
}
