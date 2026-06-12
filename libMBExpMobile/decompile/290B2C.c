/*
 * func-name: _ZN11Menu_window8activateEv
 * func-address: 0x290b2c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x85124, 0xacce0, 0xad160, 0xe43b4, 0x11e954, 0x11f068, 0x133480, 0x136700, 0x1ad728, 0x1b83d4, 0x1dcf10, 0x1f7274, 0x20baa0, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e2d8, 0x20e59c, 0x2150bc, 0x215180, 0x21da90, 0x21f3a4, 0x234670, 0x26bf50, 0x27441c, 0x275d6c, 0x28dbc0, 0x28dd90, 0x352b90
 */

int __fastcall Menu_window::activate(Menu_window *this)
{
  int v2; // r8
  int v3; // r0
  int v4; // r6
  int v5; // r0
  void (**v6)(rglPopup *__hidden); // r0
  void (__fastcall *v7)(int, int *); // r2
  int v8; // r6
  __int64 v9; // r0
  int v10; // r1
  __int64 *v11; // r7
  int v12; // r1
  bool v13; // cf
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r5
  float v18; // s0
  int v19; // r11
  const int *v20; // r6
  rglMesh *v21; // r5
  float *v22; // r0
  int tableau_material; // r0
  _DWORD *v24; // r0
  int v25; // r0
  void (__fastcall *v26)(int, int *); // r2
  int v27; // r5
  __int64 v28; // r0
  int v29; // r1
  __int64 *v30; // r6
  int v31; // r0
  int v32; // r0
  void (__fastcall *v33)(int, int *); // r2
  int v34; // r0
  void (__fastcall *v35)(int, _DWORD *); // r2
  int v36; // r0
  void (__fastcall *v37)(int, unsigned int *); // r2
  int v38; // r5
  void (__fastcall *v39)(_BYTE *, int, _BYTE *); // r4
  int v40; // r0
  void (__fastcall *v41)(int, _DWORD *); // r2
  int *v42; // r5
  rglScrollable_widget *v43; // r7
  int v44; // r4
  rglContainer_widget *v45; // r5
  int v46; // r4
  int v47; // r0
  _DWORD *v48; // r5
  int v49; // r0
  rglScrollable_widget *v50; // r4
  int v51; // r0
  float *v52; // r4
  int v53; // r0
  int v54; // r1
  float v55; // r1
  int v56; // r0
  void (__fastcall *v57)(int, int *); // r2
  int v58; // r0
  rglContainer_widget *v59; // r7
  int v60; // r4
  int v61; // r0
  void (__fastcall *v62)(rglContainer_widget *, _DWORD *); // r2
  int *scrollbar; // r0
  int i; // r6
  int v65; // r7
  __int64 v66; // r0
  int v67; // r1
  __int64 *v68; // r10
  int v69; // r1
  int v70; // r0
  void (__fastcall *v71)(int, unsigned int *); // r2
  int v72; // r0
  void (__fastcall *v73)(int, _DWORD *); // r2
  _DWORD *v74; // r5
  void (__fastcall *v75)(_DWORD *, _DWORD, int); // r6
  rglMesh *v76; // r0
  int v77; // r0
  _BOOL4 v79; // [sp+14h] [bp-9B4h]
  rglContainer_widget *v80; // [sp+18h] [bp-9B0h]
  _BYTE v82[144]; // [sp+28h] [bp-9A0h] BYREF
  _DWORD v83[3]; // [sp+B8h] [bp-910h] BYREF
  unsigned int v84; // [sp+C4h] [bp-904h] BYREF
  __int64 v85; // [sp+C8h] [bp-900h] BYREF
  _DWORD v86[2]; // [sp+D0h] [bp-8F8h] BYREF
  int v87[2]; // [sp+D8h] [bp-8F0h] BYREF
  _DWORD v88[2]; // [sp+E0h] [bp-8E8h] BYREF
  _BYTE v89[144]; // [sp+E8h] [bp-8E0h] BYREF
  _DWORD v90[36]; // [sp+178h] [bp-850h] BYREF
  int v91; // [sp+208h] [bp-7C0h] BYREF
  float v92; // [sp+20Ch] [bp-7BCh]
  _BYTE v93[144]; // [sp+210h] [bp-7B8h] BYREF
  _DWORD v94[36]; // [sp+2A0h] [bp-728h] BYREF
  _BYTE v95[144]; // [sp+330h] [bp-698h] BYREF
  _DWORD v96[16]; // [sp+3C0h] [bp-608h] BYREF
  int v97[2]; // [sp+450h] [bp-578h] BYREF
  int v98[36]; // [sp+458h] [bp-570h] BYREF
  int v99[36]; // [sp+4E8h] [bp-4E0h] BYREF
  int v100[36]; // [sp+578h] [bp-450h] BYREF
  int v101[36]; // [sp+608h] [bp-3C0h] BYREF
  int v102[36]; // [sp+698h] [bp-330h] BYREF
  int v103[36]; // [sp+728h] [bp-2A0h] BYREF
  _DWORD v104[2]; // [sp+7B8h] [bp-210h] BYREF
  _BYTE v105[8]; // [sp+7C0h] [bp-208h] BYREF
  _BYTE v106[56]; // [sp+7C8h] [bp-200h] BYREF
  unsigned int v107; // [sp+85Ch] [bp-16Ch] BYREF
  _DWORD v108[3]; // [sp+860h] [bp-168h] BYREF
  int v109; // [sp+86Ch] [bp-15Ch] BYREF
  int v110[3]; // [sp+870h] [bp-158h] BYREF
  int v111; // [sp+87Ch] [bp-14Ch] BYREF
  int v112[2]; // [sp+880h] [bp-148h] BYREF
  float v113[4]; // [sp+888h] [bp-140h] BYREF
  float v114[4]; // [sp+898h] [bp-130h] BYREF
  _DWORD v115[2]; // [sp+8A8h] [bp-120h] BYREF
  int v116[2]; // [sp+8B0h] [bp-118h] BYREF
  _BYTE v117[148]; // [sp+8B8h] [bp-110h] BYREF
  int v118; // [sp+94Ch] [bp-7Ch] BYREF
  _DWORD v119[2]; // [sp+950h] [bp-78h] BYREF
  _DWORD v120[2]; // [sp+958h] [bp-70h] BYREF
  _DWORD v121[4]; // [sp+960h] [bp-68h] BYREF
  int v122; // [sp+970h] [bp-58h] BYREF
  float v123; // [sp+974h] [bp-54h]
  int v124; // [sp+978h] [bp-50h]

  ++g_use_mt_message_handling;
  dword_45099C = 0;
  dword_4509A0 = 0;
  dword_4506B4 = dword_4506B0;
  v79 = 1;
  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglSound_manager::stop_all_sounds(&rgl_sound_manager, 0);
  v2 = *(_DWORD *)(game_menus + 608 * *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) + 292);
  *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
  *(_DWORD *)(cur_game + 1788) = 0;
  rglString::operator=(
    (int *)(cur_game + 103708),
    (int *)(game_menus + 608 * *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) + 296));
  *(_DWORD *)(cur_game + 103852) = -1;
  Statement_block::run(
    (Statement_block *)(game_menus + 608 * *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) + 440),
    8);
  if ( cur_game )
  {
    v3 = *(_DWORD *)(cur_game + 1952);
    if ( v3 != *(_DWORD *)(cur_game + 1948) )
      v79 = *(_DWORD *)(v3 - 8) == 0;
    *((_QWORD *)this + 69) = 0;
    *((_QWORD *)this + 70) = 0;
    *((_QWORD *)this + 67) = 0;
    *((_QWORD *)this + 68) = 0;
    *((_QWORD *)this + 65) = 0;
    *((_QWORD *)this + 66) = 0;
    *((_QWORD *)this + 63) = 0;
    *((_QWORD *)this + 64) = 0;
    rglString::rglString((rglString *)v117, "menu");
    v4 = operator new(0x370u);
    rglContainer_widget::rglContainer_widget((rglContainer_widget *)v4, (const rglString *)v117);
    *(_DWORD *)v4 = off_3D38B8;
    *(_BYTE *)(v4 + 876) = 0;
    *(_DWORD *)(v4 + 420) = -1222130260;
    *(_DWORD *)(v4 + 424) = -1222130260;
    v5 = *(_DWORD *)(v4 + 680);
    if ( v5 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 112))(v5, v4);
      v6 = *(void (***)(rglPopup *__hidden))v4;
    }
    else
    {
      *(_DWORD *)(v4 + 412) = -1222130260;
      v6 = off_3D38B8;
      *(_DWORD *)(v4 + 416) = -1222130260;
    }
    v6[29]((rglPopup *)v4);
    v7 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v4 + 120);
    v122 = 1065353384;
    v123 = 0.75002;
    v7(v4, &v122);
    rglWindow_manager::add_popup((int)rgl_window_manager, v4);
    *((_DWORD *)this + 110) = v4;
    rglString::~rglString((rglString *)v117);
    *(_DWORD *)(cur_game + 1792) = -1;
    v8 = operator new(0x2D0u);
    *(_DWORD *)v8 = off_3D36A8;
    *(_DWORD *)(v8 + 8) = 0;
    v9 = rgl_cur_msec[0];
    *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v8 + 24) = 0;
    *(_QWORD *)(v8 + 32) = v9;
    *(_DWORD *)(v8 + 40) = 0;
    *(_QWORD *)(v8 + 48) = v9;
    *(_DWORD *)(v8 + 56) = 0;
    *(_QWORD *)(v8 + 64) = v9;
    *(_DWORD *)(v8 + 72) = 0;
    *(_QWORD *)(v8 + 80) = v9;
    *(_DWORD *)(v8 + 88) = 0;
    *(_QWORD *)(v8 + 96) = v9;
    *(_DWORD *)(v8 + 104) = 0;
    *(_QWORD *)(v8 + 112) = v9;
    rglString::rglString((rglString *)(v8 + 232));
    *(_DWORD *)(v8 + 384) = 0;
    v10 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v8 + 396) = v10;
    rglString::rglString((rglString *)(v8 + 504));
    *(_BYTE *)(v8 + 400) = 1;
    v11 = &rgl_cur_msec[*(_DWORD *)(v8 + 8)];
    v12 = *((_DWORD *)v11 + 1);
    v13 = __CFADD__(*(_DWORD *)v11, -100000);
    *(_DWORD *)(v8 + 16) = *(_DWORD *)v11 - 100000;
    *(_DWORD *)(v8 + 20) = v12 - !v13;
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
    *(_BYTE *)(v8 + 213) = 0;
    *(_BYTE *)(v8 + 212) = 0;
    *(_BYTE *)(v8 + 209) = 0;
    *(_BYTE *)(v8 + 208) = 0;
    *(_BYTE *)(v8 + 211) = 0;
    *(_BYTE *)(v8 + 210) = 0;
    *(_DWORD *)(v8 + 408) = 1065353216;
    *(_DWORD *)(v8 + 404) = 1065353216;
    *(_DWORD *)(v8 + 376) = 0;
    *(_DWORD *)(v8 + 712) = 0;
    *((_DWORD *)this + 163) = v8;
    v116[0] = 1036831949;
    v116[1] = 1036831949;
    rglWidget_base::set_position((_DWORD *)v8, v116);
    v14 = *((_DWORD *)this + 163);
    v15 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v14 + 120);
    v115[0] = 925353388;
    v115[1] = 925353388;
    v15(v14, v115);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 163) + 220))(*((_DWORD *)this + 163));
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 163));
    dword_3E6C64 = 0x40000000;
    if ( v79 )
    {
      if ( rglString::operator!=((int)&stru_19518.st_value + cur_game, "none") == 1 )
      {
        mesh = (rglMesh *)rglResource_manager::get_mesh(
                            (rglResource_manager *)rgl_rm,
                            (const rglString *)((char *)&stru_19518.st_value + cur_game));
        if ( mesh )
        {
          copy = rglMesh::create_copy(mesh);
          if ( (*(_BYTE *)(game_menus + 608 * *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) + 289)
              & 0x10) != 0 )
          {
            v18 = flt_3E6C40 / *(float *)&dword_3E6C44;
            if ( (float)(flt_3E6C40 / *(float *)&dword_3E6C44) > 1.35 )
            {
              v114[1] = 1.0;
              v114[2] = 1.0;
              v114[0] = 1.33 / v18;
              rglMesh::scale_vertices(copy, v114, 0, 1.0);
              v113[1] = 0.0;
              v113[2] = 0.0;
              v113[0] = 1.0 - (float)(1.33 / v18);
              rglMesh::translate_vertices(copy, v113);
            }
          }
          (*(void (__fastcall **)(_DWORD, int, int))(**((_DWORD **)this + 110) + 152))(*((_DWORD *)this + 110), 4, copy);
        }
      }
      v19 = cur_game;
      v20 = (const int *)(cur_game + 103852);
      if ( *(int *)(cur_game + 103852) >= 0 )
      {
        v21 = (rglMesh *)operator new(0x310u);
        rglMesh::rglMesh(v21);
        v22 = (float *)(tableau_manager + 356 * *v20);
        v122 = *((_DWORD *)v22 + 42);
        v123 = v22[43];
        v124 = 0;
        *(float *)v121 = v22[44];
        *(float *)&v121[1] = v22[45];
        v119[0] = 1065353216;
        v119[1] = 1065353216;
        v118 = -1;
        v120[0] = 0;
        v121[2] = 0;
        v120[1] = 0;
        rglMesh::add_rect((int)v21, (int)&v122, v121, v120, v119, &v118);
        tableau_material = Tableau_manager::get_tableau_material(
                             (Tableau_manager *)&tableau_manager,
                             v20,
                             (const int *)(v19 + 103856));
        rglMesh::set_material((int)v21, tableau_material);
        if ( *(float *)(cur_game + 103868) != 1.0 )
          rglMesh::scale_vertices(v21, *(float *)(cur_game + 103868));
        (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 163) + 152))(
          *((_DWORD *)this + 163),
          0,
          v21);
        v24 = (_DWORD *)*((_DWORD *)this + 163);
        v112[0] = *(_DWORD *)(cur_game + 103860);
        v112[1] = *(_DWORD *)(cur_game + 103864);
        rglWidget_base::set_position(v24, v112);
        (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 163) + 224))(*((_DWORD *)this + 163));
      }
    }
    v25 = *((_DWORD *)this + 110);
    v26 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v25 + 192);
    v111 = -1;
    v26(v25, &v111);
    *((_DWORD *)this + 142) = 0;
    v27 = operator new(0x2D0u);
    *(_DWORD *)v27 = off_3D36A8;
    *(_DWORD *)(v27 + 8) = 0;
    v28 = rgl_cur_msec[0];
    *(_QWORD *)(v27 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v27 + 24) = 0;
    *(_QWORD *)(v27 + 32) = v28;
    *(_DWORD *)(v27 + 40) = 0;
    *(_QWORD *)(v27 + 48) = v28;
    *(_DWORD *)(v27 + 56) = 0;
    *(_QWORD *)(v27 + 64) = v28;
    *(_DWORD *)(v27 + 72) = 0;
    *(_QWORD *)(v27 + 80) = v28;
    *(_DWORD *)(v27 + 88) = 0;
    *(_QWORD *)(v27 + 96) = v28;
    *(_DWORD *)(v27 + 104) = 0;
    *(_QWORD *)(v27 + 112) = v28;
    rglString::rglString((rglString *)(v27 + 232));
    *(_DWORD *)(v27 + 384) = 0;
    v29 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v27 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v27 + 396) = v29;
    rglString::rglString((rglString *)(v27 + 504));
    *(_BYTE *)(v27 + 400) = 1;
    v30 = &rgl_cur_msec[*(_DWORD *)(v27 + 8)];
    v31 = *((_DWORD *)v30 + 1);
    v13 = __CFADD__(*(_DWORD *)v30, -100000);
    *(_DWORD *)(v27 + 16) = *(_DWORD *)v30 - 100000;
    *(_DWORD *)(v27 + 20) = v31 - !v13;
    *(_DWORD *)(v27 + 680) = 0;
    *(_QWORD *)(v27 + 412) = 0;
    *(_QWORD *)(v27 + 420) = 0;
    *(_WORD *)(v27 + 496) = 0;
    *(_WORD *)(v27 + 494) = 0;
    *(_WORD *)(v27 + 492) = 0;
    *(_WORD *)(v27 + 490) = 0;
    *(_QWORD *)(v27 + 476) = 0;
    *(_QWORD *)(v27 + 484) = 0;
    *(_QWORD *)(v27 + 460) = 0;
    *(_QWORD *)(v27 + 468) = 0;
    *(_QWORD *)(v27 + 444) = 0;
    *(_QWORD *)(v27 + 452) = 0;
    *(_BYTE *)(v27 + 488) = 1;
    *(_BYTE *)(v27 + 492) = 1;
    *(_DWORD *)(v27 + 500) = 0;
    *(_DWORD *)(v27 + 668) = 17;
    *(_DWORD *)(v27 + 652) = 0;
    *(_DWORD *)(v27 + 648) = 1000593162;
    *(_DWORD *)(v27 + 660) = 1019517862;
    *(_DWORD *)(v27 + 656) = 1019517862;
    *(_DWORD *)(v27 + 672) = -16777216;
    *(_DWORD *)(v27 + 676) = -16777216;
    *(_BYTE *)(v27 + 664) = 0;
    *(_DWORD *)(v27 + 684) = 0;
    *(_DWORD *)(v27 + 688) = 0;
    *(_DWORD *)(v27 + 692) = 0;
    *(_QWORD *)(v27 + 216) = 0;
    *(_QWORD *)(v27 + 224) = 0;
    *(_DWORD *)(v27 + 696) = 1;
    *(_DWORD *)(v27 + 700) = 0;
    *(_DWORD *)(v27 + 704) = 0;
    *(_DWORD *)(v27 + 708) = 1065353216;
    *(_BYTE *)(v27 + 498) = 0;
    *(_BYTE *)(v27 + 499) = 0;
    *(_QWORD *)(v27 + 428) = 0;
    *(_QWORD *)(v27 + 436) = 0;
    *(_DWORD *)(v27 + 120) = -1082130432;
    *(_DWORD *)(v27 + 124) = -1082130432;
    *(_DWORD *)(v27 + 128) = -1082130432;
    *(_DWORD *)(v27 + 132) = -1082130432;
    *(_DWORD *)(v27 + 136) = -1082130432;
    *(_DWORD *)(v27 + 140) = -1082130432;
    *(_BYTE *)(v27 + 213) = 0;
    *(_BYTE *)(v27 + 212) = 0;
    *(_BYTE *)(v27 + 209) = 0;
    *(_BYTE *)(v27 + 208) = 0;
    *(_BYTE *)(v27 + 211) = 0;
    *(_BYTE *)(v27 + 210) = 0;
    *(_DWORD *)(v27 + 408) = 1065353216;
    *(_DWORD *)(v27 + 404) = 1065353216;
    *(_DWORD *)(v27 + 376) = 0;
    *(_DWORD *)(v27 + 712) = 0;
    *((_DWORD *)this + 159) = v27;
    v110[0] = 0;
    v110[1] = -1165815185;
    rglWidget_base::set_position((_DWORD *)v27, v110);
    v32 = *((_DWORD *)this + 159);
    v33 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v32 + 136);
    v109 = 784;
    v33(v32, &v109);
    v34 = *((_DWORD *)this + 159);
    v35 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v34 + 120);
    v108[0] = 1065353216;
    v108[1] = 1061158912;
    v35(v34, v108);
    v36 = *((_DWORD *)this + 159);
    v37 = *(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)v36 + 192);
    v107 = v2 | 0xFF000000;
    v37(v36, &v107);
    v38 = *((_DWORD *)this + 159);
    v39 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v38 + 204);
    rglString::rglString((rglString *)v106, "");
    v39(v105, v38, v106);
    rglString::~rglString((rglString *)v106);
    v40 = *((_DWORD *)this + 159);
    v41 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v40 + 128);
    v104[0] = 1021128475;
    v104[1] = 1021128475;
    v41(v40, v104);
    v42 = (int *)operator new(0x648u);
    rglScrollbar_widget::rglScrollbar_widget((rglScrollbar_widget *)v42);
    rglString::rglString((rglString *)v103, "slidebar_new_light");
    rglString::rglString((rglString *)v102, "slidebar_new_mid");
    rglString::rglString((rglString *)v101, "slidebar_new_dark");
    rglString::rglString((rglString *)v100, "scrollbar_new_light");
    rglString::rglString((rglString *)v99, "scrollbar_new_mid");
    rglString::rglString((rglString *)v98, "scrollbar_new_dark");
    v42[179] = 1050059106;
    rglString::operator=(v42 + 180, v103);
    rglString::operator=(v42 + 216, v102);
    rglString::operator=(v42 + 252, v101);
    rglString::operator=(v42 + 288, v100);
    rglString::operator=(v42 + 324, v99);
    rglString::operator=(v42 + 360, v98);
    rglString::~rglString((rglString *)v98);
    rglString::~rglString((rglString *)v99);
    rglString::~rglString((rglString *)v100);
    rglString::~rglString((rglString *)v101);
    rglString::~rglString((rglString *)v102);
    rglString::~rglString((rglString *)v103);
    v42[396] = 1;
    v97[0] = 0;
    v97[1] = 0;
    rglWidget_base::set_position(v42, v97);
    (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)this + 110) + 252))(*((_DWORD *)this + 110), v42);
    v43 = (rglScrollable_widget *)operator new(0x760u);
    v44 = *((_DWORD *)this + 110);
    rglString::rglString((rglString *)v95, "_text");
    rglString::operator+(v96, v44 + 716, (int)v95);
    rglScrollable_widget::rglScrollable_widget(v43, (const rglString *)v96);
    *((_DWORD *)this + 160) = v43;
    rglString::~rglString((rglString *)v96);
    rglString::~rglString((rglString *)v95);
    *(_DWORD *)(*((_DWORD *)this + 160) + 1852) = v42;
    v45 = (rglContainer_widget *)operator new(0x370u);
    v46 = *((_DWORD *)this + 110);
    rglString::rglString((rglString *)v93, "_text_container");
    rglString::operator+(v94, v46 + 716, (int)v93);
    rglContainer_widget::rglContainer_widget(v45, (const rglString *)v94);
    rglString::~rglString((rglString *)v94);
    rglString::~rglString((rglString *)v93);
    *((_DWORD *)v45 + 105) = 0;
    *((_DWORD *)v45 + 106) = 0;
    v47 = *((_DWORD *)v45 + 170);
    if ( v47 )
    {
      (*(void (__fastcall **)(int, rglContainer_widget *))(*(_DWORD *)v47 + 112))(v47, v45);
    }
    else
    {
      *((_DWORD *)v45 + 103) = 0;
      *((_DWORD *)v45 + 104) = 0;
    }
    (*(void (__fastcall **)(rglContainer_widget *))(*(_DWORD *)v45 + 116))(v45);
    (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)v45 + 120))(v45, *((_DWORD *)this + 159) + 428);
    (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)v45 + 252))(v45, *((_DWORD *)this + 159));
    *(_DWORD *)(*((_DWORD *)this + 160) + 1864) = v45;
    (*(void (__fastcall **)(_DWORD, rglContainer_widget *))(**((_DWORD **)this + 160) + 252))(
      *((_DWORD *)this + 160),
      v45);
    v48 = (_DWORD *)*((_DWORD *)this + 160);
    v48[105] = 0;
    v48[106] = 0;
    v49 = v48[170];
    if ( v49 )
    {
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v49 + 112))(v49, v48);
    }
    else
    {
      v48[103] = 0;
      v48[104] = 0;
    }
    (*(void (__fastcall **)(_DWORD *))(*v48 + 116))(v48);
    v50 = (rglScrollable_widget *)*((_DWORD *)this + 160);
    *((_DWORD *)v50 + 105) = 1008981770;
    *((_DWORD *)v50 + 106) = 1052938076;
    v51 = *((_DWORD *)v50 + 170);
    if ( v51 )
    {
      (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v51 + 112))(v51, v50);
    }
    else
    {
      *((_DWORD *)v50 + 103) = 1008981770;
      *((_DWORD *)v50 + 104) = 1052938076;
    }
    (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)v50 + 116))(v50);
    rglScrollable_widget::do_updates_for_size_change(v50);
    v52 = (float *)*((_DWORD *)this + 160);
    v91 = 1059481190;
    v92 = 0.31;
    v53 = **(_DWORD **)(*((_DWORD *)v52 + 466) + 860);
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)v53 + 120))(v53, &v91);
    v54 = **(_DWORD **)(*((_DWORD *)v52 + 466) + 860);
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v54 + 128))(v54, v54 + 656);
    v55 = v92;
    *((_DWORD *)v52 + 469) = v91;
    v52[470] = v55;
    v56 = *((_DWORD *)v52 + 463);
    v57 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v56 + 120);
    v122 = 1008981770;
    v123 = v92;
    v57(v56, &v122);
    *(float *)(*((_DWORD *)v52 + 463) + 1588) = (float)(v92 / 0.642) * 0.31;
    v58 = *(_DWORD *)(*((_DWORD *)v52 + 463) + 464);
    if ( v58 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v58 + 4))(v58);
      *(_DWORD *)(*((_DWORD *)v52 + 463) + 464) = 0;
    }
    rglScrollable_widget::do_updates_for_size_change((rglScrollable_widget *)v52);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 160));
    v59 = (rglContainer_widget *)operator new(0x370u);
    v60 = *((_DWORD *)this + 110);
    rglString::rglString((rglString *)v89, "_buttons");
    rglString::operator+(v90, v60 + 716, (int)v89);
    rglContainer_widget::rglContainer_widget(v59, (const rglString *)v90);
    rglString::~rglString((rglString *)v90);
    rglString::~rglString((rglString *)v89);
    *((_DWORD *)v59 + 105) = 0;
    *((_DWORD *)v59 + 106) = 0;
    v61 = *((_DWORD *)v59 + 170);
    if ( v61 )
    {
      (*(void (__fastcall **)(int, rglContainer_widget *))(*(_DWORD *)v61 + 112))(v61, v59);
    }
    else
    {
      *((_DWORD *)v59 + 103) = 0;
      *((_DWORD *)v59 + 104) = 0;
    }
    v80 = v59;
    (*(void (__fastcall **)(rglContainer_widget *))(*(_DWORD *)v59 + 116))(v59);
    v62 = *(void (__fastcall **)(rglContainer_widget *, _DWORD *))(*(_DWORD *)v59 + 120);
    v88[0] = 1061158912;
    v88[1] = 1052266988;
    v62(v59, v88);
    scrollbar = create_scrollbar(*((rglContainer_widget **)this + 110), 0.7, 1017370378, 0.01, 0.36);
    v86[0] = 1061158912;
    v87[0] = 1008981770;
    v86[1] = 1052266988;
    v87[1] = 1017370378;
    *((_DWORD *)this + 161) = create_scrollable_widget((int)v59, v87, (int)v86, (int)scrollbar);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 110) + 252))(*((_DWORD *)this + 110));
    for ( i = 126; i != 142; ++i )
    {
      v65 = operator new(0x2D8u);
      *(_DWORD *)v65 = off_3D36A8;
      *(_DWORD *)(v65 + 8) = 0;
      v66 = rgl_cur_msec[0];
      *(_QWORD *)(v65 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v65 + 24) = 0;
      *(_QWORD *)(v65 + 32) = v66;
      *(_DWORD *)(v65 + 40) = 0;
      *(_QWORD *)(v65 + 48) = v66;
      *(_DWORD *)(v65 + 56) = 0;
      *(_QWORD *)(v65 + 64) = v66;
      *(_DWORD *)(v65 + 72) = 0;
      *(_QWORD *)(v65 + 80) = v66;
      *(_DWORD *)(v65 + 88) = 0;
      *(_QWORD *)(v65 + 96) = v66;
      *(_DWORD *)(v65 + 104) = 0;
      *(_QWORD *)(v65 + 112) = v66;
      rglString::rglString((rglString *)(v65 + 232));
      *(_DWORD *)(v65 + 384) = 0;
      v67 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v65 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v65 + 396) = v67;
      rglString::rglString((rglString *)(v65 + 504));
      *(_BYTE *)(v65 + 400) = 1;
      v68 = &rgl_cur_msec[*(_DWORD *)(v65 + 8)];
      v69 = *((_DWORD *)v68 + 1);
      v13 = __CFADD__(*(_DWORD *)v68, -100000);
      *(_DWORD *)(v65 + 16) = *(_DWORD *)v68 - 100000;
      *(_DWORD *)(v65 + 20) = v69 - !v13;
      *(_DWORD *)(v65 + 680) = 0;
      *(_QWORD *)(v65 + 412) = 0;
      *(_QWORD *)(v65 + 420) = 0;
      *(_WORD *)(v65 + 496) = 0;
      *(_WORD *)(v65 + 494) = 0;
      *(_WORD *)(v65 + 492) = 0;
      *(_WORD *)(v65 + 490) = 0;
      *(_QWORD *)(v65 + 476) = 0;
      *(_QWORD *)(v65 + 484) = 0;
      *(_QWORD *)(v65 + 460) = 0;
      *(_QWORD *)(v65 + 468) = 0;
      *(_QWORD *)(v65 + 444) = 0;
      *(_QWORD *)(v65 + 452) = 0;
      *(_BYTE *)(v65 + 488) = 1;
      *(_BYTE *)(v65 + 492) = 1;
      *(_DWORD *)(v65 + 500) = 0;
      *(_DWORD *)(v65 + 668) = 17;
      *(_DWORD *)(v65 + 652) = 0;
      *(_DWORD *)(v65 + 648) = 1000593162;
      *(_DWORD *)(v65 + 660) = 1019517862;
      *(_DWORD *)(v65 + 656) = 1019517862;
      *(_DWORD *)(v65 + 672) = -16777216;
      *(_BYTE *)(v65 + 664) = 0;
      *(_DWORD *)(v65 + 684) = 0;
      *(_DWORD *)(v65 + 688) = 0;
      *(_DWORD *)(v65 + 692) = 0;
      *(_QWORD *)(v65 + 216) = 0;
      *(_QWORD *)(v65 + 224) = 0;
      *(_DWORD *)(v65 + 696) = 1;
      *(_DWORD *)(v65 + 700) = 0;
      *(_DWORD *)(v65 + 704) = 0;
      *(_DWORD *)(v65 + 708) = 1065353216;
      *(_BYTE *)(v65 + 499) = 0;
      *(_QWORD *)(v65 + 428) = 0;
      *(_QWORD *)(v65 + 436) = 0;
      *(_DWORD *)(v65 + 120) = -1082130432;
      *(_DWORD *)(v65 + 124) = -1082130432;
      *(_DWORD *)(v65 + 128) = -1082130432;
      *(_DWORD *)(v65 + 132) = -1082130432;
      *(_DWORD *)(v65 + 136) = -1082130432;
      *(_DWORD *)(v65 + 140) = -1082130432;
      *(_BYTE *)(v65 + 213) = 0;
      *(_BYTE *)(v65 + 212) = 0;
      *(_BYTE *)(v65 + 209) = 0;
      *(_BYTE *)(v65 + 208) = 0;
      *(_BYTE *)(v65 + 211) = 0;
      *(_BYTE *)(v65 + 210) = 0;
      *(_DWORD *)(v65 + 408) = 1065353216;
      *(_DWORD *)(v65 + 404) = 1065353216;
      *(_DWORD *)(v65 + 376) = 0;
      *(_DWORD *)(v65 + 712) = 0;
      *(_DWORD *)(v65 + 716) = 0;
      *(_BYTE *)(v65 + 498) = 0;
      *(_DWORD *)v65 = off_3D2908;
      *(_BYTE *)(v65 + 720) = 0;
      *(_DWORD *)(v65 + 724) = 0;
      *((_DWORD *)this + i) = v65;
      *(_DWORD *)(v65 + 676) = -11141296;
      v85 = 0x3D23D70A3F23D70ALL;
      rglWidget_base::set_size((_DWORD *)v65, (int *)&v85);
      v70 = *((_DWORD *)this + i);
      v71 = *(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)v70 + 192);
      v84 = v2 | 0xFF000000;
      v71(v70, &v84);
      v72 = *((_DWORD *)this + i);
      v73 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v72 + 128);
      v83[0] = 1021128475;
      v83[1] = 1021128475;
      v73(v72, v83);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + i) + 220))(*((_DWORD *)this + i));
      (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)v80 + 252))(v80, *((_DWORD *)this + i));
    }
    if ( v79 )
    {
      (*(void (__fastcall **)(Menu_window *))(*(_DWORD *)this + 48))(this);
      Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), *(_DWORD *)(cur_game + 1792), 0);
      v74 = (_DWORD *)*((_DWORD *)this + 110);
      if ( *((int *)this + 115) < 0 || !v74[112] )
      {
        v75 = *(void (__fastcall **)(_DWORD *, _DWORD, int))(*v74 + 144);
        rglString::rglString((rglString *)v82, "meeting_window");
        v76 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v82);
        v77 = rglMesh::create_copy(v76);
        v75(v74, 0, v77);
        rglString::~rglString((rglString *)v82);
      }
    }
  }
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
