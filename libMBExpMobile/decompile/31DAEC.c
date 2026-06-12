/*
 * func-name: _ZN10Map_window8activateEv
 * func-address: 0x31daec
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x512bc, 0x51b44, 0x76c70, 0xad160, 0xe5ee4, 0xe6014, 0x12e458, 0x133480, 0x13e798, 0x1dcf10, 0x1e88ac, 0x1f7274, 0x20baa0, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x2131cc, 0x2150bc, 0x21a994, 0x21da90, 0x26bf50, 0x26c03c, 0x26c628, 0x273e1c, 0x298b7c, 0x323778, 0x3251bc, 0x333a94, 0x352b90, 0x352e0c, 0x3546d0, 0x3890b0
 */

int __fastcall Map_window::activate(Map_window *this)
{
  int v2; // r0
  int v3; // r2
  int v4; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r2
  int v8; // r1
  int v9; // r3
  _DWORD *v10; // r2
  int v11; // r1
  int v12; // r6
  rglContainer_widget *v13; // r5
  _DWORD *v14; // r5
  int v15; // r0
  int v16; // r0
  void (__fastcall *v17)(int, _DWORD *); // r2
  rglContainer_widget *v18; // r5
  _DWORD *v19; // r5
  int v20; // r0
  int v21; // r0
  void (__fastcall *v22)(int, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r6
  rglContainer_widget *v25; // r4
  char *text; // r5
  int new_button; // r5
  rglContainer_widget *v28; // r7
  char *v29; // r8
  int v30; // r7
  rglContainer_widget *v31; // r7
  char *v32; // r5
  int v33; // r5
  char *v34; // r5
  int v35; // r5
  char *v36; // r5
  int v37; // r5
  char *v38; // r5
  int v39; // r5
  rglContainer_widget *v40; // r11
  char *v41; // r5
  int v42; // r5
  _DWORD *v43; // r11
  int v44; // r10
  char *v45; // r0
  int v46; // r1
  _BYTE *v47; // r8
  char *v48; // r6
  signed int v49; // r7
  __int64 v50; // r0
  unsigned int v51; // r5
  char *v52; // r4
  _DWORD *v53; // r4
  rglContainer_widget *v54; // r6
  int v55; // r0
  void (__fastcall *v56)(int, int *); // r2
  int v57; // r11
  rglContainer_widget *v58; // r6
  int v59; // r0
  void (__fastcall *v60)(int, int *); // r2
  _DWORD *v61; // r5
  int v62; // r6
  int v63; // r0
  void (__fastcall *v64)(int, _DWORD *); // r2
  _DWORD *v65; // r10
  int v66; // r2
  char *v67; // r0
  _BYTE *v68; // r8
  char *v69; // r6
  signed int v70; // r7
  int v71; // r0
  unsigned int v72; // r5
  int v73; // r4
  char *v74; // r4
  _DWORD *v75; // r4
  int v76; // r7
  int v77; // r5
  __int64 v78; // r0
  int v79; // r1
  __int64 *v80; // r6
  int v81; // r2
  bool v82; // cf
  int v83; // r0
  void (__fastcall *v84)(int, _DWORD *); // r2
  int v85; // r0
  void (__fastcall *v86)(int, int *); // r2
  int v87; // r0
  void (__fastcall *v88)(int, _DWORD *); // r2
  int v89; // r5
  void (__fastcall *v90)(char *, int, char *); // r4
  char *v91; // r0
  int v92; // r0
  _DWORD *v93; // r1
  _DWORD *v94; // r2
  int v95; // r5
  int v96; // r7
  __int64 v97; // r0
  int v98; // r1
  __int64 *v99; // r4
  int v100; // r1
  int v101; // r0
  void (__fastcall *v102)(int, _DWORD *); // r2
  int v103; // r0
  void (__fastcall *v104)(int, int *); // r2
  int v105; // r0
  void (__fastcall *v106)(int, _DWORD *); // r2
  int v107; // r5
  void (__fastcall *v108)(char *, int, char *); // r11
  char *v109; // r0
  int v110; // r0
  _DWORD *v111; // r1
  int v112; // r1
  unsigned int v113; // r5
  int v114; // r1
  int v115; // r2
  unsigned int v116; // r1
  int v117; // r7
  int v118; // r6
  int v119; // r1
  __int64 v120; // d17
  int v121; // r0
  bool v122; // zf
  int *v123; // r2
  int v124; // r1
  int v125; // r6
  unsigned int v126; // r2
  int v127; // r3
  float *v128; // r6
  float v129; // s8
  float v130; // s6
  float v131; // s4
  float v132; // s0
  float v133; // s10
  float v134; // s12
  float v135; // s14
  float v136; // s4
  float v137; // s6
  float v138; // s2
  float v139; // s10
  int v140; // r1
  int *v141; // r1
  unsigned int v142; // r4
  float v143; // s2
  float v144; // s4
  int v145; // r1
  float v146; // s4
  float v147; // s2
  float v148; // s0
  float v149; // s10
  float v150; // s8
  float v151; // s4
  float v152; // s2
  float v153; // s4
  float *v154; // r0
  float v155; // s0
  float v156; // s2
  _DWORD *v157; // r1
  unsigned int v158; // r0
  char *v159; // r5
  int v160; // r4
  int v161; // r6
  char *v162; // r1
  char *v163; // r2
  char *v164; // r1
  unsigned int v165; // r0
  int v166; // r4
  int v167; // r6
  char *i; // r2
  char *v169; // r1
  unsigned int v170; // r0
  int v171; // r4
  int v172; // r6
  char *j; // r2
  char *v174; // r1
  unsigned int v175; // r0
  int v176; // r4
  int v177; // r6
  char *k; // r2
  char *v179; // r1
  unsigned int v180; // r0
  int v181; // r4
  int v182; // r6
  char *m; // r2
  char *v184; // r1
  unsigned int v185; // r0
  int v186; // r4
  int v187; // r6
  char *n; // r2
  int v189; // r0
  int ii; // r0
  int v191; // r1
  int v192; // r5
  __int64 v193; // r0
  int v194; // r1
  Map_window *v195; // r10
  int v196; // r1
  int v197; // r0
  int v198; // r0
  void (__fastcall *v199)(int, _DWORD *); // r2
  int v200; // r7
  void (__fastcall *v201)(int, _DWORD, int); // r5
  rglMesh *v202; // r0
  int v203; // r0
  int v204; // r6
  __int64 v205; // r0
  int v206; // r1
  __int64 *v207; // r4
  int v208; // r0
  int v209; // r0
  void (__fastcall *v210)(int, _DWORD *); // r2
  int v211; // r6
  void (__fastcall *v212)(int, _DWORD, int); // r4
  rglMesh *v213; // r0
  int v214; // r0
  rglContainer_widget *v216; // [sp+1Ch] [bp-BACh]
  rglContainer_widget *v217; // [sp+1Ch] [bp-BACh]
  rglContainer_widget *v218; // [sp+30h] [bp-B98h]
  _BYTE v219[144]; // [sp+38h] [bp-B90h] BYREF
  _DWORD v220[2]; // [sp+C8h] [bp-B00h] BYREF
  __int64 v221; // [sp+D0h] [bp-AF8h] BYREF
  _BYTE v222[144]; // [sp+D8h] [bp-AF0h] BYREF
  _DWORD v223[2]; // [sp+168h] [bp-A60h] BYREF
  int v224[2]; // [sp+170h] [bp-A58h] BYREF
  _BYTE v225[144]; // [sp+178h] [bp-A50h] BYREF
  char v226[8]; // [sp+208h] [bp-9C0h] BYREF
  _BYTE v227[144]; // [sp+210h] [bp-9B8h] BYREF
  _DWORD v228[3]; // [sp+2A0h] [bp-928h] BYREF
  int v229; // [sp+2ACh] [bp-91Ch] BYREF
  _DWORD v230[2]; // [sp+2B0h] [bp-918h] BYREF
  int v231[2]; // [sp+2B8h] [bp-910h] BYREF
  char v232[8]; // [sp+2C0h] [bp-908h] BYREF
  _BYTE v233[144]; // [sp+2C8h] [bp-900h] BYREF
  _DWORD v234[3]; // [sp+358h] [bp-870h] BYREF
  int v235; // [sp+364h] [bp-864h] BYREF
  _DWORD v236[2]; // [sp+368h] [bp-860h] BYREF
  int v237[2]; // [sp+370h] [bp-858h] BYREF
  _DWORD v238[2]; // [sp+378h] [bp-850h] BYREF
  int v239[3]; // [sp+380h] [bp-848h] BYREF
  int v240; // [sp+38Ch] [bp-83Ch] BYREF
  _BYTE v241[112]; // [sp+390h] [bp-838h] BYREF
  int v242; // [sp+424h] [bp-7A4h] BYREF
  _BYTE v243[144]; // [sp+428h] [bp-7A0h] BYREF
  _BYTE v244[144]; // [sp+4B8h] [bp-710h] BYREF
  _BYTE v245[144]; // [sp+548h] [bp-680h] BYREF
  _BYTE v246[144]; // [sp+5D8h] [bp-5F0h] BYREF
  _BYTE v247[144]; // [sp+668h] [bp-560h] BYREF
  _BYTE v248[144]; // [sp+6F8h] [bp-4D0h] BYREF
  _BYTE v249[120]; // [sp+788h] [bp-440h] BYREF
  _BYTE v250[144]; // [sp+818h] [bp-3B0h] BYREF
  _BYTE v251[144]; // [sp+8A8h] [bp-320h] BYREF
  _DWORD v252[2]; // [sp+938h] [bp-290h] BYREF
  _BYTE v253[144]; // [sp+940h] [bp-288h] BYREF
  _DWORD v254[2]; // [sp+9D0h] [bp-1F8h] BYREF
  _BYTE v255[144]; // [sp+9D8h] [bp-1F0h] BYREF
  _DWORD v256[36]; // [sp+A68h] [bp-160h] BYREF
  _DWORD *v257[52]; // [sp+AF8h] [bp-D0h] BYREF

  ++g_use_mt_message_handling;
  dword_45099C = 0;
  dword_4509A0 = 0;
  dword_4506B4 = dword_4506B0;
  rglKeys::set_controller_state((int)rgl_keys, 3);
  v2 = *(_DWORD *)(cur_game + 1952);
  if ( v2 != *(_DWORD *)(cur_game + 1948) && *(_DWORD *)(v2 - 8) == 15 )
  {
    *(_DWORD *)(dword_7BAB34 + 24) = 6;
    v3 = *(_DWORD *)(cur_game + 1952);
    v4 = 0;
    if ( v3 != *(_DWORD *)(cur_game + 1948) )
      v4 = *(_DWORD *)(v3 - 4);
    *(_DWORD *)(dword_7BAB34 + 4) = v4;
    v5 = cur_game;
    v6 = *(_DWORD *)(cur_game + 1948);
    v7 = *(_DWORD *)(cur_game + 1952);
    if ( (v7 - v6) >> 3 )
    {
      v8 = v6 + 8 * ((v7 - v6) >> 3);
      if ( v8 != v7 )
      {
        v9 = v7 - v8;
        if ( v7 - v8 >= 1 )
        {
          v10 = (_DWORD *)(v8 - 8);
          v11 = v9 >> 3;
          do
          {
            --v11;
            v12 = v10[3];
            *v10 = v10[2];
            v10[1] = v12;
            v10 += 2;
          }
          while ( v11 > 0 );
          v7 = *(_DWORD *)(v5 + 1952);
        }
      }
      *(_DWORD *)(v5 + 1952) = v7 - 8;
    }
    Game_screen::set_active_window((Game_screen *)game_screen, 22);
    goto LABEL_173;
  }
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  byte_3F3634 = 1;
  byte_3F3635 = 0;
  *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) = 0;
  rglSound_manager::stop_all_sounds(&rgl_sound_manager, 0);
  *(_BYTE *)(cur_game + 1752) = 1;
  *((_BYTE *)this + 1176) = 0;
  *((_DWORD *)this + 295) = -1;
  v13 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v255, "map");
  rglContainer_widget::rglContainer_widget(v13, (const rglString *)v255);
  *(_DWORD *)v13 = off_3D38B8;
  *((_BYTE *)v13 + 876) = 0;
  *((_DWORD *)this + 110) = v13;
  rglString::~rglString((rglString *)v255);
  v14 = (_DWORD *)*((_DWORD *)this + 110);
  v14[105] = 0;
  v14[106] = 0;
  v15 = v14[170];
  if ( v15 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v15 + 112))(v15, v14);
  }
  else
  {
    v14[103] = 0;
    v14[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v14 + 116))(v14);
  v16 = *((_DWORD *)this + 110);
  v17 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v16 + 120);
  v254[0] = 1065353216;
  v254[1] = 1061158912;
  v17(v16, v254);
  rglWindow_manager::add_popup((int)rgl_window_manager, *((_DWORD *)this + 110));
  v18 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v253, "bar");
  rglContainer_widget::rglContainer_widget(v18, (const rglString *)v253);
  *(_DWORD *)v18 = off_3D4688;
  *((_DWORD *)this + 112) = v18;
  rglString::~rglString((rglString *)v253);
  v19 = (_DWORD *)*((_DWORD *)this + 112);
  v19[105] = 0;
  v19[106] = 0;
  v20 = v19[170];
  if ( v20 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v20 + 112))(v20, v19);
  }
  else
  {
    v19[103] = 0;
    v19[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v19 + 116))(v19);
  v21 = *((_DWORD *)this + 112);
  v22 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 120);
  v252[0] = 1065353216;
  v252[1] = 1029785518;
  v22(v21, v252);
  rglString::rglString((rglString *)v251, "map_bar");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v251);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v251);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 112) + 144))(*((_DWORD *)this + 112), 0, copy);
  *((_DWORD *)this + 200) = 0;
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 117) = 0;
  if ( dword_4511BC )
  {
    v25 = (rglContainer_widget *)*((_DWORD *)this + 112);
    rglString::rglString((rglString *)v250, "ui_terrain");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v250);
    rglString::rglString((rglString *)v257, "short_button");
    rglString::rglString((rglString *)v256, "short_button_down");
    new_button = create_new_button(
                   v25,
                   (const rglString *)text,
                   0.002,
                   1002740646,
                   0.03,
                   (const rglString *)v257,
                   (const rglString *)v256,
                   3.0,
                   0.072,
                   0.085);
    rglString::~rglString((rglString *)v256);
    rglString::~rglString((rglString *)v257);
    *((_DWORD *)this + 117) = new_button;
    rglString::~rglString((rglString *)v250);
  }
  v28 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v249, "ui_camp");
  v29 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v249);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v30 = create_new_button(
          v28,
          (const rglString *)v29,
          0.05,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 118) = v30;
  rglString::~rglString((rglString *)v249);
  v31 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v248, "ui_reports");
  v32 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v248);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v33 = create_new_button(
          v31,
          (const rglString *)v32,
          0.176,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 113) = v33;
  rglString::~rglString((rglString *)v248);
  v218 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v247, "ui_quests");
  v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v247);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v35 = create_new_button(
          v218,
          (const rglString *)v34,
          0.302,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 119) = v35;
  rglString::~rglString((rglString *)v247);
  v216 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v246, "ui_inventory");
  v36 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v246);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v37 = create_new_button(
          v216,
          (const rglString *)v36,
          0.428,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 115) = v37;
  rglString::~rglString((rglString *)v246);
  v217 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v245, "ui_character");
  v38 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v245);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v39 = create_new_button(
          v217,
          (const rglString *)v38,
          0.554,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 116) = v39;
  rglString::~rglString((rglString *)v245);
  v40 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v244, "ui_party");
  v41 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v244);
  rglString::rglString((rglString *)v257, "short_button");
  rglString::rglString((rglString *)v256, "short_button_down");
  v42 = create_new_button(
          v40,
          (const rglString *)v41,
          0.68,
          1002740646,
          0.039,
          (const rglString *)v257,
          (const rglString *)v256,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v256);
  rglString::~rglString((rglString *)v257);
  *((_DWORD *)this + 114) = v42;
  rglString::~rglString((rglString *)v244);
  v43 = (_DWORD *)*((_DWORD *)this + 110);
  v44 = *((_DWORD *)this + 112);
  v45 = (char *)v43[216];
  if ( v45 == (char *)v43[217] )
  {
    v47 = (_BYTE *)v43[215];
    v48 = 0;
    v49 = v45 - v47;
    v50 = 0x100000001LL;
    if ( v49 >> 2 )
      HIDWORD(v50) = v49 >> 2;
    v51 = HIDWORD(v50) + (v49 >> 2);
    if ( !(v51 >> 30) )
      LODWORD(v50) = v51 >> 30;
    HIDWORD(v50) = v51 < v49 >> 2;
    if ( v50 )
      v51 = 0x3FFFFFFF;
    if ( v51 )
    {
      if ( v51 >= 0x40000000 )
        goto LABEL_176;
      v48 = (char *)operator new(4 * v51);
    }
    v52 = &v48[4 * (v49 >> 2)];
    if ( v52 )
      *(_DWORD *)v52 = v44;
    if ( v49 >> 2 )
      memmove(v48, v47, v49);
    v53 = v52 + 4;
    if ( v47 )
      operator delete(v47);
    v43[215] = v48;
    v43[216] = v53;
    v43[217] = &v48[4 * v51];
  }
  else
  {
    v46 = 0;
    if ( v45 )
    {
      *(_DWORD *)v45 = v44;
      v46 = v43[216];
    }
    v43[216] = v46 + 4;
  }
  v54 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v243, "");
  *((_DWORD *)this + 122) = create_simple_text(v54, (const rglString *)v243, 0.8, -1144743002, 0.2, 0.027);
  rglString::~rglString((rglString *)v243);
  v55 = *((_DWORD *)this + 122);
  v56 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v55 + 136);
  v242 = 17;
  v56(v55, &v242);
  v57 = 1;
  *(_BYTE *)(*((_DWORD *)this + 122) + 499) = 1;
  v58 = (rglContainer_widget *)*((_DWORD *)this + 112);
  rglString::rglString((rglString *)v241, "");
  *((_DWORD *)this + 123) = create_simple_text(v58, (const rglString *)v241, 0.8, 1014350479, 0.2, 0.027);
  rglString::~rglString((rglString *)v241);
  v59 = *((_DWORD *)this + 123);
  v60 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v59 + 136);
  v240 = 17;
  v60(v59, &v240);
  *(_BYTE *)(*((_DWORD *)this + 123) + 499) = 1;
  *((_DWORD *)this + 199) = -1;
  rglString::operator=((_DWORD *)this + 163, "");
  v61 = (_DWORD *)operator new(0x578u);
  rglScene_widget::rglScene_widget((rglScene_widget *)v61);
  *((_DWORD *)this + 111) = v61;
  v61[179] = off_7B8F44;
  qmemcpy(v61 + 210, (char *)this + 812, 0x128u);
  v62 = 0;
  v239[0] = 0;
  v239[1] = 0;
  rglWidget_base::set_position(v61, v239);
  v63 = *((_DWORD *)this + 111);
  v64 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v63 + 120);
  v238[0] = 1065353216;
  v238[1] = 1061158912;
  v64(v63, v238);
  v65 = (_DWORD *)*((_DWORD *)this + 110);
  v66 = *((_DWORD *)this + 111);
  v67 = (char *)v65[216];
  if ( v67 == (char *)v65[217] )
  {
    v68 = (_BYTE *)v65[215];
    v69 = 0;
    v70 = v67 - v68;
    v71 = 1;
    if ( v70 >> 2 )
      v71 = v70 >> 2;
    v72 = v71 + (v70 >> 2);
    if ( !(v72 >> 30) )
      v57 = v72 >> 30;
    if ( (v72 < v70 >> 2) | v57 )
      v72 = 0x3FFFFFFF;
    if ( !v72 )
      goto LABEL_54;
    v73 = *((_DWORD *)this + 111);
    if ( v72 < 0x40000000 )
    {
      v69 = (char *)operator new(4 * v72);
      v66 = v73;
LABEL_54:
      v74 = &v69[4 * (v70 >> 2)];
      if ( v74 )
        *(_DWORD *)v74 = v66;
      if ( v70 >> 2 )
        memmove(v69, v68, v70);
      v75 = v74 + 4;
      if ( v68 )
        operator delete(v68);
      v65[215] = v69;
      v65[216] = v75;
      v65[217] = &v69[4 * v72];
      goto LABEL_61;
    }
LABEL_176:
    sub_3890B0();
  }
  if ( v67 )
  {
    *(_DWORD *)v67 = v66;
    v62 = v65[216];
  }
  v65[216] = v62 + 4;
