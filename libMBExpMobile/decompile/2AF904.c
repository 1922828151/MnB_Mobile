/*
 * func-name: _ZN19Conversation_window8activateEv
 * func-address: 0x2af904
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x510dc, 0x512bc, 0x51b44, 0x51c88, 0x76c70, 0xad160, 0x107d64, 0x133480, 0x1b85dc, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x271f74, 0x2732a0, 0x273460, 0x273e1c, 0x298b7c, 0x2b2a90, 0x2b4d20, 0x2b50d8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Conversation_window::activate(Conversation_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _DWORD *); // r2
  int v6; // r4
  void (__fastcall *v7)(int, _DWORD, int); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  rglString *v10; // r5
  int v11; // r6
  _BOOL4 v12; // r0
  char *v13; // r0
  float v14; // s16
  rglContainer_widget *v15; // r4
  int v16; // r5
  _DWORD *v17; // r10
  int v18; // r9
  char *v19; // r0
  int v20; // r1
  _BYTE *v21; // r8
  char *v22; // r6
  signed int v23; // r7
  __int64 v24; // r0
  unsigned int v25; // r5
  char *v26; // r4
  _DWORD *v27; // r4
  int v28; // r5
  __int64 v29; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r1
  int v33; // r5
  __int64 v34; // r0
  int v35; // r1
  __int64 *v36; // r6
  int v37; // r0
  bool v38; // cf
  int v39; // r6
  rglString *v40; // r5
  _BOOL4 v41; // r0
  char *v42; // r0
  float v43; // s18
  rglContainer_widget *v44; // r4
  int v45; // r5
  float v46; // s0
  void (*v47)(void); // r2
  rglContainer_widget *v48; // r4
  int *scrollbar; // r4
  rglContainer_widget *v50; // r6
  int v51; // r5
  __int64 v52; // r0
  int v53; // r1
  __int64 *v54; // r4
  int v55; // r2
  int v56; // r4
  void (__fastcall *v57)(int *, int, char *); // r6
  char *text; // r0
  rglContainer_widget *v59; // r4
  _DWORD *v60; // r4
  _DWORD *v61; // r6
  int v62; // r0
  int v63; // r0
  void (__fastcall *v64)(int, _DWORD *); // r2
  rglMesh *v65; // r0
  int v66; // r5
  int v67; // r5
  __int64 v68; // r0
  int v69; // r1
  int v70; // r1
  int v71; // r0
  int v72; // r0
  void (__fastcall *v73)(int, _DWORD *); // r2
  int v74; // r4
  void (__fastcall *v75)(int, _DWORD, int); // r6
  rglMesh *v76; // r0
  int v77; // r0
  int v78; // r5
  __int64 v79; // r0
  int v80; // r1
  __int64 *v81; // r7
  int v82; // r0
  int v83; // r0
  void (__fastcall *v84)(int, _DWORD *); // r2
  int v85; // r4
  void (__fastcall *v86)(int, _DWORD, int); // r10
  rglMesh *v87; // r0
  int v88; // r0
  int v89; // r6
  int v90; // r7
  __int64 v91; // r0
  int v92; // r1
  __int64 *v93; // r10
  int v94; // r1
  int v95; // r0
  void (__fastcall *v96)(int, _DWORD *); // r2
  int v97; // r0
  void (__fastcall *v98)(int, int *); // r2
  int v99; // r0
  void (__fastcall *v100)(int, _DWORD *); // r2
  rglContainer_widget *v101; // r5
  char *v102; // r1
  int v103; // r0
  void (__fastcall *v104)(int, int *); // r2
  rglString *v105; // r5
  int v106; // r6
  _BOOL4 v107; // r0
  char *v108; // r0
  float v109; // s18
  int v110; // r6
  rglString *v111; // r5
  _BOOL4 v112; // r0
  char *v113; // r0
  float v114; // s20
  int v115; // r6
  rglString *v116; // r5
  _BOOL4 v117; // r0
  char *v118; // r0
  float v119; // s22
  int v120; // r6
  rglString *v121; // r5
  _BOOL4 v122; // r0
  char *v123; // r0
  float v124; // s24
  int i; // r5
  rglContainer_widget *v126; // r4
  int new_button; // r4
  _BOOL4 v128; // r4
  _DWORD *v129; // r6
  float v130; // s0
  int v131; // r8
  float v132; // s16
  float v133; // s18
  float v134; // r0
  _DWORD *v135; // r10
  int v136; // r2
  char *v137; // r0
  int v138; // r1
  rglContainer_widget *v139; // r5
  _BYTE *v140; // r9
  char *v141; // r6
  signed int v142; // r7
  int v143; // r0
  unsigned int v144; // r5
  int v145; // r4
  char *v146; // r4
  _DWORD *v147; // r4
  int v148; // r2
  int *v149; // r11
  unsigned int j; // r5
  Mission *v151; // r0
  int v152; // r1
  Agent *v153; // r1
  int v154; // r3
  bool v155; // zf
  Conversation_window *v157; // [sp+2Ch] [bp-10B4h]
  rglResource_manager *v158; // [sp+38h] [bp-10A8h]
  rglContainer_widget **v159; // [sp+3Ch] [bp-10A4h]
  int v160; // [sp+44h] [bp-109Ch] BYREF
  float v161[2]; // [sp+48h] [bp-1098h] BYREF
  float v162[2]; // [sp+50h] [bp-1090h] BYREF
  float v163; // [sp+58h] [bp-1088h] BYREF
  float v164; // [sp+5Ch] [bp-1084h] BYREF
  float v165; // [sp+60h] [bp-1080h] BYREF
  float v166; // [sp+64h] [bp-107Ch] BYREF
  _BYTE v167[144]; // [sp+68h] [bp-1078h] BYREF
  _BYTE v168[144]; // [sp+F8h] [bp-FE8h] BYREF
  _BYTE v169[144]; // [sp+188h] [bp-F58h] BYREF
  _BYTE v170[144]; // [sp+218h] [bp-EC8h] BYREF
  _BYTE v171[144]; // [sp+2A8h] [bp-E38h] BYREF
  _BYTE v172[144]; // [sp+338h] [bp-DA8h] BYREF
  _BYTE v173[56]; // [sp+3C8h] [bp-D18h] BYREF
  int v174; // [sp+45Ch] [bp-C84h] BYREF
  _BYTE v175[144]; // [sp+460h] [bp-C80h] BYREF
  _DWORD v176[3]; // [sp+4F0h] [bp-BF0h] BYREF
  int v177; // [sp+4FCh] [bp-BE4h] BYREF
  _DWORD v178[2]; // [sp+500h] [bp-BE0h] BYREF
  int v179[2]; // [sp+508h] [bp-BD8h] BYREF
  _BYTE v180[144]; // [sp+510h] [bp-BD0h] BYREF
  _DWORD v181[2]; // [sp+5A0h] [bp-B40h] BYREF
  __int64 v182; // [sp+5A8h] [bp-B38h] BYREF
  _BYTE v183[144]; // [sp+5B0h] [bp-B30h] BYREF
  _DWORD v184[2]; // [sp+640h] [bp-AA0h] BYREF
  int v185[2]; // [sp+648h] [bp-A98h] BYREF
  _BYTE v186[144]; // [sp+650h] [bp-A90h] BYREF
  _DWORD v187[2]; // [sp+6E0h] [bp-A00h] BYREF
  _BYTE v188[144]; // [sp+6E8h] [bp-9F8h] BYREF
  int v189; // [sp+778h] [bp-968h] BYREF
  _BYTE v190[128]; // [sp+780h] [bp-960h] BYREF
  _BYTE v191[144]; // [sp+810h] [bp-8D0h] BYREF
  _BYTE v192[144]; // [sp+8A0h] [bp-840h] BYREF
  _BYTE v193[144]; // [sp+930h] [bp-7B0h] BYREF
  int v194; // [sp+9C0h] [bp-720h]
  float v195; // [sp+9C4h] [bp-71Ch]
  _BYTE v196[144]; // [sp+9C8h] [bp-718h] BYREF
  _BYTE v197[144]; // [sp+A58h] [bp-688h] BYREF
  _BYTE v198[144]; // [sp+AE8h] [bp-5F8h] BYREF
  _BYTE v199[136]; // [sp+B78h] [bp-568h] BYREF
  _BYTE v200[144]; // [sp+C08h] [bp-4D8h] BYREF
  _BYTE v201[144]; // [sp+C98h] [bp-448h] BYREF
  _BYTE v202[144]; // [sp+D28h] [bp-3B8h] BYREF
  _BYTE v203[144]; // [sp+DB8h] [bp-328h] BYREF
  _BYTE v204[144]; // [sp+E48h] [bp-298h] BYREF
  _BYTE v205[144]; // [sp+ED8h] [bp-208h] BYREF
  _BYTE v206[144]; // [sp+F68h] [bp-178h] BYREF
  _DWORD v207[58]; // [sp+FF8h] [bp-E8h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v205, "conversation");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v205);
  *(_DWORD *)v2 = off_3D38B8;
  *(_BYTE *)(v2 + 876) = 0;
  *(_DWORD *)(v2 + 420) = -1222130260;
  *(_DWORD *)(v2 + 424) = -1222130260;
  v3 = *(_DWORD *)(v2 + 680);
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 112))(v3, v2);
    v4 = *(void (***)(rglPopup *__hidden))v2;
  }
  else
  {
    *(_DWORD *)(v2 + 412) = -1222130260;
    v4 = off_3D38B8;
    *(_DWORD *)(v2 + 416) = -1222130260;
  }
  v4[29]((rglPopup *)v2);
  v5 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v2 + 120);
  v207[0] = 1065353384;
  v207[1] = 1061159248;
  v5(v2, v207);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v205);
  v6 = *((_DWORD *)this + 110);
  v7 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v6 + 144);
  rglString::rglString((rglString *)v204, "conversation_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v204);
  copy = rglMesh::create_copy(mesh);
  v7(v6, 0, copy);
  rglString::~rglString((rglString *)v204);
  rglString::rglString((rglString *)v203, "conv_sentence_y_a");
  v10 = (rglString *)game_variables_ini;
  v11 = -1;
  do
  {
    if ( ++v11 >= (int)off_7B1498 )
    {
      v14 = 0.0;
      goto LABEL_11;
    }
    v12 = rglString::same_as(v10, (const rglString *)v203);
    v10 = (rglString *)((char *)v10 + 288);
  }
  while ( !v12 );
  if ( v11 < 0 )
  {
    v14 = 0.0;
  }
  else
  {
    v13 = rglString::char_p((rglString *)((char *)v10 - 144));
    v14 = strtod(v13, 0);
  }
LABEL_11:
  rglString::~rglString((rglString *)v203);
  v15 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v202, "board");
  rglContainer_widget::rglContainer_widget(v15, (const rglString *)v202);
  *(_DWORD *)v15 = off_3D4688;
  *((_DWORD *)this + 196) = v15;
  rglString::~rglString((rglString *)v202);
  v16 = *((_DWORD *)this + 196);
  rglString::rglString((rglString *)v201, "conv_bo_board");
  sub_271F74(v16, (rglString *)v201);
  rglString::~rglString((rglString *)v201);
  v17 = (_DWORD *)*((_DWORD *)this + 110);
  v18 = *((_DWORD *)this + 196);
  v19 = (char *)v17[216];
  if ( v19 == (char *)v17[217] )
  {
    v21 = (_BYTE *)v17[215];
    v22 = 0;
    v23 = v19 - v21;
    v24 = 0x100000001LL;
    if ( v23 >> 2 )
      HIDWORD(v24) = v23 >> 2;
    v25 = HIDWORD(v24) + (v23 >> 2);
    if ( !(v25 >> 30) )
      LODWORD(v24) = v25 >> 30;
    HIDWORD(v24) = v25 < v23 >> 2;
    if ( v24 )
      v25 = 0x3FFFFFFF;
    if ( v25 )
    {
      if ( v25 >= 0x40000000 )
        goto LABEL_120;
      v22 = (char *)operator new(4 * v25);
    }
    v26 = &v22[4 * (v23 >> 2)];
    if ( v26 )
      *(_DWORD *)v26 = v18;
    if ( v23 >> 2 )
      memmove(v22, v21, v23);
    v27 = v26 + 4;
    if ( v21 )
      operator delete(v21);
    v17[215] = v22;
    v17[216] = v27;
    v17[217] = &v22[4 * v25];
  }
  else
  {
    v20 = 0;
    if ( v19 )
    {
      *(_DWORD *)v19 = v18;
      v20 = v17[216];
    }
    v17[216] = v20 + 4;
  }
  v28 = operator new(0x2D0u);
  *(_DWORD *)v28 = off_3D36A8;
  *(_DWORD *)(v28 + 8) = 0;
  v29 = rgl_cur_msec[0];
  *(_QWORD *)(v28 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v28 + 24) = 0;
  *(_QWORD *)(v28 + 32) = v29;
  *(_DWORD *)(v28 + 40) = 0;
  *(_QWORD *)(v28 + 48) = v29;
  *(_DWORD *)(v28 + 56) = 0;
  *(_QWORD *)(v28 + 64) = v29;
  *(_DWORD *)(v28 + 72) = 0;
  *(_QWORD *)(v28 + 80) = v29;
  *(_DWORD *)(v28 + 88) = 0;
  *(_QWORD *)(v28 + 96) = v29;
  *(_DWORD *)(v28 + 104) = 0;
  *(_QWORD *)(v28 + 112) = v29;
  rglString::rglString((rglString *)(v28 + 232));
  *(_DWORD *)(v28 + 384) = 0;
  v30 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v28 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v28 + 396) = v30;
  rglString::rglString((rglString *)(v28 + 504));
  *(_BYTE *)(v28 + 400) = 1;
  v31 = rgl_cur_msec[*(_DWORD *)(v28 + 8)];
  v32 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v28 + 8)]);
  *(_DWORD *)(v28 + 16) = v31 - 100000;
  *(_DWORD *)(v28 + 20) = v32 - !__CFADD__(v31, -100000);
  *(_DWORD *)(v28 + 680) = 0;
  *(_QWORD *)(v28 + 412) = 0;
  *(_QWORD *)(v28 + 420) = 0;
  *(_WORD *)(v28 + 496) = 0;
  *(_WORD *)(v28 + 494) = 0;
  *(_QWORD *)(v28 + 476) = 0;
  *(_QWORD *)(v28 + 484) = 0;
  *(_QWORD *)(v28 + 460) = 0;
  *(_QWORD *)(v28 + 468) = 0;
  *(_QWORD *)(v28 + 444) = 0;
  *(_QWORD *)(v28 + 452) = 0;
  *(_WORD *)(v28 + 492) = 0;
  *(_WORD *)(v28 + 490) = 0;
  *(_BYTE *)(v28 + 488) = 1;
  *(_BYTE *)(v28 + 492) = 1;
  *(_DWORD *)(v28 + 500) = 0;
  *(_DWORD *)(v28 + 668) = 17;
  *(_DWORD *)(v28 + 652) = 0;
  *(_DWORD *)(v28 + 648) = 1000593162;
  *(_DWORD *)(v28 + 660) = 1019517862;
  *(_DWORD *)(v28 + 656) = 1019517862;
  *(_DWORD *)(v28 + 672) = -16777216;
  *(_DWORD *)(v28 + 676) = -16777216;
  *(_BYTE *)(v28 + 664) = 0;
  *(_DWORD *)(v28 + 684) = 0;
  *(_DWORD *)(v28 + 688) = 0;
  *(_DWORD *)(v28 + 692) = 0;
  *(_QWORD *)(v28 + 216) = 0;
  *(_QWORD *)(v28 + 224) = 0;
  *(_DWORD *)(v28 + 696) = 1;
  *(_DWORD *)(v28 + 700) = 0;
  *(_DWORD *)(v28 + 704) = 0;
  *(_DWORD *)(v28 + 708) = 1065353216;
  *(_BYTE *)(v28 + 498) = 0;
  *(_BYTE *)(v28 + 499) = 0;
  *(_QWORD *)(v28 + 428) = 0;
  *(_QWORD *)(v28 + 436) = 0;
  *(_DWORD *)(v28 + 120) = -1082130432;
  *(_DWORD *)(v28 + 124) = -1082130432;
  *(_DWORD *)(v28 + 128) = -1082130432;
  *(_DWORD *)(v28 + 132) = -1082130432;
  *(_DWORD *)(v28 + 136) = -1082130432;
  *(_DWORD *)(v28 + 140) = -1082130432;
  *(_BYTE *)(v28 + 208) = 0;
  *(_BYTE *)(v28 + 211) = 0;
  *(_BYTE *)(v28 + 210) = 0;
  *(_BYTE *)(v28 + 213) = 0;
  *(_BYTE *)(v28 + 212) = 0;
  *(_BYTE *)(v28 + 209) = 0;
  *(_DWORD *)(v28 + 408) = 1065353216;
  *(_DWORD *)(v28 + 404) = 1065353216;
  *(_DWORD *)(v28 + 376) = 0;
  *(_DWORD *)(v28 + 712) = 0;
  *((_DWORD *)this + 194) = v28;
  rglString::rglString((rglString *)v200, "conv_t_partner");
  sub_271F74(v28, (rglString *)v200);
  rglString::~rglString((rglString *)v200);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 196) + 252))(
    *((_DWORD *)this + 196),
    *((_DWORD *)this + 194));
  v33 = operator new(0x2D0u);
  *(_DWORD *)v33 = off_3D36A8;
  *(_DWORD *)(v33 + 8) = 0;
  v34 = rgl_cur_msec[0];
  *(_QWORD *)(v33 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v33 + 24) = 0;
  *(_QWORD *)(v33 + 32) = v34;
  *(_DWORD *)(v33 + 40) = 0;
  *(_QWORD *)(v33 + 48) = v34;
  *(_DWORD *)(v33 + 56) = 0;
  *(_QWORD *)(v33 + 64) = v34;
  *(_DWORD *)(v33 + 72) = 0;
  *(_QWORD *)(v33 + 80) = v34;
  *(_DWORD *)(v33 + 88) = 0;
  *(_QWORD *)(v33 + 96) = v34;
  *(_DWORD *)(v33 + 104) = 0;
  *(_QWORD *)(v33 + 112) = v34;
  rglString::rglString((rglString *)(v33 + 232));
  *(_DWORD *)(v33 + 384) = 0;
  v35 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v33 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v33 + 396) = v35;
  rglString::rglString((rglString *)(v33 + 504));
  *(_BYTE *)(v33 + 400) = 1;
  v36 = &rgl_cur_msec[*(_DWORD *)(v33 + 8)];
  v37 = *((_DWORD *)v36 + 1);
  v38 = __CFADD__(*(_DWORD *)v36, -100000);
  *(_DWORD *)(v33 + 16) = *(_DWORD *)v36 - 100000;
  *(_DWORD *)(v33 + 20) = v37 - !v38;
  *(_DWORD *)(v33 + 680) = 0;
  *(_QWORD *)(v33 + 412) = 0;
  *(_QWORD *)(v33 + 420) = 0;
  *(_WORD *)(v33 + 496) = 0;
  *(_WORD *)(v33 + 494) = 0;
  *(_WORD *)(v33 + 492) = 0;
  *(_WORD *)(v33 + 490) = 0;
  *(_QWORD *)(v33 + 476) = 0;
  *(_QWORD *)(v33 + 484) = 0;
  *(_QWORD *)(v33 + 460) = 0;
  *(_QWORD *)(v33 + 468) = 0;
  *(_QWORD *)(v33 + 444) = 0;
  *(_QWORD *)(v33 + 452) = 0;
  *(_BYTE *)(v33 + 488) = 1;
  *(_BYTE *)(v33 + 492) = 1;
  *(_DWORD *)(v33 + 500) = 0;
  *(_DWORD *)(v33 + 668) = 17;
  *(_DWORD *)(v33 + 648) = 1000593162;
  *(_DWORD *)(v33 + 652) = 0;
  *(_DWORD *)(v33 + 660) = 1019517862;
  *(_DWORD *)(v33 + 656) = 1019517862;
  *(_DWORD *)(v33 + 672) = -16777216;
  *(_DWORD *)(v33 + 676) = -16777216;
  *(_BYTE *)(v33 + 664) = 0;
  *(_DWORD *)(v33 + 684) = 0;
  *(_DWORD *)(v33 + 688) = 0;
  *(_DWORD *)(v33 + 692) = 0;
  *(_QWORD *)(v33 + 216) = 0;
  *(_QWORD *)(v33 + 224) = 0;
  *(_DWORD *)(v33 + 696) = 1;
  *(_DWORD *)(v33 + 700) = 0;
  *(_DWORD *)(v33 + 704) = 0;
  *(_DWORD *)(v33 + 708) = 1065353216;
  *(_BYTE *)(v33 + 498) = 0;
  *(_BYTE *)(v33 + 499) = 0;
  *(_QWORD *)(v33 + 428) = 0;
  *(_QWORD *)(v33 + 436) = 0;
  *(_DWORD *)(v33 + 120) = -1082130432;
  *(_DWORD *)(v33 + 124) = -1082130432;
  *(_DWORD *)(v33 + 128) = -1082130432;
  *(_DWORD *)(v33 + 132) = -1082130432;
  *(_DWORD *)(v33 + 136) = -1082130432;
  *(_DWORD *)(v33 + 140) = -1082130432;
  *(_BYTE *)(v33 + 213) = 0;
  *(_BYTE *)(v33 + 212) = 0;
  *(_BYTE *)(v33 + 209) = 0;
  *(_BYTE *)(v33 + 208) = 0;
  *(_BYTE *)(v33 + 211) = 0;
  *(_BYTE *)(v33 + 210) = 0;
  *(_DWORD *)(v33 + 408) = 1065353216;
  *(_DWORD *)(v33 + 404) = 1065353216;
  *(_DWORD *)(v33 + 376) = 0;
  *(_DWORD *)(v33 + 712) = 0;
  *((_DWORD *)this + 193) = v33;
  rglString::rglString((rglString *)v199, "conv_t_utterer_name");
  sub_271F74(v33, (rglString *)v199);
  rglString::~rglString((rglString *)v199);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 196) + 252))(
    *((_DWORD *)this + 196),
    *((_DWORD *)this + 193));
  rglString::rglString((rglString *)v198, "conv_choices_min_y");
  v39 = -1;
  v40 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v39 >= (int)off_7B1498 )
    {
      v43 = 0.0;
      goto LABEL_38;
    }
    v41 = rglString::same_as(v40, (const rglString *)v198);
    v40 = (rglString *)((char *)v40 + 288);
  }
  while ( !v41 );
  if ( v39 < 0 )
  {
    v43 = 0.0;
  }
  else
  {
    v42 = rglString::char_p((rglString *)((char *)v40 - 144));
    v43 = strtod(v42, 0);
  }
LABEL_38:
  rglString::~rglString((rglString *)v198);
  v44 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v197, "choices");
  rglContainer_widget::rglContainer_widget(v44, (const rglString *)v197);
  *((_DWORD *)this + 199) = v44;
  rglString::~rglString((rglString *)v197);
  v45 = *((_DWORD *)this + 199);
  rglString::rglString((rglString *)v196, "conv_bo_choices");
  sub_271F74(v45, (rglString *)v196);
  rglString::~rglString((rglString *)v196);
  v46 = v14 * 1024.0;
  v47 = *(void (**)(void))(**((_DWORD **)this + 199) + 124);
  v194 = 0;
  if ( v43 > (float)(v14 * 1024.0) )
    v46 = v43;
  v195 = -v46;
  v47();
  v48 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v193, "conv_s_choices");
  scrollbar = create_scrollbar(v48, (const rglString *)v193);
  rglString::~rglString((rglString *)v193);
  v50 = (rglContainer_widget *)*((_DWORD *)this + 199);
  rglString::rglString((rglString *)v192, "conv_sc_choices");
  *((_DWORD *)this + 198) = create_scrollable_widget(v50, (const rglString *)v192, (rglScrollbar_widget *)scrollbar);
  rglString::~rglString((rglString *)v192);
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)this + 198));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 198));
  v51 = operator new(0x2D0u);
  *(_DWORD *)v51 = off_3D36A8;
  *(_DWORD *)(v51 + 8) = 0;
  v52 = rgl_cur_msec[0];
  *(_QWORD *)(v51 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v51 + 24) = 0;
  *(_QWORD *)(v51 + 32) = v52;
  *(_DWORD *)(v51 + 40) = 0;
  *(_QWORD *)(v51 + 48) = v52;
  *(_DWORD *)(v51 + 56) = 0;
  *(_QWORD *)(v51 + 64) = v52;
  *(_DWORD *)(v51 + 72) = 0;
  *(_QWORD *)(v51 + 80) = v52;
  *(_DWORD *)(v51 + 88) = 0;
  *(_QWORD *)(v51 + 96) = v52;
  *(_DWORD *)(v51 + 104) = 0;
  *(_QWORD *)(v51 + 112) = v52;
  rglString::rglString((rglString *)(v51 + 232));
  *(_DWORD *)(v51 + 384) = 0;
  v53 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v51 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v51 + 396) = v53;
  rglString::rglString((rglString *)(v51 + 504));
  *(_BYTE *)(v51 + 400) = 1;
  v54 = &rgl_cur_msec[*(_DWORD *)(v51 + 8)];
  v55 = *((_DWORD *)v54 + 1);
  v38 = __CFADD__(*(_DWORD *)v54, -100000);
  *(_DWORD *)(v51 + 16) = *(_DWORD *)v54 - 100000;
  *(_DWORD *)(v51 + 20) = v55 - !v38;
  *(_DWORD *)(v51 + 680) = 0;
  *(_QWORD *)(v51 + 412) = 0;
  *(_QWORD *)(v51 + 420) = 0;
  *(_WORD *)(v51 + 496) = 0;
  *(_WORD *)(v51 + 494) = 0;
  *(_WORD *)(v51 + 492) = 0;
  *(_WORD *)(v51 + 490) = 0;
  *(_QWORD *)(v51 + 476) = 0;
  *(_QWORD *)(v51 + 484) = 0;
  *(_QWORD *)(v51 + 460) = 0;
  *(_QWORD *)(v51 + 468) = 0;
  *(_QWORD *)(v51 + 444) = 0;
  *(_QWORD *)(v51 + 452) = 0;
  *(_BYTE *)(v51 + 488) = 1;
  *(_BYTE *)(v51 + 492) = 1;
  *(_DWORD *)(v51 + 500) = 0;
  *(_DWORD *)(v51 + 668) = 17;
  *(_DWORD *)(v51 + 652) = 0;
  *(_DWORD *)(v51 + 648) = 1000593162;
  *(_DWORD *)(v51 + 660) = 1019517862;
  *(_DWORD *)(v51 + 656) = 1019517862;
  *(_DWORD *)(v51 + 672) = -16777216;
  *(_DWORD *)(v51 + 676) = -16777216;
  *(_BYTE *)(v51 + 664) = 0;
  *(_DWORD *)(v51 + 684) = 0;
  *(_DWORD *)(v51 + 688) = 0;
  *(_DWORD *)(v51 + 692) = 0;
  *(_QWORD *)(v51 + 216) = 0;
  *(_QWORD *)(v51 + 224) = 0;
  *(_DWORD *)(v51 + 696) = 1;
  *(_DWORD *)(v51 + 700) = 0;
  *(_DWORD *)(v51 + 704) = 0;
  *(_DWORD *)(v51 + 708) = 1065353216;
  *(_BYTE *)(v51 + 498) = 0;
  *(_BYTE *)(v51 + 499) = 0;
  *(_QWORD *)(v51 + 428) = 0;
  *(_QWORD *)(v51 + 436) = 0;
  *(_DWORD *)(v51 + 120) = -1082130432;
  *(_DWORD *)(v51 + 124) = -1082130432;
  *(_DWORD *)(v51 + 128) = -1082130432;
  *(_DWORD *)(v51 + 132) = -1082130432;
  *(_DWORD *)(v51 + 136) = -1082130432;
  *(_DWORD *)(v51 + 140) = -1082130432;
  *(_BYTE *)(v51 + 213) = 0;
  *(_BYTE *)(v51 + 212) = 0;
  *(_BYTE *)(v51 + 209) = 0;
  *(_BYTE *)(v51 + 208) = 0;
  *(_BYTE *)(v51 + 211) = 0;
  *(_BYTE *)(v51 + 210) = 0;
  *(_DWORD *)(v51 + 408) = 1065353216;
  *(_DWORD *)(v51 + 404) = 1065353216;
  *(_DWORD *)(v51 + 376) = 0;
  *(_DWORD *)(v51 + 712) = 0;
  *((_DWORD *)this + 195) = v51;
  rglString::rglString((rglString *)v191, "conv_t_press_mouse");
  sub_271F74(v51, (rglString *)v191);
  rglString::~rglString((rglString *)v191);
  v56 = *((_DWORD *)this + 195);
  v57 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v56 + 204);
  rglString::rglString((rglString *)v190, "ui_press_left_mouse_button_to_continue");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v190);
  v57(&v189, v56, text);
  rglString::~rglString((rglString *)v190);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 195));
  v59 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v188, "talk_overlay");
  rglContainer_widget::rglContainer_widget(v59, (const rglString *)v188);
  *(_DWORD *)v59 = off_3D4688;
  *((_DWORD *)this + 1244) = v59;
  rglString::~rglString((rglString *)v188);
  v60 = (_DWORD *)*((_DWORD *)this + 1244);
  v60[105] = 1022739087;
  v61 = (_DWORD *)((char *)this + 4976);
  v60[106] = 1050253722;
  v62 = v60[170];
  if ( v62 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v62 + 112))(v62, v60);
  }
  else
  {
    v60[103] = 1022739087;
    v60[104] = 1050253722;
  }
  (*(void (__fastcall **)(_DWORD *))(*v60 + 116))(v60);
  v63 = *v61;
  v64 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)*v61 + 120);
  v187[0] = 1048576000;
  v187[1] = 1045891645;
  v64(v63, v187);
  rglString::rglString((rglString *)v186, "message_window");
  v65 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v186);
  v66 = rglMesh::create_copy(v65);
  rglString::~rglString((rglString *)v186);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v61 + 144))(*v61, 0, v66);
  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v61 + 220))(*v61);
  v159 = (rglContainer_widget **)((char *)this + 4976);
  v67 = operator new(0x2D0u);
  *(_DWORD *)v67 = off_3D36A8;
  *(_DWORD *)(v67 + 8) = 0;
  v68 = rgl_cur_msec[0];
  *(_QWORD *)(v67 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v67 + 24) = 0;
  *(_QWORD *)(v67 + 32) = v68;
  *(_DWORD *)(v67 + 40) = 0;
  *(_QWORD *)(v67 + 48) = v68;
  *(_DWORD *)(v67 + 56) = 0;
  *(_QWORD *)(v67 + 64) = v68;
  *(_DWORD *)(v67 + 72) = 0;
  *(_QWORD *)(v67 + 80) = v68;
  *(_DWORD *)(v67 + 88) = 0;
  *(_QWORD *)(v67 + 96) = v68;
  *(_DWORD *)(v67 + 104) = 0;
  *(_QWORD *)(v67 + 112) = v68;
  rglString::rglString((rglString *)(v67 + 232));
  *(_DWORD *)(v67 + 384) = 0;
  v69 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v67 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v67 + 396) = v69;
  rglString::rglString((rglString *)(v67 + 504));
  *(_BYTE *)(v67 + 400) = 1;
  v70 = rgl_cur_msec[*(_DWORD *)(v67 + 8)];
  v157 = this;
  v71 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v67 + 8)]);
  *(_DWORD *)(v67 + 16) = v70 - 100000;
  *(_DWORD *)(v67 + 20) = v71 - !__CFADD__(v70, -100000);
  *(_DWORD *)(v67 + 680) = 0;
  *(_QWORD *)(v67 + 412) = 0;
  *(_QWORD *)(v67 + 420) = 0;
  *(_QWORD *)(v67 + 476) = 0;
  *(_QWORD *)(v67 + 484) = 0;
  *(_QWORD *)(v67 + 460) = 0;
  *(_QWORD *)(v67 + 468) = 0;
  *(_QWORD *)(v67 + 444) = 0;
  *(_QWORD *)(v67 + 452) = 0;
  *(_WORD *)(v67 + 496) = 0;
  *(_WORD *)(v67 + 494) = 0;
  *(_WORD *)(v67 + 492) = 0;
  *(_WORD *)(v67 + 490) = 0;
  *(_BYTE *)(v67 + 488) = 1;
  *(_BYTE *)(v67 + 492) = 1;
  *(_DWORD *)(v67 + 500) = 0;
  *(_DWORD *)(v67 + 668) = 17;
  *(_DWORD *)(v67 + 652) = 0;
  *(_DWORD *)(v67 + 648) = 1000593162;
  *(_DWORD *)(v67 + 660) = 1019517862;
  *(_DWORD *)(v67 + 656) = 1019517862;
  *(_DWORD *)(v67 + 672) = -16777216;
  *(_DWORD *)(v67 + 676) = -16777216;
  *(_BYTE *)(v67 + 664) = 0;
  *(_DWORD *)(v67 + 684) = 0;
  *(_DWORD *)(v67 + 688) = 0;
  *(_DWORD *)(v67 + 692) = 0;
  *(_QWORD *)(v67 + 216) = 0;
  *(_QWORD *)(v67 + 224) = 0;
  *(_DWORD *)(v67 + 696) = 1;
  *(_DWORD *)(v67 + 700) = 0;
  *(_DWORD *)(v67 + 704) = 0;
  *(_DWORD *)(v67 + 708) = 1065353216;
  *(_BYTE *)(v67 + 498) = 0;
  *(_BYTE *)(v67 + 499) = 0;
  *(_QWORD *)(v67 + 428) = 0;
  *(_QWORD *)(v67 + 436) = 0;
  *(_DWORD *)(v67 + 120) = -1082130432;
  *(_DWORD *)(v67 + 124) = -1082130432;
  *(_DWORD *)(v67 + 128) = -1082130432;
  *(_DWORD *)(v67 + 132) = -1082130432;
  *(_DWORD *)(v67 + 136) = -1082130432;
  *(_DWORD *)(v67 + 140) = -1082130432;
  *(_BYTE *)(v67 + 208) = 0;
  *(_BYTE *)(v67 + 211) = 0;
  *(_BYTE *)(v67 + 210) = 0;
  *(_BYTE *)(v67 + 213) = 0;
  *(_BYTE *)(v67 + 212) = 0;
  *(_BYTE *)(v67 + 209) = 0;
  *(_DWORD *)(v67 + 408) = 1065353216;
  *(_DWORD *)(v67 + 404) = 1065353216;
  *(_DWORD *)(v67 + 376) = 0;
  *(_DWORD *)(v67 + 712) = 0;
  *((_DWORD *)this + 1246) = v67;
  v185[0] = 1008981770;
  v185[1] = 1025758986;
  rglWidget_base::set_position((_DWORD *)v67, v185);
  v72 = *((_DWORD *)this + 1246);
  v73 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v72 + 120);
  v184[0] = 1047233823;
  v184[1] = 1017370378;
  v73(v72, v184);
  v74 = *((_DWORD *)this + 1246);
  v75 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v74 + 144);
  rglString::rglString((rglString *)v183, "talk_relation_bar");
  v76 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v183);
  v77 = rglMesh::create_copy(v76);
  v75(v74, 0, v77);
  rglString::~rglString((rglString *)v183);
  (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)*v159 + 252))(*v159, *((_DWORD *)this + 1246));
  v78 = operator new(0x2D0u);
  *(_DWORD *)v78 = off_3D36A8;
  *(_DWORD *)(v78 + 8) = 0;
  v79 = rgl_cur_msec[0];
  *(_QWORD *)(v78 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v78 + 24) = 0;
  *(_QWORD *)(v78 + 32) = v79;
  *(_DWORD *)(v78 + 40) = 0;
  *(_QWORD *)(v78 + 48) = v79;
  *(_DWORD *)(v78 + 56) = 0;
  *(_QWORD *)(v78 + 64) = v79;
  *(_DWORD *)(v78 + 72) = 0;
  *(_QWORD *)(v78 + 80) = v79;
  *(_DWORD *)(v78 + 88) = 0;
  *(_QWORD *)(v78 + 96) = v79;
  *(_DWORD *)(v78 + 104) = 0;
  *(_QWORD *)(v78 + 112) = v79;
  rglString::rglString((rglString *)(v78 + 232));
  *(_DWORD *)(v78 + 384) = 0;
  v80 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v78 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v78 + 396) = v80;
  rglString::rglString((rglString *)(v78 + 504));
  *(_BYTE *)(v78 + 400) = 1;
  v81 = &rgl_cur_msec[*(_DWORD *)(v78 + 8)];
  v82 = *((_DWORD *)v81 + 1);
  v38 = __CFADD__(*(_DWORD *)v81, -100000);
  *(_DWORD *)(v78 + 16) = *(_DWORD *)v81 - 100000;
  *(_DWORD *)(v78 + 20) = v82 - !v38;
  *(_DWORD *)(v78 + 680) = 0;
  *(_QWORD *)(v78 + 412) = 0;
  *(_QWORD *)(v78 + 420) = 0;
  *(_WORD *)(v78 + 496) = 0;
  *(_WORD *)(v78 + 494) = 0;
  *(_WORD *)(v78 + 492) = 0;
  *(_WORD *)(v78 + 490) = 0;
  *(_QWORD *)(v78 + 476) = 0;
  *(_QWORD *)(v78 + 484) = 0;
  *(_QWORD *)(v78 + 460) = 0;
  *(_QWORD *)(v78 + 468) = 0;
  *(_QWORD *)(v78 + 444) = 0;
  *(_QWORD *)(v78 + 452) = 0;
  *(_BYTE *)(v78 + 488) = 1;
  *(_BYTE *)(v78 + 492) = 1;
  *(_DWORD *)(v78 + 500) = 0;
  *(_DWORD *)(v78 + 668) = 17;
  *(_DWORD *)(v78 + 648) = 1000593162;
  *(_DWORD *)(v78 + 652) = 0;
  *(_DWORD *)(v78 + 660) = 1019517862;
  *(_DWORD *)(v78 + 656) = 1019517862;
  *(_DWORD *)(v78 + 672) = -16777216;
  *(_DWORD *)(v78 + 676) = -16777216;
  *(_BYTE *)(v78 + 664) = 0;
  *(_DWORD *)(v78 + 684) = 0;
  *(_DWORD *)(v78 + 688) = 0;
  *(_DWORD *)(v78 + 692) = 0;
  *(_QWORD *)(v78 + 216) = 0;
  *(_QWORD *)(v78 + 224) = 0;
  *(_DWORD *)(v78 + 696) = 1;
  *(_DWORD *)(v78 + 700) = 0;
  *(_DWORD *)(v78 + 704) = 0;
  *(_DWORD *)(v78 + 708) = 1065353216;
  *(_BYTE *)(v78 + 498) = 0;
  *(_BYTE *)(v78 + 499) = 0;
  *(_QWORD *)(v78 + 428) = 0;
  *(_QWORD *)(v78 + 436) = 0;
  *(_DWORD *)(v78 + 120) = -1082130432;
  *(_DWORD *)(v78 + 124) = -1082130432;
  *(_DWORD *)(v78 + 128) = -1082130432;
  *(_DWORD *)(v78 + 132) = -1082130432;
  *(_DWORD *)(v78 + 136) = -1082130432;
  *(_DWORD *)(v78 + 140) = -1082130432;
  *(_BYTE *)(v78 + 208) = 0;
  *(_BYTE *)(v78 + 211) = 0;
  *(_BYTE *)(v78 + 210) = 0;
  *(_BYTE *)(v78 + 213) = 0;
  *(_BYTE *)(v78 + 212) = 0;
  *(_BYTE *)(v78 + 209) = 0;
  *(_DWORD *)(v78 + 408) = 1065353216;
  *(_DWORD *)(v78 + 404) = 1065353216;
  *(_DWORD *)(v78 + 376) = 0;
  *(_DWORD *)(v78 + 712) = 0;
  *((_DWORD *)this + 1245) = v78;
  v182 = 0x3D23D70A3DCCCCCDLL;
  rglWidget_base::set_position((_DWORD *)v78, (int *)&v182);
  v83 = *((_DWORD *)this + 1245);
  v84 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v83 + 120);
  v181[0] = 1022739087;
  v181[1] = 1022739087;
  v84(v83, v181);
  v85 = *((_DWORD *)this + 1245);
  v86 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v85 + 152);
  rglString::rglString((rglString *)v180, "talk_reln_pointer");
  v87 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v180);
  v88 = rglMesh::create_copy(v87);
  v86(v85, 0, v88);
  rglString::~rglString((rglString *)v180);
  (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)*v159 + 252))(*v159, *((_DWORD *)this + 1245));
  v89 = 0;
  *(_BYTE *)(cur_game + 104604) = 1;
  v158 = (Conversation_window *)((char *)this + 4988);
  do
  {
    v90 = operator new(0x2D0u);
    *(_DWORD *)v90 = off_3D36A8;
    *(_DWORD *)(v90 + 8) = 0;
    v91 = rgl_cur_msec[0];
    *(_QWORD *)(v90 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v90 + 24) = 0;
    *(_QWORD *)(v90 + 32) = v91;
    *(_DWORD *)(v90 + 40) = 0;
    *(_QWORD *)(v90 + 48) = v91;
    *(_DWORD *)(v90 + 56) = 0;
    *(_QWORD *)(v90 + 64) = v91;
    *(_DWORD *)(v90 + 72) = 0;
    *(_QWORD *)(v90 + 80) = v91;
    *(_DWORD *)(v90 + 88) = 0;
    *(_QWORD *)(v90 + 96) = v91;
    *(_DWORD *)(v90 + 104) = 0;
    *(_QWORD *)(v90 + 112) = v91;
    rglString::rglString((rglString *)(v90 + 232));
    *(_DWORD *)(v90 + 384) = 0;
    v92 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v90 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v90 + 396) = v92;
    rglString::rglString((rglString *)(v90 + 504));
    *(_BYTE *)(v90 + 400) = 1;
    v93 = &rgl_cur_msec[*(_DWORD *)(v90 + 8)];
    v94 = *((_DWORD *)v93 + 1);
    v38 = __CFADD__(*(_DWORD *)v93, -100000);
    *(_DWORD *)(v90 + 16) = *(_DWORD *)v93 - 100000;
    *(_DWORD *)(v90 + 20) = v94 - !v38;
    *(_DWORD *)(v90 + 680) = 0;
    *(_QWORD *)(v90 + 412) = 0;
    *(_QWORD *)(v90 + 420) = 0;
    *(_WORD *)(v90 + 496) = 0;
    *(_WORD *)(v90 + 494) = 0;
    *(_WORD *)(v90 + 492) = 0;
    *(_WORD *)(v90 + 490) = 0;
    *(_QWORD *)(v90 + 476) = 0;
    *(_QWORD *)(v90 + 484) = 0;
    *(_QWORD *)(v90 + 460) = 0;
    *(_QWORD *)(v90 + 468) = 0;
    *(_QWORD *)(v90 + 444) = 0;
    *(_QWORD *)(v90 + 452) = 0;
    *(_BYTE *)(v90 + 488) = 1;
    *(_BYTE *)(v90 + 492) = 1;
    *(_DWORD *)(v90 + 500) = 0;
    *(_DWORD *)(v90 + 668) = 17;
    *(_DWORD *)(v90 + 652) = 0;
    *(_DWORD *)(v90 + 648) = 1000593162;
    *(_DWORD *)(v90 + 660) = 1019517862;
    *(_DWORD *)(v90 + 656) = 1019517862;
    *(_DWORD *)(v90 + 672) = -16777216;
    *(_DWORD *)(v90 + 676) = -16777216;
    *(_BYTE *)(v90 + 664) = 0;
    *(_DWORD *)(v90 + 684) = 0;
    *(_DWORD *)(v90 + 688) = 0;
    *(_DWORD *)(v90 + 692) = 0;
    *(_QWORD *)(v90 + 216) = 0;
    *(_QWORD *)(v90 + 224) = 0;
    *(_DWORD *)(v90 + 696) = 1;
    *(_DWORD *)(v90 + 700) = 0;
    *(_DWORD *)(v90 + 704) = 0;
    *(_DWORD *)(v90 + 708) = 1065353216;
    *(_BYTE *)(v90 + 498) = 0;
    *(_BYTE *)(v90 + 499) = 0;
    *(_QWORD *)(v90 + 428) = 0;
    *(_QWORD *)(v90 + 436) = 0;
    *(_DWORD *)(v90 + 120) = -1082130432;
    *(_DWORD *)(v90 + 124) = -1082130432;
    *(_DWORD *)(v90 + 128) = -1082130432;
    *(_DWORD *)(v90 + 132) = -1082130432;
    *(_DWORD *)(v90 + 136) = -1082130432;
    *(_DWORD *)(v90 + 140) = -1082130432;
    *(_BYTE *)(v90 + 213) = 0;
    *(_BYTE *)(v90 + 212) = 0;
    *(_BYTE *)(v90 + 209) = 0;
    *(_BYTE *)(v90 + 208) = 0;
    *(_BYTE *)(v90 + 211) = 0;
    *(_BYTE *)(v90 + 210) = 0;
    *(_DWORD *)(v90 + 408) = 1065353216;
    *(_DWORD *)(v90 + 404) = 1065353216;
    *(_DWORD *)(v90 + 376) = 0;
    *(_DWORD *)(v90 + 712) = 0;
    *((_DWORD *)v158 + v89) = v90;
    v179[0] = 1008981770;
    *(float *)&v179[1] = (float)((float)v89 * -0.03) + 0.172;
    rglWidget_base::set_position((_DWORD *)v90, v179);
    v95 = *((_DWORD *)v158 + v89);
    v96 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v95 + 120);
    v178[0] = 1047233823;
    v178[1] = 1022739087;
    v96(v95, v178);
    v97 = *((_DWORD *)v158 + v89);
    v98 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v97 + 136);
    v177 = 4;
    v98(v97, &v177);
    v99 = *((_DWORD *)v158 + v89);
    v100 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v99 + 128);
    v176[0] = 1017907249;
    v176[1] = 1017907249;
    v100(v99, v176);
    (*(void (__fastcall **)(rglContainer_widget *, _DWORD))(*(_DWORD *)*v159 + 252))(*v159, *((_DWORD *)v158 + v89++));
  }
  while ( v89 != 5 );
  v101 = *v159;
  rglString::rglString((rglString *)v175, "ui_click_to_view_notes");
  v102 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v175);
  *((_DWORD *)this + 1252) = create_simple_text(v101, (const rglString *)v102, 0.01, 981668463, 0.22, 0.02);
  rglString::~rglString((rglString *)v175);
  v103 = *((_DWORD *)this + 1252);
  v104 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v103 + 136);
  v174 = 8;
  v104(v103, &v174);
  (*(void (__fastcall **)(_DWORD, rglContainer_widget *))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *v159);
  rglString::rglString((rglString *)v173, "conv_sentence_x");
  v105 = (rglString *)game_variables_ini;
  v106 = -1;
  do
  {
    if ( ++v106 >= (int)off_7B1498 )
    {
      v109 = 0.0;
      goto LABEL_52;
    }
    v107 = rglString::same_as(v105, (const rglString *)v173);
    v105 = (rglString *)((char *)v105 + 288);
  }
  while ( !v107 );
  if ( v106 < 0 )
  {
    v109 = 0.0;
  }
  else
  {
    v108 = rglString::char_p((rglString *)((char *)v105 - 144));
    v109 = strtod(v108, 0);
  }
LABEL_52:
  rglString::~rglString((rglString *)v173);
  rglString::rglString((rglString *)v172, "conv_sentence_size_y");
  v110 = -1;
  v111 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v110 >= (int)off_7B1498 )
    {
      v114 = 0.0;
      goto LABEL_59;
    }
    v112 = rglString::same_as(v111, (const rglString *)v172);
    v111 = (rglString *)((char *)v111 + 288);
  }
  while ( !v112 );
  if ( v110 < 0 )
  {
    v114 = 0.0;
  }
  else
  {
    v113 = rglString::char_p((rglString *)((char *)v111 - 144));
    v114 = strtod(v113, 0);
  }
LABEL_59:
  rglString::~rglString((rglString *)v172);
  rglString::rglString((rglString *)v171, "conv_sentence_width_ratio");
  v115 = -1;
  v116 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v115 >= (int)off_7B1498 )
    {
      v119 = 0.0;
      goto LABEL_66;
    }
    v117 = rglString::same_as(v116, (const rglString *)v171);
    v116 = (rglString *)((char *)v116 + 288);
  }
  while ( !v117 );
  if ( v115 < 0 )
  {
    v119 = 0.0;
  }
  else
  {
    v118 = rglString::char_p((rglString *)((char *)v116 - 144));
    v119 = strtod(v118, 0);
  }
LABEL_66:
  rglString::~rglString((rglString *)v171);
  rglString::rglString((rglString *)v170, "conv_sentence_button_height");
  v120 = -1;
  v121 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v120 >= (int)off_7B1498 )
    {
      v124 = 0.0;
      goto LABEL_73;
    }
    v122 = rglString::same_as(v121, (const rglString *)v170);
    v121 = (rglString *)((char *)v121 + 288);
  }
  while ( !v122 );
  if ( v120 < 0 )
  {
    v124 = 0.0;
  }
  else
  {
    v123 = rglString::char_p((rglString *)((char *)v121 - 144));
    v124 = strtod(v123, 0);
  }
LABEL_73:
  rglString::~rglString((rglString *)v170);
  for ( i = 0; i != 1024; ++i )
  {
    v126 = (rglContainer_widget *)*((_DWORD *)this + 199);
    rglString::rglString((rglString *)v169, "hello");
    rglString::rglString((rglString *)v207, "dlg_button");
    rglString::rglString((rglString *)v206, "dlg_button_down");
    new_button = create_new_button(
                   v126,
                   (const rglString *)v169,
                   v109,
                   COERCE_INT(0.0 - (float)(v14 * (float)(i + 1))),
                   v114,
                   (const rglString *)v207,
                   (const rglString *)v206,
                   v119,
                   v124,
                   0.085);
    rglString::~rglString((rglString *)v206);
    rglString::~rglString((rglString *)v207);
    *((_DWORD *)this + i + 200) = new_button;
    rglString::~rglString((rglString *)v169);
  }
  byte_3F3635 = 1;
  byte_3F3634 = 1;
  rglString::rglString(
    (rglString *)v207,
    (const rglString *)(*(_DWORD *)(cur_game + 82132) + 4040 * dword_2732D00 + 292));
  rglString::rglString((rglString *)v168, "0");
  v128 = rglString::same_as((rglString *)v207, (const rglString *)v168);
  rglString::~rglString((rglString *)v168);
  if ( !v128 )
  {
    *((_DWORD *)this + 111) = 0;
    v139 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v167, "conversation_mesh");
    v163 = 0.0;
    v164 = 0.0;
    v165 = -1.0;
    v166 = -1.0;
    *((_DWORD *)this + 1253) = widget_create_image(
                                 v139,
                                 (const rglString *)v167,
                                 (const rglString *)v207,
                                 &v166,
                                 &v165,
                                 &v164,
                                 &v163);
    rglString::~rglString((rglString *)v167);
    goto LABEL_104;
  }
  *((_DWORD *)this + 1253) = 0;
  v129 = (_DWORD *)operator new(0x578u);
  rglScene_widget::rglScene_widget((rglScene_widget *)v129);
  *((_DWORD *)this + 111) = v129;
  v129[179] = *(_DWORD *)cur_mission;
  qmemcpy(v129 + 210, (char *)this + 448, 0x128u);
  v161[0] = 0.291;
  v162[0] = 0.008;
  v161[1] = 0.453;
  v162[1] = 0.29;
  if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
  {
    v130 = (float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04);
    if ( v130 < 1.0 )
      v130 = 1.0;
    v161[0] = 0.291 / v130;
    v162[0] = (float)(-0.492 / v130) + 0.5;
  }
  rglWidget_base::set_position(v129, (int *)v162);
  (*(void (__fastcall **)(_DWORD, float *))(**((_DWORD **)this + 111) + 120))(*((_DWORD *)this + 111), v161);
  v131 = 1;
  *(_DWORD *)(*((_DWORD *)this + 111) + 772) = 1056964608;
  *(_DWORD *)(*((_DWORD *)this + 111) + 776) = 0;
  v132 = *(float *)(*((_DWORD *)this + 111) + 432) / *(float *)(*((_DWORD *)this + 111) + 428);
  v133 = *(float *)&dword_3F35B0;
  *((_DWORD *)this + 184) = 1058824619;
  *((_BYTE *)this + 448) = 1;
  *((_DWORD *)this + 182) = 1036831949;
  *((_DWORD *)this + 183) = 1140457472;
  v134 = tanf(0.30543);
  *((float *)this + 178) = v134 * -0.1;
  *((float *)this + 179) = v134 * 0.1;
  *((float *)this + 180) = (float)(v132 * v133) * (float)(v134 * 0.1);
  *((float *)this + 181) = -(float)((float)(v132 * v133) * (float)(v134 * 0.1));
  rglCamera::compute_clip_planes((Conversation_window *)((char *)this + 448));
  *((_DWORD *)this + 1241) = 0;
  *((_DWORD *)this + 1225) = 1065353216;
  *((_DWORD *)this + 1226) = 0;
  *((_DWORD *)this + 1227) = 0;
  *((_DWORD *)this + 1229) = 0;
  *((_DWORD *)this + 1230) = 1065353216;
  *((_DWORD *)this + 1231) = 0;
  *((_DWORD *)this + 1233) = 0;
  *((_DWORD *)this + 1234) = 0;
  *((_DWORD *)this + 1235) = 1065353216;
  *((_DWORD *)this + 1237) = 0;
  *((_DWORD *)this + 1238) = 0;
  *((_DWORD *)this + 1239) = 0;
  *((_BYTE *)this + 4968) = 1;
  v135 = (_DWORD *)*((_DWORD *)this + 110);
  v136 = *((_DWORD *)this + 111);
  v137 = (char *)v135[216];
  if ( v137 == (char *)v135[217] )
  {
    v140 = (_BYTE *)v135[215];
    v141 = 0;
    v142 = v137 - v140;
    v143 = 1;
    if ( v142 >> 2 )
      v143 = v142 >> 2;
    v144 = v143 + (v142 >> 2);
    if ( !(v144 >> 30) )
      v131 = v144 >> 30;
    if ( (v144 < v142 >> 2) | v131 )
      v144 = 0x3FFFFFFF;
    if ( !v144 )
      goto LABEL_96;
    v145 = *((_DWORD *)this + 111);
    if ( v144 < 0x40000000 )
    {
      v141 = (char *)operator new(4 * v144);
      v136 = v145;
LABEL_96:
      v146 = &v141[4 * (v142 >> 2)];
      if ( v146 )
        *(_DWORD *)v146 = v136;
      if ( v142 >> 2 )
        memmove(v141, v140, v142);
      v147 = v146 + 4;
      if ( v140 )
        operator delete(v140);
      v135[215] = v141;
      v135[216] = v147;
      v135[217] = &v141[4 * v144];
      goto LABEL_103;
    }
LABEL_120:
    sub_3890B0();
  }
  v138 = 0;
  if ( v137 )
  {
    *(_DWORD *)v137 = v136;
    v138 = v135[216];
  }
  v135[216] = v138 + 4;
LABEL_103:
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 1092616192;
  *((_DWORD *)this + 186) = 0;
  *((_DWORD *)this + 187) = 0;
  *((_DWORD *)this + 188) = 0;
  *((_DWORD *)this + 190) = 0;
  *((_DWORD *)this + 191) = 0;
  *((_DWORD *)this + 192) = 1065353216;
LABEL_104:
  *((_DWORD *)this + 1224) = 0;
  Conversation_window::refresh_conversation(this, -1, &v160);
  v149 = (int *)((char *)this + 5016);
  v148 = *((_DWORD *)v157 + 1254);
  if ( v148 >= 0 )
  {
    j = 0;
    v151 = (Mission *)cur_mission;
    v152 = *(_DWORD *)(cur_mission + 4);
    if ( v152 >= 1 )
    {
      for ( j = 0; (int)j < v152; ++j )
      {
        if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)j < v152 )
    {
LABEL_110:
      v153 = (Agent *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)v151 + 6) + ((j >> 2) & 0x3FFFFFFC)));
      v154 = *((_DWORD *)v153 + 162);
      v155 = v154 == v148;
      if ( v154 == v148 )
        v155 = *((_DWORD *)v153 + 10) == 0;
      if ( v155 )
      {
        Mission::setup_after_inventory(v151, v153);
        v151 = (Mission *)cur_mission;
      }
      while ( (signed int)++j < *((_DWORD *)v151 + 1) )
      {
        if ( *(_DWORD *)(24240 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)v151 + 6) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        {
          v148 = *v149;
          goto LABEL_110;
        }
      }
    }
    *v149 = -1;
  }
  byte_3EA91B = 0;
  rglString::~rglString((rglString *)v207);
  return _stack_chk_guard;
}
