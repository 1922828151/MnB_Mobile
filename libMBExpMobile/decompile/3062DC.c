/*
 * func-name: _ZN16Inventory_window20build_equipment_menuEi
 * func-address: 0x3062dc
 * export-type: decompile
 * callers: 0x2fad9c
 * callees: 0x512bc, 0x51c88, 0x76c70, 0x133480, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x271f74, 0x307464, 0x352b90
 */

int __fastcall Inventory_window::build_equipment_menu(Inventory_window *this, int a2)
{
  float v3; // s16
  rglString *v4; // r7
  int v5; // r4
  _BOOL4 v6; // r0
  char *v7; // r0
  float v8; // s16
  rglString *v9; // r6
  int v10; // r4
  float v11; // r1
  _BOOL4 v12; // r0
  char *v13; // r0
  float v14; // s0
  int v15; // r5
  float v16; // r10
  rglString *v17; // r6
  _BOOL4 v18; // r0
  char *v19; // r0
  float v20; // s0
  rglString *v21; // r6
  int v22; // r4
  float v23; // r5
  _BOOL4 v24; // r0
  char *v25; // r0
  float v26; // s0
  rglString *v27; // r6
  int v28; // r4
  float v29; // r9
  _BOOL4 v30; // r0
  char *v31; // r0
  float v32; // s0
  rglContainer_widget *v33; // r4
  char *v34; // r9
  int *v35; // r9
  int v36; // r6
  int v37; // r6
  int v38; // r1
  float v39; // s0
  int v40; // r0
  int v41; // r4
  void (__fastcall *v42)(char *, int, _BYTE *); // r5
  int v43; // r7
  __int64 v44; // r0
  int v45; // r1
  int v46; // r1
  int v47; // r0
  void (__fastcall *v48)(int, _DWORD *); // r2
  void (__fastcall *v49)(int, int *); // r2
  void (__fastcall *v50)(char *, int, char *); // r5
  char *text; // r0
  int v52; // r7
  __int64 v53; // r0
  int v54; // r1
  int v55; // r1
  int v56; // r0
  void (__fastcall *v57)(int, _DWORD *); // r2
  void (__fastcall *v58)(int, int *); // r2
  void (__fastcall *v59)(char *, int, char *); // r5
  char *v60; // r0
  int v61; // r7
  __int64 v62; // r0
  int v63; // r1
  __int64 *v64; // r6
  int v65; // r0
  bool v66; // cf
  void (__fastcall *v67)(int, _DWORD *); // r2
  void (__fastcall *v68)(int, int *); // r2
  void (__fastcall *v69)(char *, int, char *); // r5
  char *v70; // r0
  int v71; // r6
  __int64 v72; // r0
  int v73; // r1
  __int64 *v74; // r5
  int v75; // r1
  void (__fastcall *v76)(int, _DWORD *); // r2
  void (__fastcall *v77)(int, int *); // r2
  void (__fastcall *v78)(char *, int, char *); // r5
  char *v79; // r0
  int *v80; // r6
  int v81; // r5
  char *v82; // r4
  Item *v83; // r1
  Inventory_window *v84; // r0
  char *v85; // r7
  int slot_widget; // r0
  float v88; // [sp+18h] [bp-7F8h]
  char v90[8]; // [sp+28h] [bp-7E8h] BYREF
  _BYTE v91[148]; // [sp+30h] [bp-7E0h] BYREF
  int v92; // [sp+C4h] [bp-74Ch] BYREF
  _DWORD v93[2]; // [sp+C8h] [bp-748h] BYREF
  float v94[2]; // [sp+D0h] [bp-740h] BYREF
  char v95[8]; // [sp+D8h] [bp-738h] BYREF
  _BYTE v96[148]; // [sp+E0h] [bp-730h] BYREF
  int v97; // [sp+174h] [bp-69Ch] BYREF
  _DWORD v98[2]; // [sp+178h] [bp-698h] BYREF
  float v99[2]; // [sp+180h] [bp-690h] BYREF
  char v100[8]; // [sp+188h] [bp-688h] BYREF
  _BYTE v101[148]; // [sp+190h] [bp-680h] BYREF
  int v102; // [sp+224h] [bp-5ECh] BYREF
  _DWORD v103[2]; // [sp+228h] [bp-5E8h] BYREF
  float v104[2]; // [sp+230h] [bp-5E0h] BYREF
  char v105[8]; // [sp+238h] [bp-5D8h] BYREF
  _BYTE v106[148]; // [sp+240h] [bp-5D0h] BYREF
  int v107; // [sp+2D4h] [bp-53Ch] BYREF
  _DWORD v108[2]; // [sp+2D8h] [bp-538h] BYREF
  float v109[2]; // [sp+2E0h] [bp-530h] BYREF
  char v110[8]; // [sp+2E8h] [bp-528h] BYREF
  _BYTE v111[144]; // [sp+2F0h] [bp-520h] BYREF
  _BYTE v112[128]; // [sp+380h] [bp-490h] BYREF
  _BYTE v113[144]; // [sp+410h] [bp-400h] BYREF
  _BYTE v114[144]; // [sp+4A0h] [bp-370h] BYREF
  _BYTE v115[144]; // [sp+530h] [bp-2E0h] BYREF
  _BYTE v116[144]; // [sp+5C0h] [bp-250h] BYREF
  _BYTE v117[144]; // [sp+650h] [bp-1C0h] BYREF
  float v118; // [sp+6E0h] [bp-130h] BYREF
  float v119; // [sp+6E4h] [bp-12Ch]
  float v120; // [sp+6E8h] [bp-128h]
  float v121; // [sp+6ECh] [bp-124h]
  float v122; // [sp+6F0h] [bp-120h]
  float v123; // [sp+6F4h] [bp-11Ch]
  float v124; // [sp+6F8h] [bp-118h]
  float v125; // [sp+6FCh] [bp-114h]
  float v126; // [sp+700h] [bp-110h]
  float v127; // [sp+704h] [bp-10Ch]
  float v128; // [sp+708h] [bp-108h]
  float v129; // [sp+70Ch] [bp-104h]
  float v130; // [sp+710h] [bp-100h]
  float v131; // [sp+714h] [bp-FCh]
  float v132; // [sp+718h] [bp-F8h]
  float v133; // [sp+71Ch] [bp-F4h]
  float v134; // [sp+720h] [bp-F0h]
  float v135; // [sp+724h] [bp-ECh]
  float v136; // [sp+728h] [bp-E8h]
  float v137; // [sp+72Ch] [bp-E4h]
  _BYTE v138[224]; // [sp+730h] [bp-E0h] BYREF

  v3 = 0.0;
  if ( a2 == 1 )
  {
    rglString::rglString((rglString *)v138, "inv_equipment_menu_x_a");
    v4 = (rglString *)game_variables_ini;
    v5 = -1;
    do
    {
      if ( ++v5 >= (int)off_7B1498 )
      {
        v8 = 0.0;
        goto LABEL_9;
      }
      v6 = rglString::same_as(v4, (const rglString *)v138);
      v4 = (rglString *)((char *)v4 + 288);
    }
    while ( !v6 );
    if ( v5 < 0 )
    {
      v8 = 0.0;
    }
    else
    {
      v7 = rglString::char_p((rglString *)((char *)v4 - 144));
      v8 = strtod(v7, 0);
    }
LABEL_9:
    rglString::~rglString((rglString *)v138);
    v3 = -v8;
  }
  rglString::rglString((rglString *)v117, "inv_equipment_x");
  v9 = (rglString *)game_variables_ini;
  v10 = -1;
  while ( 1 )
  {
    ++v10;
    v11 = 0.0;
    if ( v10 >= (int)off_7B1498 )
      break;
    v12 = rglString::same_as(v9, (const rglString *)v117);
    v9 = (rglString *)((char *)v9 + 288);
    if ( v12 )
    {
      v11 = 0.0;
      if ( v10 >= 0 )
      {
        v13 = rglString::char_p((rglString *)((char *)v9 - 144));
        v14 = strtod(v13, 0);
        v11 = v14;
      }
      break;
    }
  }
  v88 = v11;
  rglString::~rglString((rglString *)v117);
  rglString::rglString((rglString *)v116, "inv_equipment_y");
  v15 = -1;
  v16 = 0.0;
  v17 = (rglString *)game_variables_ini;
  while ( ++v15 < (int)off_7B1498 )
  {
    v18 = rglString::same_as(v17, (const rglString *)v116);
    v17 = (rglString *)((char *)v17 + 288);
    if ( v18 )
    {
      v16 = 0.0;
      if ( v15 >= 0 )
      {
        v19 = rglString::char_p((rglString *)((char *)v17 - 144));
        v20 = strtod(v19, 0);
        v16 = v20;
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v116);
  rglString::rglString((rglString *)v115, "inv_armor_x");
  v21 = (rglString *)game_variables_ini;
  v22 = -1;
  while ( 1 )
  {
    ++v22;
    v23 = 0.0;
    if ( v22 >= (int)off_7B1498 )
      break;
    v24 = rglString::same_as(v21, (const rglString *)v115);
    v21 = (rglString *)((char *)v21 + 288);
    if ( v24 )
    {
      v23 = 0.0;
      if ( v22 >= 0 )
      {
        v25 = rglString::char_p((rglString *)((char *)v21 - 144));
        v26 = strtod(v25, 0);
        v23 = v26;
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v115);
  rglString::rglString((rglString *)v114, "inv_horse_y");
  v27 = (rglString *)game_variables_ini;
  v28 = -1;
  while ( 1 )
  {
    ++v28;
    v29 = 0.0;
    if ( v28 >= (int)off_7B1498 )
      break;
    v30 = rglString::same_as(v27, (const rglString *)v114);
    v27 = (rglString *)((char *)v27 + 288);
    if ( v30 )
    {
      v29 = 0.0;
      if ( v28 >= 0 )
      {
        v31 = rglString::char_p((rglString *)((char *)v27 - 144));
        v32 = strtod(v31, 0);
        v29 = v32;
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v114);
  v119 = v16;
  v118 = v88;
  v120 = v88;
  v121 = v16 + -0.088;
  v123 = v16 + -0.176;
  v122 = v88;
  v125 = v16 + -0.264;
  v124 = v88;
  v127 = v16;
  v126 = v23;
  v129 = v16 + -0.088;
  v128 = v23;
  v131 = v16 + -0.176;
  v130 = v23;
  v132 = v23 + -0.088;
  v133 = v16 + -0.088;
  v135 = v29;
  v134 = v23 + -0.088;
  v137 = v29 + -0.088;
  v136 = v23;
  v33 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v113, &aInv[a2]);
  rglContainer_widget::rglContainer_widget(v33, (const rglString *)v113);
  *(_DWORD *)v33 = off_3D5128;
  v34 = (char *)this + 4 * a2;
  *((_DWORD *)v34 + 114) = v33;
  v35 = (int *)(v34 + 456);
  rglString::~rglString((rglString *)v113);
  v36 = *v35;
  rglString::rglString((rglString *)v112, "inv_im_equipment_menu");
  sub_271F74(v36, (rglString *)v112);
  rglString::~rglString((rglString *)v112);
  v37 = *v35;
  v38 = *(_DWORD *)(*v35 + 416);
  v39 = v3 + *(float *)(*v35 + 412);
  *(_DWORD *)(v37 + 424) = v38;
  *(float *)(v37 + 420) = v39;
  v40 = *(_DWORD *)(v37 + 680);
  if ( v40 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v40 + 112))(v40, v37);
  }
  else
  {
    *(float *)(v37 + 412) = v39;
    *(_DWORD *)(v37 + 416) = v38;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v37 + 116))(v37);
  v41 = *v35;
  v42 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)*v35 + 204);
  rglString::rglString((rglString *)v111, "");
  v42(v110, v41, v111);
  rglString::~rglString((rglString *)v111);
  v43 = operator new(0x2D0u);
  *(_DWORD *)v43 = off_3D36A8;
  *(_DWORD *)(v43 + 8) = 0;
  v44 = rgl_cur_msec[0];
  *(_QWORD *)(v43 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v43 + 24) = 0;
  *(_QWORD *)(v43 + 32) = v44;
  *(_DWORD *)(v43 + 40) = 0;
  *(_QWORD *)(v43 + 48) = v44;
  *(_DWORD *)(v43 + 56) = 0;
  *(_QWORD *)(v43 + 64) = v44;
  *(_DWORD *)(v43 + 72) = 0;
  *(_QWORD *)(v43 + 80) = v44;
  *(_DWORD *)(v43 + 88) = 0;
  *(_QWORD *)(v43 + 96) = v44;
  *(_DWORD *)(v43 + 104) = 0;
  *(_QWORD *)(v43 + 112) = v44;
  rglString::rglString((rglString *)(v43 + 232));
  *(_DWORD *)(v43 + 384) = 0;
  v45 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v43 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v43 + 396) = v45;
  rglString::rglString((rglString *)(v43 + 504));
  *(_BYTE *)(v43 + 400) = 1;
  v46 = rgl_cur_msec[*(_DWORD *)(v43 + 8)];
  v47 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v43 + 8)]);
  *(_DWORD *)(v43 + 16) = v46 - 100000;
  *(_DWORD *)(v43 + 20) = v47 - !__CFADD__(v46, -100000);
  *(_DWORD *)(v43 + 680) = 0;
  *(_QWORD *)(v43 + 412) = 0;
  *(_QWORD *)(v43 + 420) = 0;
  *(_QWORD *)(v43 + 476) = 0;
  *(_QWORD *)(v43 + 484) = 0;
  *(_QWORD *)(v43 + 460) = 0;
  *(_QWORD *)(v43 + 468) = 0;
  *(_QWORD *)(v43 + 444) = 0;
  *(_QWORD *)(v43 + 452) = 0;
  *(_WORD *)(v43 + 496) = 0;
  *(_WORD *)(v43 + 494) = 0;
  *(_WORD *)(v43 + 492) = 0;
  *(_WORD *)(v43 + 490) = 0;
  *(_BYTE *)(v43 + 488) = 1;
  *(_BYTE *)(v43 + 492) = 1;
  *(_DWORD *)(v43 + 500) = 0;
  *(_DWORD *)(v43 + 668) = 17;
  *(_DWORD *)(v43 + 652) = 0;
  *(_DWORD *)(v43 + 648) = 1000593162;
  *(_DWORD *)(v43 + 660) = 1019517862;
  *(_DWORD *)(v43 + 656) = 1019517862;
  *(_DWORD *)(v43 + 672) = -16777216;
  *(_DWORD *)(v43 + 676) = -16777216;
  *(_BYTE *)(v43 + 664) = 0;
  *(_DWORD *)(v43 + 684) = 0;
  *(_DWORD *)(v43 + 688) = 0;
  *(_DWORD *)(v43 + 692) = 0;
  *(_QWORD *)(v43 + 216) = 0;
  *(_QWORD *)(v43 + 224) = 0;
  *(_DWORD *)(v43 + 696) = 1;
  *(_DWORD *)(v43 + 700) = 0;
  *(_DWORD *)(v43 + 704) = 0;
  *(_DWORD *)(v43 + 708) = 1065353216;
  *(_BYTE *)(v43 + 498) = 0;
  *(_BYTE *)(v43 + 499) = 0;
  *(_QWORD *)(v43 + 428) = 0;
  *(_QWORD *)(v43 + 436) = 0;
  *(_DWORD *)(v43 + 120) = -1082130432;
  *(_DWORD *)(v43 + 124) = -1082130432;
  *(_DWORD *)(v43 + 128) = -1082130432;
  *(_DWORD *)(v43 + 132) = -1082130432;
  *(_DWORD *)(v43 + 136) = -1082130432;
  *(_DWORD *)(v43 + 140) = -1082130432;
  *(_BYTE *)(v43 + 208) = 0;
  *(_BYTE *)(v43 + 211) = 0;
  *(_BYTE *)(v43 + 210) = 0;
  *(_BYTE *)(v43 + 213) = 0;
  *(_BYTE *)(v43 + 212) = 0;
  *(_BYTE *)(v43 + 209) = 0;
  *(_DWORD *)(v43 + 408) = 1065353216;
  *(_DWORD *)(v43 + 404) = 1065353216;
  *(_DWORD *)(v43 + 376) = 0;
  *(_DWORD *)(v43 + 712) = 0;
  v109[0] = v126 + -0.044;
  v109[1] = v127 + 0.095;
  rglWidget_base::set_position((_DWORD *)v43, (int *)v109);
  v48 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v43 + 120);
  v108[0] = 1035221336;
  v108[1] = 1025758986;
  v48(v43, v108);
  v49 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v43 + 136);
  v107 = 16;
  v49(v43, &v107);
  v50 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v43 + 204);
  rglString::rglString((rglString *)v106, "ui_outfit");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v106);
  v50(v105, v43, text);
  rglString::~rglString((rglString *)v106);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)*v35 + 252))(*v35, v43);
  v52 = operator new(0x2D0u);
  *(_DWORD *)v52 = off_3D36A8;
  *(_DWORD *)(v52 + 8) = 0;
  v53 = rgl_cur_msec[0];
  *(_QWORD *)(v52 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v52 + 24) = 0;
  *(_QWORD *)(v52 + 32) = v53;
  *(_DWORD *)(v52 + 40) = 0;
  *(_QWORD *)(v52 + 48) = v53;
  *(_DWORD *)(v52 + 56) = 0;
  *(_QWORD *)(v52 + 64) = v53;
  *(_DWORD *)(v52 + 72) = 0;
  *(_QWORD *)(v52 + 80) = v53;
  *(_DWORD *)(v52 + 88) = 0;
  *(_QWORD *)(v52 + 96) = v53;
  *(_DWORD *)(v52 + 104) = 0;
  *(_QWORD *)(v52 + 112) = v53;
  rglString::rglString((rglString *)(v52 + 232));
  *(_DWORD *)(v52 + 384) = 0;
  v54 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v52 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v52 + 396) = v54;
  rglString::rglString((rglString *)(v52 + 504));
  *(_BYTE *)(v52 + 400) = 1;
  v55 = rgl_cur_msec[*(_DWORD *)(v52 + 8)];
  v56 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v52 + 8)]) - !__CFADD__(v55, -100000);
  *(_DWORD *)(v52 + 16) = v55 - 100000;
  *(_DWORD *)(v52 + 20) = v56;
  *(_DWORD *)(v52 + 680) = 0;
  *(_QWORD *)(v52 + 412) = 0;
  *(_QWORD *)(v52 + 420) = 0;
  *(_QWORD *)(v52 + 476) = 0;
  *(_QWORD *)(v52 + 484) = 0;
  *(_QWORD *)(v52 + 460) = 0;
  *(_QWORD *)(v52 + 468) = 0;
  *(_QWORD *)(v52 + 444) = 0;
  *(_QWORD *)(v52 + 452) = 0;
  *(_WORD *)(v52 + 496) = 0;
  *(_WORD *)(v52 + 494) = 0;
  *(_WORD *)(v52 + 492) = 0;
  *(_WORD *)(v52 + 490) = 0;
  *(_BYTE *)(v52 + 488) = 1;
  *(_BYTE *)(v52 + 492) = 1;
  *(_DWORD *)(v52 + 500) = 0;
  *(_DWORD *)(v52 + 668) = 17;
  *(_DWORD *)(v52 + 652) = 0;
  *(_DWORD *)(v52 + 648) = 1000593162;
  *(_DWORD *)(v52 + 660) = 1019517862;
  *(_DWORD *)(v52 + 656) = 1019517862;
  *(_DWORD *)(v52 + 672) = -16777216;
  *(_DWORD *)(v52 + 676) = -16777216;
  *(_BYTE *)(v52 + 664) = 0;
  *(_DWORD *)(v52 + 684) = 0;
  *(_DWORD *)(v52 + 688) = 0;
  *(_DWORD *)(v52 + 692) = 0;
  *(_QWORD *)(v52 + 216) = 0;
  *(_QWORD *)(v52 + 224) = 0;
  *(_DWORD *)(v52 + 696) = 1;
  *(_DWORD *)(v52 + 700) = 0;
  *(_DWORD *)(v52 + 704) = 0;
  *(_DWORD *)(v52 + 708) = 1065353216;
  *(_BYTE *)(v52 + 498) = 0;
  *(_BYTE *)(v52 + 499) = 0;
  *(_QWORD *)(v52 + 428) = 0;
  *(_QWORD *)(v52 + 436) = 0;
  *(_DWORD *)(v52 + 120) = -1082130432;
  *(_DWORD *)(v52 + 124) = -1082130432;
  *(_DWORD *)(v52 + 128) = -1082130432;
  *(_DWORD *)(v52 + 132) = -1082130432;
  *(_DWORD *)(v52 + 136) = -1082130432;
  *(_DWORD *)(v52 + 140) = -1082130432;
  *(_BYTE *)(v52 + 208) = 0;
  *(_BYTE *)(v52 + 211) = 0;
  *(_BYTE *)(v52 + 210) = 0;
  *(_BYTE *)(v52 + 213) = 0;
  *(_BYTE *)(v52 + 212) = 0;
  *(_BYTE *)(v52 + 209) = 0;
  *(_DWORD *)(v52 + 408) = 1065353216;
  *(_DWORD *)(v52 + 404) = 1065353216;
  *(_DWORD *)(v52 + 376) = 0;
  *(_DWORD *)(v52 + 712) = 0;
  v104[0] = v118 + 0.0;
  v104[1] = v119 + 0.095;
  rglWidget_base::set_position((_DWORD *)v52, (int *)v104);
  v57 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v52 + 120);
  v103[0] = 1035221336;
  v103[1] = 1025758986;
  v57(v52, v103);
  v58 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v52 + 136);
  v102 = 16;
  v58(v52, &v102);
  v59 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v52 + 204);
  rglString::rglString((rglString *)v101, "ui_arms");
  v60 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v101);
  v59(v100, v52, v60);
  rglString::~rglString((rglString *)v101);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)*v35 + 252))(*v35, v52);
  v61 = operator new(0x2D0u);
  *(_DWORD *)v61 = off_3D36A8;
  *(_DWORD *)(v61 + 8) = 0;
  v62 = rgl_cur_msec[0];
  *(_QWORD *)(v61 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v61 + 24) = 0;
  *(_QWORD *)(v61 + 32) = v62;
  *(_DWORD *)(v61 + 40) = 0;
  *(_QWORD *)(v61 + 48) = v62;
  *(_DWORD *)(v61 + 56) = 0;
  *(_QWORD *)(v61 + 64) = v62;
  *(_DWORD *)(v61 + 72) = 0;
  *(_QWORD *)(v61 + 80) = v62;
  *(_DWORD *)(v61 + 88) = 0;
  *(_QWORD *)(v61 + 96) = v62;
  *(_DWORD *)(v61 + 104) = 0;
  *(_QWORD *)(v61 + 112) = v62;
  rglString::rglString((rglString *)(v61 + 232));
  *(_DWORD *)(v61 + 384) = 0;
  v63 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v61 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v61 + 396) = v63;
  rglString::rglString((rglString *)(v61 + 504));
  *(_BYTE *)(v61 + 400) = 1;
  v64 = &rgl_cur_msec[*(_DWORD *)(v61 + 8)];
  v65 = *((_DWORD *)v64 + 1);
  v66 = __CFADD__(*(_DWORD *)v64, -100000);
  *(_DWORD *)(v61 + 16) = *(_DWORD *)v64 - 100000;
  *(_DWORD *)(v61 + 20) = v65 - !v66;
  *(_DWORD *)(v61 + 680) = 0;
  *(_QWORD *)(v61 + 412) = 0;
  *(_QWORD *)(v61 + 420) = 0;
  *(_WORD *)(v61 + 496) = 0;
  *(_WORD *)(v61 + 494) = 0;
  *(_WORD *)(v61 + 492) = 0;
  *(_WORD *)(v61 + 490) = 0;
  *(_QWORD *)(v61 + 476) = 0;
  *(_QWORD *)(v61 + 484) = 0;
  *(_QWORD *)(v61 + 460) = 0;
  *(_QWORD *)(v61 + 468) = 0;
  *(_QWORD *)(v61 + 444) = 0;
  *(_QWORD *)(v61 + 452) = 0;
  *(_BYTE *)(v61 + 488) = 1;
  *(_BYTE *)(v61 + 492) = 1;
  *(_DWORD *)(v61 + 500) = 0;
  *(_DWORD *)(v61 + 668) = 17;
  *(_DWORD *)(v61 + 648) = 1000593162;
  *(_DWORD *)(v61 + 652) = 0;
  *(_DWORD *)(v61 + 660) = 1019517862;
  *(_DWORD *)(v61 + 656) = 1019517862;
  *(_DWORD *)(v61 + 672) = -16777216;
  *(_DWORD *)(v61 + 676) = -16777216;
  *(_BYTE *)(v61 + 664) = 0;
  *(_DWORD *)(v61 + 684) = 0;
  *(_DWORD *)(v61 + 688) = 0;
  *(_DWORD *)(v61 + 692) = 0;
  *(_QWORD *)(v61 + 216) = 0;
  *(_QWORD *)(v61 + 224) = 0;
  *(_DWORD *)(v61 + 696) = 1;
  *(_DWORD *)(v61 + 700) = 0;
  *(_DWORD *)(v61 + 704) = 0;
  *(_DWORD *)(v61 + 708) = 1065353216;
  *(_BYTE *)(v61 + 498) = 0;
  *(_BYTE *)(v61 + 499) = 0;
  *(_QWORD *)(v61 + 428) = 0;
  *(_QWORD *)(v61 + 436) = 0;
  *(_DWORD *)(v61 + 120) = -1082130432;
  *(_DWORD *)(v61 + 124) = -1082130432;
  *(_DWORD *)(v61 + 128) = -1082130432;
  *(_DWORD *)(v61 + 132) = -1082130432;
  *(_DWORD *)(v61 + 136) = -1082130432;
  *(_DWORD *)(v61 + 140) = -1082130432;
  *(_BYTE *)(v61 + 208) = 0;
  *(_BYTE *)(v61 + 211) = 0;
  *(_BYTE *)(v61 + 210) = 0;
  *(_BYTE *)(v61 + 213) = 0;
  *(_BYTE *)(v61 + 212) = 0;
  *(_BYTE *)(v61 + 209) = 0;
  *(_DWORD *)(v61 + 408) = 1065353216;
  *(_DWORD *)(v61 + 404) = 1065353216;
  *(_DWORD *)(v61 + 376) = 0;
  *(_DWORD *)(v61 + 712) = 0;
  v99[0] = v134 + 0.0;
  v99[1] = v135 + 0.095;
  rglWidget_base::set_position((_DWORD *)v61, (int *)v99);
  v67 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v61 + 120);
  v98[0] = 1035221336;
  v98[1] = 1025758986;
  v67(v61, v98);
  v68 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v61 + 136);
  v97 = 16;
  v68(v61, &v97);
  v69 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v61 + 204);
  rglString::rglString((rglString *)v96, "ui_horse");
  v70 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v96);
  v69(v95, v61, v70);
  rglString::~rglString((rglString *)v96);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)*v35 + 252))(*v35, v61);
  if ( !(dword_4513B4 | a2) )
  {
    v71 = operator new(0x2D0u);
    *(_DWORD *)v71 = off_3D36A8;
    *(_DWORD *)(v71 + 8) = 0;
    v72 = rgl_cur_msec[0];
    *(_QWORD *)(v71 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v71 + 24) = 0;
    *(_QWORD *)(v71 + 32) = v72;
    *(_DWORD *)(v71 + 40) = 0;
    *(_QWORD *)(v71 + 48) = v72;
    *(_DWORD *)(v71 + 56) = 0;
    *(_QWORD *)(v71 + 64) = v72;
    *(_DWORD *)(v71 + 72) = 0;
    *(_QWORD *)(v71 + 80) = v72;
    *(_DWORD *)(v71 + 88) = 0;
    *(_QWORD *)(v71 + 96) = v72;
    *(_DWORD *)(v71 + 104) = 0;
    *(_QWORD *)(v71 + 112) = v72;
    rglString::rglString((rglString *)(v71 + 232));
    *(_DWORD *)(v71 + 384) = 0;
    v73 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v71 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v71 + 396) = v73;
    rglString::rglString((rglString *)(v71 + 504));
    *(_BYTE *)(v71 + 400) = 1;
    v74 = &rgl_cur_msec[*(_DWORD *)(v71 + 8)];
    v75 = *((_DWORD *)v74 + 1);
    v66 = __CFADD__(*(_DWORD *)v74, -100000);
    *(_DWORD *)(v71 + 16) = *(_DWORD *)v74 - 100000;
    *(_DWORD *)(v71 + 20) = v75 - !v66;
    *(_DWORD *)(v71 + 680) = 0;
    *(_QWORD *)(v71 + 412) = 0;
    *(_QWORD *)(v71 + 420) = 0;
    *(_WORD *)(v71 + 496) = 0;
    *(_WORD *)(v71 + 494) = 0;
    *(_WORD *)(v71 + 492) = 0;
    *(_WORD *)(v71 + 490) = 0;
    *(_QWORD *)(v71 + 476) = 0;
    *(_QWORD *)(v71 + 484) = 0;
    *(_QWORD *)(v71 + 460) = 0;
    *(_QWORD *)(v71 + 468) = 0;
    *(_QWORD *)(v71 + 444) = 0;
    *(_QWORD *)(v71 + 452) = 0;
    *(_BYTE *)(v71 + 488) = 1;
    *(_BYTE *)(v71 + 492) = 1;
    *(_DWORD *)(v71 + 500) = 0;
    *(_DWORD *)(v71 + 668) = 17;
    *(_DWORD *)(v71 + 652) = 0;
    *(_DWORD *)(v71 + 648) = 1000593162;
    *(_DWORD *)(v71 + 660) = 1019517862;
    *(_DWORD *)(v71 + 656) = 1019517862;
    *(_DWORD *)(v71 + 672) = -16777216;
    *(_DWORD *)(v71 + 676) = -16777216;
    *(_BYTE *)(v71 + 664) = 0;
    *(_DWORD *)(v71 + 684) = 0;
    *(_DWORD *)(v71 + 688) = 0;
    *(_DWORD *)(v71 + 692) = 0;
    *(_QWORD *)(v71 + 216) = 0;
    *(_QWORD *)(v71 + 224) = 0;
    *(_DWORD *)(v71 + 696) = 1;
    *(_DWORD *)(v71 + 700) = 0;
    *(_DWORD *)(v71 + 704) = 0;
    *(_DWORD *)(v71 + 708) = 1065353216;
    *(_BYTE *)(v71 + 498) = 0;
    *(_BYTE *)(v71 + 499) = 0;
    *(_QWORD *)(v71 + 428) = 0;
    *(_QWORD *)(v71 + 436) = 0;
    *(_DWORD *)(v71 + 120) = -1082130432;
    *(_DWORD *)(v71 + 124) = -1082130432;
    *(_DWORD *)(v71 + 128) = -1082130432;
    *(_DWORD *)(v71 + 132) = -1082130432;
    *(_DWORD *)(v71 + 136) = -1082130432;
    *(_DWORD *)(v71 + 140) = -1082130432;
    *(_BYTE *)(v71 + 213) = 0;
    *(_BYTE *)(v71 + 212) = 0;
    *(_BYTE *)(v71 + 209) = 0;
    *(_BYTE *)(v71 + 208) = 0;
    *(_BYTE *)(v71 + 211) = 0;
    *(_BYTE *)(v71 + 210) = 0;
    *(_DWORD *)(v71 + 408) = 1065353216;
    *(_DWORD *)(v71 + 404) = 1065353216;
    *(_DWORD *)(v71 + 376) = 0;
    *(_DWORD *)(v71 + 712) = 0;
    v94[0] = v136 + 0.0;
    v94[1] = v137 + 0.095;
    rglWidget_base::set_position((_DWORD *)v71, (int *)v94);
    v76 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v71 + 120);
    v93[0] = 1035221336;
    v93[1] = 1025758986;
    v76(v71, v93);
    v77 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v71 + 136);
    v92 = 16;
    v77(v71, &v92);
    v78 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v71 + 204);
    rglString::rglString((rglString *)v91, "ui_food");
    v79 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v91);
    v78(v90, v71, v79);
    rglString::~rglString((rglString *)v91);
    (*(void (__fastcall **)(int, int))(*(_DWORD *)*v35 + 252))(*v35, v71);
  }
  v80 = (int *)&v118;
  v81 = 0;
  v82 = (char *)this + 40 * a2;
  do
  {
    v83 = 0;
    if ( a2 > 0 )
      v83 = (Item *)((char *)&dword_0 + 1);
    v84 = (Inventory_window *)((unsigned int)v83 | (dword_4513B4 != 0));
    if ( v84 && v81 == 36 )
    {
      *((_DWORD *)v82 + 714) = 0;
      *((_DWORD *)v82 + 734) = 0;
    }
    else
    {
      v85 = &v82[v81];
      slot_widget = Inventory_window::create_slot_widget(v84, v83);
      *(_DWORD *)&v82[v81 + 2820] = slot_widget;
      if ( v81 != 36 )
      {
        *(_BYTE *)(slot_widget + 488) = 0;
        slot_widget = *((_DWORD *)v85 + 705);
      }
      rglWidget_base::set_position((_DWORD *)slot_widget, v80);
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)*v35 + 252))(*v35, *((_DWORD *)v85 + 705));
      *((_DWORD *)v85 + 725) = 2;
    }
    v81 += 4;
    v80 += 2;
  }
  while ( v81 != 40 );
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 704) + 252))(*((_DWORD *)this + 704), *v35);
  return _stack_chk_guard;
}