LABEL_61:
  v76 = 0;
  *(_DWORD *)(*((_DWORD *)this + 111) + 1196) |= 0x4100u;
  *(_DWORD *)(*((_DWORD *)this + 111) + 1200) = 0;
  v77 = operator new(0x2D0u);
  *(_DWORD *)v77 = off_3D36A8;
  *(_DWORD *)(v77 + 8) = 0;
  v78 = rgl_cur_msec[0];
  *(_QWORD *)(v77 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v77 + 24) = 0;
  *(_QWORD *)(v77 + 32) = v78;
  *(_DWORD *)(v77 + 40) = 0;
  *(_QWORD *)(v77 + 48) = v78;
  *(_DWORD *)(v77 + 56) = 0;
  *(_QWORD *)(v77 + 64) = v78;
  *(_DWORD *)(v77 + 72) = 0;
  *(_QWORD *)(v77 + 80) = v78;
  *(_DWORD *)(v77 + 88) = 0;
  *(_QWORD *)(v77 + 96) = v78;
  *(_DWORD *)(v77 + 104) = 0;
  *(_QWORD *)(v77 + 112) = v78;
  rglString::rglString((rglString *)(v77 + 232));
  *(_DWORD *)(v77 + 384) = 0;
  v79 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v77 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v77 + 396) = v79;
  rglString::rglString((rglString *)(v77 + 504));
  *(_BYTE *)(v77 + 400) = 1;
  v80 = &rgl_cur_msec[*(_DWORD *)(v77 + 8)];
  v81 = *((_DWORD *)v80 + 1);
  v82 = __CFADD__(*(_DWORD *)v80, -100000);
  *(_DWORD *)(v77 + 16) = *(_DWORD *)v80 - 100000;
  *(_DWORD *)(v77 + 20) = v81 - !v82;
  *(_DWORD *)(v77 + 680) = 0;
  *(_QWORD *)(v77 + 412) = 0;
  *(_QWORD *)(v77 + 420) = 0;
  *(_WORD *)(v77 + 496) = 0;
  *(_WORD *)(v77 + 494) = 0;
  *(_WORD *)(v77 + 492) = 0;
  *(_WORD *)(v77 + 490) = 0;
  *(_QWORD *)(v77 + 476) = 0;
  *(_QWORD *)(v77 + 484) = 0;
  *(_QWORD *)(v77 + 460) = 0;
  *(_QWORD *)(v77 + 468) = 0;
  *(_QWORD *)(v77 + 444) = 0;
  *(_QWORD *)(v77 + 452) = 0;
  *(_BYTE *)(v77 + 488) = 1;
  *(_BYTE *)(v77 + 492) = 1;
  *(_DWORD *)(v77 + 500) = 0;
  *(_DWORD *)(v77 + 668) = 17;
  *(_DWORD *)(v77 + 652) = 0;
  *(_DWORD *)(v77 + 648) = 1000593162;
  *(_DWORD *)(v77 + 660) = 1019517862;
  *(_DWORD *)(v77 + 656) = 1019517862;
  *(_DWORD *)(v77 + 672) = -16777216;
  *(_DWORD *)(v77 + 676) = -16777216;
  *(_BYTE *)(v77 + 664) = 0;
  *(_DWORD *)(v77 + 684) = 0;
  *(_DWORD *)(v77 + 688) = 0;
  *(_DWORD *)(v77 + 692) = 0;
  *(_QWORD *)(v77 + 216) = 0;
  *(_QWORD *)(v77 + 224) = 0;
  *(_DWORD *)(v77 + 696) = 1;
  *(_DWORD *)(v77 + 700) = 0;
  *(_DWORD *)(v77 + 704) = 0;
  *(_DWORD *)(v77 + 708) = 1065353216;
  *(_BYTE *)(v77 + 498) = 0;
  *(_BYTE *)(v77 + 499) = 0;
  *(_QWORD *)(v77 + 428) = 0;
  *(_QWORD *)(v77 + 436) = 0;
  *(_DWORD *)(v77 + 120) = -1082130432;
  *(_DWORD *)(v77 + 124) = -1082130432;
  *(_DWORD *)(v77 + 128) = -1082130432;
  *(_DWORD *)(v77 + 132) = -1082130432;
  *(_DWORD *)(v77 + 136) = -1082130432;
  *(_DWORD *)(v77 + 140) = -1082130432;
  *(_BYTE *)(v77 + 213) = 0;
  *(_BYTE *)(v77 + 212) = 0;
  *(_BYTE *)(v77 + 209) = 0;
  *(_BYTE *)(v77 + 208) = 0;
  *(_BYTE *)(v77 + 211) = 0;
  *(_BYTE *)(v77 + 210) = 0;
  *(_DWORD *)(v77 + 408) = 1065353216;
  *(_DWORD *)(v77 + 404) = 1065353216;
  *(_DWORD *)(v77 + 376) = 0;
  *(_DWORD *)(v77 + 712) = 0;
  *((_DWORD *)this + 120) = v77;
  v237[0] = 1055119114;
  v237[1] = 1031127695;
  rglWidget_base::set_position((_DWORD *)v77, v237);
  v83 = *((_DWORD *)this + 120);
  v84 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v83 + 120);
  v236[0] = 1035489772;
  v236[1] = 1025758986;
  v84(v83, v236);
  v85 = *((_DWORD *)this + 120);
  v86 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v85 + 192);
  v235 = -1;
  v86(v85, &v235);
  v87 = *((_DWORD *)this + 120);
  v88 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v87 + 128);
  v234[0] = 1022739087;
  v234[1] = 1022739087;
  v88(v87, v234);
  v89 = *((_DWORD *)this + 120);
  v90 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v89 + 204);
  rglString::rglString((rglString *)v233, "ui_paused");
  v91 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v233);
  v90(v232, v89, v91);
  rglString::~rglString((rglString *)v233);
  v92 = *((_DWORD *)this + 110);
  v93 = (_DWORD *)((char *)this + 480);
  v94 = *(_DWORD **)(v92 + 864);
  if ( v94 == *(_DWORD **)(v92 + 868) )
  {
    std::vector<rglWidget_base *>::_M_emplace_back_aux<rglWidget_base * const&>(v92 + 860, v93);
  }
  else
  {
    if ( v94 )
    {
      *v94 = *v93;
      v76 = *(_DWORD *)(v92 + 864);
    }
    *(_DWORD *)(v92 + 864) = v76 + 4;
  }
  v95 = operator new(0x2D0u);
  v96 = 0;
  *(_DWORD *)v95 = off_3D36A8;
  *(_DWORD *)(v95 + 8) = 0;
  v97 = rgl_cur_msec[0];
  *(_QWORD *)(v95 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v95 + 24) = 0;
  *(_QWORD *)(v95 + 32) = v97;
  *(_DWORD *)(v95 + 40) = 0;
  *(_QWORD *)(v95 + 48) = v97;
  *(_DWORD *)(v95 + 56) = 0;
  *(_QWORD *)(v95 + 64) = v97;
  *(_DWORD *)(v95 + 72) = 0;
  *(_QWORD *)(v95 + 80) = v97;
  *(_DWORD *)(v95 + 88) = 0;
  *(_QWORD *)(v95 + 96) = v97;
  *(_DWORD *)(v95 + 104) = 0;
  *(_QWORD *)(v95 + 112) = v97;
  rglString::rglString((rglString *)(v95 + 232));
  *(_DWORD *)(v95 + 384) = 0;
  v98 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v95 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v95 + 396) = v98;
  rglString::rglString((rglString *)(v95 + 504));
  *(_BYTE *)(v95 + 400) = 1;
  v99 = &rgl_cur_msec[*(_DWORD *)(v95 + 8)];
  v100 = *((_DWORD *)v99 + 1);
  v82 = __CFADD__(*(_DWORD *)v99, -100000);
  *(_DWORD *)(v95 + 16) = *(_DWORD *)v99 - 100000;
  *(_DWORD *)(v95 + 20) = v100 - !v82;
  *(_DWORD *)(v95 + 680) = 0;
  *(_QWORD *)(v95 + 412) = 0;
  *(_QWORD *)(v95 + 420) = 0;
  *(_WORD *)(v95 + 496) = 0;
  *(_WORD *)(v95 + 494) = 0;
  *(_WORD *)(v95 + 492) = 0;
  *(_WORD *)(v95 + 490) = 0;
  *(_QWORD *)(v95 + 476) = 0;
  *(_QWORD *)(v95 + 484) = 0;
  *(_QWORD *)(v95 + 460) = 0;
  *(_QWORD *)(v95 + 468) = 0;
  *(_QWORD *)(v95 + 444) = 0;
  *(_QWORD *)(v95 + 452) = 0;
  *(_BYTE *)(v95 + 488) = 1;
  *(_BYTE *)(v95 + 492) = 1;
  *(_DWORD *)(v95 + 500) = 0;
  *(_DWORD *)(v95 + 668) = 17;
  *(_DWORD *)(v95 + 652) = 0;
  *(_DWORD *)(v95 + 648) = 1000593162;
  *(_DWORD *)(v95 + 660) = 1019517862;
  *(_DWORD *)(v95 + 656) = 1019517862;
  *(_DWORD *)(v95 + 672) = -16777216;
  *(_DWORD *)(v95 + 676) = -16777216;
  *(_BYTE *)(v95 + 664) = 0;
  *(_DWORD *)(v95 + 684) = 0;
  *(_DWORD *)(v95 + 688) = 0;
  *(_DWORD *)(v95 + 692) = 0;
  *(_QWORD *)(v95 + 216) = 0;
  *(_QWORD *)(v95 + 224) = 0;
  *(_DWORD *)(v95 + 696) = 1;
  *(_DWORD *)(v95 + 700) = 0;
  *(_DWORD *)(v95 + 704) = 0;
  *(_DWORD *)(v95 + 708) = 1065353216;
  *(_BYTE *)(v95 + 498) = 0;
  *(_BYTE *)(v95 + 499) = 0;
  *(_QWORD *)(v95 + 428) = 0;
  *(_QWORD *)(v95 + 436) = 0;
  *(_DWORD *)(v95 + 120) = -1082130432;
  *(_DWORD *)(v95 + 124) = -1082130432;
  *(_DWORD *)(v95 + 128) = -1082130432;
  *(_DWORD *)(v95 + 132) = -1082130432;
  *(_DWORD *)(v95 + 136) = -1082130432;
  *(_DWORD *)(v95 + 140) = -1082130432;
  *(_BYTE *)(v95 + 213) = 0;
  *(_BYTE *)(v95 + 212) = 0;
  *(_BYTE *)(v95 + 209) = 0;
  *(_BYTE *)(v95 + 208) = 0;
  *(_BYTE *)(v95 + 211) = 0;
  *(_BYTE *)(v95 + 210) = 0;
  *(_DWORD *)(v95 + 408) = 1065353216;
  *(_DWORD *)(v95 + 404) = 1065353216;
  *(_DWORD *)(v95 + 376) = 0;
  *(_DWORD *)(v95 + 712) = 0;
  *((_DWORD *)this + 121) = v95;
  v231[0] = 1060823368;
  v231[1] = 1027101164;
  rglWidget_base::set_position((_DWORD *)v95, v231);
  v101 = *((_DWORD *)this + 121);
  v102 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v101 + 120);
  v230[0] = 1049247089;
  v230[1] = 1022739087;
  v102(v101, v230);
  v103 = *((_DWORD *)this + 121);
  v104 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v103 + 192);
  v229 = -1;
  v104(v103, &v229);
  v105 = *((_DWORD *)this + 121);
  v106 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v105 + 128);
  v228[0] = 1016296636;
  v228[1] = 1016296636;
  v106(v105, v228);
  v107 = *((_DWORD *)this + 121);
  v108 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v107 + 204);
  rglString::rglString((rglString *)v227, "ui_click_left_button_to_cancel_wait");
  v109 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v227);
  v108(v226, v107, v109);
  rglString::~rglString((rglString *)v227);
  v110 = *((_DWORD *)this + 110);
  v111 = *(_DWORD **)(v110 + 864);
  if ( v111 == *(_DWORD **)(v110 + 868) )
  {
    std::vector<rglWidget_base *>::_M_emplace_back_aux<rglWidget_base * const&>(v110 + 860, (_DWORD *)this + 121);
  }
  else
  {
    if ( v111 )
    {
      *v111 = *((_DWORD *)this + 121);
      v96 = *(_DWORD *)(v110 + 864);
    }
    *(_DWORD *)(v110 + 864) = v96 + 4;
  }
  *(_QWORD *)((char *)this + 500) = 0;
  v112 = *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game);
  if ( v112 )
  {
    if ( v112 == 3 )
      Map_window::open_chat_textbox(this);
    else
      *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) = 0;
  }
  v113 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v113 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v113 <= 0x2716 && (v114 = cur_game + 8 * v113, *(_DWORD *)(v114 + 2000) == v113) )
  {
    v115 = *(_DWORD *)(v114 + 2004);
  }
  else
  {
    v116 = v113 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v113 % 0x2717) + 2000) == v113 )
      goto LABEL_85;
    v117 = 1;
    do
    {
      v118 = v117;
      v116 = (int)(v116 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v116 + 2000) == v113 )
        break;
      ++v117;
    }
    while ( v118 < 1000 );
    v115 = -1;
    if ( v118 < 1000 )
