/*
 * func-name: _ZN25Multiplayer_client_window20create_servers_tableEv
 * func-address: 0x12b1bc
 * export-type: decompile
 * callers: 0x122c38, 0x12f06c
 * callees: 0x512bc, 0x76c70, 0xc4030, 0xc58dc, 0xcc8d0, 0x129ce4, 0x12a20c, 0x12a454, 0x12c630, 0x12e994, 0x12ea0c, 0x1318e0, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x20e318, 0x217ab8, 0x2194d0, 0x352e0c
 */

int __fastcall Multiplayer_client_window::create_servers_table(Multiplayer_client_window *this)
{
  int v2; // r1
  int v3; // r0
  void (__fastcall *v4)(int); // r3
  int v5; // r1
  int v6; // r3
  int v7; // r5
  int v8; // r2
  int v9; // r3
  unsigned int v10; // r7
  unsigned int v11; // r3
  rglContainer_widget *v12; // r6
  int v13; // r6
  int *v14; // r1
  int v15; // s16
  int v16; // s0
  int v17; // r0
  bool v18; // cc
  int v19; // r0
  _DWORD *v20; // r0
  int v21; // r6
  int *v22; // r1
  int v23; // s0
  int v24; // r0
  bool v25; // cc
  int v26; // r0
  _DWORD *v27; // r0
  int v28; // r4
  int *v29; // r1
  int v30; // s0
  int v31; // r0
  bool v32; // cc
  int v33; // r0
  _DWORD *v34; // r0
  int v35; // r4
  int *v36; // r1
  int v37; // s0
  int v38; // r0
  bool v39; // cc
  int v40; // r0
  _DWORD *v41; // r0
  int v42; // r7
  int *v43; // r1
  int v44; // s0
  int v45; // r0
  bool v46; // cc
  int v47; // r0
  _DWORD *v48; // r0
  int v49; // r7
  int *v50; // r1
  int v51; // s0
  int v52; // r0
  bool v53; // cc
  int v54; // r0
  _DWORD *v55; // r0
  int v56; // r6
  int *v57; // r1
  int v58; // r0
  bool v59; // cc
  int v60; // r0
  _DWORD *v61; // r0
  int v62; // r7
  char *text; // r6
  float *v64; // r1
  float v65; // s0
  int v66; // r0
  bool v67; // cc
  int v68; // r0
  float *v69; // r0
  int v70; // r4
  char *v71; // r6
  float *v72; // r1
  float v73; // s0
  int v74; // r0
  bool v75; // cc
  int v76; // r0
  float *v77; // r0
  int v78; // r4
  char *v79; // r6
  float *v80; // r1
  float v81; // s16
  float v82; // s0
  int v83; // r0
  bool v84; // cc
  float *v85; // r0
  int v86; // r4
  char *v87; // r6
  float *v88; // r1
  int v89; // r0
  bool v90; // cc
  float *v91; // r0
  int v92; // r7
  char *v93; // r6
  float *v94; // r1
  float v95; // s0
  int v96; // r0
  bool v97; // cc
  int v98; // r0
  float *v99; // r0
  int v100; // r7
  char *v101; // r6
  float *v102; // r1
  float v103; // s0
  int v104; // r0
  bool v105; // cc
  int v106; // r0
  float *v107; // r0
  int v108; // r7
  char *v109; // r6
  float *v110; // r1
  float v111; // s16
  float v112; // s0
  int v113; // r0
  bool v114; // cc
  float *v115; // r0
  int v116; // r7
  char *v117; // r6
  float *v118; // r1
  float v119; // s0
  int v120; // r0
  bool v121; // cc
  float *v122; // r0
  int v123; // r7
  char *v124; // r6
  float *v125; // r1
  int v126; // r0
  bool v127; // cc
  float *v128; // r0
  Multiplayer_client_window *v129; // r11
  float v130; // s16
  int v131; // r9
  char *v132; // r0
  int *v133; // r4
  _DWORD *v134; // r11
  int v135; // r7
  int v136; // r10
  int v137; // r8
  int v138; // r0
  int v139; // r6
  int v140; // r5
  __int64 v141; // d18
  __int64 v142; // d17
  _QWORD *v143; // r0
  __int64 v144; // d18
  __int64 v145; // d17
  _QWORD *v146; // r0
  int v147; // r0
  char *v148; // r5
  int v149; // r0
  int *v150; // r5
  int v151; // t1
  int v152; // r2
  int v153; // r6
  unsigned int v154; // r7
  char *v155; // r9
  _DWORD *v156; // r4
  int *v157; // r5
  _DWORD *v158; // r7
  _DWORD *v159; // r6
  void *v160; // r0
  int v161; // r0
  int v162; // r1
  int v163; // kr04_4
  int v164; // r0
  int v165; // r1
  int v166; // r7
  unsigned int v167; // r6
  int v168; // r0
  int v169; // r1
  int v170; // r2
  int v171; // r0
  int v173; // [sp+18h] [bp-F30h]
  unsigned int v174; // [sp+1Ch] [bp-F2Ch]
  char *v175; // [sp+20h] [bp-F28h]
  int v176; // [sp+24h] [bp-F24h]
  char *v177; // [sp+28h] [bp-F20h]
  Multiplayer_client_window *v178; // [sp+30h] [bp-F18h]
  _BYTE v179[144]; // [sp+40h] [bp-F08h] BYREF
  _BYTE v180[144]; // [sp+D0h] [bp-E78h] BYREF
  _BYTE v181[144]; // [sp+160h] [bp-DE8h] BYREF
  _BYTE v182[144]; // [sp+1F0h] [bp-D58h] BYREF
  _BYTE v183[144]; // [sp+280h] [bp-CC8h] BYREF
  _BYTE v184[144]; // [sp+310h] [bp-C38h] BYREF
  _BYTE v185[144]; // [sp+3A0h] [bp-BA8h] BYREF
  _BYTE v186[144]; // [sp+430h] [bp-B18h] BYREF
  _BYTE v187[144]; // [sp+4C0h] [bp-A88h] BYREF
  _BYTE v188[144]; // [sp+550h] [bp-9F8h] BYREF
  _BYTE v189[144]; // [sp+5E0h] [bp-968h] BYREF
  _BYTE v190[144]; // [sp+670h] [bp-8D8h] BYREF
  _BYTE v191[144]; // [sp+700h] [bp-848h] BYREF
  _BYTE v192[144]; // [sp+790h] [bp-7B8h] BYREF
  _BYTE v193[144]; // [sp+820h] [bp-728h] BYREF
  _BYTE v194[144]; // [sp+8B0h] [bp-698h] BYREF
  _BYTE v195[144]; // [sp+940h] [bp-608h] BYREF
  _BYTE v196[144]; // [sp+9D0h] [bp-578h] BYREF
  _BYTE v197[144]; // [sp+A60h] [bp-4E8h] BYREF
  _BYTE v198[144]; // [sp+AF0h] [bp-458h] BYREF
  _BYTE v199[128]; // [sp+B80h] [bp-3C8h] BYREF
  _BYTE v200[144]; // [sp+C10h] [bp-338h] BYREF
  _BYTE v201[144]; // [sp+CA0h] [bp-2A8h] BYREF
  _BYTE v202[144]; // [sp+D30h] [bp-218h] BYREF
  _BYTE v203[148]; // [sp+DC0h] [bp-188h] BYREF
  float v204; // [sp+E54h] [bp-F4h] BYREF
  int v205; // [sp+E58h] [bp-F0h] BYREF
  float v206; // [sp+E5Ch] [bp-ECh] BYREF
  float v207; // [sp+E60h] [bp-E8h] BYREF
  int v208; // [sp+E64h] [bp-E4h] BYREF
  int v209; // [sp+E68h] [bp-E0h] BYREF
  int v210; // [sp+E6Ch] [bp-DCh] BYREF
  _BYTE v211[152]; // [sp+E70h] [bp-D8h] BYREF
  int v212[16]; // [sp+F08h] [bp-40h] BYREF

  v212[0] = 12;
  v2 = *((_DWORD *)this + 122);
  if ( v2 )
  {
    v212[0] = *(_DWORD *)(v2 + 5648);
    v3 = *((_DWORD *)this + 110);
    v173 = *(unsigned __int8 *)(v2 + 5652);
    v175 = (char *)this + 440;
    v4 = *(void (__fastcall **)(int))(*(_DWORD *)v3 + 260);
    v211[151] = 1;
    v4(v3);
    v5 = *((_DWORD *)this + 80);
    *((_DWORD *)this + 217) = v5;
    v6 = *((_DWORD *)this + 110);
    v7 = -1;
    v8 = *(_DWORD *)(v6 + 860);
    v9 = *(_DWORD *)(v6 + 864);
    if ( v9 != v8 )
    {
      v10 = 0;
      v7 = -1;
      v11 = (v9 - v8) >> 2;
      do
      {
        if ( v5 == *(_DWORD *)(v8 + 4 * v10) )
          v7 = v10;
        ++v10;
      }
      while ( v10 < v11 );
    }
    v174 = v7;
    rglWidget_gamepad_controller::clear((Multiplayer_client_window *)((char *)this + 320));
  }
  else
  {
    v175 = (char *)this + 440;
    v174 = -1;
    v173 = 0;
  }
  v12 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v211, "servers_list");
  v210 = -1082130432;
  v209 = -1082130432;
  v204 = 0.0;
  v205 = 0;
  v206 = 0.0;
  v207 = 0.0;
  v208 = 0;
  *((_DWORD *)this + 122) = widget_create_table(
                              v12,
                              (const rglString *)v211,
                              (const float *)&v210,
                              (const float *)&v209,
                              (const float *)&v208,
                              &v207,
                              &v206,
                              &v205,
                              &v204);
  rglString::~rglString((rglString *)v211);
  Multiplayer_client_window::set_table_size_and_position(this);
  v13 = *((_DWORD *)this + 122);
  v178 = this;
  rglString::rglString((rglString *)v203, "ip");
  rglString::operator=(v13 + 144 * *(_DWORD *)(v13 + 880) + 884, v203);
  rglString::operator=(v13 + 144 * *(_DWORD *)(v13 + 880) + 3188, "");
  v14 = &dword_0 + 3;
  v15 = 0;
  v16 = 0;
  *(_DWORD *)(v13 + 4 * *(_DWORD *)(v13 + 880) + 5492) = 3;
  *(_BYTE *)(v13 + *(_DWORD *)(v13 + 880) + 5556) = 0;
  v17 = *(_DWORD *)(v13 + 880);
  v18 = v17 < 1;
  if ( v17 >= 1 )
    v14 = (int *)(v13 + 4 * v17);
  v19 = v13 + 4 * v17;
  if ( !v18 )
    v14 += 1392;
  v20 = (_DWORD *)(v19 + 5572);
  if ( !v18 )
    v16 = *v14;
  *v20 = v16;
  ++*(_DWORD *)(v13 + 880);
  rglString::~rglString((rglString *)v203);
  v21 = *((_DWORD *)this + 122);
  rglString::rglString((rglString *)v202, "port");
  rglString::operator=(v21 + 144 * *(_DWORD *)(v21 + 880) + 884, v202);
  rglString::operator=(v21 + 144 * *(_DWORD *)(v21 + 880) + 3188, "");
  v23 = 0;
  *(_DWORD *)(v21 + 4 * *(_DWORD *)(v21 + 880) + 5492) = 1;
  *(_BYTE *)(v21 + *(_DWORD *)(v21 + 880) + 5556) = 0;
  v24 = *(_DWORD *)(v21 + 880);
  v25 = v24 < 1;
  if ( v24 >= 1 )
    v22 = (int *)(v21 + 4 * v24);
  v26 = v21 + 4 * v24;
  if ( !v25 )
    v22 += 1392;
  v27 = (_DWORD *)(v26 + 5572);
  if ( !v25 )
    v23 = *v22;
  *v27 = v23;
  ++*(_DWORD *)(v21 + 880);
  rglString::~rglString((rglString *)v202);
  v28 = *((_DWORD *)this + 122);
  rglString::rglString((rglString *)v201, "mb_version_no");
  rglString::operator=(v28 + 144 * *(_DWORD *)(v28 + 880) + 884, v201);
  rglString::operator=(v28 + 144 * *(_DWORD *)(v28 + 880) + 3188, "");
  v30 = 0;
  *(_DWORD *)(v28 + 4 * *(_DWORD *)(v28 + 880) + 5492) = 1;
  *(_BYTE *)(v28 + *(_DWORD *)(v28 + 880) + 5556) = 0;
  v31 = *(_DWORD *)(v28 + 880);
  v32 = v31 < 1;
  if ( v31 >= 1 )
    v29 = (int *)(v28 + 4 * v31);
  v33 = v28 + 4 * v31;
  if ( !v32 )
    v29 += 1392;
  v34 = (_DWORD *)(v33 + 5572);
  if ( !v32 )
    v30 = *v29;
  *v34 = v30;
  ++*(_DWORD *)(v28 + 880);
  rglString::~rglString((rglString *)v201);
  v35 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v200, "module_version_no");
  rglString::operator=(v35 + 144 * *(_DWORD *)(v35 + 880) + 884, v200);
  rglString::operator=(v35 + 144 * *(_DWORD *)(v35 + 880) + 3188, "");
  v37 = 0;
  *(_DWORD *)(v35 + 4 * *(_DWORD *)(v35 + 880) + 5492) = 1;
  *(_BYTE *)(v35 + *(_DWORD *)(v35 + 880) + 5556) = 0;
  v38 = *(_DWORD *)(v35 + 880);
  v39 = v38 < 1;
  if ( v38 >= 1 )
    v36 = (int *)(v35 + 4 * v38);
  v40 = v35 + 4 * v38;
  if ( !v39 )
    v36 += 1392;
  v41 = (_DWORD *)(v40 + 5572);
  if ( !v39 )
    v37 = *v36;
  *v41 = v37;
  ++*(_DWORD *)(v35 + 880);
  rglString::~rglString((rglString *)v200);
  v42 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v199, "mission_template_id");
  rglString::operator=(v42 + 144 * *(_DWORD *)(v42 + 880) + 884, v199);
  rglString::operator=(v42 + 144 * *(_DWORD *)(v42 + 880) + 3188, "");
  v44 = 0;
  *(_DWORD *)(v42 + 4 * *(_DWORD *)(v42 + 880) + 5492) = 1;
  *(_BYTE *)(v42 + *(_DWORD *)(v42 + 880) + 5556) = 0;
  v45 = *(_DWORD *)(v42 + 880);
  v46 = v45 < 1;
  if ( v45 >= 1 )
    v43 = (int *)(v42 + 4 * v45);
  v47 = v42 + 4 * v45;
  if ( !v46 )
    v43 += 1392;
  v48 = (_DWORD *)(v47 + 5572);
  if ( !v46 )
    v44 = *v43;
  *v48 = v44;
  ++*(_DWORD *)(v42 + 880);
  rglString::~rglString((rglString *)v199);
  v49 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v198, "scene_id");
  rglString::operator=(v49 + 144 * *(_DWORD *)(v49 + 880) + 884, v198);
  rglString::operator=(v49 + 144 * *(_DWORD *)(v49 + 880) + 3188, "");
  v50 = &dword_0 + 1;
  v51 = 0;
  *(_DWORD *)(v49 + 4 * *(_DWORD *)(v49 + 880) + 5492) = 1;
  *(_BYTE *)(v49 + *(_DWORD *)(v49 + 880) + 5556) = 0;
  v52 = *(_DWORD *)(v49 + 880);
  v53 = v52 < 1;
  if ( v52 >= 1 )
    v50 = (int *)(v49 + 4 * v52);
  v54 = v49 + 4 * v52;
  if ( !v53 )
    v50 += 1392;
  v55 = (_DWORD *)(v54 + 5572);
  if ( !v53 )
    v51 = *v50;
  *v55 = v51;
  ++*(_DWORD *)(v49 + 880);
  rglString::~rglString((rglString *)v198);
  v56 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v197, "steam_id");
  rglString::operator=(v56 + 144 * *(_DWORD *)(v56 + 880) + 884, v197);
  rglString::operator=(v56 + 144 * *(_DWORD *)(v56 + 880) + 3188, "");
  *(_DWORD *)(v56 + 4 * *(_DWORD *)(v56 + 880) + 5492) = 2;
  v57 = 0;
  *(_BYTE *)(v56 + *(_DWORD *)(v56 + 880) + 5556) = 0;
  v58 = *(_DWORD *)(v56 + 880);
  v59 = v58 < 1;
  if ( v58 >= 1 )
    v57 = (int *)(v56 + 4 * v58);
  v60 = v56 + 4 * v58;
  if ( !v59 )
    v57 += 1392;
  v61 = (_DWORD *)(v60 + 5572);
  if ( !v59 )
    v15 = *v57;
  *v61 = v15;
  ++*(_DWORD *)(v56 + 880);
  rglString::~rglString((rglString *)v197);
  v62 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v196, "ui_server_name");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v196);
  rglString::rglString((rglString *)v195, "");
  rglString::operator=(v62 + 144 * *(_DWORD *)(v62 + 880) + 884, text);
  rglString::operator=(v62 + 144 * *(_DWORD *)(v62 + 880) + 3188, v195);
  v64 = (float *)(&dword_0 + 1);
  v65 = 0.228;
  *(_DWORD *)(v62 + 4 * *(_DWORD *)(v62 + 880) + 5492) = 3;
  *(_BYTE *)(v62 + *(_DWORD *)(v62 + 880) + 5556) = 1;
  v66 = *(_DWORD *)(v62 + 880);
  v67 = v66 < 1;
  if ( v66 >= 1 )
    v64 = (float *)(v62 + 4 * v66);
  v68 = v62 + 4 * v66;
  if ( !v67 )
    v64 += 1392;
  v69 = (float *)(v68 + 5572);
  if ( !v67 )
    v65 = *v64 + 0.228;
  *v69 = v65;
  ++*(_DWORD *)(v62 + 880);
  rglString::~rglString((rglString *)v195);
  rglString::~rglString((rglString *)v196);
  v70 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v194, "ui_module_name");
  v71 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v194);
  rglString::rglString((rglString *)v193, "");
  rglString::operator=(v70 + 144 * *(_DWORD *)(v70 + 880) + 884, v71);
  rglString::operator=(v70 + 144 * *(_DWORD *)(v70 + 880) + 3188, v193);
  v72 = (float *)(elf_hash_bucket + 5304);
  v73 = 0.14;
  *(_DWORD *)(v70 + 4 * *(_DWORD *)(v70 + 880) + 5492) = 3;
  *(_BYTE *)(v70 + *(_DWORD *)(v70 + 880) + 5556) = 1;
  v74 = *(_DWORD *)(v70 + 880);
  v75 = v74 < 1;
  if ( v74 >= 1 )
    v72 = (float *)(v70 + 4 * v74);
  v76 = v70 + 4 * v74;
  if ( !v75 )
    v72 += 1392;
  v77 = (float *)(v76 + 5572);
  if ( !v75 )
    v73 = *v72 + 0.14;
  *v77 = v73;
  ++*(_DWORD *)(v70 + 880);
  rglString::~rglString((rglString *)v193);
  rglString::~rglString((rglString *)v194);
  v78 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v192, "ui_game_type");
  v79 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v192);
  rglString::rglString((rglString *)v191, "");
  rglString::operator=(v78 + 144 * *(_DWORD *)(v78 + 880) + 884, v79);
  rglString::operator=(v78 + 144 * *(_DWORD *)(v78 + 880) + 3188, v191);
  v80 = (float *)(elf_hash_bucket + 5304);
  v81 = 0.2;
  v82 = 0.2;
  *(_DWORD *)(v78 + 4 * *(_DWORD *)(v78 + 880) + 5492) = 3;
  *(_BYTE *)(v78 + *(_DWORD *)(v78 + 880) + 5556) = 1;
  v83 = *(_DWORD *)(v78 + 880);
  v84 = v83 < 1;
  if ( v83 >= 1 )
  {
    v82 = 0.2;
    v80 = (float *)(v78 + 4 * v83 + 5568);
  }
  v85 = (float *)(v78 + 4 * v83 + 5572);
  if ( !v84 )
    v82 = *v80 + 0.2;
  *v85 = v82;
  ++*(_DWORD *)(v78 + 880);
  rglString::~rglString((rglString *)v191);
  rglString::~rglString((rglString *)v192);
  v86 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v190, "ui_map_name");
  v87 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v190);
  rglString::rglString((rglString *)v189, "");
  rglString::operator=(v86 + 144 * *(_DWORD *)(v86 + 880) + 884, v87);
  rglString::operator=(v86 + 144 * *(_DWORD *)(v86 + 880) + 3188, v189);
  *(_DWORD *)(v86 + 4 * *(_DWORD *)(v86 + 880) + 5492) = 3;
  *(_BYTE *)(v86 + *(_DWORD *)(v86 + 880) + 5556) = 1;
  v89 = *(_DWORD *)(v86 + 880);
  v90 = v89 < 1;
  if ( v89 >= 1 )
  {
    v82 = 0.2;
    v88 = (float *)(v86 + 4 * v89 + 5568);
  }
  v91 = (float *)(v86 + 4 * v89 + 5572);
  if ( !v90 )
    v81 = *v88 + v82;
  *v91 = v81;
  ++*(_DWORD *)(v86 + 880);
  rglString::~rglString((rglString *)v189);
  rglString::~rglString((rglString *)v190);
  v92 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v188, "ui_number_of_players");
  v93 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v188);
  rglString::rglString((rglString *)v187, "");
  rglString::operator=(v92 + 144 * *(_DWORD *)(v92 + 880) + 884, v93);
  rglString::operator=(v92 + 144 * *(_DWORD *)(v92 + 880) + 3188, v187);
  v94 = (float *)&byte_4;
  v95 = 0.1;
  *(_DWORD *)(v92 + 4 * *(_DWORD *)(v92 + 880) + 5492) = 4;
  *(_BYTE *)(v92 + *(_DWORD *)(v92 + 880) + 5556) = 1;
  v96 = *(_DWORD *)(v92 + 880);
  v97 = v96 < 1;
  if ( v96 >= 1 )
    v94 = (float *)(v92 + 4 * v96);
  v98 = v92 + 4 * v96;
  if ( !v97 )
    v94 += 1392;
  v99 = (float *)(v98 + 5572);
  if ( !v97 )
    v95 = *v94 + 0.1;
  *v99 = v95;
  ++*(_DWORD *)(v92 + 880);
  rglString::~rglString((rglString *)v187);
  rglString::~rglString((rglString *)v188);
  v100 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v186, "ui_ping");
  v101 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v186);
  rglString::rglString((rglString *)v185, "");
  rglString::operator=(v100 + 144 * *(_DWORD *)(v100 + 880) + 884, v101);
  rglString::operator=(v100 + 144 * *(_DWORD *)(v100 + 880) + 3188, v185);
  v103 = 0.06;
  *(_DWORD *)(v100 + 4 * *(_DWORD *)(v100 + 880) + 5492) = 1;
  *(_BYTE *)(v100 + *(_DWORD *)(v100 + 880) + 5556) = 1;
  v104 = *(_DWORD *)(v100 + 880);
  v105 = v104 < 1;
  if ( v104 >= 1 )
    v102 = (float *)(v100 + 4 * v104);
  v106 = v100 + 4 * v104;
  if ( !v105 )
    v102 += 1392;
  v107 = (float *)(v106 + 5572);
  if ( !v105 )
    v103 = *v102 + 0.06;
  *v107 = v103;
  ++*(_DWORD *)(v100 + 880);
  rglString::~rglString((rglString *)v185);
  rglString::~rglString((rglString *)v186);
  v108 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v184, "ui_dedicated");
  v109 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v184);
  rglString::rglString((rglString *)v183, "mp_dedicated_server");
  rglString::operator=(v108 + 144 * *(_DWORD *)(v108 + 880) + 884, v109);
  rglString::operator=(v108 + 144 * *(_DWORD *)(v108 + 880) + 3188, v183);
  v111 = 0.024;
  v112 = 0.024;
  *(_DWORD *)(v108 + 4 * *(_DWORD *)(v108 + 880) + 5492) = 0;
  *(_BYTE *)(v108 + *(_DWORD *)(v108 + 880) + 5556) = 1;
  v113 = *(_DWORD *)(v108 + 880);
  v114 = v113 < 1;
  if ( v113 >= 1 )
  {
    v112 = 0.024;
    v110 = (float *)(v108 + 4 * v113 + 5568);
  }
  v115 = (float *)(v108 + 4 * v113 + 5572);
  if ( !v114 )
    v112 = *v110 + 0.024;
  *v115 = v112;
  ++*(_DWORD *)(v108 + 880);
  rglString::~rglString((rglString *)v183);
  rglString::~rglString((rglString *)v184);
  v116 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v182, "ui_password_protected");
  v117 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v182);
  rglString::rglString((rglString *)v181, "mp_server_lock");
  rglString::operator=(v116 + 144 * *(_DWORD *)(v116 + 880) + 884, v117);
  rglString::operator=(v116 + 144 * *(_DWORD *)(v116 + 880) + 3188, v181);
  v119 = 0.024;
  *(_DWORD *)(v116 + 4 * *(_DWORD *)(v116 + 880) + 5492) = 0;
  *(_BYTE *)(v116 + *(_DWORD *)(v116 + 880) + 5556) = 1;
  v120 = *(_DWORD *)(v116 + 880);
  v121 = v120 < 1;
  if ( v120 >= 1 )
  {
    v119 = 0.024;
    v118 = (float *)(v116 + 4 * v120 + 5568);
  }
  v122 = (float *)(v116 + 4 * v120 + 5572);
  if ( !v121 )
    v119 = *v118 + 0.024;
  *v122 = v119;
  ++*(_DWORD *)(v116 + 880);
  rglString::~rglString((rglString *)v181);
  rglString::~rglString((rglString *)v182);
  v123 = *((_DWORD *)v178 + 122);
  rglString::rglString((rglString *)v180, "ui_vac_enabled");
  v124 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v180);
  rglString::rglString((rglString *)v179, "mp_server_vac");
  rglString::operator=(v123 + 144 * *(_DWORD *)(v123 + 880) + 884, v124);
  rglString::operator=(v123 + 144 * *(_DWORD *)(v123 + 880) + 3188, v179);
  *(_DWORD *)(v123 + 4 * *(_DWORD *)(v123 + 880) + 5492) = 0;
  v125 = (float *)(&dword_0 + 1);
  *(_BYTE *)(v123 + *(_DWORD *)(v123 + 880) + 5556) = 1;
  v126 = *(_DWORD *)(v123 + 880);
  v127 = v126 < 1;
  if ( v126 >= 1 )
  {
    v119 = 0.024;
    v125 = (float *)(v123 + 4 * v126 + 5568);
  }
  v128 = (float *)(v123 + 4 * v126 + 5572);
  if ( !v127 )
    v111 = *v125 + v119;
  *v128 = v111;
  ++*(_DWORD *)(v123 + 880);
  rglString::~rglString((rglString *)v179);
  rglString::~rglString((rglString *)v180);
  v129 = v178;
  v177 = (char *)off_7BACE4;
  v176 = multiplayer_data[0];
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v178 + 117) + 72))(*((_DWORD *)v178 + 117)) == 3 )
  {
    v130 = COERCE_DOUBLE(DXUtil_Timer(5));
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v131 = -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3) - 1;
      if ( v131 >= 0 )
      {
        v132 = &v177[248 * v176];
        v133 = (int *)(v132 + 184);
        v134 = v132 + 188;
        do
        {
          v135 = *v133;
          v136 = 784;
          v137 = 0;
          if ( *v134 == *v133 )
          {
LABEL_103:
            std::vector<Server_info>::erase(&dword_7BACF0);
          }
          else
          {
            while ( 1 )
            {
              v138 = rglString::same_as(
                       (rglString *)(v135 + v136 - 784),
                       (const rglString *)(dword_7BACF0 + 792 * v131));
              v135 = *v133;
              if ( v138 == 1 )
              {
                v139 = v135 + v136;
                v140 = dword_7BACF0 + 792 * v131;
                if ( *(_DWORD *)(v135 + v136 - 636) == *(_DWORD *)(v140 + 148) )
                  break;
              }
              v136 += 792;
              if ( ++v137 >= (unsigned int)(-1084587701 * ((*v134 - v135) >> 3)) )
                goto LABEL_103;
            }
            rglString::operator=(v139 - 784, dword_7BACF0 + 792 * v131);
            v141 = *(_QWORD *)(v140 + 160);
            v142 = *(_QWORD *)(v140 + 152);
            v143 = (_QWORD *)(v139 - 640);
            *v143 = *(_QWORD *)(v140 + 144);
            v143[1] = v142;
            *(_QWORD *)(v139 - 624) = v141;
            rglString::operator=(v139 - 616, v140 + 168);
            rglString::operator=(v139 - 472, v140 + 312);
            rglString::operator=(v139 - 328, v140 + 456);
            rglString::operator=(v139 - 184, v140 + 600);
            v144 = *(_QWORD *)(v140 + 760);
            v145 = *(_QWORD *)(v140 + 752);
            v146 = (_QWORD *)(v139 - 40);
            *v146 = *(_QWORD *)(v140 + 744);
            v146[1] = v145;
            *(_QWORD *)(v139 - 24) = v144;
            std::vector<int>::operator=(v139 - 16, (char **)(v140 + 768));
            v147 = *(_DWORD *)(v140 + 780);
            *(_DWORD *)(v135 + v136) = *(_DWORD *)(v140 + 784);
            *(_DWORD *)(v139 - 4) = v147;
            *(float *)(*v133 + v136 - 4) = v130;
            *(_DWORD *)(*v133 + v136) = 0;
          }
          --v131;
        }
        while ( v131 >= 0 );
      }
    }
    v148 = &v177[248 * v176];
    v151 = *((_DWORD *)v148 + 46);
    v150 = (int *)(v148 + 184);
    v149 = v151;
    v152 = v150[1];
    if ( v152 != v151 )
    {
      v153 = 0;
      v154 = 0;
      do
      {
        if ( *(int *)(v149 + v153 + 784) >= 8 && (float)(v130 - *(float *)(v149 + v153 + 780)) > 604800.0 )
        {
          std::vector<Server_info>::erase(v150);
          v149 = *v150;
          v152 = v150[1];
        }
        v153 += 792;
        ++v154;
      }
      while ( v154 < -1084587701 * ((v152 - v149) >> 3) );
    }
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
    v129 = v178;
  }
  v155 = &v177[248 * v176];
  v156 = (_DWORD *)*((_DWORD *)v155 + 49);
  v157 = (int *)(v155 + 200);
  v158 = (_DWORD *)*((_DWORD *)v155 + 50);
  if ( v158 != v156 )
  {
    v159 = (_DWORD *)*((_DWORD *)v155 + 49);
    do
    {
      v160 = (void *)v159[192];
      if ( v160 )
        operator delete(v160);
      rglString::~rglString((rglString *)(v159 + 150));
      rglString::~rglString((rglString *)(v159 + 114));
      rglString::~rglString((rglString *)(v159 + 78));
      rglString::~rglString((rglString *)(v159 + 42));
      rglString::~rglString((rglString *)v159);
      v159 += 198;
    }
    while ( v158 != v159 );
  }
  *v157 = (int)v156;
  v161 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v129 + 117) + 72))(*((_DWORD *)v129 + 117));
  v162 = v161 - 1;
  v163 = v161;
  v164 = 5;
  switch ( v162 )
  {
    case 0:
      break;
    case 1:
      v164 = 1;
      break;
    case 2:
      v164 = 2;
      break;
    case 3:
      v164 = 3;
      break;
    default:
      v164 = v163;
      break;
  }
  *((_DWORD *)v155 + 52) = v164;
  v165 = dword_7BACF0;
  if ( dword_7BACF4 != dword_7BACF0 )
  {
    v166 = 0;
    v167 = 0;
    do
    {
      v168 = *v157;
      v169 = v165 + v166;
      if ( *v157 == *((_DWORD *)v155 + 51) )
      {
        std::vector<Server_info>::_M_emplace_back_aux<Server_info const&>(v155 + 196, v169);
      }
      else
      {
        v170 = 0;
        if ( v168 )
        {
          Server_info::Server_info(v168, v169);
          v170 = *v157;
        }
        *v157 = v170 + 792;
      }
      v165 = dword_7BACF0;
      v166 += 792;
      ++v167;
    }
    while ( v167 < -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3) );
  }
  rglTable_widget::create_table(*((rglTable_widget **)v129 + 122));
  rglTable_widget::sort_values(*((rglTable_widget **)v129 + 122), v212);
  if ( v173 )
    rglTable_widget::sort_values(*((rglTable_widget **)v129 + 122), v212);
  if ( v174 != -1 )
  {
    v171 = *(_DWORD *)(*(_DWORD *)v175 + 860);
    if ( v174 < (*(_DWORD *)(*(_DWORD *)v175 + 864) - v171) >> 2 )
      *((_DWORD *)v129 + 217) = *(_DWORD *)(v171 + 4 * v174);
  }
  Multiplayer_client_window::add_to_servers_table(v129);
  return _stack_chk_guard;
}
