/*
 * func-name: _ZN13Quests_window8activateEv
 * func-address: 0x2e6790
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xacce0, 0xad160, 0x133480, 0x1dcf10, 0x1e0be0, 0x1f6840, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e59c, 0x2150bc, 0x21da90, 0x26c03c, 0x28dbc0, 0x28dd90, 0x2e7ee4, 0x352b90
 */

int __fastcall Quests_window::activate(Quests_window *this)
{
  rglContainer_widget *v2; // r5
  rglMesh *mesh; // r0
  int copy; // r5
  int v5; // r5
  __int64 v6; // r0
  int v7; // r1
  int v8; // r1
  int v9; // r0
  int v10; // r0
  void (__fastcall *v11)(int, _DWORD *); // r2
  int v12; // r0
  void (__fastcall *v13)(int, int *); // r2
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD *); // r2
  int v16; // r5
  __int64 v17; // r0
  int v18; // r1
  __int64 *v19; // r6
  int v20; // r0
  bool v21; // cf
  int v22; // r0
  void (__fastcall *v23)(int, _DWORD *); // r2
  int v24; // r0
  void (__fastcall *v25)(int, int *); // r2
  int v26; // r0
  void (__fastcall *v27)(int, _DWORD *); // r2
  Quests_window *v28; // r8
  char *text; // r10
  int new_button; // r5
  rglContainer_widget *v31; // r5
  char *v32; // r8
  int v33; // r5
  rglContainer_widget *v34; // r8
  char *v35; // r5
  int v36; // r5
  int v37; // r0
  int v38; // s20
  rglContainer_widget *v39; // r5
  int v40; // r7
  _DWORD *v41; // r5
  float v42; // s20
  int v43; // r0
  int v44; // r0
  void (__fastcall *v45)(int, float *); // r2
  float *v46; // r5
  void (__fastcall *v47)(float *, _DWORD, rglMesh *); // r8
  rglMesh *v48; // r6
  float v49; // s0
  Quests_window *v50; // r8
  float v51; // s20
  int v52; // r9
  char *v53; // r8
  int v54; // r5
  char *v55; // r3
  int v56; // r11
  __int64 v57; // r0
  int v58; // r1
  __int64 *v59; // r5
  int v60; // r1
  int v61; // r0
  void (__fastcall *v62)(int, _DWORD *); // r2
  int v63; // r7
  void (__fastcall *v64)(_BYTE *, int, _BYTE *); // r5
  int v65; // r0
  void (__fastcall *v66)(int, int *); // r2
  int v67; // r0
  void (__fastcall *v68)(int, int *); // r2
  int v69; // r1
  int *scrollbar; // r3
  int v71; // r0
  int v73; // [sp+0h] [bp-820h]
  rglContainer_widget *v74; // [sp+1Ch] [bp-804h]
  _DWORD v76[2]; // [sp+38h] [bp-7E8h] BYREF
  int v77[2]; // [sp+40h] [bp-7E0h] BYREF
  int v78; // [sp+48h] [bp-7D8h] BYREF
  int v79; // [sp+4Ch] [bp-7D4h] BYREF
  _BYTE v80[8]; // [sp+50h] [bp-7D0h] BYREF
  _BYTE v81[144]; // [sp+58h] [bp-7C8h] BYREF
  _DWORD v82[2]; // [sp+E8h] [bp-738h] BYREF
  int v83[2]; // [sp+F0h] [bp-730h] BYREF
  float v84[2]; // [sp+F8h] [bp-728h] BYREF
  _BYTE v85[144]; // [sp+100h] [bp-720h] BYREF
  _DWORD v86[36]; // [sp+190h] [bp-690h] BYREF
  _BYTE v87[144]; // [sp+220h] [bp-600h] BYREF
  _BYTE v88[144]; // [sp+2B0h] [bp-570h] BYREF
  _BYTE v89[144]; // [sp+340h] [bp-4E0h] BYREF
  _DWORD v90[3]; // [sp+3D0h] [bp-450h] BYREF
  int v91; // [sp+3DCh] [bp-444h] BYREF
  _DWORD v92[2]; // [sp+3E0h] [bp-440h] BYREF
  int v93[2]; // [sp+3E8h] [bp-438h] BYREF
  _DWORD v94[3]; // [sp+3F0h] [bp-430h] BYREF
  int v95; // [sp+3FCh] [bp-424h] BYREF
  _DWORD v96[2]; // [sp+400h] [bp-420h] BYREF
  int v97[2]; // [sp+408h] [bp-418h] BYREF
  _BYTE v98[144]; // [sp+410h] [bp-410h] BYREF
  _BYTE v99[144]; // [sp+4A0h] [bp-380h] BYREF
  _DWORD v100[37]; // [sp+530h] [bp-2F0h] BYREF
  int v101; // [sp+5C4h] [bp-25Ch] BYREF
  float v102[2]; // [sp+5C8h] [bp-258h] BYREF
  _DWORD v103[2]; // [sp+5D0h] [bp-250h] BYREF
  char v104[584]; // [sp+5D8h] [bp-248h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 2);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  v2 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v99, "quests");
  rglContainer_widget::rglContainer_widget(v2, (const rglString *)v99);
  *(_DWORD *)v2 = off_3D38B8;
  *((_BYTE *)v2 + 876) = 0;
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v99);
  rglString::rglString((rglString *)v98, "quests_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v98);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v98);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v5 = operator new(0x2D0u);
  *(_DWORD *)v5 = off_3D36A8;
  *(_DWORD *)(v5 + 8) = 0;
  v6 = rgl_cur_msec[0];
  *(_QWORD *)(v5 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v5 + 24) = 0;
  *(_QWORD *)(v5 + 32) = v6;
  *(_DWORD *)(v5 + 40) = 0;
  *(_QWORD *)(v5 + 48) = v6;
  *(_DWORD *)(v5 + 56) = 0;
  *(_QWORD *)(v5 + 64) = v6;
  *(_DWORD *)(v5 + 72) = 0;
  *(_QWORD *)(v5 + 80) = v6;
  *(_DWORD *)(v5 + 88) = 0;
  *(_QWORD *)(v5 + 96) = v6;
  *(_DWORD *)(v5 + 104) = 0;
  *(_QWORD *)(v5 + 112) = v6;
  rglString::rglString((rglString *)(v5 + 232));
  *(_DWORD *)(v5 + 384) = 0;
  v7 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v5 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v5 + 396) = v7;
  rglString::rglString((rglString *)(v5 + 504));
  *(_BYTE *)(v5 + 400) = 1;
  v8 = rgl_cur_msec[*(_DWORD *)(v5 + 8)];
  v9 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v5 + 8)]) - !__CFADD__(v8, -100000);
  *(_DWORD *)(v5 + 16) = v8 - 100000;
  *(_DWORD *)(v5 + 20) = v9;
  *(_DWORD *)(v5 + 680) = 0;
  *(_QWORD *)(v5 + 412) = 0;
  *(_QWORD *)(v5 + 420) = 0;
  *(_WORD *)(v5 + 496) = 0;
  *(_QWORD *)(v5 + 476) = 0;
  *(_QWORD *)(v5 + 484) = 0;
  *(_QWORD *)(v5 + 460) = 0;
  *(_QWORD *)(v5 + 468) = 0;
  *(_QWORD *)(v5 + 444) = 0;
  *(_QWORD *)(v5 + 452) = 0;
  *(_WORD *)(v5 + 494) = 0;
  *(_WORD *)(v5 + 492) = 0;
  *(_WORD *)(v5 + 490) = 0;
  *(_BYTE *)(v5 + 488) = 1;
  *(_BYTE *)(v5 + 492) = 1;
  *(_DWORD *)(v5 + 500) = 0;
  *(_DWORD *)(v5 + 668) = 17;
  *(_DWORD *)(v5 + 652) = 0;
  *(_DWORD *)(v5 + 648) = 1000593162;
  *(_DWORD *)(v5 + 660) = 1019517862;
  *(_DWORD *)(v5 + 656) = 1019517862;
  *(_DWORD *)(v5 + 672) = -16777216;
  *(_DWORD *)(v5 + 676) = -16777216;
  *(_BYTE *)(v5 + 664) = 0;
  *(_DWORD *)(v5 + 684) = 0;
  *(_DWORD *)(v5 + 688) = 0;
  *(_DWORD *)(v5 + 692) = 0;
  *(_QWORD *)(v5 + 216) = 0;
  *(_QWORD *)(v5 + 224) = 0;
  *(_DWORD *)(v5 + 696) = 1;
  *(_DWORD *)(v5 + 700) = 0;
  *(_DWORD *)(v5 + 704) = 0;
  *(_DWORD *)(v5 + 708) = 1065353216;
  *(_BYTE *)(v5 + 498) = 0;
  *(_BYTE *)(v5 + 499) = 0;
  *(_QWORD *)(v5 + 428) = 0;
  *(_QWORD *)(v5 + 436) = 0;
  *(_DWORD *)(v5 + 120) = -1082130432;
  *(_DWORD *)(v5 + 124) = -1082130432;
  *(_DWORD *)(v5 + 128) = -1082130432;
  *(_DWORD *)(v5 + 132) = -1082130432;
  *(_DWORD *)(v5 + 136) = -1082130432;
  *(_DWORD *)(v5 + 140) = -1082130432;
  *(_BYTE *)(v5 + 208) = 0;
  *(_BYTE *)(v5 + 211) = 0;
  *(_BYTE *)(v5 + 210) = 0;
  *(_BYTE *)(v5 + 213) = 0;
  *(_BYTE *)(v5 + 212) = 0;
  *(_BYTE *)(v5 + 209) = 0;
  *(_DWORD *)(v5 + 408) = 1065353216;
  *(_DWORD *)(v5 + 404) = 1065353216;
  *(_DWORD *)(v5 + 376) = 0;
  *(_DWORD *)(v5 + 712) = 0;
  *((_DWORD *)this + 116) = v5;
  v97[0] = 1058306785;
  v97[1] = 1046478848;
  rglWidget_base::set_position((_DWORD *)v5, v97);
  v10 = *((_DWORD *)this + 116);
  v11 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 120);
  v96[0] = 1053273620;
  v96[1] = 1050253722;
  v11(v10, v96);
  v12 = *((_DWORD *)this + 116);
  v13 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v12 + 136);
  v95 = 257;
  v13(v12, &v95);
  v14 = *((_DWORD *)this + 116);
  v15 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v14 + 128);
  v94[0] = 1020054733;
  v94[1] = 1020054733;
  v15(v14, v94);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 116));
  v16 = operator new(0x2D0u);
  *(_DWORD *)v16 = off_3D36A8;
  *(_DWORD *)(v16 + 8) = 0;
  v17 = rgl_cur_msec[0];
  *(_QWORD *)(v16 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v16 + 24) = 0;
  *(_QWORD *)(v16 + 32) = v17;
  *(_DWORD *)(v16 + 40) = 0;
  *(_QWORD *)(v16 + 48) = v17;
  *(_DWORD *)(v16 + 56) = 0;
  *(_QWORD *)(v16 + 64) = v17;
  *(_DWORD *)(v16 + 72) = 0;
  *(_QWORD *)(v16 + 80) = v17;
  *(_DWORD *)(v16 + 88) = 0;
  *(_QWORD *)(v16 + 96) = v17;
  *(_DWORD *)(v16 + 104) = 0;
  *(_QWORD *)(v16 + 112) = v17;
  rglString::rglString((rglString *)(v16 + 232));
  *(_DWORD *)(v16 + 384) = 0;
  v18 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v16 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v16 + 396) = v18;
  rglString::rglString((rglString *)(v16 + 504));
  *(_BYTE *)(v16 + 400) = 1;
  v19 = &rgl_cur_msec[*(_DWORD *)(v16 + 8)];
  v20 = *((_DWORD *)v19 + 1);
  v21 = __CFADD__(*(_DWORD *)v19, -100000);
  *(_DWORD *)(v16 + 16) = *(_DWORD *)v19 - 100000;
  *(_DWORD *)(v16 + 20) = v20 - !v21;
  *(_DWORD *)(v16 + 680) = 0;
  *(_QWORD *)(v16 + 412) = 0;
  *(_QWORD *)(v16 + 420) = 0;
  *(_WORD *)(v16 + 496) = 0;
  *(_WORD *)(v16 + 494) = 0;
  *(_WORD *)(v16 + 492) = 0;
  *(_WORD *)(v16 + 490) = 0;
  *(_QWORD *)(v16 + 476) = 0;
  *(_QWORD *)(v16 + 484) = 0;
  *(_QWORD *)(v16 + 460) = 0;
  *(_QWORD *)(v16 + 468) = 0;
  *(_QWORD *)(v16 + 444) = 0;
  *(_QWORD *)(v16 + 452) = 0;
  *(_BYTE *)(v16 + 488) = 1;
  *(_BYTE *)(v16 + 492) = 1;
  *(_DWORD *)(v16 + 500) = 0;
  *(_DWORD *)(v16 + 668) = 17;
  *(_DWORD *)(v16 + 648) = 1000593162;
  *(_DWORD *)(v16 + 652) = 0;
  *(_DWORD *)(v16 + 660) = 1019517862;
  *(_DWORD *)(v16 + 656) = 1019517862;
  *(_DWORD *)(v16 + 672) = -16777216;
  *(_DWORD *)(v16 + 676) = -16777216;
  *(_BYTE *)(v16 + 664) = 0;
  *(_DWORD *)(v16 + 684) = 0;
  *(_DWORD *)(v16 + 688) = 0;
  *(_DWORD *)(v16 + 692) = 0;
  *(_QWORD *)(v16 + 216) = 0;
  *(_QWORD *)(v16 + 224) = 0;
  *(_DWORD *)(v16 + 696) = 1;
  *(_DWORD *)(v16 + 700) = 0;
  *(_DWORD *)(v16 + 704) = 0;
  *(_DWORD *)(v16 + 708) = 1065353216;
  *(_BYTE *)(v16 + 498) = 0;
  *(_BYTE *)(v16 + 499) = 0;
  *(_QWORD *)(v16 + 428) = 0;
  *(_QWORD *)(v16 + 436) = 0;
  *(_DWORD *)(v16 + 120) = -1082130432;
  *(_DWORD *)(v16 + 124) = -1082130432;
  *(_DWORD *)(v16 + 128) = -1082130432;
  *(_DWORD *)(v16 + 132) = -1082130432;
  *(_DWORD *)(v16 + 136) = -1082130432;
  *(_DWORD *)(v16 + 140) = -1082130432;
  *(_BYTE *)(v16 + 208) = 0;
  *(_BYTE *)(v16 + 211) = 0;
  *(_BYTE *)(v16 + 210) = 0;
  *(_BYTE *)(v16 + 213) = 0;
  *(_BYTE *)(v16 + 212) = 0;
  *(_BYTE *)(v16 + 209) = 0;
  *(_DWORD *)(v16 + 408) = 1065353216;
  *(_DWORD *)(v16 + 404) = 1065353216;
  *(_DWORD *)(v16 + 376) = 0;
  *(_DWORD *)(v16 + 712) = 0;
  *((_DWORD *)this + 117) = v16;
  v93[0] = 1058306785;
  v93[1] = 1046478848;
  rglWidget_base::set_position((_DWORD *)v16, v93);
  v22 = *((_DWORD *)this + 117);
  v23 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 120);
  v92[0] = 1053273620;
  v92[1] = 1050253722;
  v23(v22, v92);
  v24 = *((_DWORD *)this + 117);
  v25 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v24 + 136);
  v91 = 16;
  v25(v24, &v91);
  v26 = *((_DWORD *)this + 117);
  v27 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v26 + 128);
  v90[0] = 1020054733;
  v90[1] = 1020054733;
  v27(v26, v90);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 117));
  v28 = this;
  v74 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v89, "ui_done");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v89);
  rglString::rglString((rglString *)v104, "medium_button");
  rglString::rglString((rglString *)v100, "medium_button_down");
  new_button = create_new_button(
                 v74,
                 (const rglString *)text,
                 0.7,
                 1035489772,
                 0.04,
                 (const rglString *)v104,
                 (const rglString *)v100,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v100);
  rglString::~rglString((rglString *)v104);
  *((_DWORD *)v28 + 111) = new_button;
  rglString::~rglString((rglString *)v89);
  v31 = (rglContainer_widget *)*((_DWORD *)v28 + 110);
  rglString::rglString((rglString *)v88, "ui_active_quests");
  v32 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v88);
  rglString::rglString((rglString *)v104, "medium_button");
  rglString::rglString((rglString *)v100, "medium_button_down");
  v33 = create_new_button(
          v31,
          (const rglString *)v32,
          0.1,
          1025758986,
          0.04,
          (const rglString *)v104,
          (const rglString *)v100,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v100);
  rglString::~rglString((rglString *)v104);
  *((_DWORD *)this + 112) = v33;
  rglString::~rglString((rglString *)v88);
  v34 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v87, "ui_finished_quests");
  v35 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v87);
  rglString::rglString((rglString *)v104, "medium_button");
  rglString::rglString((rglString *)v100, "medium_button_down");
  v36 = create_new_button(
          v34,
          (const rglString *)v35,
          0.28,
          1025758986,
          0.04,
          (const rglString *)v104,
          (const rglString *)v100,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v100);
  rglString::~rglString((rglString *)v104);
  *((_DWORD *)this + 113) = v36;
  rglString::~rglString((rglString *)v87);
  *(_DWORD *)(*((_DWORD *)this + 112) + 724) = 1;
  *(_DWORD *)(*((_DWORD *)this + 113) + 724) = 1;
  if ( *((_DWORD *)this + 1) )
    v37 = *((_DWORD *)this + 113);
  else
    v37 = *((_DWORD *)this + 112);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v37 + 68))(v37, 1);
  *((_DWORD *)this + 247) = -1;
  Quests_window::build_quest_list(this);
  v38 = *((_DWORD *)this + 246);
  v39 = (rglContainer_widget *)operator new(0x370u);
  v40 = *((_DWORD *)this + 110);
  rglString::rglString((rglString *)v85, "_quests");
  rglString::operator+(v86, v40 + 716, (int)v85);
  rglContainer_widget::rglContainer_widget(v39, (const rglString *)v86);
  *((_DWORD *)this + 115) = v39;
  rglString::~rglString((rglString *)v86);
  rglString::~rglString((rglString *)v85);
  v41 = (_DWORD *)*((_DWORD *)this + 115);
  v42 = (float)((float)v38 * 0.04) + 0.09;
  v41[105] = 0;
  v41[106] = 0;
  v43 = v41[170];
  if ( v42 < 0.56 )
    v42 = 0.56;
  if ( v43 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v43 + 112))(v43, v41);
  }
  else
  {
    v41[103] = 0;
    v41[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v41 + 116))(v41);
  v44 = *((_DWORD *)this + 115);
  v45 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v44 + 120);
  v84[0] = 0.32;
  v84[1] = v42;
  v45(v44, v84);
  v46 = (float *)*((_DWORD *)this + 115);
  v47 = *(void (__fastcall **)(float *, _DWORD, rglMesh *))(*(_DWORD *)v46 + 144);
  v48 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v48);
  rglString::rglString((rglString *)v104, "background");
  *((_DWORD *)v48 + 77) = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v104);
  rglString::~rglString((rglString *)v104);
  memset(v100, 0, 12);
  v103[0] = 0;
  v103[1] = 0;
  v49 = v46[108] * -2.0;
  v102[0] = v46[107] + v46[107];
  v102[1] = v49;
  v101 = -16777216;
  rglMesh::add_rectangle((int)v48, (int)v100, v46 + 107, (int)v103, v102, &v101);
  v47(v46, 0, v48);
  v50 = this;
  if ( *((int *)this + 246) >= 1 )
  {
    v51 = v42 + -0.05;
    v52 = 0;
    do
    {
      v53 = (char *)v50 + 4 * v52;
      rglString::rglString(
        (rglString *)v100,
        (const rglString *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * *((_DWORD *)v53 + 118) + 576));
      v54 = *(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * *((_DWORD *)v53 + 118) + 720);
      v55 = rglString::char_p((rglString *)v100);
      if ( (v54 & 1) != 0 )
        rgl_snprintf(
          v104,
          0x200u,
          "%s (%d%%)",
          v55,
          (unsigned __int8)*(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + cur_game) + 3288 * *((_DWORD *)v53 + 118) + 868));
      else
        rgl_snprintf(v104, 0x200u, "%s", v55, v73);
      v56 = operator new(0x2D8u);
      *(_DWORD *)v56 = off_3D36A8;
      *(_DWORD *)(v56 + 8) = 0;
      v57 = rgl_cur_msec[0];
      *(_QWORD *)(v56 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v56 + 24) = 0;
      *(_QWORD *)(v56 + 32) = v57;
      *(_DWORD *)(v56 + 40) = 0;
      *(_QWORD *)(v56 + 48) = v57;
      *(_DWORD *)(v56 + 56) = 0;
      *(_QWORD *)(v56 + 64) = v57;
      *(_DWORD *)(v56 + 72) = 0;
      *(_QWORD *)(v56 + 80) = v57;
      *(_DWORD *)(v56 + 88) = 0;
      *(_QWORD *)(v56 + 96) = v57;
      *(_DWORD *)(v56 + 104) = 0;
      *(_QWORD *)(v56 + 112) = v57;
      rglString::rglString((rglString *)(v56 + 232));
      *(_DWORD *)(v56 + 384) = 0;
      v58 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v56 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v56 + 396) = v58;
      rglString::rglString((rglString *)(v56 + 504));
      *(_BYTE *)(v56 + 400) = 1;
      v59 = &rgl_cur_msec[*(_DWORD *)(v56 + 8)];
      v60 = *(_DWORD *)v59 - 100000;
      *(_DWORD *)(v56 + 20) = *((_DWORD *)v59 + 1) - !__CFADD__(*(_DWORD *)v59, -100000);
      *(_DWORD *)(v56 + 16) = v60;
      *(_DWORD *)(v56 + 680) = 0;
      *(_QWORD *)(v56 + 412) = 0;
      *(_QWORD *)(v56 + 420) = 0;
      *(_WORD *)(v56 + 496) = 0;
      *(_WORD *)(v56 + 494) = 0;
      *(_WORD *)(v56 + 492) = 0;
      *(_WORD *)(v56 + 490) = 0;
      *(_QWORD *)(v56 + 476) = 0;
      *(_QWORD *)(v56 + 484) = 0;
      *(_QWORD *)(v56 + 460) = 0;
      *(_QWORD *)(v56 + 468) = 0;
      *(_QWORD *)(v56 + 444) = 0;
      *(_QWORD *)(v56 + 452) = 0;
      *(_BYTE *)(v56 + 488) = 1;
      *(_BYTE *)(v56 + 492) = 1;
      *(_DWORD *)(v56 + 500) = 0;
      *(_DWORD *)(v56 + 668) = 17;
      *(_DWORD *)(v56 + 652) = 0;
      *(_DWORD *)(v56 + 648) = 1000593162;
      *(_DWORD *)(v56 + 660) = 1019517862;
      *(_DWORD *)(v56 + 656) = 1019517862;
      *(_DWORD *)(v56 + 672) = -16777216;
      *(_DWORD *)(v56 + 676) = -16777216;
      *(_BYTE *)(v56 + 664) = 0;
      *(_DWORD *)(v56 + 684) = 0;
      *(_DWORD *)(v56 + 688) = 0;
      *(_DWORD *)(v56 + 692) = 0;
      *(_QWORD *)(v56 + 216) = 0;
      *(_QWORD *)(v56 + 224) = 0;
      *(_DWORD *)(v56 + 696) = 1;
      *(_DWORD *)(v56 + 700) = 0;
      *(_DWORD *)(v56 + 704) = 0;
      *(_DWORD *)(v56 + 708) = 1065353216;
      *(_BYTE *)(v56 + 499) = 0;
      *(_QWORD *)(v56 + 428) = 0;
      *(_QWORD *)(v56 + 436) = 0;
      *(_DWORD *)(v56 + 120) = -1082130432;
      *(_DWORD *)(v56 + 124) = -1082130432;
      *(_DWORD *)(v56 + 128) = -1082130432;
      *(_DWORD *)(v56 + 132) = -1082130432;
      *(_DWORD *)(v56 + 136) = -1082130432;
      *(_DWORD *)(v56 + 140) = -1082130432;
      *(_BYTE *)(v56 + 213) = 0;
      *(_BYTE *)(v56 + 212) = 0;
      *(_BYTE *)(v56 + 209) = 0;
      *(_BYTE *)(v56 + 208) = 0;
      *(_BYTE *)(v56 + 211) = 0;
      *(_BYTE *)(v56 + 210) = 0;
      *(_DWORD *)(v56 + 408) = 1065353216;
      *(_DWORD *)(v56 + 404) = 1065353216;
      *(_DWORD *)(v56 + 376) = 0;
      *(_DWORD *)(v56 + 712) = 0;
      *(_DWORD *)(v56 + 716) = 0;
      *(_BYTE *)(v56 + 498) = 0;
      *(_DWORD *)v56 = off_3D2908;
      *(_BYTE *)(v56 + 720) = 0;
      *(_DWORD *)(v56 + 724) = 0;
      *((_DWORD *)v53 + 248) = v56;
      v83[0] = 1008981770;
      *(float *)&v83[1] = v51 + (float)((float)v52 * -0.04);
      rglWidget_base::set_position((_DWORD *)v56, v83);
      v61 = *((_DWORD *)v53 + 248);
      v62 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v61 + 120);
      v82[0] = 1050253722;
      v82[1] = 1025758986;
      v62(v61, v82);
      v63 = *((_DWORD *)v53 + 248);
      v64 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v63 + 204);
      rglString::rglString((rglString *)v81, v104);
      v64(v80, v63, v81);
      rglString::~rglString((rglString *)v81);
      v65 = *((_DWORD *)v53 + 248);
      v66 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v65 + 192);
      v79 = -1;
      v66(v65, &v79);
      v67 = *((_DWORD *)v53 + 248);
      v68 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v67 + 196);
      v78 = -3941;
      v68(v67, &v78);
      v69 = *((_DWORD *)v53 + 248);
      v50 = this;
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 252))(*((_DWORD *)this + 115), v69);
      rglString::~rglString((rglString *)v100);
      ++v52;
    }
    while ( v52 < *((_DWORD *)this + 246) );
  }
  scrollbar = create_scrollbar(*((rglContainer_widget **)v50 + 110), 0.48, 1036831949, 0.02, 0.6);
  v71 = *((_DWORD *)v50 + 115);
  v77[0] = 1036831949;
  v77[1] = 1038174126;
  v76[0] = 1050924810;
  v76[1] = 1058306785;
  *((_DWORD *)v50 + 114) = create_scrollable_widget(v71, v77, (int)v76, (int)scrollbar);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v50 + 110) + 252))(*((_DWORD *)v50 + 110));
  return _stack_chk_guard;
}