LABEL_85:
      v115 = *(_DWORD *)(cur_game + 8 * v116 + 2004);
  }
  v119 = 23824 * (v115 & 0xF)
       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v115 >> 4));
  v120 = *(_QWORD *)(v119 + 312);
  *(_QWORD *)((char *)this + 1108) = *(_QWORD *)(v119 + 304);
  *(_QWORD *)((char *)this + 1116) = v120;
  *((float *)this + 279) = *((float *)this + 279) + 1.0;
  *((_QWORD *)this + 144) = 0;
  *((_QWORD *)this + 145) = 0;
  Map_window::update_label_scale(this);
  Map_window::update_map_camera(this, 0.0);
  v121 = rgl_HLSL_mode;
  v122 = dword_7B18A8 == (_DWORD)off_7B8F44;
  if ( (_UNKNOWN *)dword_7B18A8 != off_7B8F44 )
    v122 = rgl_HLSL_mode == 0;
  if ( !v122 )
  {
    rglShadowmap::init((rglShadowmap *)&rgl_shadow_map, (rglScene *)off_7B8F44);
    v123 = (int *)*((_DWORD *)off_7B8F44 + 46);
    v124 = dword_7B18A8;
    v125 = *v123;
    if ( v123[1] != *v123 )
    {
      v126 = 0;
      v127 = 4;
      do
      {
        v128 = (float *)(v125 + v127);
        v127 += 36;
        ++v126;
        v129 = *(v128 - 1) - *(float *)(v124 + 692);
        v130 = *v128 - *(float *)(v124 + 696);
        v131 = v128[1] - *(float *)(v124 + 700);
        v132 = (float)((float)(v129 * *(float *)(v124 + 644)) + (float)(v130 * *(float *)(v124 + 648)))
             + (float)(v131 * *(float *)(v124 + 652));
        v133 = v131 * *(float *)(v124 + 668);
        v134 = (float)(v129 * *(float *)(v124 + 660)) + (float)(v130 * *(float *)(v124 + 664));
        v135 = v132;
        v136 = (float)((float)(v129 * *(float *)(v124 + 676)) + (float)(v130 * *(float *)(v124 + 680)))
             + (float)(v131 * *(float *)(v124 + 684));
        v137 = v136;
        if ( *(float *)(v124 + 564) < v132 )
          v135 = *(float *)(v124 + 564);
        v138 = v134 + v133;
        *(float *)(v124 + 564) = v135;
        v139 = v138;
        if ( *(float *)(v124 + 568) < v138 )
          v139 = *(float *)(v124 + 568);
        *(float *)(v124 + 568) = v139;
        if ( *(float *)(v124 + 572) < v136 )
          v137 = *(float *)(v124 + 572);
        *(float *)(v124 + 572) = v137;
        v140 = dword_7B18A8;
        if ( *(float *)(dword_7B18A8 + 580) > v132 )
          v132 = *(float *)(dword_7B18A8 + 580);
        *(float *)(dword_7B18A8 + 580) = v132;
        if ( *(float *)(v140 + 584) > v138 )
          v138 = *(float *)(v140 + 584);
        *(float *)(v140 + 584) = v138;
        if ( *(float *)(v140 + 588) > v136 )
          v136 = *(float *)(v140 + 588);
        *(float *)(v140 + 588) = v136;
        v141 = (int *)*((_DWORD *)off_7B8F44 + 46);
        v125 = *v141;
        v142 = 954437177 * ((v141[1] - *v141) >> 2);
        v124 = dword_7B18A8;
      }
      while ( v126 < v142 );
    }
    v143 = (float)(*(float *)(v124 + 568) + *(float *)(v124 + 584)) * 0.5;
    v144 = (float)(*(float *)(v124 + 572) + *(float *)(v124 + 588)) * 0.5;
    *(float *)(v124 + 612) = (float)(*(float *)(v124 + 564) + *(float *)(v124 + 580)) * 0.5;
    *(float *)(v124 + 616) = v143;
    *(float *)(v124 + 620) = v144;
    v145 = dword_7B18A8;
    v146 = *(float *)(dword_7B18A8 + 616);
    v147 = *(float *)(dword_7B18A8 + 612);
    v148 = *(float *)(dword_7B18A8 + 620);
    v149 = (float)(*(float *)(dword_7B18A8 + 644) * v147) + (float)(*(float *)(dword_7B18A8 + 660) * v146);
    v150 = (float)(v147 * *(float *)(dword_7B18A8 + 648)) + (float)(v146 * *(float *)(dword_7B18A8 + 664));
    v151 = (float)(v147 * *(float *)(dword_7B18A8 + 652)) + (float)(v146 * *(float *)(dword_7B18A8 + 668));
    v152 = *(float *)(dword_7B18A8 + 696) + (float)(v150 + (float)(v148 * *(float *)(dword_7B18A8 + 680)));
    v153 = *(float *)(dword_7B18A8 + 700) + (float)(v151 + (float)(v148 * *(float *)(dword_7B18A8 + 684)));
    *(float *)(dword_7B18A8 + 628) = *(float *)(dword_7B18A8 + 692)
                                   + (float)(v149 + (float)(*(float *)(dword_7B18A8 + 676) * v148));
    *(float *)(v145 + 632) = v152;
    *(float *)(v145 + 636) = v153;
    v154 = (float *)dword_7B18A8;
    v155 = *(float *)(dword_7B18A8 + 584) - *(float *)(dword_7B18A8 + 568);
    v156 = *(float *)(dword_7B18A8 + 588) - *(float *)(dword_7B18A8 + 572);
    *(float *)(dword_7B18A8 + 596) = *(float *)(dword_7B18A8 + 580) - *(float *)(dword_7B18A8 + 564);
    v154[150] = v155;
    v154[151] = v156;
    rglShadowmap::build_shadows_static((rglShadowmap *)v154);
    v121 = rgl_HLSL_mode;
  }
  if ( v121 )
  {
    rglString::rglString((rglString *)v225, "pfx_map_params");
    change_selected_postfx((const rglString *)v225);
    rglString::~rglString((rglString *)v225);
  }
  v157 = off_7B8F44;
  *((_BYTE *)off_7B8F44 + 232) = 1;
  v157[60] = -1063256064;
  v157[61] = 1120403456;
  v157[62] = -13417387;
  v157[63] = 0;
  v157[64] = 1022739087;
  *((_BYTE *)this + 1188) = 1;
  if ( byte_3E5A8C && (!(_BYTE)word_3EA918 || (unsigned __int16)word_3EA918 <= 0xFFu && *(float *)&dword_3F35B0 > 0.5) )
  {
    rglWindow_manager::set_mouse_visible((int)rgl_window_manager, 0);
    byte_3E6C49 = 0;
  }
  v158 = *((_DWORD *)this + 118);
  v159 = (char *)this + 328;
  v160 = *((_DWORD *)this + 114);
  v161 = *((_DWORD *)this + 113);
  v162 = (char *)this + 328;
  v256[0] = v158;
  v163 = (char *)*((_DWORD *)this + 83);
  if ( v163 )
  {
    v162 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v163 + 4) < v158 )
      {
        v163 = (char *)*((_DWORD *)v163 + 3);
        if ( !v163 )
          goto LABEL_118;
      }
      v162 = v163;
      v163 = (char *)*((_DWORD *)v163 + 2);
    }
    while ( v163 );
  }
