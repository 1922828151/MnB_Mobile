/*
 * func-name: _ZN15Tactical_window8activateEv
 * func-address: 0x2c0464
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x510dc, 0x512bc, 0x51b44, 0x9b604, 0xa2338, 0xacce0, 0xad160, 0xadec4, 0x107d64, 0x11e954, 0x131d24, 0x133480, 0x1afeb4, 0x1b01bc, 0x1dcf10, 0x1f6840, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e318, 0x2150bc, 0x21da90, 0x252528, 0x26bf50, 0x271f74, 0x273e1c, 0x2b4d20, 0x2b50d8, 0x2ca170, 0x2d69a0, 0x2db46c, 0x2e54a8, 0x2e5cf4, 0x2e61b8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Tactical_window::activate(Tactical_window *this)
{
  float v2; // s0
  int v3; // r1
  int v4; // r2
  __int16 v5; // r3
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r0
  float v10; // s16
  float *v11; // r0
  int v12; // r3
  int v13; // r1
  rglContainer_widget *v14; // r5
  _DWORD *v15; // r5
  int v16; // r0
  int v17; // r0
  void (__fastcall *v18)(int, _DWORD *); // r2
  rglContainer_widget *v19; // r5
  int v20; // r6
  int v21; // r6
  int v22; // r5
  __int64 v23; // r0
  int v24; // r1
  int v25; // r1
  int v26; // r0
  int v27; // r6
  __int64 v28; // r0
  int v29; // r1
  int v30; // r1
  int v31; // r0
  rglMesh *mesh; // r0
  int copy; // r7
  rglMesh *v34; // r0
  int v35; // r7
  int v36; // r6
  __int64 v37; // r0
  int v38; // r1
  int v39; // r1
  int v40; // r0
  int v41; // r7
  __int64 v42; // r0
  int v43; // r1
  int v44; // r1
  int v45; // r0
  int v46; // r7
  __int64 v47; // r0
  int v48; // r1
  int v49; // r1
  int v50; // r0
  int v51; // r7
  __int64 v52; // r0
  int v53; // r1
  int v54; // r1
  int v55; // r0
  int v56; // r6
  int v57; // r7
  int v58; // r1
  int v59; // r1
  int v60; // r6
  __int64 v61; // r0
  int v62; // r1
  __int64 *v63; // r9
  int v64; // r0
  bool v65; // cf
  rglMesh *v66; // r6
  rglMesh *v67; // r6
  int v68; // r4
  rglMesh *v69; // r0
  rglMesh *mesh_via_copy; // r0
  int v71; // r4
  int v72; // r5
  __int64 v73; // r0
  int v74; // r1
  int v75; // r1
  int v76; // r0
  int v77; // r0
  void (__fastcall *v78)(int, _DWORD *); // r2
  int v79; // r5
  __int64 v80; // r0
  int v81; // r1
  __int64 *v82; // r9
  int v83; // r0
  int v84; // r9
  rglContainer_widget *v85; // r5
  _DWORD *v86; // r11
  int v87; // r2
  char *v88; // r0
  _BYTE *v89; // r10
  char *v90; // r6
  signed int v91; // r7
  int v92; // r0
  unsigned int v93; // r4
  int v94; // r5
  char *v95; // r5
  _DWORD *v96; // r5
  int v97; // r6
  rglContainer_widget *v98; // r7
  int i; // r4
  int order_button; // r0
  char *v101; // r7
  int v102; // r5
  int v103; // r6
  __int64 v104; // r0
  int v105; // r1
  __int64 *v106; // r7
  int v107; // r0
  int v108; // r6
  void (__fastcall *v109)(int *, int, _BYTE *); // r5
  int v110; // r6
  __int64 v111; // r0
  int v112; // r1
  __int64 *v113; // r7
  int v114; // r0
  int v115; // r0
  void (__fastcall *v116)(int, int *); // r2
  int v117; // r7
  void (__fastcall *v118)(int *, int, _BYTE *); // r4
  int v119; // r0
  rglString *v120; // r5
  rglContainer_widget *v121; // r6
  rglString *v122; // r7
  int v123; // r0
  void (__fastcall *v124)(char *, int, _BYTE *); // r5
  int v125; // r6
  __int64 v126; // r0
  int v127; // r1
  __int64 *v128; // r7
  int v129; // r0
  int v130; // r0
  void (__fastcall *v131)(int, int *); // r2
  int v132; // r7
  void (__fastcall *v133)(char *, int, _BYTE *); // r4
  int v134; // r0
  rglContainer_widget *v135; // r6
  rglContainer_widget *v136; // r7
  int v137; // r6
  __int64 v138; // r0
  int v139; // r1
  __int64 *v140; // r5
  int v141; // r0
  int v142; // r0
  void (__fastcall *v143)(int, int *); // r2
  int v144; // r6
  void (__fastcall *v145)(char *, int, _BYTE *); // r7
  int v146; // r0
  rglContainer_widget *v147; // r7
  int v148; // r6
  __int64 v149; // r0
  int v150; // r1
  __int64 *v151; // r5
  int v152; // r0
  int v153; // r0
  void (__fastcall *v154)(int, int *); // r2
  int v155; // r6
  void (__fastcall *v156)(char *, int, _BYTE *); // r4
  int v157; // r0
  int v158; // r5
  __int64 v159; // r0
  int v160; // r1
  __int64 *v161; // r6
  int v162; // r2
  int v163; // r5
  void (__fastcall *v164)(char *, int, _BYTE *); // r7
  int v165; // r0
  int v166; // r5
  __int64 v167; // r0
  int v168; // r1
  __int64 *v169; // r6
  int v170; // r0
  int v171; // r0
  void (__fastcall *v172)(int, int *); // r2
  int v173; // r5
  void (__fastcall *v174)(char *, int, _BYTE *); // r4
  int v175; // r0
  _DWORD *v176; // r11
  int v177; // r10
  char *v178; // r0
  int v179; // r1
  _BYTE *v180; // r9
  char *v181; // r6
  signed int v182; // r7
  __int64 v183; // r0
  unsigned int v184; // r5
  char *v185; // r4
  _DWORD *v186; // r4
  int progressbar; // r0
  int v188; // r0
  int v189; // r1
  rglScene_widget *v190; // r5
  int v191; // r0
  void (__fastcall *v192)(int, __int64 *); // r2
  int v193; // r9
  int v194; // r6
  float v195; // r0
  int v196; // r2
  _DWORD *v197; // r4
  char *v198; // r0
  _BYTE *v199; // r11
  char *v200; // r7
  signed int v201; // r5
  int v202; // r0
  unsigned int v203; // r10
  int v204; // r6
  char *v205; // r6
  int v206; // r0
  int v207; // r3
  int v208; // r2
  unsigned int v209; // r3
  int v210; // r1
  int v211; // r0
  bool v212; // cc
  int v213; // r0
  int v214; // r0
  int v215; // r4
  _DWORD *v216; // r4
  int v217; // t1
  _DWORD *v218; // r5
  int v219; // r6
  int v220; // r7
  _DWORD *v221; // r8
  _DWORD *v222; // t1
  _DWORD *v223; // r2
  __int64 v225; // [sp+28h] [bp-1708h] BYREF
  int v226[2]; // [sp+30h] [bp-1700h] BYREF
  char v227[8]; // [sp+38h] [bp-16F8h] BYREF
  _BYTE v228[148]; // [sp+40h] [bp-16F0h] BYREF
  int v229; // [sp+D4h] [bp-165Ch] BYREF
  char v230[8]; // [sp+D8h] [bp-1658h] BYREF
  _BYTE v231[144]; // [sp+E0h] [bp-1650h] BYREF
  _BYTE v232[144]; // [sp+170h] [bp-15C0h] BYREF
  char v233[8]; // [sp+200h] [bp-1530h] BYREF
  _BYTE v234[144]; // [sp+208h] [bp-1528h] BYREF
  int v235; // [sp+298h] [bp-1498h] BYREF
  float v236; // [sp+29Ch] [bp-1494h] BYREF
  float v237; // [sp+2A0h] [bp-1490h] BYREF
  float v238; // [sp+2A4h] [bp-148Ch] BYREF
  _BYTE v239[144]; // [sp+2A8h] [bp-1488h] BYREF
  _BYTE v240[144]; // [sp+338h] [bp-13F8h] BYREF
  char v241[8]; // [sp+3C8h] [bp-1368h] BYREF
  _BYTE v242[48]; // [sp+3D0h] [bp-1360h] BYREF
  int v243; // [sp+460h] [bp-12D0h] BYREF
  float v244; // [sp+464h] [bp-12CCh] BYREF
  float v245; // [sp+468h] [bp-12C8h] BYREF
  float v246; // [sp+46Ch] [bp-12C4h] BYREF
  _BYTE v247[144]; // [sp+470h] [bp-12C0h] BYREF
  _BYTE v248[144]; // [sp+500h] [bp-1230h] BYREF
  float v249; // [sp+590h] [bp-11A0h] BYREF
  float v250; // [sp+594h] [bp-119Ch] BYREF
  float v251; // [sp+598h] [bp-1198h] BYREF
  float v252; // [sp+59Ch] [bp-1194h] BYREF
  _BYTE v253[144]; // [sp+5A0h] [bp-1190h] BYREF
  _BYTE v254[144]; // [sp+630h] [bp-1100h] BYREF
  char v255[8]; // [sp+6C0h] [bp-1070h] BYREF
  _BYTE v256[148]; // [sp+6C8h] [bp-1068h] BYREF
  int v257; // [sp+75Ch] [bp-FD4h] BYREF
  char v258[8]; // [sp+760h] [bp-FD0h] BYREF
  _BYTE v259[144]; // [sp+768h] [bp-FC8h] BYREF
  float v260; // [sp+7F8h] [bp-F38h] BYREF
  float v261; // [sp+7FCh] [bp-F34h] BYREF
  float v262; // [sp+800h] [bp-F30h] BYREF
  float v263; // [sp+804h] [bp-F2Ch] BYREF
  _BYTE v264[144]; // [sp+808h] [bp-F28h] BYREF
  _BYTE v265[144]; // [sp+898h] [bp-E98h] BYREF
  int v266; // [sp+928h] [bp-E08h] BYREF
  _BYTE v267[148]; // [sp+930h] [bp-E00h] BYREF
  int v268; // [sp+9C4h] [bp-D6Ch] BYREF
  int v269; // [sp+9C8h] [bp-D68h] BYREF
  _BYTE v270[144]; // [sp+9D0h] [bp-D60h] BYREF
  _BYTE v271[144]; // [sp+A60h] [bp-CD0h] BYREF
  _BYTE v272[144]; // [sp+AF0h] [bp-C40h] BYREF
  _BYTE v273[128]; // [sp+B80h] [bp-BB0h] BYREF
  _BYTE v274[144]; // [sp+C10h] [bp-B20h] BYREF
  _BYTE v275[144]; // [sp+CA0h] [bp-A90h] BYREF
  _BYTE v276[144]; // [sp+D30h] [bp-A00h] BYREF
  _DWORD v277[2]; // [sp+DC0h] [bp-970h] BYREF
  int v278[2]; // [sp+DC8h] [bp-968h] BYREF
  float v279[4]; // [sp+DD0h] [bp-960h] BYREF
  _BYTE v280[144]; // [sp+DE0h] [bp-950h] BYREF
  _BYTE v281[144]; // [sp+E70h] [bp-8C0h] BYREF
  _BYTE v282[144]; // [sp+F00h] [bp-830h] BYREF
  _BYTE v283[112]; // [sp+F90h] [bp-7A0h] BYREF
  _BYTE v284[144]; // [sp+1020h] [bp-710h] BYREF
  _BYTE v285[144]; // [sp+10B0h] [bp-680h] BYREF
  _BYTE v286[144]; // [sp+1140h] [bp-5F0h] BYREF
  _BYTE v287[144]; // [sp+11D0h] [bp-560h] BYREF
  _BYTE v288[144]; // [sp+1260h] [bp-4D0h] BYREF
  _BYTE v289[144]; // [sp+12F0h] [bp-440h] BYREF
  _BYTE v290[128]; // [sp+1380h] [bp-3B0h] BYREF
  _BYTE v291[144]; // [sp+1410h] [bp-320h] BYREF
  _BYTE v292[144]; // [sp+14A0h] [bp-290h] BYREF
  _BYTE v293[144]; // [sp+1530h] [bp-200h] BYREF
  _DWORD v294[2]; // [sp+15C0h] [bp-170h] BYREF
  _BYTE v295[148]; // [sp+15C8h] [bp-168h] BYREF
  float v296; // [sp+165Ch] [bp-D4h] BYREF
  _BYTE v297[208]; // [sp+1660h] [bp-D0h] BYREF

  ++g_use_mt_message_handling;
  dword_45099C = 0;
  dword_4509A0 = 0;
  dword_4506B4 = dword_4506B0;
  rglKeys::set_controller_state((int)rgl_keys, 3);
  v2 = (float)(((((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF)
             % 0x3DC9)
     / 15817.0;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  if ( v2 < 0.05 )
    refresh_video_memory();
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  byte_3F3634 = 1;
  byte_3F3635 = 0;
  *(_DWORD *)(cur_game + 103620) = -1;
  v3 = *(_DWORD *)(cur_game + 103624);
  if ( *(_DWORD *)(cur_game + 103628) != v3 )
    *(_DWORD *)(cur_game + 103628) = v3;
  if ( byte_7B8D21 )
  {
    if ( *(int *)(cur_mission + 120) >= 0 )
      Mission::setup_after_inventory(
        (Mission *)cur_mission,
        (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))));
    byte_7B8D21 = 0;
  }
  else if ( *((_BYTE *)this + 1221) )
  {
    v4 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
    v5 = *(_WORD *)(v4 + 658);
    v6 = *(_DWORD *)(v4 + 624);
    v7 = v5 & 0xF;
    v8 = *((_DWORD *)this + 306);
    if ( v7 > dword_2784EF4 )
      v7 = dword_2784EF4;
    v9 = v6 + 2 * v7 + 35;
    if ( v9 > v8 && *(int *)(cur_mission + 120) >= 0 )
    {
      v10 = (float)v9;
      v11 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
      v296 = (float)(v10 + v11[5926]) - (float)v8;
      Agent::set_hit_points((Agent *)v11, &v296);
      *(float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
               + 23700) = v10;
    }
    *((_BYTE *)this + 1221) = 0;
  }
  v12 = rgl_cur_msec[*((_DWORD *)this + 292)];
  v13 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 292)]);
  *((_DWORD *)this + 294) = v12 - 10000000;
  *((_DWORD *)this + 295) = v13 - !__CFADD__(v12, -10000000);
  *((_DWORD *)this + 296) = -1;
  *((_DWORD *)this + 299) = 0;
  *((_DWORD *)this + 297) = -1;
  *((_DWORD *)this + 302) = 0;
  *((_DWORD *)this + 303) = 0;
  *((_BYTE *)this + 1220) = 0;
  *((_DWORD *)this + 122) = -1;
  *((_DWORD *)this + 300) = -1;
  *((_DWORD *)this + 301) = -1;
  dword_3D9400 = -1;
  *(unsigned __int32 *)((char *)&stru_194D8.st_name + cur_game) = 0;
  *((_DWORD *)this + 172) = -1082130432;
  *((_DWORD *)this + 173) = -1082130432;
  *((_DWORD *)this + 174) = -2;
  *((_DWORD *)this + 177) = -2;
  *((_DWORD *)this + 175) = -1;
  *((_DWORD *)this + 178) = -1;
  *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) = 0;
  v14 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v295, "tactical");
  rglContainer_widget::rglContainer_widget(v14, (const rglString *)v295);
  *(_DWORD *)v14 = off_3D38B8;
  *((_BYTE *)v14 + 876) = 0;
  *((_DWORD *)this + 110) = v14;
  rglString::~rglString((rglString *)v295);
  v15 = (_DWORD *)*((_DWORD *)this + 110);
  v15[105] = 0;
  v15[106] = 0;
  v16 = v15[170];
  if ( v16 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v16 + 112))(v16, v15);
  }
  else
  {
    v15[103] = 0;
    v15[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v15 + 116))(v15);
  v17 = *((_DWORD *)this + 110);
  v18 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v17 + 120);
  v294[0] = 1065353216;
  v294[1] = 1061158912;
  v18(v17, v294);
  rglWindow_manager::add_popup((int)rgl_window_manager, *((_DWORD *)this + 110));
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *(_QWORD *)((char *)this + 500) = 0;
  *(_QWORD *)((char *)this + 508) = 0;
  v19 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v293, "status_container");
  rglContainer_widget::rglContainer_widget(v19, (const rglString *)v293);
  *((_DWORD *)this + 134) = v19;
  rglString::~rglString((rglString *)v293);
  v20 = *((_DWORD *)this + 134);
  rglString::rglString((rglString *)v292, "game_ui_container");
  sub_271F74(v20, (rglString *)v292);
  rglString::~rglString((rglString *)v292);
  v21 = operator new(0x2D0u);
  v22 = 0;
  *(_DWORD *)v21 = off_3D36A8;
  *(_DWORD *)(v21 + 8) = 0;
  v23 = rgl_cur_msec[0];
  *(_QWORD *)(v21 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v21 + 24) = 0;
  *(_QWORD *)(v21 + 32) = v23;
  *(_DWORD *)(v21 + 40) = 0;
  *(_QWORD *)(v21 + 48) = v23;
  *(_DWORD *)(v21 + 56) = 0;
  *(_QWORD *)(v21 + 64) = v23;
  *(_DWORD *)(v21 + 72) = 0;
  *(_QWORD *)(v21 + 80) = v23;
  *(_DWORD *)(v21 + 88) = 0;
  *(_QWORD *)(v21 + 96) = v23;
  *(_DWORD *)(v21 + 104) = 0;
  *(_QWORD *)(v21 + 112) = v23;
  rglString::rglString((rglString *)(v21 + 232));
  *(_DWORD *)(v21 + 384) = 0;
  v24 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v21 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v21 + 396) = v24;
  rglString::rglString((rglString *)(v21 + 504));
  *(_BYTE *)(v21 + 400) = 1;
  v25 = rgl_cur_msec[*(_DWORD *)(v21 + 8)];
  v26 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v21 + 8)]) - !__CFADD__(v25, -100000);
  *(_DWORD *)(v21 + 16) = v25 - 100000;
  *(_DWORD *)(v21 + 20) = v26;
  *(_DWORD *)(v21 + 680) = 0;
  *(_QWORD *)(v21 + 412) = 0;
  *(_QWORD *)(v21 + 420) = 0;
  *(_QWORD *)(v21 + 476) = 0;
  *(_QWORD *)(v21 + 484) = 0;
  *(_QWORD *)(v21 + 460) = 0;
  *(_QWORD *)(v21 + 468) = 0;
  *(_QWORD *)(v21 + 444) = 0;
  *(_QWORD *)(v21 + 452) = 0;
  *(_WORD *)(v21 + 496) = 0;
  *(_WORD *)(v21 + 494) = 0;
  *(_WORD *)(v21 + 492) = 0;
  *(_WORD *)(v21 + 490) = 0;
  *(_BYTE *)(v21 + 488) = 1;
  *(_BYTE *)(v21 + 492) = 1;
  *(_DWORD *)(v21 + 500) = 0;
  *(_DWORD *)(v21 + 668) = 17;
  *(_DWORD *)(v21 + 652) = 0;
  *(_DWORD *)(v21 + 648) = 1000593162;
  *(_DWORD *)(v21 + 660) = 1019517862;
  *(_DWORD *)(v21 + 656) = 1019517862;
  *(_DWORD *)(v21 + 672) = -16777216;
  *(_DWORD *)(v21 + 676) = -16777216;
  *(_BYTE *)(v21 + 664) = 0;
  *(_DWORD *)(v21 + 684) = 0;
  *(_DWORD *)(v21 + 688) = 0;
  *(_DWORD *)(v21 + 692) = 0;
  *(_QWORD *)(v21 + 216) = 0;
  *(_QWORD *)(v21 + 224) = 0;
  *(_DWORD *)(v21 + 696) = 1;
  *(_DWORD *)(v21 + 700) = 0;
  *(_DWORD *)(v21 + 704) = 0;
  *(_DWORD *)(v21 + 708) = 1065353216;
  *(_BYTE *)(v21 + 498) = 0;
  *(_BYTE *)(v21 + 499) = 0;
  *(_QWORD *)(v21 + 428) = 0;
  *(_QWORD *)(v21 + 436) = 0;
  *(_DWORD *)(v21 + 120) = -1082130432;
  *(_DWORD *)(v21 + 124) = -1082130432;
  *(_DWORD *)(v21 + 128) = -1082130432;
  *(_DWORD *)(v21 + 132) = -1082130432;
  *(_DWORD *)(v21 + 136) = -1082130432;
  *(_DWORD *)(v21 + 140) = -1082130432;
  *(_BYTE *)(v21 + 208) = 0;
  *(_BYTE *)(v21 + 211) = 0;
  *(_BYTE *)(v21 + 210) = 0;
  *(_BYTE *)(v21 + 213) = 0;
  *(_BYTE *)(v21 + 212) = 0;
  *(_BYTE *)(v21 + 209) = 0;
  *(_DWORD *)(v21 + 408) = 1065353216;
  *(_DWORD *)(v21 + 404) = 1065353216;
  *(_DWORD *)(v21 + 376) = 0;
  *(_DWORD *)(v21 + 712) = 0;
  *((_DWORD *)this + 135) = v21;
  rglString::rglString((rglString *)v291, "game_ui_player");
  sub_271F74(v21, (rglString *)v291);
  rglString::~rglString((rglString *)v291);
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
  v30 = rgl_cur_msec[*(_DWORD *)(v27 + 8)];
  v31 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v27 + 8)]);
  *(_DWORD *)(v27 + 16) = v30 - 100000;
  *(_DWORD *)(v27 + 20) = v31 - !__CFADD__(v30, -100000);
  *(_DWORD *)(v27 + 680) = 0;
  *(_QWORD *)(v27 + 412) = 0;
  *(_QWORD *)(v27 + 420) = 0;
  *(_QWORD *)(v27 + 476) = 0;
  *(_QWORD *)(v27 + 484) = 0;
  *(_QWORD *)(v27 + 460) = 0;
  *(_QWORD *)(v27 + 468) = 0;
  *(_QWORD *)(v27 + 444) = 0;
  *(_QWORD *)(v27 + 452) = 0;
  *(_WORD *)(v27 + 496) = 0;
  *(_WORD *)(v27 + 494) = 0;
  *(_WORD *)(v27 + 492) = 0;
  *(_WORD *)(v27 + 490) = 0;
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
  *(_BYTE *)(v27 + 208) = 0;
  *(_BYTE *)(v27 + 211) = 0;
  *(_BYTE *)(v27 + 210) = 0;
  *(_BYTE *)(v27 + 213) = 0;
  *(_BYTE *)(v27 + 212) = 0;
  *(_BYTE *)(v27 + 209) = 0;
  *(_DWORD *)(v27 + 408) = 1065353216;
  *(_DWORD *)(v27 + 404) = 1065353216;
  *(_DWORD *)(v27 + 376) = 0;
  *(_DWORD *)(v27 + 712) = 0;
  *((_DWORD *)this + 136) = v27;
  rglString::rglString((rglString *)v290, "game_ui_horse");
  sub_271F74(v27, (rglString *)v290);
  rglString::~rglString((rglString *)v290);
  rglString::rglString((rglString *)v289, "status_background_player");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v289);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v289);
  *(_DWORD *)(copy + 704) = 16;
  *(_BYTE *)(copy + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 135) + 144))(*((_DWORD *)this + 135), 0, copy);
  rglString::rglString((rglString *)v288, "status_background_horse");
  v34 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v288);
  v35 = rglMesh::create_copy(v34);
  rglString::~rglString((rglString *)v288);
  *(_DWORD *)(v35 + 704) = 16;
  *(_BYTE *)(v35 + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 136) + 144))(*((_DWORD *)this + 136), 0, v35);
  v36 = operator new(0x2D0u);
  *(_DWORD *)v36 = off_3D36A8;
  *(_DWORD *)(v36 + 8) = 0;
  v37 = rgl_cur_msec[0];
  *(_QWORD *)(v36 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v36 + 24) = 0;
  *(_QWORD *)(v36 + 32) = v37;
  *(_DWORD *)(v36 + 40) = 0;
  *(_QWORD *)(v36 + 48) = v37;
  *(_DWORD *)(v36 + 56) = 0;
  *(_QWORD *)(v36 + 64) = v37;
  *(_DWORD *)(v36 + 72) = 0;
  *(_QWORD *)(v36 + 80) = v37;
  *(_DWORD *)(v36 + 88) = 0;
  *(_QWORD *)(v36 + 96) = v37;
  *(_DWORD *)(v36 + 104) = 0;
  *(_QWORD *)(v36 + 112) = v37;
  rglString::rglString((rglString *)(v36 + 232));
  *(_DWORD *)(v36 + 384) = 0;
  v38 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v36 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v36 + 396) = v38;
  rglString::rglString((rglString *)(v36 + 504));
  *(_BYTE *)(v36 + 400) = 1;
  v39 = rgl_cur_msec[*(_DWORD *)(v36 + 8)];
  v40 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v36 + 8)]) - !__CFADD__(v39, -100000);
  *(_DWORD *)(v36 + 16) = v39 - 100000;
  *(_DWORD *)(v36 + 20) = v40;
  *(_DWORD *)(v36 + 680) = 0;
  *(_QWORD *)(v36 + 412) = 0;
  *(_QWORD *)(v36 + 420) = 0;
  *(_QWORD *)(v36 + 476) = 0;
  *(_QWORD *)(v36 + 484) = 0;
  *(_QWORD *)(v36 + 460) = 0;
  *(_QWORD *)(v36 + 468) = 0;
  *(_QWORD *)(v36 + 444) = 0;
  *(_QWORD *)(v36 + 452) = 0;
  *(_WORD *)(v36 + 496) = 0;
  *(_WORD *)(v36 + 494) = 0;
  *(_WORD *)(v36 + 492) = 0;
  *(_WORD *)(v36 + 490) = 0;
  *(_BYTE *)(v36 + 488) = 1;
  *(_BYTE *)(v36 + 492) = 1;
  *(_DWORD *)(v36 + 500) = 0;
  *(_DWORD *)(v36 + 668) = 17;
  *(_DWORD *)(v36 + 652) = 0;
  *(_DWORD *)(v36 + 648) = 1000593162;
  *(_DWORD *)(v36 + 660) = 1019517862;
  *(_DWORD *)(v36 + 656) = 1019517862;
  *(_DWORD *)(v36 + 672) = -16777216;
  *(_DWORD *)(v36 + 676) = -16777216;
  *(_BYTE *)(v36 + 664) = 0;
  *(_DWORD *)(v36 + 684) = 0;
  *(_DWORD *)(v36 + 688) = 0;
  *(_DWORD *)(v36 + 692) = 0;
  *(_QWORD *)(v36 + 216) = 0;
  *(_QWORD *)(v36 + 224) = 0;
  *(_DWORD *)(v36 + 696) = 1;
  *(_DWORD *)(v36 + 700) = 0;
  *(_DWORD *)(v36 + 704) = 0;
  *(_DWORD *)(v36 + 708) = 1065353216;
  *(_BYTE *)(v36 + 498) = 0;
  *(_BYTE *)(v36 + 499) = 0;
  *(_QWORD *)(v36 + 428) = 0;
  *(_QWORD *)(v36 + 436) = 0;
  *(_DWORD *)(v36 + 120) = -1082130432;
  *(_DWORD *)(v36 + 124) = -1082130432;
  *(_DWORD *)(v36 + 128) = -1082130432;
  *(_DWORD *)(v36 + 132) = -1082130432;
  *(_DWORD *)(v36 + 136) = -1082130432;
  *(_DWORD *)(v36 + 140) = -1082130432;
  *(_BYTE *)(v36 + 208) = 0;
  *(_BYTE *)(v36 + 211) = 0;
  *(_BYTE *)(v36 + 210) = 0;
  *(_BYTE *)(v36 + 213) = 0;
  *(_BYTE *)(v36 + 212) = 0;
  *(_BYTE *)(v36 + 209) = 0;
  *(_DWORD *)(v36 + 408) = 1065353216;
  *(_DWORD *)(v36 + 404) = 1065353216;
  *(_DWORD *)(v36 + 376) = 0;
  *(_DWORD *)(v36 + 712) = 0;
  *((_DWORD *)this + 139) = v36;
  rglString::rglString((rglString *)v287, "game_ui_player_health");
  sub_271F74(v36, (rglString *)v287);
  rglString::~rglString((rglString *)v287);
  v41 = operator new(0x2D0u);
  *(_DWORD *)v41 = off_3D36A8;
  *(_DWORD *)(v41 + 8) = 0;
  v42 = rgl_cur_msec[0];
  *(_QWORD *)(v41 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v41 + 24) = 0;
  *(_QWORD *)(v41 + 32) = v42;
  *(_DWORD *)(v41 + 40) = 0;
  *(_QWORD *)(v41 + 48) = v42;
  *(_DWORD *)(v41 + 56) = 0;
  *(_QWORD *)(v41 + 64) = v42;
  *(_DWORD *)(v41 + 72) = 0;
  *(_QWORD *)(v41 + 80) = v42;
  *(_DWORD *)(v41 + 88) = 0;
  *(_QWORD *)(v41 + 96) = v42;
  *(_DWORD *)(v41 + 104) = 0;
  *(_QWORD *)(v41 + 112) = v42;
  rglString::rglString((rglString *)(v41 + 232));
  *(_DWORD *)(v41 + 384) = 0;
  v43 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v41 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v41 + 396) = v43;
  rglString::rglString((rglString *)(v41 + 504));
  *(_BYTE *)(v41 + 400) = 1;
  v44 = rgl_cur_msec[*(_DWORD *)(v41 + 8)];
  v45 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v41 + 8)]);
  *(_DWORD *)(v41 + 16) = v44 - 100000;
  *(_DWORD *)(v41 + 20) = v45 - !__CFADD__(v44, -100000);
  *(_DWORD *)(v41 + 680) = 0;
  *(_QWORD *)(v41 + 412) = 0;
  *(_QWORD *)(v41 + 420) = 0;
  *(_QWORD *)(v41 + 476) = 0;
  *(_QWORD *)(v41 + 484) = 0;
  *(_QWORD *)(v41 + 460) = 0;
  *(_QWORD *)(v41 + 468) = 0;
  *(_QWORD *)(v41 + 444) = 0;
  *(_QWORD *)(v41 + 452) = 0;
  *(_WORD *)(v41 + 496) = 0;
  *(_WORD *)(v41 + 494) = 0;
  *(_WORD *)(v41 + 492) = 0;
  *(_WORD *)(v41 + 490) = 0;
  *(_BYTE *)(v41 + 488) = 1;
  *(_BYTE *)(v41 + 492) = 1;
  *(_DWORD *)(v41 + 500) = 0;
  *(_DWORD *)(v41 + 668) = 17;
  *(_DWORD *)(v41 + 652) = 0;
  *(_DWORD *)(v41 + 648) = 1000593162;
  *(_DWORD *)(v41 + 660) = 1019517862;
  *(_DWORD *)(v41 + 656) = 1019517862;
  *(_DWORD *)(v41 + 672) = -16777216;
  *(_DWORD *)(v41 + 676) = -16777216;
  *(_BYTE *)(v41 + 664) = 0;
  *(_DWORD *)(v41 + 684) = 0;
  *(_DWORD *)(v41 + 688) = 0;
  *(_DWORD *)(v41 + 692) = 0;
  *(_QWORD *)(v41 + 216) = 0;
  *(_QWORD *)(v41 + 224) = 0;
  *(_DWORD *)(v41 + 696) = 1;
  *(_DWORD *)(v41 + 700) = 0;
  *(_DWORD *)(v41 + 704) = 0;
  *(_DWORD *)(v41 + 708) = 1065353216;
  *(_BYTE *)(v41 + 498) = 0;
  *(_BYTE *)(v41 + 499) = 0;
  *(_QWORD *)(v41 + 428) = 0;
  *(_QWORD *)(v41 + 436) = 0;
  *(_DWORD *)(v41 + 120) = -1082130432;
  *(_DWORD *)(v41 + 124) = -1082130432;
  *(_DWORD *)(v41 + 128) = -1082130432;
  *(_DWORD *)(v41 + 132) = -1082130432;
  *(_DWORD *)(v41 + 136) = -1082130432;
  *(_DWORD *)(v41 + 140) = -1082130432;
  *(_BYTE *)(v41 + 208) = 0;
  *(_BYTE *)(v41 + 211) = 0;
  *(_BYTE *)(v41 + 210) = 0;
  *(_BYTE *)(v41 + 213) = 0;
  *(_BYTE *)(v41 + 212) = 0;
  *(_BYTE *)(v41 + 209) = 0;
  *(_DWORD *)(v41 + 408) = 1065353216;
  *(_DWORD *)(v41 + 404) = 1065353216;
  *(_DWORD *)(v41 + 376) = 0;
  *(_DWORD *)(v41 + 712) = 0;
  *((_DWORD *)this + 140) = v41;
  rglString::rglString((rglString *)v286, "game_ui_horse_health");
  sub_271F74(v41, (rglString *)v286);
  rglString::~rglString((rglString *)v286);
  v46 = operator new(0x2D0u);
  *(_DWORD *)v46 = off_3D36A8;
  *(_DWORD *)(v46 + 8) = 0;
  v47 = rgl_cur_msec[0];
  *(_QWORD *)(v46 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v46 + 24) = 0;
  *(_QWORD *)(v46 + 32) = v47;
  *(_DWORD *)(v46 + 40) = 0;
  *(_QWORD *)(v46 + 48) = v47;
  *(_DWORD *)(v46 + 56) = 0;
  *(_QWORD *)(v46 + 64) = v47;
  *(_DWORD *)(v46 + 72) = 0;
  *(_QWORD *)(v46 + 80) = v47;
  *(_DWORD *)(v46 + 88) = 0;
  *(_QWORD *)(v46 + 96) = v47;
  *(_DWORD *)(v46 + 104) = 0;
  *(_QWORD *)(v46 + 112) = v47;
  rglString::rglString((rglString *)(v46 + 232));
  *(_DWORD *)(v46 + 384) = 0;
  v48 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v46 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v46 + 396) = v48;
  rglString::rglString((rglString *)(v46 + 504));
  *(_BYTE *)(v46 + 400) = 1;
  v49 = rgl_cur_msec[*(_DWORD *)(v46 + 8)];
  v50 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v46 + 8)]);
  *(_DWORD *)(v46 + 16) = v49 - 100000;
  *(_DWORD *)(v46 + 20) = v50 - !__CFADD__(v49, -100000);
  *(_DWORD *)(v46 + 680) = 0;
  *(_QWORD *)(v46 + 412) = 0;
  *(_QWORD *)(v46 + 420) = 0;
  *(_QWORD *)(v46 + 476) = 0;
  *(_QWORD *)(v46 + 484) = 0;
  *(_QWORD *)(v46 + 460) = 0;
  *(_QWORD *)(v46 + 468) = 0;
  *(_QWORD *)(v46 + 444) = 0;
  *(_QWORD *)(v46 + 452) = 0;
  *(_WORD *)(v46 + 496) = 0;
  *(_WORD *)(v46 + 494) = 0;
  *(_WORD *)(v46 + 492) = 0;
  *(_WORD *)(v46 + 490) = 0;
  *(_BYTE *)(v46 + 488) = 1;
  *(_BYTE *)(v46 + 492) = 1;
  *(_DWORD *)(v46 + 500) = 0;
  *(_DWORD *)(v46 + 668) = 17;
  *(_DWORD *)(v46 + 652) = 0;
  *(_DWORD *)(v46 + 648) = 1000593162;
  *(_DWORD *)(v46 + 660) = 1019517862;
  *(_DWORD *)(v46 + 656) = 1019517862;
  *(_DWORD *)(v46 + 672) = -16777216;
  *(_DWORD *)(v46 + 676) = -16777216;
  *(_BYTE *)(v46 + 664) = 0;
  *(_DWORD *)(v46 + 684) = 0;
  *(_DWORD *)(v46 + 688) = 0;
  *(_DWORD *)(v46 + 692) = 0;
  *(_QWORD *)(v46 + 216) = 0;
  *(_QWORD *)(v46 + 224) = 0;
  *(_DWORD *)(v46 + 696) = 1;
  *(_DWORD *)(v46 + 700) = 0;
  *(_DWORD *)(v46 + 704) = 0;
  *(_DWORD *)(v46 + 708) = 1065353216;
  *(_BYTE *)(v46 + 498) = 0;
  *(_BYTE *)(v46 + 499) = 0;
  *(_QWORD *)(v46 + 428) = 0;
  *(_QWORD *)(v46 + 436) = 0;
  *(_DWORD *)(v46 + 120) = -1082130432;
  *(_DWORD *)(v46 + 124) = -1082130432;
  *(_DWORD *)(v46 + 128) = -1082130432;
  *(_DWORD *)(v46 + 132) = -1082130432;
  *(_DWORD *)(v46 + 136) = -1082130432;
  *(_DWORD *)(v46 + 140) = -1082130432;
  *(_BYTE *)(v46 + 208) = 0;
  *(_BYTE *)(v46 + 211) = 0;
  *(_BYTE *)(v46 + 210) = 0;
  *(_BYTE *)(v46 + 213) = 0;
  *(_BYTE *)(v46 + 212) = 0;
  *(_BYTE *)(v46 + 209) = 0;
  *(_DWORD *)(v46 + 408) = 1065353216;
  *(_DWORD *)(v46 + 404) = 1065353216;
  *(_DWORD *)(v46 + 376) = 0;
  *(_DWORD *)(v46 + 712) = 0;
  *((_DWORD *)this + 141) = v46;
  rglString::rglString((rglString *)v285, "game_ui_player_health");
  sub_271F74(v46, (rglString *)v285);
  rglString::~rglString((rglString *)v285);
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
  v54 = rgl_cur_msec[*(_DWORD *)(v51 + 8)];
  v55 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v51 + 8)]) - !__CFADD__(v54, -100000);
  *(_DWORD *)(v51 + 16) = v54 - 100000;
  *(_DWORD *)(v51 + 20) = v55;
  *(_DWORD *)(v51 + 680) = 0;
  *(_QWORD *)(v51 + 412) = 0;
  *(_QWORD *)(v51 + 420) = 0;
  *(_QWORD *)(v51 + 476) = 0;
  *(_QWORD *)(v51 + 484) = 0;
  *(_QWORD *)(v51 + 460) = 0;
  *(_QWORD *)(v51 + 468) = 0;
  *(_QWORD *)(v51 + 444) = 0;
  *(_QWORD *)(v51 + 452) = 0;
  *(_WORD *)(v51 + 496) = 0;
  *(_WORD *)(v51 + 494) = 0;
  *(_WORD *)(v51 + 492) = 0;
  *(_WORD *)(v51 + 490) = 0;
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
  *(_BYTE *)(v51 + 208) = 0;
  *(_BYTE *)(v51 + 211) = 0;
  *(_BYTE *)(v51 + 210) = 0;
  *(_BYTE *)(v51 + 213) = 0;
  *(_BYTE *)(v51 + 212) = 0;
  *(_BYTE *)(v51 + 209) = 0;
  *(_DWORD *)(v51 + 408) = 1065353216;
  *(_DWORD *)(v51 + 404) = 1065353216;
  *(_DWORD *)(v51 + 376) = 0;
  *(_DWORD *)(v51 + 712) = 0;
  *((_DWORD *)this + 142) = v51;
  rglString::rglString((rglString *)v284, "game_ui_horse_health");
  sub_271F74(v51, (rglString *)v284);
  rglString::~rglString((rglString *)v284);
  rglString::rglString((rglString *)v283, "status_health_bar");
  *((_DWORD *)this + 155) = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v283);
  rglString::~rglString((rglString *)v283);
  v56 = rglMesh::create_copy(*((rglMesh **)this + 155));
  rglMesh::set_vertex_color((rglMesh *)v56, -16777216);
  *(_DWORD *)(v56 + 704) = 4;
  *(_BYTE *)(v56 + 781) = 0;
  v57 = rglMesh::create_copy(*((rglMesh **)this + 155));
  rglMesh::set_vertex_color((rglMesh *)v57, -16777216);
  *(_DWORD *)(v57 + 704) = 4;
  *(_BYTE *)(v57 + 781) = 0;
  *((_DWORD *)this + 153) = rglMesh::create_copy(*((rglMesh **)this + 155));
  *((_DWORD *)this + 154) = rglMesh::create_copy(*((rglMesh **)this + 155));
  v58 = *((_DWORD *)this + 153);
  *(_DWORD *)(v58 + 704) = 8;
  *(_BYTE *)(v58 + 781) = 0;
  v59 = *((_DWORD *)this + 154);
  *(_DWORD *)(v59 + 704) = 8;
  *(_BYTE *)(v59 + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 139) + 144))(
    *((_DWORD *)this + 139),
    0,
    *((_DWORD *)this + 153));
  (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 140) + 144))(
    *((_DWORD *)this + 140),
    0,
    *((_DWORD *)this + 154));
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 141) + 144))(*((_DWORD *)this + 141), 0, v56);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 142) + 144))(*((_DWORD *)this + 142), 0, v57);
  v60 = operator new(0x2D0u);
  *(_DWORD *)v60 = off_3D36A8;
  *(_DWORD *)(v60 + 8) = 0;
  v61 = rgl_cur_msec[0];
  *(_QWORD *)(v60 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v60 + 24) = 0;
  *(_QWORD *)(v60 + 32) = v61;
  *(_DWORD *)(v60 + 40) = 0;
  *(_QWORD *)(v60 + 48) = v61;
  *(_DWORD *)(v60 + 56) = 0;
  *(_QWORD *)(v60 + 64) = v61;
  *(_DWORD *)(v60 + 72) = 0;
  *(_QWORD *)(v60 + 80) = v61;
  *(_DWORD *)(v60 + 88) = 0;
  *(_QWORD *)(v60 + 96) = v61;
  *(_DWORD *)(v60 + 104) = 0;
  *(_QWORD *)(v60 + 112) = v61;
  rglString::rglString((rglString *)(v60 + 232));
  *(_DWORD *)(v60 + 384) = 0;
  v62 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v60 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v60 + 396) = v62;
  rglString::rglString((rglString *)(v60 + 504));
  *(_BYTE *)(v60 + 400) = 1;
  v63 = &rgl_cur_msec[*(_DWORD *)(v60 + 8)];
  v64 = *((_DWORD *)v63 + 1);
  v65 = __CFADD__(*(_DWORD *)v63, -100000);
  *(_DWORD *)(v60 + 16) = *(_DWORD *)v63 - 100000;
  *(_DWORD *)(v60 + 20) = v64 - !v65;
  *(_DWORD *)(v60 + 680) = 0;
  *(_QWORD *)(v60 + 412) = 0;
  *(_QWORD *)(v60 + 420) = 0;
  *(_WORD *)(v60 + 496) = 0;
  *(_WORD *)(v60 + 494) = 0;
  *(_WORD *)(v60 + 492) = 0;
  *(_WORD *)(v60 + 490) = 0;
  *(_QWORD *)(v60 + 476) = 0;
  *(_QWORD *)(v60 + 484) = 0;
  *(_QWORD *)(v60 + 460) = 0;
  *(_QWORD *)(v60 + 468) = 0;
  *(_QWORD *)(v60 + 444) = 0;
  *(_QWORD *)(v60 + 452) = 0;
  *(_BYTE *)(v60 + 488) = 1;
  *(_BYTE *)(v60 + 492) = 1;
  *(_DWORD *)(v60 + 500) = 0;
  *(_DWORD *)(v60 + 668) = 17;
  *(_DWORD *)(v60 + 648) = 1000593162;
  *(_DWORD *)(v60 + 652) = 0;
  *(_DWORD *)(v60 + 660) = 1019517862;
  *(_DWORD *)(v60 + 656) = 1019517862;
  *(_DWORD *)(v60 + 672) = -16777216;
  *(_DWORD *)(v60 + 676) = -16777216;
  *(_BYTE *)(v60 + 664) = 0;
  *(_DWORD *)(v60 + 684) = 0;
  *(_DWORD *)(v60 + 688) = 0;
  *(_DWORD *)(v60 + 692) = 0;
  *(_QWORD *)(v60 + 216) = 0;
  *(_QWORD *)(v60 + 224) = 0;
  *(_DWORD *)(v60 + 696) = 1;
  *(_DWORD *)(v60 + 700) = 0;
  *(_DWORD *)(v60 + 704) = 0;
  *(_DWORD *)(v60 + 708) = 1065353216;
  *(_BYTE *)(v60 + 498) = 0;
  *(_BYTE *)(v60 + 499) = 0;
  *(_QWORD *)(v60 + 428) = 0;
  *(_QWORD *)(v60 + 436) = 0;
  *(_DWORD *)(v60 + 120) = -1082130432;
  *(_DWORD *)(v60 + 124) = -1082130432;
  *(_DWORD *)(v60 + 128) = -1082130432;
  *(_DWORD *)(v60 + 132) = -1082130432;
  *(_DWORD *)(v60 + 136) = -1082130432;
  *(_DWORD *)(v60 + 140) = -1082130432;
  *(_BYTE *)(v60 + 213) = 0;
  *(_BYTE *)(v60 + 212) = 0;
  *(_BYTE *)(v60 + 209) = 0;
  *(_BYTE *)(v60 + 208) = 0;
  *(_BYTE *)(v60 + 211) = 0;
  *(_BYTE *)(v60 + 210) = 0;
  *(_DWORD *)(v60 + 408) = 1065353216;
  *(_DWORD *)(v60 + 404) = 1065353216;
  *(_DWORD *)(v60 + 376) = 0;
  *(_DWORD *)(v60 + 712) = 0;
  *((_DWORD *)this + 138) = v60;
  rglString::rglString((rglString *)v282, "game_ui_ammo_status");
  sub_271F74(v60, (rglString *)v282);
  rglString::~rglString((rglString *)v282);
  v66 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v66);
  *((_DWORD *)this + 144) = v66;
  (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 138) + 152))(*((_DWORD *)this + 138), 0, v66);
  v67 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v67);
  *((_DWORD *)this + 143) = v67;
  (*(void (__fastcall **)(_DWORD, int, rglMesh *))(**((_DWORD **)this + 138) + 152))(*((_DWORD *)this + 138), 4, v67);
  rglString::rglString((rglString *)v281, "mesh_status_ammo_ready");
  if ( SHIDWORD(game_mesh_manager) <= 0 )
  {
LABEL_23:
    rglString::~rglString((rglString *)v281);
LABEL_24:
    rglString::rglString((rglString *)v280, "status_ammo_ready");
    v69 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v280);
    *((_DWORD *)this + 146) = rglMesh::create_copy(v69);
    rglString::~rglString((rglString *)v280);
    mesh_via_copy = (rglMesh *)*((_DWORD *)this + 146);
    goto LABEL_27;
  }
  v68 = 152;
  while ( !rglString::same_as((rglString *)(LODWORD(game_mesh_manager) + v68), (const rglString *)v281) )
  {
    ++v22;
    v68 += 332;
    if ( v22 >= SHIDWORD(game_mesh_manager) )
      goto LABEL_23;
  }
  rglString::~rglString((rglString *)v281);
  if ( v22 < 0 )
    goto LABEL_24;
  mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, v22);
  *((_DWORD *)this + 146) = mesh_via_copy;
LABEL_27:
  v279[0] = 0.5;
  v279[1] = 0.5;
  v71 = 0;
  v279[2] = 0.5;
  rglMesh::scale_vertices((int)mesh_via_copy, v279, 0, 1.0);
  v72 = operator new(0x2D0u);
  *(_DWORD *)v72 = off_3D36A8;
  *(_DWORD *)(v72 + 8) = 0;
  v73 = rgl_cur_msec[0];
  *(_QWORD *)(v72 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v72 + 24) = 0;
  *(_QWORD *)(v72 + 32) = v73;
  *(_DWORD *)(v72 + 40) = 0;
  *(_QWORD *)(v72 + 48) = v73;
  *(_DWORD *)(v72 + 56) = 0;
  *(_QWORD *)(v72 + 64) = v73;
  *(_DWORD *)(v72 + 72) = 0;
  *(_QWORD *)(v72 + 80) = v73;
  *(_DWORD *)(v72 + 88) = 0;
  *(_QWORD *)(v72 + 96) = v73;
  *(_DWORD *)(v72 + 104) = 0;
  *(_QWORD *)(v72 + 112) = v73;
  rglString::rglString((rglString *)(v72 + 232));
  *(_DWORD *)(v72 + 384) = 0;
  v74 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v72 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v72 + 396) = v74;
  rglString::rglString((rglString *)(v72 + 504));
  *(_BYTE *)(v72 + 400) = 1;
  v75 = rgl_cur_msec[*(_DWORD *)(v72 + 8)];
  v76 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v72 + 8)]);
  *(_DWORD *)(v72 + 16) = v75 - 100000;
  *(_DWORD *)(v72 + 20) = v76 - !__CFADD__(v75, -100000);
  *(_DWORD *)(v72 + 680) = 0;
  *(_QWORD *)(v72 + 412) = 0;
  *(_QWORD *)(v72 + 420) = 0;
  *(_WORD *)(v72 + 496) = 0;
  *(_QWORD *)(v72 + 476) = 0;
  *(_QWORD *)(v72 + 484) = 0;
  *(_QWORD *)(v72 + 460) = 0;
  *(_QWORD *)(v72 + 468) = 0;
  *(_QWORD *)(v72 + 444) = 0;
  *(_QWORD *)(v72 + 452) = 0;
  *(_WORD *)(v72 + 494) = 0;
  *(_WORD *)(v72 + 492) = 0;
  *(_WORD *)(v72 + 490) = 0;
  *(_BYTE *)(v72 + 488) = 1;
  *(_BYTE *)(v72 + 492) = 1;
  *(_DWORD *)(v72 + 500) = 0;
  *(_DWORD *)(v72 + 668) = 17;
  *(_DWORD *)(v72 + 652) = 0;
  *(_DWORD *)(v72 + 648) = 1000593162;
  *(_DWORD *)(v72 + 660) = 1019517862;
  *(_DWORD *)(v72 + 656) = 1019517862;
  *(_DWORD *)(v72 + 672) = -16777216;
  *(_DWORD *)(v72 + 676) = -16777216;
  *(_BYTE *)(v72 + 664) = 0;
  *(_DWORD *)(v72 + 684) = 0;
  *(_DWORD *)(v72 + 688) = 0;
  *(_DWORD *)(v72 + 692) = 0;
  *(_QWORD *)(v72 + 216) = 0;
  *(_QWORD *)(v72 + 224) = 0;
  *(_DWORD *)(v72 + 696) = 1;
  *(_DWORD *)(v72 + 700) = 0;
  *(_DWORD *)(v72 + 704) = 0;
  *(_DWORD *)(v72 + 708) = 1065353216;
  *(_BYTE *)(v72 + 498) = 0;
  *(_BYTE *)(v72 + 499) = 0;
  *(_QWORD *)(v72 + 428) = 0;
  *(_QWORD *)(v72 + 436) = 0;
  *(_DWORD *)(v72 + 120) = -1082130432;
  *(_DWORD *)(v72 + 124) = -1082130432;
  *(_DWORD *)(v72 + 128) = -1082130432;
  *(_DWORD *)(v72 + 132) = -1082130432;
  *(_DWORD *)(v72 + 136) = -1082130432;
  *(_DWORD *)(v72 + 140) = -1082130432;
  *(_BYTE *)(v72 + 208) = 0;
  *(_BYTE *)(v72 + 211) = 0;
  *(_BYTE *)(v72 + 210) = 0;
  *(_BYTE *)(v72 + 213) = 0;
  *(_BYTE *)(v72 + 212) = 0;
  *(_BYTE *)(v72 + 209) = 0;
  *(_DWORD *)(v72 + 408) = 1065353216;
  *(_DWORD *)(v72 + 404) = 1065353216;
  *(_DWORD *)(v72 + 376) = 0;
  *(_DWORD *)(v72 + 712) = 0;
  *((_DWORD *)this + 145) = v72;
  v278[0] = 1042005256;
  v278[1] = 1035276549;
  rglWidget_base::set_position((_DWORD *)v72, v278);
  v77 = *((_DWORD *)this + 145);
  v78 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v77 + 120);
  v277[0] = 1025758987;
  v277[1] = 1028443341;
  v78(v77, v277);
  (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 145) + 152))(
    *((_DWORD *)this + 145),
    0,
    *((_DWORD *)this + 146));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 145) + 220))(*((_DWORD *)this + 145));
  v79 = operator new(0x2D0u);
  *(_DWORD *)v79 = off_3D36A8;
  *(_DWORD *)(v79 + 8) = 0;
  v80 = rgl_cur_msec[0];
  *(_QWORD *)(v79 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v79 + 24) = 0;
  *(_QWORD *)(v79 + 32) = v80;
  *(_DWORD *)(v79 + 40) = 0;
  *(_QWORD *)(v79 + 48) = v80;
  *(_DWORD *)(v79 + 56) = 0;
  *(_QWORD *)(v79 + 64) = v80;
  *(_DWORD *)(v79 + 72) = 0;
  *(_QWORD *)(v79 + 80) = v80;
  *(_DWORD *)(v79 + 88) = 0;
  *(_QWORD *)(v79 + 96) = v80;
  *(_DWORD *)(v79 + 104) = 0;
  *(_QWORD *)(v79 + 112) = v80;
  rglString::rglString((rglString *)(v79 + 232));
  *(_DWORD *)(v79 + 384) = 0;
  v81 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v79 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v79 + 396) = v81;
  rglString::rglString((rglString *)(v79 + 504));
  *(_BYTE *)(v79 + 400) = 1;
  v82 = &rgl_cur_msec[*(_DWORD *)(v79 + 8)];
  v83 = *((_DWORD *)v82 + 1);
  v65 = __CFADD__(*(_DWORD *)v82, -100000);
  *(_DWORD *)(v79 + 16) = *(_DWORD *)v82 - 100000;
  v84 = 1;
  *(_DWORD *)(v79 + 20) = v83 - !v65;
  *(_DWORD *)(v79 + 680) = 0;
  *(_QWORD *)(v79 + 412) = 0;
  *(_QWORD *)(v79 + 420) = 0;
  *(_WORD *)(v79 + 496) = 0;
  *(_WORD *)(v79 + 494) = 0;
  *(_WORD *)(v79 + 492) = 0;
  *(_WORD *)(v79 + 490) = 0;
  *(_QWORD *)(v79 + 476) = 0;
  *(_QWORD *)(v79 + 484) = 0;
  *(_QWORD *)(v79 + 460) = 0;
  *(_QWORD *)(v79 + 468) = 0;
  *(_QWORD *)(v79 + 444) = 0;
  *(_QWORD *)(v79 + 452) = 0;
  *(_BYTE *)(v79 + 488) = 1;
  *(_BYTE *)(v79 + 492) = 1;
  *(_DWORD *)(v79 + 500) = 0;
  *(_DWORD *)(v79 + 668) = 17;
  *(_DWORD *)(v79 + 648) = 1000593162;
  *(_DWORD *)(v79 + 652) = 0;
  *(_DWORD *)(v79 + 660) = 1019517862;
  *(_DWORD *)(v79 + 656) = 1019517862;
  *(_DWORD *)(v79 + 672) = -16777216;
  *(_DWORD *)(v79 + 676) = -16777216;
  *(_BYTE *)(v79 + 664) = 0;
  *(_DWORD *)(v79 + 684) = 0;
  *(_DWORD *)(v79 + 688) = 0;
  *(_DWORD *)(v79 + 692) = 0;
  *(_QWORD *)(v79 + 216) = 0;
  *(_QWORD *)(v79 + 224) = 0;
  *(_DWORD *)(v79 + 696) = 1;
  *(_DWORD *)(v79 + 700) = 0;
  *(_DWORD *)(v79 + 704) = 0;
  *(_DWORD *)(v79 + 708) = 1065353216;
  *(_BYTE *)(v79 + 498) = 0;
  *(_BYTE *)(v79 + 499) = 0;
  *(_QWORD *)(v79 + 428) = 0;
  *(_QWORD *)(v79 + 436) = 0;
  *(_DWORD *)(v79 + 120) = -1082130432;
  *(_DWORD *)(v79 + 124) = -1082130432;
  *(_DWORD *)(v79 + 128) = -1082130432;
  *(_DWORD *)(v79 + 132) = -1082130432;
  *(_DWORD *)(v79 + 136) = -1082130432;
  *(_DWORD *)(v79 + 140) = -1082130432;
  *(_BYTE *)(v79 + 213) = 0;
  *(_BYTE *)(v79 + 212) = 0;
  *(_BYTE *)(v79 + 209) = 0;
  *(_BYTE *)(v79 + 208) = 0;
  *(_BYTE *)(v79 + 211) = 0;
  *(_BYTE *)(v79 + 210) = 0;
  *(_DWORD *)(v79 + 408) = 1065353216;
  *(_DWORD *)(v79 + 404) = 1065353216;
  *(_DWORD *)(v79 + 376) = 0;
  *(_DWORD *)(v79 + 712) = 0;
  *((_DWORD *)this + 137) = v79;
  rglString::rglString((rglString *)v276, "game_ui_shield_status");
  sub_271F74(v79, (rglString *)v276);
  rglString::~rglString((rglString *)v276);
  v85 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v275, "orders_container");
  rglContainer_widget::rglContainer_widget(v85, (const rglString *)v275);
  *((_DWORD *)this + 156) = v85;
  rglString::~rglString((rglString *)v275);
  v86 = (_DWORD *)*((_DWORD *)this + 110);
  v87 = *((_DWORD *)this + 156);
  v88 = (char *)v86[216];
  if ( v88 == (char *)v86[217] )
  {
    v89 = (_BYTE *)v86[215];
    v90 = 0;
    v91 = v88 - v89;
    v92 = 1;
    if ( v91 >> 2 )
      v92 = v91 >> 2;
    v93 = v92 + (v91 >> 2);
    if ( !(v93 >> 30) )
      v84 = v93 >> 30;
    if ( (v93 < v91 >> 2) | v84 )
      v93 = 0x3FFFFFFF;
    if ( v93 )
    {
      v94 = *((_DWORD *)this + 156);
      if ( v93 >= 0x40000000 )
        goto LABEL_134;
      v90 = (char *)operator new(4 * v93);
      v87 = v94;
    }
    v95 = &v90[4 * (v91 >> 2)];
    if ( v95 )
      *(_DWORD *)v95 = v87;
    if ( v91 >> 2 )
      memmove(v90, v89, v91);
    v96 = v95 + 4;
    if ( v89 )
      operator delete(v89);
    v86[215] = v90;
    v86[216] = v96;
    v86[217] = &v90[4 * v93];
  }
  else
  {
    if ( v88 )
    {
      *(_DWORD *)v88 = v87;
      v71 = v86[216];
    }
    v86[216] = v71 + 4;
  }
  v97 = *((_DWORD *)this + 156);
  rglString::rglString((rglString *)v274, "game_ui_orders_container");
  sub_271F74(v97, (rglString *)v274);
  rglString::~rglString((rglString *)v274);
  v98 = (rglContainer_widget *)*((_DWORD *)this + 156);
  for ( i = 0; i != 8; ++i )
  {
    rglString::rglString((rglString *)v273, "order_label");
    rglString::rglString((rglString *)v272, "");
    order_button = widget_create_order_button(
                     v98,
                     (const rglString *)v273,
                     (const rglString *)v272,
                     0.0,
                     (float)((float)i * -0.03) + 0.16,
                     0.02);
    v101 = (char *)this + 4 * i;
    *((_DWORD *)v101 + 157) = order_button;
    rglString::~rglString((rglString *)v272);
    rglString::~rglString((rglString *)v273);
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v101 + 157) + 220))(*((_DWORD *)v101 + 157));
    v98 = (rglContainer_widget *)*((_DWORD *)this + 156);
  }
  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v98 + 220))(*((_DWORD *)this + 156));
  if ( *(_BYTE *)(cur_mission + 47369) )
  {
    v102 = dword_4513C4;
    v103 = operator new(0x2D0u);
    *(_DWORD *)v103 = off_3D36A8;
    *(_DWORD *)(v103 + 8) = 0;
    v104 = rgl_cur_msec[0];
    *(_QWORD *)(v103 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v103 + 24) = 0;
    *(_QWORD *)(v103 + 32) = v104;
    *(_DWORD *)(v103 + 40) = 0;
    *(_QWORD *)(v103 + 48) = v104;
    *(_DWORD *)(v103 + 56) = 0;
    *(_QWORD *)(v103 + 64) = v104;
    *(_DWORD *)(v103 + 72) = 0;
    *(_QWORD *)(v103 + 80) = v104;
    *(_DWORD *)(v103 + 88) = 0;
    *(_QWORD *)(v103 + 96) = v104;
    *(_DWORD *)(v103 + 104) = 0;
    *(_QWORD *)(v103 + 112) = v104;
    rglString::rglString((rglString *)(v103 + 232));
    *(_DWORD *)(v103 + 384) = 0;
    v105 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v103 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v103 + 396) = v105;
    rglString::rglString((rglString *)(v103 + 504));
    *(_BYTE *)(v103 + 400) = 1;
    v106 = &rgl_cur_msec[*(_DWORD *)(v103 + 8)];
    v107 = *((_DWORD *)v106 + 1);
    v65 = __CFADD__(*(_DWORD *)v106, -100000);
    *(_DWORD *)(v103 + 16) = *(_DWORD *)v106 - 100000;
    *(_DWORD *)(v103 + 20) = v107 - !v65;
    *(_DWORD *)(v103 + 680) = 0;
    *(_QWORD *)(v103 + 412) = 0;
    *(_QWORD *)(v103 + 420) = 0;
    *(_WORD *)(v103 + 496) = 0;
    *(_WORD *)(v103 + 494) = 0;
    *(_WORD *)(v103 + 492) = 0;
    *(_WORD *)(v103 + 490) = 0;
    *(_QWORD *)(v103 + 476) = 0;
    *(_QWORD *)(v103 + 484) = 0;
    *(_QWORD *)(v103 + 460) = 0;
    *(_QWORD *)(v103 + 468) = 0;
    *(_QWORD *)(v103 + 444) = 0;
    *(_QWORD *)(v103 + 452) = 0;
    *(_BYTE *)(v103 + 488) = 1;
    *(_BYTE *)(v103 + 492) = 1;
    *(_DWORD *)(v103 + 500) = 0;
    *(_DWORD *)(v103 + 668) = 17;
    *(_DWORD *)(v103 + 652) = 0;
    *(_DWORD *)(v103 + 648) = 1000593162;
    *(_DWORD *)(v103 + 660) = 1019517862;
    *(_DWORD *)(v103 + 656) = 1019517862;
    *(_DWORD *)(v103 + 672) = -16777216;
    *(_DWORD *)(v103 + 676) = -16777216;
    *(_BYTE *)(v103 + 664) = 0;
    *(_DWORD *)(v103 + 684) = 0;
    *(_DWORD *)(v103 + 688) = 0;
    *(_DWORD *)(v103 + 692) = 0;
    *(_QWORD *)(v103 + 216) = 0;
    *(_QWORD *)(v103 + 224) = 0;
    *(_DWORD *)(v103 + 696) = 1;
    *(_DWORD *)(v103 + 700) = 0;
    *(_DWORD *)(v103 + 704) = 0;
    *(_DWORD *)(v103 + 708) = 1065353216;
    *(_BYTE *)(v103 + 498) = 0;
    *(_BYTE *)(v103 + 499) = 0;
    *(_QWORD *)(v103 + 428) = 0;
    *(_QWORD *)(v103 + 436) = 0;
    *(_DWORD *)(v103 + 120) = -1082130432;
    *(_DWORD *)(v103 + 124) = -1082130432;
    *(_DWORD *)(v103 + 128) = -1082130432;
    *(_DWORD *)(v103 + 132) = -1082130432;
    *(_DWORD *)(v103 + 136) = -1082130432;
    *(_DWORD *)(v103 + 140) = -1082130432;
    *(_BYTE *)(v103 + 213) = 0;
    *(_BYTE *)(v103 + 212) = 0;
    *(_BYTE *)(v103 + 209) = 0;
    *(_BYTE *)(v103 + 208) = 0;
    *(_BYTE *)(v103 + 211) = 0;
    *(_BYTE *)(v103 + 210) = 0;
    *(_DWORD *)(v103 + 408) = 1065353216;
    *(_DWORD *)(v103 + 404) = 1065353216;
    *(_DWORD *)(v103 + 376) = 0;
    *(_DWORD *)(v103 + 712) = 0;
    *((_DWORD *)this + 147) = v103;
    if ( v102 )
    {
      rglString::rglString((rglString *)v271, "game_ui_gold");
      sub_271F74(v103, (rglString *)v271);
      rglString::~rglString((rglString *)v271);
      v108 = *((_DWORD *)this + 147);
      v109 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v108 + 204);
      rglString::rglString((rglString *)v270, "0");
      v109(&v269, v108, v270);
      rglString::~rglString((rglString *)v270);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
        *((_DWORD *)this + 110),
        *((_DWORD *)this + 147));
      *((_DWORD *)this + 150) = 0;
      v110 = operator new(0x2D0u);
      *(_DWORD *)v110 = off_3D36A8;
      *(_DWORD *)(v110 + 8) = 0;
      v111 = rgl_cur_msec[0];
      *(_QWORD *)(v110 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v110 + 24) = 0;
      *(_QWORD *)(v110 + 32) = v111;
      *(_DWORD *)(v110 + 40) = 0;
      *(_QWORD *)(v110 + 48) = v111;
      *(_DWORD *)(v110 + 56) = 0;
      *(_QWORD *)(v110 + 64) = v111;
      *(_DWORD *)(v110 + 72) = 0;
      *(_QWORD *)(v110 + 80) = v111;
      *(_DWORD *)(v110 + 88) = 0;
      *(_QWORD *)(v110 + 96) = v111;
      *(_DWORD *)(v110 + 104) = 0;
      *(_QWORD *)(v110 + 112) = v111;
      rglString::rglString((rglString *)(v110 + 232));
      *(_DWORD *)(v110 + 384) = 0;
      v112 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v110 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v110 + 396) = v112;
      rglString::rglString((rglString *)(v110 + 504));
      *(_BYTE *)(v110 + 400) = 1;
      v113 = &rgl_cur_msec[*(_DWORD *)(v110 + 8)];
      v114 = *((_DWORD *)v113 + 1);
      v65 = __CFADD__(*(_DWORD *)v113, -100000);
      *(_DWORD *)(v110 + 16) = *(_DWORD *)v113 - 100000;
      *(_DWORD *)(v110 + 20) = v114 - !v65;
      *(_DWORD *)(v110 + 680) = 0;
      *(_QWORD *)(v110 + 412) = 0;
      *(_QWORD *)(v110 + 420) = 0;
      *(_WORD *)(v110 + 496) = 0;
      *(_WORD *)(v110 + 494) = 0;
      *(_WORD *)(v110 + 492) = 0;
      *(_WORD *)(v110 + 490) = 0;
      *(_QWORD *)(v110 + 476) = 0;
      *(_QWORD *)(v110 + 484) = 0;
      *(_QWORD *)(v110 + 460) = 0;
      *(_QWORD *)(v110 + 468) = 0;
      *(_QWORD *)(v110 + 444) = 0;
      *(_QWORD *)(v110 + 452) = 0;
      *(_BYTE *)(v110 + 488) = 1;
      *(_BYTE *)(v110 + 492) = 1;
      *(_DWORD *)(v110 + 500) = 0;
      *(_DWORD *)(v110 + 668) = 17;
      *(_DWORD *)(v110 + 652) = 0;
      *(_DWORD *)(v110 + 648) = 1000593162;
      *(_DWORD *)(v110 + 660) = 1019517862;
      *(_DWORD *)(v110 + 656) = 1019517862;
      *(_DWORD *)(v110 + 672) = -16777216;
      *(_DWORD *)(v110 + 676) = -16777216;
      *(_BYTE *)(v110 + 664) = 0;
      *(_DWORD *)(v110 + 684) = 0;
      *(_DWORD *)(v110 + 688) = 0;
      *(_DWORD *)(v110 + 692) = 0;
      *(_QWORD *)(v110 + 216) = 0;
      *(_QWORD *)(v110 + 224) = 0;
      *(_DWORD *)(v110 + 696) = 1;
      *(_DWORD *)(v110 + 700) = 0;
      *(_DWORD *)(v110 + 704) = 0;
      *(_DWORD *)(v110 + 708) = 1065353216;
      *(_BYTE *)(v110 + 498) = 0;
      *(_BYTE *)(v110 + 499) = 0;
      *(_QWORD *)(v110 + 428) = 0;
      *(_QWORD *)(v110 + 436) = 0;
      *(_DWORD *)(v110 + 120) = -1082130432;
      *(_DWORD *)(v110 + 124) = -1082130432;
      *(_DWORD *)(v110 + 128) = -1082130432;
      *(_DWORD *)(v110 + 132) = -1082130432;
      *(_DWORD *)(v110 + 136) = -1082130432;
      *(_DWORD *)(v110 + 140) = -1082130432;
      *(_BYTE *)(v110 + 213) = 0;
      *(_BYTE *)(v110 + 212) = 0;
      *(_BYTE *)(v110 + 209) = 0;
      *(_BYTE *)(v110 + 208) = 0;
      *(_BYTE *)(v110 + 211) = 0;
      *(_BYTE *)(v110 + 210) = 0;
      *(_DWORD *)(v110 + 408) = 1065353216;
      *(_DWORD *)(v110 + 404) = 1065353216;
      *(_DWORD *)(v110 + 376) = 0;
      *(_DWORD *)(v110 + 712) = 0;
      *((_DWORD *)this + 148) = v110;
      rglWidget_base::set_position((_DWORD *)v110, (int *)(*((_DWORD *)this + 147) + 420));
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 120))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 428);
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 128))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 656);
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 136))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 668);
      v115 = *((_DWORD *)this + 148);
      v116 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v115 + 196);
      v268 = -16777216;
      v116(v115, &v268);
      v117 = *((_DWORD *)this + 148);
      v118 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v117 + 204);
      rglString::rglString((rglString *)v267, "0");
      v118(&v266, v117, v267);
      rglString::~rglString((rglString *)v267);
      v119 = dword_3E5FC4;
      if ( !dword_3E5FC4 )
      {
        rglString::rglString((rglString *)v297, "ui_font_background");
        dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
        rglString::~rglString((rglString *)v297);
        v119 = dword_3E5FC4;
      }
      *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 148) + 472) + 308) = v119;
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
        *((_DWORD *)this + 110),
        *((_DWORD *)this + 148));
      v120 = (rglString *)v265;
      v121 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v265, "game_ui_gold_mesh");
      v122 = (rglString *)v264;
      rglString::rglString((rglString *)v264, "mp_ico_gold");
      v260 = 0.0;
      v261 = 0.0;
      v262 = -1.0;
      v263 = -1.0;
      v123 = widget_create_image(v121, (const rglString *)v265, (const rglString *)v264, &v263, &v262, &v261, &v260);
    }
    else
    {
      *(_DWORD *)(v103 + 412) = 1120403456;
      *(_DWORD *)(v103 + 416) = 1120403456;
      *(_DWORD *)(v103 + 428) = 0;
      *(_DWORD *)(v103 + 432) = 0;
      v124 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v103 + 204);
      rglString::rglString((rglString *)v259, "0");
      v124(v258, v103, v259);
      rglString::~rglString((rglString *)v259);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
        *((_DWORD *)this + 110),
        *((_DWORD *)this + 147));
      *((_DWORD *)this + 150) = 0;
      v125 = operator new(0x2D0u);
      *(_DWORD *)v125 = off_3D36A8;
      *(_DWORD *)(v125 + 8) = 0;
      v126 = rgl_cur_msec[0];
      *(_QWORD *)(v125 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v125 + 24) = 0;
      *(_QWORD *)(v125 + 32) = v126;
      *(_DWORD *)(v125 + 40) = 0;
      *(_QWORD *)(v125 + 48) = v126;
      *(_DWORD *)(v125 + 56) = 0;
      *(_QWORD *)(v125 + 64) = v126;
      *(_DWORD *)(v125 + 72) = 0;
      *(_QWORD *)(v125 + 80) = v126;
      *(_DWORD *)(v125 + 88) = 0;
      *(_QWORD *)(v125 + 96) = v126;
      *(_DWORD *)(v125 + 104) = 0;
      *(_QWORD *)(v125 + 112) = v126;
      rglString::rglString((rglString *)(v125 + 232));
      *(_DWORD *)(v125 + 384) = 0;
      v127 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v125 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v125 + 396) = v127;
      rglString::rglString((rglString *)(v125 + 504));
      *(_BYTE *)(v125 + 400) = 1;
      v128 = &rgl_cur_msec[*(_DWORD *)(v125 + 8)];
      v129 = *((_DWORD *)v128 + 1);
      v65 = __CFADD__(*(_DWORD *)v128, -100000);
      *(_DWORD *)(v125 + 16) = *(_DWORD *)v128 - 100000;
      *(_DWORD *)(v125 + 20) = v129 - !v65;
      *(_DWORD *)(v125 + 680) = 0;
      *(_QWORD *)(v125 + 412) = 0;
      *(_QWORD *)(v125 + 420) = 0;
      *(_WORD *)(v125 + 496) = 0;
      *(_WORD *)(v125 + 494) = 0;
      *(_WORD *)(v125 + 492) = 0;
      *(_WORD *)(v125 + 490) = 0;
      *(_QWORD *)(v125 + 476) = 0;
      *(_QWORD *)(v125 + 484) = 0;
      *(_QWORD *)(v125 + 460) = 0;
      *(_QWORD *)(v125 + 468) = 0;
      *(_QWORD *)(v125 + 444) = 0;
      *(_QWORD *)(v125 + 452) = 0;
      *(_BYTE *)(v125 + 488) = 1;
      *(_BYTE *)(v125 + 492) = 1;
      *(_DWORD *)(v125 + 500) = 0;
      *(_DWORD *)(v125 + 668) = 17;
      *(_DWORD *)(v125 + 652) = 0;
      *(_DWORD *)(v125 + 648) = 1000593162;
      *(_DWORD *)(v125 + 660) = 1019517862;
      *(_DWORD *)(v125 + 656) = 1019517862;
      *(_DWORD *)(v125 + 672) = -16777216;
      *(_DWORD *)(v125 + 676) = -16777216;
      *(_BYTE *)(v125 + 664) = 0;
      *(_DWORD *)(v125 + 684) = 0;
      *(_DWORD *)(v125 + 688) = 0;
      *(_DWORD *)(v125 + 692) = 0;
      *(_QWORD *)(v125 + 216) = 0;
      *(_QWORD *)(v125 + 224) = 0;
      *(_DWORD *)(v125 + 696) = 1;
      *(_DWORD *)(v125 + 700) = 0;
      *(_DWORD *)(v125 + 704) = 0;
      *(_DWORD *)(v125 + 708) = 1065353216;
      *(_BYTE *)(v125 + 498) = 0;
      *(_BYTE *)(v125 + 499) = 0;
      *(_QWORD *)(v125 + 428) = 0;
      *(_QWORD *)(v125 + 436) = 0;
      *(_DWORD *)(v125 + 120) = -1082130432;
      *(_DWORD *)(v125 + 124) = -1082130432;
      *(_DWORD *)(v125 + 128) = -1082130432;
      *(_DWORD *)(v125 + 132) = -1082130432;
      *(_DWORD *)(v125 + 136) = -1082130432;
      *(_DWORD *)(v125 + 140) = -1082130432;
      *(_BYTE *)(v125 + 213) = 0;
      *(_BYTE *)(v125 + 212) = 0;
      *(_BYTE *)(v125 + 209) = 0;
      *(_BYTE *)(v125 + 208) = 0;
      *(_BYTE *)(v125 + 211) = 0;
      *(_BYTE *)(v125 + 210) = 0;
      *(_DWORD *)(v125 + 408) = 1065353216;
      *(_DWORD *)(v125 + 404) = 1065353216;
      *(_DWORD *)(v125 + 376) = 0;
      *(_DWORD *)(v125 + 712) = 0;
      *((_DWORD *)this + 148) = v125;
      rglWidget_base::set_position((_DWORD *)v125, (int *)(*((_DWORD *)this + 147) + 420));
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 120))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 428);
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 128))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 656);
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 148) + 136))(
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 147) + 668);
      v130 = *((_DWORD *)this + 148);
      v131 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v130 + 196);
      v257 = -16777216;
      v131(v130, &v257);
      v132 = *((_DWORD *)this + 148);
      v133 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v132 + 204);
      rglString::rglString((rglString *)v256, "0");
      v133(v255, v132, v256);
      rglString::~rglString((rglString *)v256);
      v134 = dword_3E5FC4;
      if ( !dword_3E5FC4 )
      {
        rglString::rglString((rglString *)v297, "ui_font_background");
        dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
        rglString::~rglString((rglString *)v297);
        v134 = dword_3E5FC4;
      }
      *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 148) + 472) + 308) = v134;
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
        *((_DWORD *)this + 110),
        *((_DWORD *)this + 148));
      v120 = (rglString *)v254;
      v135 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v254, "game_ui_gold_mesh");
      v122 = (rglString *)v253;
      rglString::rglString((rglString *)v253, "mp_ico_gold");
      v249 = 0.0;
      v250 = 0.0;
      v251 = -1.0;
      v252 = -1.0;
      v123 = widget_create_image(v135, (const rglString *)v254, (const rglString *)v253, &v252, &v251, &v250, &v249);
    }
    *((_DWORD *)this + 149) = v123;
    rglString::~rglString(v122);
    rglString::~rglString(v120);
    v136 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v248, "game_ui_notification");
    rglString::rglString((rglString *)v247, "");
    v244 = 0.0;
    v245 = -1.0;
    v246 = -1.0;
    *((_DWORD *)this + 117) = widget_create_text(
                                v136,
                                (const rglString *)v248,
                                (const rglString *)v247,
                                &v246,
                                &v245,
                                &v244);
    rglString::~rglString((rglString *)v247);
    rglString::~rglString((rglString *)v248);
    v137 = operator new(0x2D0u);
    *(_DWORD *)v137 = off_3D36A8;
    *(_DWORD *)(v137 + 8) = 0;
    v138 = rgl_cur_msec[0];
    *(_QWORD *)(v137 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v137 + 24) = 0;
    *(_QWORD *)(v137 + 32) = v138;
    *(_DWORD *)(v137 + 40) = 0;
    *(_QWORD *)(v137 + 48) = v138;
    *(_DWORD *)(v137 + 56) = 0;
    *(_QWORD *)(v137 + 64) = v138;
    *(_DWORD *)(v137 + 72) = 0;
    *(_QWORD *)(v137 + 80) = v138;
    *(_DWORD *)(v137 + 88) = 0;
    *(_QWORD *)(v137 + 96) = v138;
    *(_DWORD *)(v137 + 104) = 0;
    *(_QWORD *)(v137 + 112) = v138;
    rglString::rglString((rglString *)(v137 + 232));
    *(_DWORD *)(v137 + 384) = 0;
    v139 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v137 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v137 + 396) = v139;
    rglString::rglString((rglString *)(v137 + 504));
    *(_BYTE *)(v137 + 400) = 1;
    v140 = &rgl_cur_msec[*(_DWORD *)(v137 + 8)];
    v141 = *((_DWORD *)v140 + 1);
    v65 = __CFADD__(*(_DWORD *)v140, -100000);
    *(_DWORD *)(v137 + 16) = *(_DWORD *)v140 - 100000;
    *(_DWORD *)(v137 + 20) = v141 - !v65;
    *(_DWORD *)(v137 + 680) = 0;
    *(_QWORD *)(v137 + 412) = 0;
    *(_QWORD *)(v137 + 420) = 0;
    *(_WORD *)(v137 + 496) = 0;
    *(_WORD *)(v137 + 494) = 0;
    *(_WORD *)(v137 + 492) = 0;
    *(_WORD *)(v137 + 490) = 0;
    *(_QWORD *)(v137 + 476) = 0;
    *(_QWORD *)(v137 + 484) = 0;
    *(_QWORD *)(v137 + 460) = 0;
    *(_QWORD *)(v137 + 468) = 0;
    *(_QWORD *)(v137 + 444) = 0;
    *(_QWORD *)(v137 + 452) = 0;
    *(_BYTE *)(v137 + 488) = 1;
    *(_BYTE *)(v137 + 492) = 1;
    *(_DWORD *)(v137 + 500) = 0;
    *(_DWORD *)(v137 + 668) = 17;
    *(_DWORD *)(v137 + 652) = 0;
    *(_DWORD *)(v137 + 648) = 1000593162;
    *(_DWORD *)(v137 + 660) = 1019517862;
    *(_DWORD *)(v137 + 656) = 1019517862;
    *(_DWORD *)(v137 + 672) = -16777216;
    *(_DWORD *)(v137 + 676) = -16777216;
    *(_BYTE *)(v137 + 664) = 0;
    *(_DWORD *)(v137 + 684) = 0;
    *(_DWORD *)(v137 + 688) = 0;
    *(_DWORD *)(v137 + 692) = 0;
    *(_QWORD *)(v137 + 216) = 0;
    *(_QWORD *)(v137 + 224) = 0;
    *(_DWORD *)(v137 + 696) = 1;
    *(_DWORD *)(v137 + 700) = 0;
    *(_DWORD *)(v137 + 704) = 0;
    *(_DWORD *)(v137 + 708) = 1065353216;
    *(_BYTE *)(v137 + 498) = 0;
    *(_BYTE *)(v137 + 499) = 0;
    *(_QWORD *)(v137 + 428) = 0;
    *(_QWORD *)(v137 + 436) = 0;
    *(_DWORD *)(v137 + 120) = -1082130432;
    *(_DWORD *)(v137 + 124) = -1082130432;
    *(_DWORD *)(v137 + 128) = -1082130432;
    *(_DWORD *)(v137 + 132) = -1082130432;
    *(_DWORD *)(v137 + 136) = -1082130432;
    *(_DWORD *)(v137 + 140) = -1082130432;
    *(_BYTE *)(v137 + 213) = 0;
    *(_BYTE *)(v137 + 212) = 0;
    *(_BYTE *)(v137 + 209) = 0;
    *(_BYTE *)(v137 + 208) = 0;
    *(_BYTE *)(v137 + 211) = 0;
    *(_BYTE *)(v137 + 210) = 0;
    *(_DWORD *)(v137 + 408) = 1065353216;
    *(_DWORD *)(v137 + 404) = 1065353216;
    *(_DWORD *)(v137 + 376) = 0;
    *(_DWORD *)(v137 + 712) = 0;
    *((_DWORD *)this + 118) = v137;
    rglWidget_base::set_position((_DWORD *)v137, (int *)(*((_DWORD *)this + 117) + 420));
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 118) + 120))(
      *((_DWORD *)this + 118),
      *((_DWORD *)this + 117) + 428);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 118) + 128))(
      *((_DWORD *)this + 118),
      *((_DWORD *)this + 117) + 656);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 118) + 136))(
      *((_DWORD *)this + 118),
      *((_DWORD *)this + 117) + 668);
    v142 = *((_DWORD *)this + 118);
    v143 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v142 + 196);
    v243 = -16777216;
    v143(v142, &v243);
    v144 = *((_DWORD *)this + 118);
    v145 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v144 + 204);
    rglString::rglString((rglString *)v242, "");
    v145(v241, v144, v242);
    rglString::~rglString((rglString *)v242);
    v146 = dword_3E5FC4;
    if ( !dword_3E5FC4 )
    {
      rglString::rglString((rglString *)v297, "ui_font_background");
      dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
      rglString::~rglString((rglString *)v297);
      v146 = dword_3E5FC4;
    }
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 118) + 472) + 308) = v146;
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 118));
    v147 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v240, "game_ui_watching");
    rglString::rglString((rglString *)v239, "");
    v236 = 0.0;
    v237 = -1.0;
    v238 = -1.0;
    *((_DWORD *)this + 120) = widget_create_text(
                                v147,
                                (const rglString *)v240,
                                (const rglString *)v239,
                                &v238,
                                &v237,
                                &v236);
    rglString::~rglString((rglString *)v239);
    rglString::~rglString((rglString *)v240);
    v148 = operator new(0x2D0u);
    *(_DWORD *)v148 = off_3D36A8;
    *(_DWORD *)(v148 + 8) = 0;
    v149 = rgl_cur_msec[0];
    *(_QWORD *)(v148 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v148 + 24) = 0;
    *(_QWORD *)(v148 + 32) = v149;
    *(_DWORD *)(v148 + 40) = 0;
    *(_QWORD *)(v148 + 48) = v149;
    *(_DWORD *)(v148 + 56) = 0;
    *(_QWORD *)(v148 + 64) = v149;
    *(_DWORD *)(v148 + 72) = 0;
    *(_QWORD *)(v148 + 80) = v149;
    *(_DWORD *)(v148 + 88) = 0;
    *(_QWORD *)(v148 + 96) = v149;
    *(_DWORD *)(v148 + 104) = 0;
    *(_QWORD *)(v148 + 112) = v149;
    rglString::rglString((rglString *)(v148 + 232));
    *(_DWORD *)(v148 + 384) = 0;
    v150 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v148 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v148 + 396) = v150;
    rglString::rglString((rglString *)(v148 + 504));
    *(_BYTE *)(v148 + 400) = 1;
    v151 = &rgl_cur_msec[*(_DWORD *)(v148 + 8)];
    v152 = *((_DWORD *)v151 + 1);
    v65 = __CFADD__(*(_DWORD *)v151, -100000);
    *(_DWORD *)(v148 + 16) = *(_DWORD *)v151 - 100000;
    *(_DWORD *)(v148 + 20) = v152 - !v65;
    *(_DWORD *)(v148 + 680) = 0;
    *(_QWORD *)(v148 + 412) = 0;
    *(_QWORD *)(v148 + 420) = 0;
    *(_WORD *)(v148 + 496) = 0;
    *(_WORD *)(v148 + 494) = 0;
    *(_WORD *)(v148 + 492) = 0;
    *(_WORD *)(v148 + 490) = 0;
    *(_QWORD *)(v148 + 476) = 0;
    *(_QWORD *)(v148 + 484) = 0;
    *(_QWORD *)(v148 + 460) = 0;
    *(_QWORD *)(v148 + 468) = 0;
    *(_QWORD *)(v148 + 444) = 0;
    *(_QWORD *)(v148 + 452) = 0;
    *(_BYTE *)(v148 + 488) = 1;
    *(_BYTE *)(v148 + 492) = 1;
    *(_DWORD *)(v148 + 500) = 0;
    *(_DWORD *)(v148 + 668) = 17;
    *(_DWORD *)(v148 + 652) = 0;
    *(_DWORD *)(v148 + 648) = 1000593162;
    *(_DWORD *)(v148 + 660) = 1019517862;
    *(_DWORD *)(v148 + 656) = 1019517862;
    *(_DWORD *)(v148 + 672) = -16777216;
    *(_DWORD *)(v148 + 676) = -16777216;
    *(_BYTE *)(v148 + 664) = 0;
    *(_DWORD *)(v148 + 684) = 0;
    *(_DWORD *)(v148 + 688) = 0;
    *(_DWORD *)(v148 + 692) = 0;
    *(_QWORD *)(v148 + 216) = 0;
    *(_QWORD *)(v148 + 224) = 0;
    *(_DWORD *)(v148 + 696) = 1;
    *(_DWORD *)(v148 + 700) = 0;
    *(_DWORD *)(v148 + 704) = 0;
    *(_DWORD *)(v148 + 708) = 1065353216;
    *(_BYTE *)(v148 + 498) = 0;
    *(_BYTE *)(v148 + 499) = 0;
    *(_QWORD *)(v148 + 428) = 0;
    *(_QWORD *)(v148 + 436) = 0;
    *(_DWORD *)(v148 + 120) = -1082130432;
    *(_DWORD *)(v148 + 124) = -1082130432;
    *(_DWORD *)(v148 + 128) = -1082130432;
    *(_DWORD *)(v148 + 132) = -1082130432;
    *(_DWORD *)(v148 + 136) = -1082130432;
    *(_DWORD *)(v148 + 140) = -1082130432;
    *(_BYTE *)(v148 + 213) = 0;
    *(_BYTE *)(v148 + 212) = 0;
    *(_BYTE *)(v148 + 209) = 0;
    *(_BYTE *)(v148 + 208) = 0;
    *(_BYTE *)(v148 + 211) = 0;
    *(_BYTE *)(v148 + 210) = 0;
    *(_DWORD *)(v148 + 408) = 1065353216;
    *(_DWORD *)(v148 + 404) = 1065353216;
    *(_DWORD *)(v148 + 376) = 0;
    *(_DWORD *)(v148 + 712) = 0;
    *((_DWORD *)this + 121) = v148;
    rglWidget_base::set_position((_DWORD *)v148, (int *)(*((_DWORD *)this + 120) + 420));
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 120))(
      *((_DWORD *)this + 121),
      *((_DWORD *)this + 120) + 428);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 128))(
      *((_DWORD *)this + 121),
      *((_DWORD *)this + 120) + 656);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 136))(
      *((_DWORD *)this + 121),
      *((_DWORD *)this + 120) + 668);
    v153 = *((_DWORD *)this + 121);
    v154 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v153 + 196);
    v235 = -16777216;
    v154(v153, &v235);
    v155 = *((_DWORD *)this + 121);
    v156 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v155 + 204);
    rglString::rglString((rglString *)v234, "");
    v156(v233, v155, v234);
    rglString::~rglString((rglString *)v234);
    v157 = dword_3E5FC4;
    if ( !dword_3E5FC4 )
    {
      rglString::rglString((rglString *)v297, "ui_font_background");
      dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
      rglString::~rglString((rglString *)v297);
      v157 = dword_3E5FC4;
    }
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 121) + 472) + 308) = v157;
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 121));
  }
  v158 = operator new(0x2D0u);
  *(_DWORD *)v158 = off_3D36A8;
  *(_DWORD *)(v158 + 8) = 0;
  v159 = rgl_cur_msec[0];
  *(_QWORD *)(v158 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v158 + 24) = 0;
  *(_QWORD *)(v158 + 32) = v159;
  *(_DWORD *)(v158 + 40) = 0;
  *(_QWORD *)(v158 + 48) = v159;
  *(_DWORD *)(v158 + 56) = 0;
  *(_QWORD *)(v158 + 64) = v159;
  *(_DWORD *)(v158 + 72) = 0;
  *(_QWORD *)(v158 + 80) = v159;
  *(_DWORD *)(v158 + 88) = 0;
  *(_QWORD *)(v158 + 96) = v159;
  *(_DWORD *)(v158 + 104) = 0;
  *(_QWORD *)(v158 + 112) = v159;
  rglString::rglString((rglString *)(v158 + 232));
  *(_DWORD *)(v158 + 384) = 0;
  v160 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v158 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v158 + 396) = v160;
  rglString::rglString((rglString *)(v158 + 504));
  *(_BYTE *)(v158 + 400) = 1;
  v161 = &rgl_cur_msec[*(_DWORD *)(v158 + 8)];
  v162 = *((_DWORD *)v161 + 1);
  v65 = __CFADD__(*(_DWORD *)v161, -100000);
  *(_DWORD *)(v158 + 16) = *(_DWORD *)v161 - 100000;
  *(_DWORD *)(v158 + 20) = v162 - !v65;
  *(_DWORD *)(v158 + 680) = 0;
  *(_QWORD *)(v158 + 412) = 0;
  *(_QWORD *)(v158 + 420) = 0;
  *(_WORD *)(v158 + 496) = 0;
  *(_WORD *)(v158 + 494) = 0;
  *(_WORD *)(v158 + 492) = 0;
  *(_WORD *)(v158 + 490) = 0;
  *(_QWORD *)(v158 + 476) = 0;
  *(_QWORD *)(v158 + 484) = 0;
  *(_QWORD *)(v158 + 460) = 0;
  *(_QWORD *)(v158 + 468) = 0;
  *(_QWORD *)(v158 + 444) = 0;
  *(_QWORD *)(v158 + 452) = 0;
  *(_BYTE *)(v158 + 488) = 1;
  *(_BYTE *)(v158 + 492) = 1;
  *(_DWORD *)(v158 + 500) = 0;
  *(_DWORD *)(v158 + 668) = 17;
  *(_DWORD *)(v158 + 652) = 0;
  *(_DWORD *)(v158 + 648) = 1000593162;
  *(_DWORD *)(v158 + 660) = 1019517862;
  *(_DWORD *)(v158 + 656) = 1019517862;
  *(_DWORD *)(v158 + 672) = -16777216;
  *(_DWORD *)(v158 + 676) = -16777216;
  *(_BYTE *)(v158 + 664) = 0;
  *(_DWORD *)(v158 + 684) = 0;
  *(_DWORD *)(v158 + 688) = 0;
  *(_DWORD *)(v158 + 692) = 0;
  *(_QWORD *)(v158 + 216) = 0;
  *(_QWORD *)(v158 + 224) = 0;
  *(_DWORD *)(v158 + 696) = 1;
  *(_DWORD *)(v158 + 700) = 0;
  *(_DWORD *)(v158 + 704) = 0;
  *(_DWORD *)(v158 + 708) = 1065353216;
  *(_BYTE *)(v158 + 498) = 0;
  *(_BYTE *)(v158 + 499) = 0;
  *(_QWORD *)(v158 + 428) = 0;
  *(_QWORD *)(v158 + 436) = 0;
  *(_DWORD *)(v158 + 120) = -1082130432;
  *(_DWORD *)(v158 + 124) = -1082130432;
  *(_DWORD *)(v158 + 128) = -1082130432;
  *(_DWORD *)(v158 + 132) = -1082130432;
  *(_DWORD *)(v158 + 136) = -1082130432;
  *(_DWORD *)(v158 + 140) = -1082130432;
  *(_BYTE *)(v158 + 213) = 0;
  *(_BYTE *)(v158 + 212) = 0;
  *(_BYTE *)(v158 + 209) = 0;
  *(_BYTE *)(v158 + 208) = 0;
  *(_BYTE *)(v158 + 211) = 0;
  *(_BYTE *)(v158 + 210) = 0;
  *(_DWORD *)(v158 + 408) = 1065353216;
  *(_DWORD *)(v158 + 404) = 1065353216;
  *(_DWORD *)(v158 + 376) = 0;
  *(_DWORD *)(v158 + 712) = 0;
  *((_DWORD *)this + 132) = v158;
  rglString::rglString((rglString *)v232, "game_ui_ammo");
  sub_271F74(v158, (rglString *)v232);
  rglString::~rglString((rglString *)v232);
  v163 = *((_DWORD *)this + 132);
  v164 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v163 + 204);
  rglString::rglString((rglString *)v231, "0");
  v164(v230, v163, v231);
  rglString::~rglString((rglString *)v231);
  v165 = dword_3E5FBC;
  if ( !dword_3E5FBC )
  {
    rglString::rglString((rglString *)v297, "ui_font");
    dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
    rglString::~rglString((rglString *)v297);
    v165 = dword_3E5FBC;
  }
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 132) + 472) + 308) = v165;
  v166 = operator new(0x2D0u);
  *(_DWORD *)v166 = off_3D36A8;
  *(_DWORD *)(v166 + 8) = 0;
  v167 = rgl_cur_msec[0];
  *(_QWORD *)(v166 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v166 + 24) = 0;
  *(_QWORD *)(v166 + 32) = v167;
  *(_DWORD *)(v166 + 40) = 0;
  *(_QWORD *)(v166 + 48) = v167;
  *(_DWORD *)(v166 + 56) = 0;
  *(_QWORD *)(v166 + 64) = v167;
  *(_DWORD *)(v166 + 72) = 0;
  *(_QWORD *)(v166 + 80) = v167;
  *(_DWORD *)(v166 + 88) = 0;
  *(_QWORD *)(v166 + 96) = v167;
  *(_DWORD *)(v166 + 104) = 0;
  *(_QWORD *)(v166 + 112) = v167;
  rglString::rglString((rglString *)(v166 + 232));
  *(_DWORD *)(v166 + 384) = 0;
  v168 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v166 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v166 + 396) = v168;
  rglString::rglString((rglString *)(v166 + 504));
  *(_BYTE *)(v166 + 400) = 1;
  v169 = &rgl_cur_msec[*(_DWORD *)(v166 + 8)];
  v170 = *((_DWORD *)v169 + 1);
  v65 = __CFADD__(*(_DWORD *)v169, -100000);
  *(_DWORD *)(v166 + 16) = *(_DWORD *)v169 - 100000;
  *(_DWORD *)(v166 + 20) = v170 - !v65;
  *(_DWORD *)(v166 + 680) = 0;
  *(_QWORD *)(v166 + 412) = 0;
  *(_QWORD *)(v166 + 420) = 0;
  *(_WORD *)(v166 + 496) = 0;
  *(_WORD *)(v166 + 494) = 0;
  *(_WORD *)(v166 + 492) = 0;
  *(_WORD *)(v166 + 490) = 0;
  *(_QWORD *)(v166 + 476) = 0;
  *(_QWORD *)(v166 + 484) = 0;
  *(_QWORD *)(v166 + 460) = 0;
  *(_QWORD *)(v166 + 468) = 0;
  *(_QWORD *)(v166 + 444) = 0;
  *(_QWORD *)(v166 + 452) = 0;
  *(_BYTE *)(v166 + 488) = 1;
  *(_BYTE *)(v166 + 492) = 1;
  *(_DWORD *)(v166 + 500) = 0;
  *(_DWORD *)(v166 + 668) = 17;
  *(_DWORD *)(v166 + 652) = 0;
  *(_DWORD *)(v166 + 648) = 1000593162;
  *(_DWORD *)(v166 + 660) = 1019517862;
  *(_DWORD *)(v166 + 656) = 1019517862;
  *(_DWORD *)(v166 + 672) = -16777216;
  *(_DWORD *)(v166 + 676) = -16777216;
  *(_BYTE *)(v166 + 664) = 0;
  *(_DWORD *)(v166 + 684) = 0;
  *(_DWORD *)(v166 + 688) = 0;
  *(_DWORD *)(v166 + 692) = 0;
  *(_QWORD *)(v166 + 216) = 0;
  *(_QWORD *)(v166 + 224) = 0;
  *(_DWORD *)(v166 + 696) = 1;
  *(_DWORD *)(v166 + 700) = 0;
  *(_DWORD *)(v166 + 704) = 0;
  *(_DWORD *)(v166 + 708) = 1065353216;
  *(_BYTE *)(v166 + 498) = 0;
  *(_BYTE *)(v166 + 499) = 0;
  *(_QWORD *)(v166 + 428) = 0;
  *(_QWORD *)(v166 + 436) = 0;
  *(_DWORD *)(v166 + 120) = -1082130432;
  *(_DWORD *)(v166 + 124) = -1082130432;
  *(_DWORD *)(v166 + 128) = -1082130432;
  *(_DWORD *)(v166 + 132) = -1082130432;
  *(_DWORD *)(v166 + 136) = -1082130432;
  *(_DWORD *)(v166 + 140) = -1082130432;
  *(_BYTE *)(v166 + 213) = 0;
  *(_BYTE *)(v166 + 212) = 0;
  *(_BYTE *)(v166 + 209) = 0;
  *(_BYTE *)(v166 + 208) = 0;
  *(_BYTE *)(v166 + 211) = 0;
  *(_BYTE *)(v166 + 210) = 0;
  *(_DWORD *)(v166 + 408) = 1065353216;
  *(_DWORD *)(v166 + 404) = 1065353216;
  *(_DWORD *)(v166 + 376) = 0;
  *(_DWORD *)(v166 + 712) = 0;
  *((_DWORD *)this + 133) = v166;
  rglWidget_base::set_position((_DWORD *)v166, (int *)(*((_DWORD *)this + 132) + 420));
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 133) + 120))(
    *((_DWORD *)this + 133),
    *((_DWORD *)this + 132) + 428);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 133) + 128))(
    *((_DWORD *)this + 133),
    *((_DWORD *)this + 132) + 656);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 133) + 136))(
    *((_DWORD *)this + 133),
    *((_DWORD *)this + 132) + 668);
  v171 = *((_DWORD *)this + 133);
  v172 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v171 + 196);
  v229 = -16777216;
  v172(v171, &v229);
  v173 = *((_DWORD *)this + 133);
  v174 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v173 + 204);
  rglString::rglString((rglString *)v228, "0");
  v174(v227, v173, v228);
  rglString::~rglString((rglString *)v228);
  v175 = dword_3E5FC4;
  if ( !dword_3E5FC4 )
  {
    rglString::rglString((rglString *)v297, "ui_font_background");
    dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v297);
    rglString::~rglString((rglString *)v297);
    v175 = dword_3E5FC4;
  }
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 133) + 472) + 308) = v175;
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 220))(*((_DWORD *)this + 132));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 133) + 220))(*((_DWORD *)this + 133));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 141));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 142));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 139));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 140));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 135));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 136));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 137));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 138));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 132));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 133));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 134) + 252))(
    *((_DWORD *)this + 134),
    *((_DWORD *)this + 145));
  v176 = (_DWORD *)*((_DWORD *)this + 110);
  v177 = *((_DWORD *)this + 134);
  v178 = (char *)v176[216];
  if ( v178 == (char *)v176[217] )
  {
    v180 = (_BYTE *)v176[215];
    v181 = 0;
    v182 = v178 - v180;
    v183 = 0x100000001LL;
    if ( v182 >> 2 )
      HIDWORD(v183) = v182 >> 2;
    v184 = HIDWORD(v183) + (v182 >> 2);
    if ( !(v184 >> 30) )
      LODWORD(v183) = v184 >> 30;
    HIDWORD(v183) = v184 < v182 >> 2;
    if ( v183 )
      v184 = 0x3FFFFFFF;
    if ( v184 )
    {
      if ( v184 >= 0x40000000 )
        goto LABEL_134;
      v181 = (char *)operator new(4 * v184);
    }
    v185 = &v181[4 * (v182 >> 2)];
    if ( v185 )
      *(_DWORD *)v185 = v177;
    if ( v182 >> 2 )
      memmove(v181, v180, v182);
    v186 = v185 + 4;
    if ( v180 )
      operator delete(v180);
    v176[215] = v181;
    v176[216] = v186;
    v176[217] = &v181[4 * v184];
  }
  else
  {
    v179 = 0;
    if ( v178 )
    {
      *(_DWORD *)v178 = v177;
      v179 = v176[216];
    }
    v176[216] = v179 + 4;
  }
  progressbar = create_progressbar(*((rglContainer_widget **)this + 110), 0.3, 0.3, 0.4, 0.03);
  *((_DWORD *)this + 123) = progressbar;
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)progressbar + 76))(progressbar, 0);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 123) + 220))(*((_DWORD *)this + 123));
  v188 = create_progressbar(*((rglContainer_widget **)this + 110), 0.3, 0.3, 0.4, 0.03);
  *((_DWORD *)this + 124) = v188;
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v188 + 76))(v188, 0);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 124) + 220))(*((_DWORD *)this + 124));
  flt_1777B24 = -1.0;
  *(_QWORD *)((char *)this + 460) = 0;
  v189 = *(_DWORD *)(cur_game + 103272);
  if ( v189 )
  {
    if ( *(_BYTE *)(cur_mission + 47369) )
    {
      if ( (unsigned int)(v189 - 1) >= 2 )
        goto LABEL_92;
    }
    else if ( v189 != 3 )
    {
LABEL_92:
      *(_DWORD *)(cur_game + 103272) = 0;
      goto LABEL_93;
    }
    Tactical_window::open_chat_textbox(this);
  }
LABEL_93:
  v190 = (rglScene_widget *)operator new(0x578u);
  rglScene_widget::rglScene_widget(v190);
  *((_DWORD *)this + 114) = v190;
  *((_DWORD *)v190 + 179) = *(_DWORD *)cur_mission;
  v226[0] = 0;
  v226[1] = 0;
  rglWidget_base::set_position(v190, v226);
  v191 = *((_DWORD *)this + 114);
  v192 = *(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v191 + 120);
  v225 = 0x3F4000003F800000LL;
  v192(v191, &v225);
  v193 = 1;
  v194 = 0;
  if ( dword_451130 )
    *(_BYTE *)(*((_DWORD *)this + 114) + 1396) = 1;
  *(_DWORD *)(*((_DWORD *)this + 114) + 1196) |= 0x100u;
  *(_DWORD *)(*((_DWORD *)this + 114) + 1200) = 0;
  *((_DWORD *)this + 251) = 1071605491;
  *((_BYTE *)this + 716) = 1;
  *((_DWORD *)this + 249) = 1036831949;
  *((_DWORD *)this + 250) = 1145569280;
  v195 = tanf(0.87266);
  *((float *)this + 245) = v195 * -0.1;
  *((float *)this + 246) = v195 * 0.1;
  *((float *)this + 247) = (float)(v195 * 0.1) * 0.75;
  *((float *)this + 248) = (float)(v195 * 0.1) * -0.75;
  rglCamera::compute_clip_planes((Tactical_window *)((char *)this + 716));
  qmemcpy((void *)(*((_DWORD *)this + 114) + 840), (char *)this + 716, 0x128u);
  v196 = *((_DWORD *)this + 114);
  v197 = (_DWORD *)*((_DWORD *)this + 110);
  v198 = (char *)v197[216];
  if ( v198 == (char *)v197[217] )
  {
    v199 = (_BYTE *)v197[215];
    v200 = 0;
    v201 = v198 - v199;
    v202 = 1;
    if ( v201 >> 2 )
      v202 = v201 >> 2;
    v203 = v202 + (v201 >> 2);
    if ( !(v203 >> 30) )
      v193 = v203 >> 30;
    if ( (v203 < v201 >> 2) | v193 )
      v203 = 0x3FFFFFFF;
    if ( !v203 )
      goto LABEL_108;
    v204 = *((_DWORD *)this + 114);
    if ( v203 < 0x40000000 )
    {
      v200 = (char *)operator new(4 * v203);
      v196 = v204;
LABEL_108:
      v205 = &v200[4 * (v201 >> 2)];
      if ( v205 )
        *(_DWORD *)v205 = v196;
      if ( v201 >> 2 )
        memmove(v200, v199, v201);
      if ( v199 )
        operator delete(v199);
      v197[215] = v200;
      v197[216] = v205 + 4;
      v197[217] = &v200[4 * v203];
      goto LABEL_115;
    }
LABEL_134:
    sub_3890B0();
  }
  if ( v198 )
  {
    *(_DWORD *)v198 = v196;
    v194 = v197[216];
  }
  v197[216] = v194 + 4;
LABEL_115:
  Tactical_window::update_health(this);
  v206 = *(_DWORD *)(cur_mission + 120);
  if ( v206 < 0 )
    goto LABEL_120;
  v207 = ((unsigned int)v206 >> 2) & 0x3FFFFFFC;
  if ( *(int *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v207) + 272) >= 0 )
  {
    *((_DWORD *)this + 280) = 1036831949;
    v208 = *(_DWORD *)(cur_mission + 24);
    v209 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                     + *(_DWORD *)(v208 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                     + 272);
    *((float *)this + 281) = (float)(*(float *)(24240 * (v209 & 0xF)
                                              + *(_DWORD *)(v208 + ((v209 >> 2) & 0x3FFFFFFC))
                                              + 632)
                                   * 1.35)
                           + 1.0;
    goto LABEL_122;
  }
  if ( *(_BYTE *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v207)
                + 296) )
    v210 = 1066192077;
  else
LABEL_120:
    v210 = 1070386381;
  *((_DWORD *)this + 280) = 0;
  *((_DWORD *)this + 281) = v210;
LABEL_122:
  *(_QWORD *)((char *)this + 1100) = 0;
  v211 = *(_DWORD *)(cur_mission + 120);
  v212 = v211 <= 0;
  if ( v211 >= 0 )
    v212 = *(_DWORD *)(cur_mission + 8) <= v211;
  if ( v212
    || (v213 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)),
        !*(_DWORD *)(v213 + 4)) )
  {
    v214 = 0;
  }
  else
  {
    v214 = *(_DWORD *)(v213 + 32);
  }
  *((_DWORD *)this + 273) = v214;
  Tactical_window::update_camera(this, 0.001);
  Mission::reset_first_third_person_view((Mission *)cur_mission);
  v215 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
  v217 = *(_DWORD *)(v215 + 460);
  v216 = (_DWORD *)(v215 + 460);
  if ( v217 >= 1 )
  {
    v218 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
    v219 = 0;
    v220 = 0;
    do
    {
      Trigger::tick((Trigger *)(*v218 + v219), -24);
      v219 += 376;
      ++v220;
    }
    while ( v220 < *v216 );
  }
  v222 = (_DWORD *)*((_DWORD *)this + 165);
  v221 = (_DWORD *)((char *)this + 660);
  *v222 = -1;
  v222[5] = -1082130432;
  v222[4] = -1082130432;
  v222[7] = -1082130432;
  v222[6] = -1082130432;
  v222[2] = 0;
  v222[3] = -1;
  v222[1] = 0;
  v222[8] = -1082130432;
  v222[9] = -1082130432;
  v222[10] = -1082130432;
  v222[11] = -1082130432;
  v222[12] = -1082130432;
  v222[13] = -1082130432;
  v222[14] = -1082130432;
  v222[15] = -1082130432;
  v223 = (_DWORD *)v221[1];
  *v223 = -1;
  v223[5] = -1082130432;
  v223[4] = -1082130432;
  v223[7] = -1082130432;
  v223[6] = -1082130432;
  v223[2] = 0;
  v223[3] = -1;
  v223[1] = 0;
  v223[8] = -1082130432;
  v223[9] = -1082130432;
  v223[10] = -1082130432;
  v223[11] = -1082130432;
  v223[12] = -1082130432;
  v223[13] = -1082130432;
  v223[14] = -1082130432;
  v223[15] = -1082130432;
  v221[3] = v221[2];
  rglTouch_screen_controller::set_active_rect(v221, 0, 0, 1056964608, 1050253722, 1065353216);
  rglTouch_screen_controller::set_active_rect(v221, 1, 1060320051, 1056964608, 1065353216, 1065353216);
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