LABEL_118:
  if ( v162 == v159 || *((_DWORD *)v162 + 4) > v158 )
  {
    v257[0] = v256;
    v162 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v162,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v162 + 5) = v160;
  *((_DWORD *)v162 + 6) = v161;
  *((_DWORD *)v162 + 7) = 0;
  *((_DWORD *)v162 + 8) = 0;
  v164 = (char *)this + 328;
  v165 = *((_DWORD *)this + 113);
  v166 = *((_DWORD *)this + 118);
  v167 = *((_DWORD *)this + 119);
  v256[0] = v165;
  for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
  {
    while ( *((_DWORD *)i + 4) >= v165 )
    {
      v164 = i;
      i = (char *)*((_DWORD *)i + 2);
      if ( !i )
        goto LABEL_126;
    }
  }
LABEL_126:
  if ( v164 == v159 || *((_DWORD *)v164 + 4) > v165 )
  {
    v257[0] = v256;
    v164 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v164,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v164 + 5) = v166;
  *((_DWORD *)v164 + 6) = v167;
  *((_DWORD *)v164 + 7) = 0;
  *((_DWORD *)v164 + 8) = 0;
  v169 = (char *)this + 328;
  v170 = *((_DWORD *)this + 119);
  v171 = *((_DWORD *)this + 113);
  v172 = *((_DWORD *)this + 115);
  v256[0] = v170;
  for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
  {
    while ( *((_DWORD *)j + 4) >= v170 )
    {
      v169 = j;
      j = (char *)*((_DWORD *)j + 2);
      if ( !j )
        goto LABEL_134;
    }
  }
LABEL_134:
  if ( v169 == v159 || *((_DWORD *)v169 + 4) > v170 )
  {
    v257[0] = v256;
    v169 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v169,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v169 + 5) = v171;
  *((_DWORD *)v169 + 6) = v172;
  *((_DWORD *)v169 + 7) = 0;
  *((_DWORD *)v169 + 8) = 0;
  v174 = (char *)this + 328;
  v175 = *((_DWORD *)this + 115);
  v176 = *((_DWORD *)this + 116);
  v177 = *((_DWORD *)this + 119);
  v256[0] = v175;
  for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
  {
    while ( *((_DWORD *)k + 4) >= v175 )
    {
      v174 = k;
      k = (char *)*((_DWORD *)k + 2);
      if ( !k )
        goto LABEL_142;
    }
  }
LABEL_142:
  if ( v174 == v159 || *((_DWORD *)v174 + 4) > v175 )
  {
    v257[0] = v256;
    v174 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v174,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v174 + 5) = v177;
  *((_DWORD *)v174 + 6) = v176;
  *((_DWORD *)v174 + 7) = 0;
  *((_DWORD *)v174 + 8) = 0;
  v179 = (char *)this + 328;
  v180 = *((_DWORD *)this + 116);
  v181 = *((_DWORD *)this + 114);
  v182 = *((_DWORD *)this + 115);
  v256[0] = v180;
  for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
  {
    while ( *((_DWORD *)m + 4) >= v180 )
    {
      v179 = m;
      m = (char *)*((_DWORD *)m + 2);
      if ( !m )
        goto LABEL_150;
    }
  }
LABEL_150:
  if ( v179 == v159 || *((_DWORD *)v179 + 4) > v180 )
  {
    v257[0] = v256;
    v179 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v179,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v179 + 5) = v182;
  *((_DWORD *)v179 + 6) = v181;
  *((_DWORD *)v179 + 7) = 0;
  *((_DWORD *)v179 + 8) = 0;
  v184 = (char *)this + 328;
  v185 = *((_DWORD *)this + 114);
  v186 = *((_DWORD *)this + 116);
  v187 = *((_DWORD *)this + 118);
  v256[0] = v185;
  for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
  {
    while ( *((_DWORD *)n + 4) >= v185 )
    {
      v184 = n;
      n = (char *)*((_DWORD *)n + 2);
      if ( !n )
        goto LABEL_158;
    }
  }
LABEL_158:
  if ( v184 == v159 || *((_DWORD *)v184 + 4) > v185 )
  {
    v257[0] = v256;
    v184 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)this + 324,
                     (int)v184,
                     (int)&unk_3B2B78,
                     v257);
  }
  *((_DWORD *)v184 + 5) = v186;
  *((_DWORD *)v184 + 6) = v187;
  *((_DWORD *)v184 + 7) = 0;
  *((_DWORD *)v184 + 8) = 0;
  v189 = *((_DWORD *)this + 118);
  *((_DWORD *)this + 99) = v189;
  if ( v189 )
  {
    if ( (*(_BYTE *)(v189 + 444) & 3) != 0 )
    {
      for ( ii = *((_DWORD *)this + 84); (char *)ii != v159; ii = sub_3546D0(ii) )
      {
        v191 = *(_DWORD *)(ii + 16);
        if ( v191 && (*(_BYTE *)(v191 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v191;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v189;
      *((_DWORD *)this + 102) = 0;
    }
  }
  if ( dword_4506A8 == 3 )
  {
    dword_3E6198 = 1056964608;
    dword_3E619C = 1051931443;
  }
  v192 = operator new(0x2D0u);
  *(_DWORD *)v192 = off_3D36A8;
  *(_DWORD *)(v192 + 8) = 0;
  v193 = rgl_cur_msec[0];
  *(_QWORD *)(v192 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v192 + 24) = 0;
  *(_QWORD *)(v192 + 32) = v193;
  *(_DWORD *)(v192 + 40) = 0;
  *(_QWORD *)(v192 + 48) = v193;
  *(_DWORD *)(v192 + 56) = 0;
  *(_QWORD *)(v192 + 64) = v193;
  *(_DWORD *)(v192 + 72) = 0;
  *(_QWORD *)(v192 + 80) = v193;
  *(_DWORD *)(v192 + 88) = 0;
  *(_QWORD *)(v192 + 96) = v193;
  *(_DWORD *)(v192 + 104) = 0;
  *(_QWORD *)(v192 + 112) = v193;
  rglString::rglString((rglString *)(v192 + 232));
  *(_DWORD *)(v192 + 384) = 0;
  v194 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v192 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v192 + 396) = v194;
  rglString::rglString((rglString *)(v192 + 504));
  *(_BYTE *)(v192 + 400) = 1;
  v195 = this;
  v196 = rgl_cur_msec[*(_DWORD *)(v192 + 8)];
  v197 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v192 + 8)]) - !__CFADD__(v196, -100000);
  *(_DWORD *)(v192 + 16) = v196 - 100000;
  *(_DWORD *)(v192 + 20) = v197;
  *(_DWORD *)(v192 + 680) = 0;
  *(_QWORD *)(v192 + 412) = 0;
  *(_QWORD *)(v192 + 420) = 0;
  *(_QWORD *)(v192 + 476) = 0;
  *(_QWORD *)(v192 + 484) = 0;
  *(_QWORD *)(v192 + 460) = 0;
  *(_QWORD *)(v192 + 468) = 0;
  *(_QWORD *)(v192 + 444) = 0;
  *(_QWORD *)(v192 + 452) = 0;
  *(_WORD *)(v192 + 496) = 0;
  *(_WORD *)(v192 + 494) = 0;
  *(_WORD *)(v192 + 492) = 0;
  *(_WORD *)(v192 + 490) = 0;
  *(_BYTE *)(v192 + 488) = 1;
  *(_BYTE *)(v192 + 492) = 1;
  *(_DWORD *)(v192 + 500) = 0;
  *(_DWORD *)(v192 + 668) = 17;
  *(_DWORD *)(v192 + 652) = 0;
  *(_DWORD *)(v192 + 648) = 1000593162;
  *(_DWORD *)(v192 + 660) = 1019517862;
  *(_DWORD *)(v192 + 656) = 1019517862;
  *(_DWORD *)(v192 + 672) = -16777216;
  *(_DWORD *)(v192 + 676) = -16777216;
  *(_BYTE *)(v192 + 664) = 0;
  *(_DWORD *)(v192 + 684) = 0;
  *(_DWORD *)(v192 + 688) = 0;
  *(_DWORD *)(v192 + 692) = 0;
  *(_QWORD *)(v192 + 216) = 0;
  *(_QWORD *)(v192 + 224) = 0;
  *(_DWORD *)(v192 + 696) = 1;
  *(_DWORD *)(v192 + 700) = 0;
  *(_DWORD *)(v192 + 704) = 0;
  *(_DWORD *)(v192 + 708) = 1065353216;
  *(_BYTE *)(v192 + 498) = 0;
  *(_BYTE *)(v192 + 499) = 0;
  *(_QWORD *)(v192 + 428) = 0;
  *(_QWORD *)(v192 + 436) = 0;
  *(_DWORD *)(v192 + 120) = -1082130432;
  *(_DWORD *)(v192 + 124) = -1082130432;
  *(_DWORD *)(v192 + 128) = -1082130432;
  *(_DWORD *)(v192 + 132) = -1082130432;
  *(_DWORD *)(v192 + 136) = -1082130432;
  *(_DWORD *)(v192 + 140) = -1082130432;
  *(_BYTE *)(v192 + 208) = 0;
  *(_BYTE *)(v192 + 211) = 0;
  *(_BYTE *)(v192 + 210) = 0;
  *(_BYTE *)(v192 + 213) = 0;
  *(_BYTE *)(v192 + 212) = 0;
  *(_BYTE *)(v192 + 209) = 0;
  *(_DWORD *)(v192 + 408) = 1065353216;
  *(_DWORD *)(v192 + 404) = 1065353216;
  *(_DWORD *)(v192 + 376) = 0;
  *(_DWORD *)(v192 + 712) = 0;
  *((_DWORD *)this + 298) = v192;
  v224[0] = 1002740646;
  v224[1] = 1002740646;
  rglWidget_base::set_position((_DWORD *)v192, v224);
  v198 = *((_DWORD *)this + 298);
  v199 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v198 + 120);
  v223[0] = 1024416809;
  v223[1] = 1024416809;
  v199(v198, v223);
  v200 = *((_DWORD *)this + 298);
  v201 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v200 + 144);
  rglString::rglString((rglString *)v222, "g_buttons_lb");
  v202 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v222);
  v203 = rglMesh::create_copy(v202);
  v201(v200, 0, v203);
  rglString::~rglString((rglString *)v222);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v195 + 112) + 252))(
    *((_DWORD *)v195 + 112),
    *((_DWORD *)v195 + 298));
  v204 = operator new(0x2D0u);
  *(_DWORD *)v204 = off_3D36A8;
  *(_DWORD *)(v204 + 8) = 0;
  v205 = rgl_cur_msec[0];
  *(_QWORD *)(v204 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v204 + 24) = 0;
  *(_QWORD *)(v204 + 32) = v205;
  *(_DWORD *)(v204 + 40) = 0;
  *(_QWORD *)(v204 + 48) = v205;
  *(_DWORD *)(v204 + 56) = 0;
  *(_QWORD *)(v204 + 64) = v205;
  *(_DWORD *)(v204 + 72) = 0;
  *(_QWORD *)(v204 + 80) = v205;
  *(_DWORD *)(v204 + 88) = 0;
  *(_QWORD *)(v204 + 96) = v205;
  *(_DWORD *)(v204 + 104) = 0;
  *(_QWORD *)(v204 + 112) = v205;
  rglString::rglString((rglString *)(v204 + 232));
  *(_DWORD *)(v204 + 384) = 0;
  v206 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v204 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v204 + 396) = v206;
  rglString::rglString((rglString *)(v204 + 504));
  *(_BYTE *)(v204 + 400) = 1;
  v207 = &rgl_cur_msec[*(_DWORD *)(v204 + 8)];
  v208 = *((_DWORD *)v207 + 1);
  v82 = __CFADD__(*(_DWORD *)v207, -100000);
  *(_DWORD *)(v204 + 16) = *(_DWORD *)v207 - 100000;
  *(_DWORD *)(v204 + 20) = v208 - !v82;
  *(_DWORD *)(v204 + 680) = 0;
  *(_QWORD *)(v204 + 412) = 0;
  *(_QWORD *)(v204 + 420) = 0;
  *(_WORD *)(v204 + 496) = 0;
  *(_WORD *)(v204 + 494) = 0;
  *(_WORD *)(v204 + 492) = 0;
  *(_WORD *)(v204 + 490) = 0;
  *(_QWORD *)(v204 + 476) = 0;
  *(_QWORD *)(v204 + 484) = 0;
  *(_QWORD *)(v204 + 460) = 0;
  *(_QWORD *)(v204 + 468) = 0;
  *(_QWORD *)(v204 + 444) = 0;
  *(_QWORD *)(v204 + 452) = 0;
  *(_BYTE *)(v204 + 488) = 1;
  *(_BYTE *)(v204 + 492) = 1;
  *(_DWORD *)(v204 + 500) = 0;
  *(_DWORD *)(v204 + 668) = 17;
  *(_DWORD *)(v204 + 648) = 1000593162;
  *(_DWORD *)(v204 + 652) = 0;
  *(_DWORD *)(v204 + 660) = 1019517862;
  *(_DWORD *)(v204 + 656) = 1019517862;
  *(_DWORD *)(v204 + 672) = -16777216;
  *(_DWORD *)(v204 + 676) = -16777216;
  *(_BYTE *)(v204 + 664) = 0;
  *(_DWORD *)(v204 + 684) = 0;
  *(_DWORD *)(v204 + 688) = 0;
  *(_DWORD *)(v204 + 692) = 0;
  *(_QWORD *)(v204 + 216) = 0;
  *(_QWORD *)(v204 + 224) = 0;
  *(_DWORD *)(v204 + 696) = 1;
  *(_DWORD *)(v204 + 700) = 0;
  *(_DWORD *)(v204 + 704) = 0;
  *(_DWORD *)(v204 + 708) = 1065353216;
  *(_BYTE *)(v204 + 498) = 0;
  *(_BYTE *)(v204 + 499) = 0;
  *(_QWORD *)(v204 + 428) = 0;
  *(_QWORD *)(v204 + 436) = 0;
  *(_DWORD *)(v204 + 120) = -1082130432;
  *(_DWORD *)(v204 + 124) = -1082130432;
  *(_DWORD *)(v204 + 128) = -1082130432;
  *(_DWORD *)(v204 + 132) = -1082130432;
  *(_DWORD *)(v204 + 136) = -1082130432;
  *(_DWORD *)(v204 + 140) = -1082130432;
  *(_BYTE *)(v204 + 213) = 0;
  *(_BYTE *)(v204 + 212) = 0;
  *(_BYTE *)(v204 + 209) = 0;
  *(_BYTE *)(v204 + 208) = 0;
  *(_BYTE *)(v204 + 211) = 0;
  *(_BYTE *)(v204 + 210) = 0;
  *(_DWORD *)(v204 + 408) = 1065353216;
  *(_DWORD *)(v204 + 404) = 1065353216;
  *(_DWORD *)(v204 + 376) = 0;
  *(_DWORD *)(v204 + 712) = 0;
  *((_DWORD *)this + 299) = v204;
  v221 = 0x3BC49BA63F4E978DLL;
  rglWidget_base::set_position((_DWORD *)v204, (int *)&v221);
  v209 = *((_DWORD *)this + 299);
  v210 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v209 + 120);
  v220[0] = 1024416809;
  v220[1] = 1024416809;
  v210(v209, v220);
  v211 = *((_DWORD *)this + 299);
  v212 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v211 + 144);
  rglString::rglString((rglString *)v219, "g_buttons_rb");
  v213 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v219);
  v214 = rglMesh::create_copy(v213);
  v212(v211, 0, v214);
  rglString::~rglString((rglString *)v219);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v195 + 112) + 252))(
    *((_DWORD *)v195 + 112),
    *((_DWORD *)v195 + 299));
LABEL_173:
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
