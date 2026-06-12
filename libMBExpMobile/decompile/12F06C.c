/*
 * func-name: _ZN25Multiplayer_client_window8activateEv
 * func-address: 0x12f06c
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512bc, 0x512f8, 0x51c88, 0x76c70, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xad160, 0xc4030, 0x129da8, 0x12b1bc, 0x1318e0, 0x131a78, 0x131d24, 0x1320f0, 0x132384, 0x1328a4, 0x132dac, 0x1331f8, 0x133480, 0x1ad754, 0x1dcf10, 0x1e03a8, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x20e59c, 0x20ea7c, 0x2150bc, 0x21da90, 0x352b90, 0x352e0c
 */

int __fastcall Multiplayer_client_window::activate(Multiplayer_client_window *this)
{
  int v2; // r9
  int v3; // r5
  void (__fastcall *v4)(int, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  rglContainer_widget *v7; // r6
  rglContainer_widget *v8; // r6
  int v9; // r5
  void (__fastcall *v10)(int, char *); // r4
  char *text; // r0
  int v12; // r5
  void (__fastcall *v13)(int, _BYTE *); // r6
  int v14; // r6
  void (__fastcall *v15)(int, char *); // r4
  char *v16; // r0
  int v17; // r6
  void (__fastcall *v18)(int, char *); // r4
  char *v19; // r0
  rglContainer_widget *v20; // r6
  rglContainer_widget *v21; // r6
  rglContainer_widget *v22; // r6
  rglContainer_widget *v23; // r6
  int v24; // r1
  int v25; // r0
  rglContainer_widget *v26; // r6
  int v27; // r1
  int v28; // r0
  rglContainer_widget *v29; // r6
  rglContainer_widget *v30; // r6
  rglContainer_widget *v31; // r6
  rglContainer_widget *v32; // r7
  int v33; // r6
  __int64 v34; // r0
  int v35; // r1
  __int64 *v36; // r5
  int v37; // r2
  bool v38; // cf
  rglString *v39; // r7
  int v40; // r0
  const char *v41; // r0
  float v42; // s20
  rglString *v43; // r7
  int v44; // r4
  int v45; // r0
  Multiplayer_client_window *v46; // r10
  const char *v47; // r0
  float v48; // s0
  int v49; // r9
  void (__fastcall *v50)(int, _DWORD *); // r8
  rglString *v51; // r7
  int v52; // r4
  int v53; // r0
  const char *v54; // r0
  float v55; // s20
  rglString *v56; // r7
  int v57; // r4
  int v58; // r0
  const char *v59; // r0
  float v60; // s0
  Multiplayer_client_window *v61; // r7
  int v62; // r5
  void (__fastcall *v63)(int, _DWORD, int); // r9
  rglMesh *v64; // r0
  int v65; // r0
  float v66; // r8
  rglContainer_widget *v67; // r6
  rglContainer_widget *v68; // r5
  float *v69; // r10
  rglString *v70; // r7
  int v71; // r4
  int v72; // r0
  const char *v73; // r0
  float v74; // s0
  rglString *v75; // r7
  int v76; // r4
  float v77; // r0
  int v78; // r0
  const char *v79; // r0
  float v80; // s0
  float v81; // r2
  int v82; // r0
  int v83; // r9
  void (__fastcall *v84)(int, float *); // r8
  rglString *v85; // r7
  int v86; // r4
  int v87; // r0
  const char *v88; // r0
  float v89; // s20
  rglString *v90; // r7
  int v91; // r4
  int v92; // r0
  const char *v93; // r0
  float v94; // s0
  rglMesh *v95; // r0
  int v96; // r8
  rglString *v97; // r7
  int v98; // r4
  int v99; // r0
  const char *v100; // r0
  float v101; // s20
  rglString *v102; // r7
  int v103; // r4
  int v104; // r0
  const char *v105; // r0
  float v106; // s0
  Multiplayer_client_window *v107; // r9
  rglContainer_widget *v108; // r6
  rglContainer_widget *v109; // r6
  rglContainer_widget *v110; // r6
  int v111; // r0
  void (__fastcall *v112)(int, int *); // r2
  int v113; // r6
  void (__fastcall *v114)(int *, int, _BYTE *); // r11
  rglContainer_widget *v115; // r7
  int v116; // r0
  void (__fastcall *v117)(int, int *); // r2
  int v118; // r6
  void (__fastcall *v119)(int *, int, _BYTE *); // r5
  rglContainer_widget *v120; // r6
  int v121; // r5
  void (__fastcall *v122)(int, char *); // r4
  char *v123; // r0
  int v124; // r5
  void (__fastcall *v125)(int, _BYTE *); // r6
  int v126; // r5
  void (__fastcall *v127)(int, _BYTE *); // r6
  int v128; // r5
  void (__fastcall *v129)(int, _BYTE *); // r6
  int v130; // r5
  void (__fastcall *v131)(int, _BYTE *); // r6
  rglContainer_widget *v132; // r6
  int v133; // r6
  void (__fastcall *v134)(int, char *); // r4
  char *v135; // r0
  const __int64 *v136; // r6
  int v137; // r4
  int v138; // r5
  char *v139; // r7
  int v140; // r9
  int v141; // r5
  const __int64 *v142; // r4
  int v143; // r6
  int v144; // r5
  int v145; // r0
  int v146; // r2
  void (*v147)(void); // r1
  rglContainer_widget *v148; // r6
  int v149; // r0
  void (__fastcall *v150)(int, int *); // r2
  unsigned int v151; // r3
  int v152; // r6
  int v153; // r4
  _DWORD *v154; // r7
  void *v155; // r0
  int v156; // r0
  int v157; // r5
  int v158; // r7
  int v159; // r1
  int v160; // r0
  Multiplayer_client_window *v161; // r5
  unsigned int v162; // r3
  int v163; // r4
  int v164; // r5
  _DWORD *v165; // r6
  void *v166; // r0
  int v167; // r0
  int v168; // r6
  __int64 v169; // r0
  int v170; // r1
  int v171; // r1
  int v172; // r0
  int v173; // r0
  void (__fastcall *v174)(int, _DWORD *); // r2
  int v175; // r9
  Multiplayer_client_window *v176; // r11
  void (__fastcall *v177)(int, _DWORD, int); // r8
  rglMesh *v178; // r0
  int v179; // r0
  int v180; // r7
  __int64 v181; // r0
  int v182; // r1
  __int64 *v183; // r5
  int v184; // r0
  int v185; // r0
  void (__fastcall *v186)(int, _DWORD *); // r2
  int v187; // r5
  void (__fastcall *v188)(int, _DWORD, int); // r4
  rglMesh *v189; // r0
  int v190; // r0
  _DWORD *v192; // [sp+1Ch] [bp-274Ch]
  char *s; // [sp+20h] [bp-2748h]
  Multiplayer_client_window *v195; // [sp+24h] [bp-2744h]
  char *v196; // [sp+28h] [bp-2740h]
  _BYTE v197[144]; // [sp+30h] [bp-2738h] BYREF
  _DWORD v198[2]; // [sp+C0h] [bp-26A8h] BYREF
  __int64 v199; // [sp+C8h] [bp-26A0h] BYREF
  _BYTE v200[144]; // [sp+D0h] [bp-2698h] BYREF
  _DWORD v201[2]; // [sp+160h] [bp-2608h] BYREF
  __int64 v202; // [sp+168h] [bp-2600h] BYREF
  int v203; // [sp+170h] [bp-25F8h] BYREF
  float v204; // [sp+174h] [bp-25F4h] BYREF
  float v205; // [sp+178h] [bp-25F0h] BYREF
  float v206; // [sp+17Ch] [bp-25ECh] BYREF
  _BYTE v207[144]; // [sp+180h] [bp-25E8h] BYREF
  _BYTE v208[144]; // [sp+210h] [bp-2558h] BYREF
  _BYTE v209[148]; // [sp+2A0h] [bp-24C8h] BYREF
  float v210; // [sp+334h] [bp-2434h] BYREF
  float v211; // [sp+338h] [bp-2430h] BYREF
  float v212; // [sp+33Ch] [bp-242Ch] BYREF
  _BYTE v213[144]; // [sp+340h] [bp-2428h] BYREF
  _BYTE v214[48]; // [sp+3D0h] [bp-2398h] BYREF
  _BYTE v215[144]; // [sp+460h] [bp-2308h] BYREF
  _BYTE v216[144]; // [sp+4F0h] [bp-2278h] BYREF
  _BYTE v217[144]; // [sp+580h] [bp-21E8h] BYREF
  _BYTE v218[148]; // [sp+610h] [bp-2158h] BYREF
  float v219; // [sp+6A4h] [bp-20C4h] BYREF
  float v220; // [sp+6A8h] [bp-20C0h] BYREF
  float v221; // [sp+6ACh] [bp-20BCh] BYREF
  _BYTE v222[144]; // [sp+6B0h] [bp-20B8h] BYREF
  char v223[8]; // [sp+740h] [bp-2028h] BYREF
  int v224; // [sp+748h] [bp-2020h] BYREF
  _BYTE v225[144]; // [sp+750h] [bp-2018h] BYREF
  _BYTE v226[32]; // [sp+7E0h] [bp-1F88h] BYREF
  int v227; // [sp+870h] [bp-1EF8h] BYREF
  float v228; // [sp+874h] [bp-1EF4h] BYREF
  float v229; // [sp+878h] [bp-1EF0h] BYREF
  float v230; // [sp+87Ch] [bp-1EECh] BYREF
  _BYTE v231[144]; // [sp+880h] [bp-1EE8h] BYREF
  _BYTE v232[144]; // [sp+910h] [bp-1E58h] BYREF
  char v233[8]; // [sp+9A0h] [bp-1DC8h] BYREF
  int v234; // [sp+9A8h] [bp-1DC0h] BYREF
  _BYTE v235[144]; // [sp+9B0h] [bp-1DB8h] BYREF
  _BYTE v236[144]; // [sp+A40h] [bp-1D28h] BYREF
  int v237; // [sp+AD0h] [bp-1C98h] BYREF
  float v238; // [sp+AD4h] [bp-1C94h] BYREF
  float v239; // [sp+AD8h] [bp-1C90h] BYREF
  float v240; // [sp+ADCh] [bp-1C8Ch] BYREF
  _BYTE v241[144]; // [sp+AE0h] [bp-1C88h] BYREF
  _BYTE v242[144]; // [sp+B70h] [bp-1BF8h] BYREF
  float v243; // [sp+C04h] [bp-1B64h] BYREF
  float v244; // [sp+C08h] [bp-1B60h] BYREF
  float v245; // [sp+C0Ch] [bp-1B5Ch] BYREF
  _BYTE v246[144]; // [sp+C10h] [bp-1B58h] BYREF
  _BYTE v247[148]; // [sp+CA0h] [bp-1AC8h] BYREF
  float v248; // [sp+D34h] [bp-1A34h] BYREF
  float v249; // [sp+D38h] [bp-1A30h] BYREF
  float v250; // [sp+D3Ch] [bp-1A2Ch] BYREF
  _BYTE v251[144]; // [sp+D40h] [bp-1A28h] BYREF
  _BYTE v252[144]; // [sp+DD0h] [bp-1998h] BYREF
  _BYTE v253[144]; // [sp+E60h] [bp-1908h] BYREF
  _BYTE v254[144]; // [sp+EF0h] [bp-1878h] BYREF
  float v255[2]; // [sp+F80h] [bp-17E8h] BYREF
  _DWORD v256[2]; // [sp+F88h] [bp-17E0h] BYREF
  _BYTE v257[112]; // [sp+F90h] [bp-17D8h] BYREF
  _BYTE v258[144]; // [sp+1020h] [bp-1748h] BYREF
  _BYTE v259[144]; // [sp+10B0h] [bp-16B8h] BYREF
  float v260[2]; // [sp+1140h] [bp-1628h] BYREF
  _BYTE v261[144]; // [sp+1148h] [bp-1620h] BYREF
  _BYTE v262[144]; // [sp+11D8h] [bp-1590h] BYREF
  _BYTE v263[148]; // [sp+1268h] [bp-1500h] BYREF
  float v264; // [sp+12FCh] [bp-146Ch] BYREF
  float v265; // [sp+1300h] [bp-1468h] BYREF
  float v266; // [sp+1304h] [bp-1464h] BYREF
  _BYTE v267[144]; // [sp+1308h] [bp-1460h] BYREF
  _BYTE v268[104]; // [sp+1398h] [bp-13D0h] BYREF
  _BYTE v269[144]; // [sp+1428h] [bp-1340h] BYREF
  _BYTE v270[144]; // [sp+14B8h] [bp-12B0h] BYREF
  _BYTE v271[144]; // [sp+1548h] [bp-1220h] BYREF
  _DWORD v272[2]; // [sp+15D8h] [bp-1190h] BYREF
  _BYTE v273[144]; // [sp+15E0h] [bp-1188h] BYREF
  _BYTE v274[144]; // [sp+1670h] [bp-10F8h] BYREF
  float v275[3]; // [sp+1700h] [bp-1068h] BYREF
  float v276; // [sp+170Ch] [bp-105Ch] BYREF
  float v277; // [sp+1710h] [bp-1058h] BYREF
  float v278; // [sp+1714h] [bp-1054h] BYREF
  _BYTE v279[144]; // [sp+1718h] [bp-1050h] BYREF
  _BYTE v280[88]; // [sp+17A8h] [bp-FC0h] BYREF
  int v281; // [sp+183Ch] [bp-F2Ch] BYREF
  float v282; // [sp+1840h] [bp-F28h] BYREF
  float v283; // [sp+1844h] [bp-F24h] BYREF
  float v284; // [sp+1848h] [bp-F20h] BYREF
  float v285; // [sp+184Ch] [bp-F1Ch] BYREF
  _BYTE v286[144]; // [sp+1850h] [bp-F18h] BYREF
  _BYTE v287[148]; // [sp+18E0h] [bp-E88h] BYREF
  float v288; // [sp+1974h] [bp-DF4h] BYREF
  float v289; // [sp+1978h] [bp-DF0h] BYREF
  float v290; // [sp+197Ch] [bp-DECh] BYREF
  _BYTE v291[144]; // [sp+1980h] [bp-DE8h] BYREF
  _BYTE v292[144]; // [sp+1A10h] [bp-D58h] BYREF
  _BYTE v293[144]; // [sp+1AA0h] [bp-CC8h] BYREF
  _BYTE v294[144]; // [sp+1B30h] [bp-C38h] BYREF
  float v295[2]; // [sp+1BC0h] [bp-BA8h] BYREF
  _BYTE v296[56]; // [sp+1BC8h] [bp-BA0h] BYREF
  _BYTE v297[144]; // [sp+1C58h] [bp-B10h] BYREF
  float v298[2]; // [sp+1CE8h] [bp-A80h] BYREF
  _BYTE v299[144]; // [sp+1CF0h] [bp-A78h] BYREF
  _BYTE v300[144]; // [sp+1D80h] [bp-9E8h] BYREF
  _BYTE v301[144]; // [sp+1E10h] [bp-958h] BYREF
  _BYTE v302[144]; // [sp+1EA0h] [bp-8C8h] BYREF
  _BYTE v303[144]; // [sp+1F30h] [bp-838h] BYREF
  _BYTE v304[64]; // [sp+1FC0h] [bp-7A8h] BYREF
  _BYTE v305[144]; // [sp+2050h] [bp-718h] BYREF
  _BYTE v306[144]; // [sp+20E0h] [bp-688h] BYREF
  _BYTE v307[144]; // [sp+2170h] [bp-5F8h] BYREF
  _BYTE v308[144]; // [sp+2200h] [bp-568h] BYREF
  _BYTE v309[144]; // [sp+2290h] [bp-4D8h] BYREF
  _BYTE v310[148]; // [sp+2320h] [bp-448h] BYREF
  float v311; // [sp+23B4h] [bp-3B4h] BYREF
  float v312; // [sp+23B8h] [bp-3B0h] BYREF
  float v313; // [sp+23BCh] [bp-3ACh] BYREF
  _BYTE v314[64]; // [sp+23C0h] [bp-3A8h] BYREF
  float v315; // [sp+2454h] [bp-314h] BYREF
  float v316; // [sp+2458h] [bp-310h] BYREF
  float v317; // [sp+245Ch] [bp-30Ch] BYREF
  _BYTE v318[144]; // [sp+2460h] [bp-308h] BYREF
  _BYTE v319[144]; // [sp+24F0h] [bp-278h] BYREF
  _BYTE v320[144]; // [sp+2580h] [bp-1E8h] BYREF
  _BYTE v321[144]; // [sp+2610h] [bp-158h] BYREF
  __int64 v322; // [sp+26A0h] [bp-C8h] BYREF
  __int64 v323; // [sp+26A8h] [bp-C0h]
  int v324[18]; // [sp+2720h] [bp-48h] BYREF

  rglKeys::set_controller_state(rgl_keys, 1);
  v2 = -1;
  *((_DWORD *)this + 218) = -1;
  *((_DWORD *)this + 255) = -1;
  rglString::operator=((int)this + 496, "");
  *((_DWORD *)this + 160) = -1;
  *((_DWORD *)this + 123) = -1;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 200) = -1;
  *((_DWORD *)this + 201) = -1;
  *((_DWORD *)this + 202) = -1;
  *((_DWORD *)this + 163) = -1;
  *((_DWORD *)this + 204) = 0;
  *((_DWORD *)this + 215) = -1027080192;
  *((_BYTE *)this + 864) = 0;
  *((_DWORD *)this + 217) = 0;
  off_1777AF8 = (_UNKNOWN *)-1;
  off_1777B08 = (_UNKNOWN *)-1;
  LOBYTE(dword_1777B0C[5]) = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v321, "multiplayer_client");
  *((_DWORD *)this + 110) = widget_create_root_window((const rglString *)v321, 0);
  rglString::~rglString((rglString *)v321);
  v3 = *((_DWORD *)this + 110);
  v4 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v3 + 144);
  rglString::rglString((rglString *)v320, "mp_ui_bg");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v320);
  copy = rglMesh::create_copy(mesh);
  v4(v3, 0, copy);
  rglString::~rglString((rglString *)v320);
  v7 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v319, "list_type_text");
  rglString::rglString((rglString *)v318, "ui_source");
  v315 = 0.0;
  v316 = -1.0;
  v317 = -1.0;
  *((_DWORD *)this + 118) = widget_create_text(
                              v7,
                              (const rglString *)v319,
                              (const rglString *)v318,
                              &v317,
                              &v316,
                              &v315);
  rglString::~rglString((rglString *)v318);
  rglString::~rglString((rglString *)v319);
  v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v314, "list_type_combo");
  v311 = 0.0;
  v312 = -1.0;
  v313 = -1.0;
  *((_DWORD *)this + 117) = widget_create_combo_label(v8, (const rglString *)v314, &v313, &v312, &v311);
  rglString::~rglString((rglString *)v314);
  v9 = *((_DWORD *)this + 117);
  v10 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 264);
  rglString::rglString((rglString *)v310, "ui_internet");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v310);
  v10(v9, text);
  rglString::~rglString((rglString *)v310);
  v12 = *((_DWORD *)this + 117);
  v13 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v12 + 264);
  rglString::rglString((rglString *)v309, "Internet (Android Only)");
  v13(v12, v309);
  rglString::~rglString((rglString *)v309);
  v14 = *((_DWORD *)this + 117);
  v15 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 264);
  rglString::rglString((rglString *)v308, "ui_local_area_network");
  v16 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v308);
  v15(v14, v16);
  rglString::~rglString((rglString *)v308);
  v17 = *((_DWORD *)this + 117);
  v18 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v17 + 264);
  rglString::rglString((rglString *)v307, "ui_favorites");
  v19 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v307);
  v18(v17, v19);
  rglString::~rglString((rglString *)v307);
  v20 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v306, "exit_button");
  rglString::rglString((rglString *)v305, "ui_back");
  *((_DWORD *)this + 111) = widget_create_medium_button(
                              v20,
                              (const rglString *)v306,
                              (const rglString *)v305,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v305);
  rglString::~rglString((rglString *)v306);
  v21 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v304, "connect_button");
  rglString::rglString((rglString *)v303, "ui_connect");
  *((_DWORD *)this + 112) = widget_create_medium_button(
                              v21,
                              (const rglString *)v304,
                              (const rglString *)v303,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v303);
  rglString::~rglString((rglString *)v304);
  v22 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v302, "add_to_fav_button");
  rglString::rglString((rglString *)v301, "ui_add_to_favorites");
  *((_DWORD *)this + 113) = widget_create_longer_button(
                              v22,
                              (const rglString *)v302,
                              (const rglString *)v301,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v301);
  rglString::~rglString((rglString *)v302);
  v23 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v300, "search_button");
  rglString::rglString((rglString *)v299, "ui_refresh");
  *((_DWORD *)this + 119) = widget_create_medium_button(
                              v23,
                              (const rglString *)v300,
                              (const rglString *)v299,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v299);
  rglString::~rglString((rglString *)v300);
  v24 = *((_DWORD *)this + 117);
  v25 = *((_DWORD *)this + 119);
  v298[0] = *(float *)(v24 + 412) + 0.39;
  v298[1] = *(float *)(v24 + 416);
  rglWidget_base::set_position(v25, v298);
  v26 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v297, "cancel_button");
  rglString::rglString((rglString *)v296, "ui_cancel");
  *((_DWORD *)this + 120) = widget_create_medium_button(
                              v26,
                              (const rglString *)v297,
                              (const rglString *)v296,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v296);
  rglString::~rglString((rglString *)v297);
  v27 = *((_DWORD *)this + 117);
  v28 = *((_DWORD *)this + 120);
  v295[0] = *(float *)(v27 + 412) + 0.39;
  v295[1] = *(float *)(v27 + 416);
  rglWidget_base::set_position(v28, v295);
  v29 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v294, "remove_from_fav_button");
  rglString::rglString((rglString *)v293, "ui_remove_from_favorites");
  *((_DWORD *)this + 114) = widget_create_longer_button(
                              v29,
                              (const rglString *)v294,
                              (const rglString *)v293,
                              -1.0,
                              -1.0,
                              0.0);
  rglString::~rglString((rglString *)v293);
  rglString::~rglString((rglString *)v294);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 120) + 220))(*((_DWORD *)this + 120));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 220))(*((_DWORD *)this + 114));
  v30 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v292, "password_text");
  rglString::rglString((rglString *)v291, "ui_server_password");
  v288 = 0.0;
  v289 = -1.0;
  v290 = -1.0;
  *((_DWORD *)this + 116) = widget_create_text(
                              v30,
                              (const rglString *)v292,
                              (const rglString *)v291,
                              &v290,
                              &v289,
                              &v288);
  rglString::~rglString((rglString *)v291);
  rglString::~rglString((rglString *)v292);
  v31 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v287, "password_textbox");
  rglString::rglString((rglString *)v286, "");
  v281 = 0;
  v282 = 0.0;
  v283 = 0.0;
  v284 = -1.0;
  v285 = -1.0;
  *((_DWORD *)this + 115) = widget_create_text_box_simple(
                              v31,
                              (const rglString *)v287,
                              (const rglString *)v286,
                              &v285,
                              &v284,
                              &v283,
                              &v282,
                              &v281);
  rglString::~rglString((rglString *)v286);
  rglString::~rglString((rglString *)v287);
  v32 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v280, "info_text");
  rglString::rglString((rglString *)v279, "");
  v276 = 0.0;
  v277 = -1.0;
  v278 = -1.0;
  *((_DWORD *)this + 121) = widget_create_text(
                              v32,
                              (const rglString *)v280,
                              (const rglString *)v279,
                              &v278,
                              &v277,
                              &v276);
  rglString::~rglString((rglString *)v279);
  rglString::~rglString((rglString *)v280);
  *((_DWORD *)this + 203) = -1;
  s = (char *)off_7BACE4 + 248 * multiplayer_data[0];
  v192 = s + 208;
  (*(void (**)(void))(**((_DWORD **)this + 117) + 68))();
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
  *(_DWORD *)(v33 + 652) = 0;
  *(_DWORD *)(v33 + 648) = 1000593162;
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
  *((_DWORD *)this + 214) = v33;
  rglString::rglString((rglString *)v274, "server_filter_checkbox_background_pos_x");
  v39 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v2 >= (int)off_7B1498 )
    {
      v42 = 0.0;
      goto LABEL_8;
    }
    v40 = rglString::same_as(v39, (const rglString *)v274);
    v39 = (rglString *)((char *)v39 + 288);
  }
  while ( v40 != 1 );
  if ( v2 < 0 )
  {
    v42 = 0.0;
  }
  else
  {
    v41 = (const char *)rglString::char_p((rglString *)((char *)v39 - 144));
    v42 = strtod(v41, 0);
  }
LABEL_8:
  rglString::rglString((rglString *)v273, "server_filter_checkbox_background_pos_y");
  v43 = (rglString *)&game_variables_ini;
  v44 = -1;
  do
  {
    if ( ++v44 >= (int)off_7B1498 )
    {
      v48 = 0.0;
      v46 = this;
      goto LABEL_15;
    }
    v45 = rglString::same_as(v43, (const rglString *)v273);
    v43 = (rglString *)((char *)v43 + 288);
  }
  while ( v45 != 1 );
  v46 = this;
  if ( v44 < 0 )
  {
    v48 = 0.0;
  }
  else
  {
    v47 = (const char *)rglString::char_p((rglString *)((char *)v43 - 144));
    v48 = strtod(v47, 0);
  }
LABEL_15:
  v275[0] = v42;
  v275[1] = v48;
  rglWidget_base::set_position(v33, v275);
  rglString::~rglString((rglString *)v273);
  rglString::~rglString((rglString *)v274);
  v49 = *((_DWORD *)v46 + 214);
  v50 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v49 + 120);
  rglString::rglString((rglString *)v271, "server_filter_checkbox_background_size_x");
  v51 = (rglString *)&game_variables_ini;
  v52 = -1;
  do
  {
    if ( ++v52 >= (int)off_7B1498 )
    {
      v55 = 0.0;
      goto LABEL_22;
    }
    v53 = rglString::same_as(v51, (const rglString *)v271);
    v51 = (rglString *)((char *)v51 + 288);
  }
  while ( v53 != 1 );
  if ( v52 < 0 )
  {
    v55 = 0.0;
  }
  else
  {
    v54 = (const char *)rglString::char_p((rglString *)((char *)v51 - 144));
    v55 = strtod(v54, 0);
  }
LABEL_22:
  rglString::rglString((rglString *)v270, "server_filter_checkbox_background_size_y");
  v56 = (rglString *)&game_variables_ini;
  v57 = -1;
  do
  {
    if ( ++v57 >= (int)off_7B1498 )
    {
      v60 = 0.0;
      goto LABEL_29;
    }
    v58 = rglString::same_as(v56, (const rglString *)v270);
    v56 = (rglString *)((char *)v56 + 288);
  }
  while ( v58 != 1 );
  if ( v57 < 0 )
  {
    v60 = 0.0;
  }
  else
  {
    v59 = (const char *)rglString::char_p((rglString *)((char *)v56 - 144));
    v60 = strtod(v59, 0);
  }
LABEL_29:
  *(float *)v272 = v55;
  *(float *)&v272[1] = v60;
  v195 = v46;
  v50(v49, v272);
  rglString::~rglString((rglString *)v270);
  rglString::~rglString((rglString *)v271);
  v61 = v46;
  v62 = *((_DWORD *)v46 + 214);
  v63 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v62 + 144);
  rglString::rglString((rglString *)v269, "ui_server_filter_button");
  v64 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v269);
  v65 = rglMesh::create_copy(v64);
  v66 = 0.0;
  v63(v62, 0, v65);
  rglString::~rglString((rglString *)v269);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v61 + 110) + 252))(
    *((_DWORD *)v61 + 110),
    *((_DWORD *)v61 + 214));
  v67 = (rglContainer_widget *)*((_DWORD *)v46 + 110);
  rglString::rglString((rglString *)v268, "server_filter_checkbox");
  rglString::rglString((rglString *)v267, "ui_server_filter");
  v264 = 0.0;
  v265 = -1.0;
  v266 = -1.0;
  *((_DWORD *)v46 + 206) = widget_create_check_box(
                             v67,
                             (const rglString *)v268,
                             (const rglString *)v267,
                             &v266,
                             &v265,
                             &v264);
  rglString::~rglString((rglString *)v267);
  rglString::~rglString((rglString *)v268);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v61 + 206) + 68))(*((_DWORD *)v61 + 206), *((_DWORD *)s + 53));
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v46 + 206) + 876) + 460) + 508) = 0;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v46 + 206) + 876) + 464) + 508) = 0;
  v68 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v263, "server_filter_panel");
  rglContainer_widget::rglContainer_widget(v68, (const rglString *)v263);
  *((_DWORD *)v46 + 207) = v68;
  rglString::~rglString((rglString *)v263);
  v69 = (float *)*((_DWORD *)v46 + 207);
  rglString::rglString((rglString *)v262, "server_filter_panel_pos_x");
  v70 = (rglString *)&game_variables_ini;
  v71 = -1;
  while ( ++v71 < (int)off_7B1498 )
  {
    v72 = rglString::same_as(v70, (const rglString *)v262);
    v70 = (rglString *)((char *)v70 + 288);
    if ( v72 == 1 )
    {
      v66 = 0.0;
      if ( v71 >= 0 )
      {
        v73 = (const char *)rglString::char_p((rglString *)((char *)v70 - 144));
        v74 = strtod(v73, 0);
        v66 = v74;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v261, "server_filter_panel_pos_y");
  v75 = (rglString *)&game_variables_ini;
  v76 = -1;
  while ( 1 )
  {
    ++v76;
    v77 = 0.0;
    if ( v76 >= (int)off_7B1498 )
      break;
    v78 = rglString::same_as(v75, (const rglString *)v261);
    v75 = (rglString *)((char *)v75 + 288);
    if ( v78 == 1 )
    {
      v77 = 0.0;
      if ( v76 >= 0 )
      {
        v79 = (const char *)rglString::char_p((rglString *)((char *)v75 - 144));
        v80 = strtod(v79, 0);
        v77 = v80;
      }
      break;
    }
  }
  v81 = v77;
  v69[105] = v66;
  v69[106] = v77;
  v82 = *((_DWORD *)v69 + 170);
  if ( v82 )
  {
    (*(void (__fastcall **)(int, float *))(*(_DWORD *)v82 + 112))(v82, v69);
  }
  else
  {
    v69[103] = v66;
    v69[104] = v81;
  }
  (*(void (__fastcall **)(float *))(*(_DWORD *)v69 + 116))(v69);
  rglString::~rglString((rglString *)v261);
  rglString::~rglString((rglString *)v262);
  v83 = *((_DWORD *)v195 + 207);
  v84 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v83 + 120);
  rglString::rglString((rglString *)v259, "server_filter_panel_size_x");
  v85 = (rglString *)&game_variables_ini;
  v86 = -1;
  do
  {
    if ( ++v86 >= (int)off_7B1498 )
    {
      v89 = 0.0;
      goto LABEL_49;
    }
    v87 = rglString::same_as(v85, (const rglString *)v259);
    v85 = (rglString *)((char *)v85 + 288);
  }
  while ( v87 != 1 );
  if ( v86 < 0 )
  {
    v89 = 0.0;
  }
  else
  {
    v88 = (const char *)rglString::char_p((rglString *)((char *)v85 - 144));
    v89 = strtod(v88, 0);
  }
LABEL_49:
  rglString::rglString((rglString *)v258, "server_filter_panel_size_y");
  v90 = (rglString *)&game_variables_ini;
  v91 = -1;
  do
  {
    if ( ++v91 >= (int)off_7B1498 )
    {
      v94 = 0.0;
      goto LABEL_56;
    }
    v92 = rglString::same_as(v90, (const rglString *)v258);
    v90 = (rglString *)((char *)v90 + 288);
  }
  while ( v92 != 1 );
  if ( v91 < 0 )
  {
    v94 = 0.0;
  }
  else
  {
    v93 = (const char *)rglString::char_p((rglString *)((char *)v90 - 144));
    v94 = strtod(v93, 0);
  }
LABEL_56:
  v260[0] = v89;
  v260[1] = v94;
  v84(v83, v260);
  rglString::~rglString((rglString *)v258);
  rglString::~rglString((rglString *)v259);
  rglString::rglString((rglString *)v257, "ui_server_filter_panel");
  v95 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v257);
  v96 = rglMesh::create_copy(v95);
  rglString::~rglString((rglString *)v257);
  if ( !*(_BYTE *)(v96 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(v96 + 340), (char **)(*(_DWORD *)(v96 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(v96 + 352), (__int64 **)(*(_DWORD *)(v96 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(v96 + 364, (__int64 **)(*(_DWORD *)(v96 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(v96 + 376), (char **)(*(_DWORD *)(v96 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(v96 + 432, *(_DWORD *)(v96 + 160) + 432);
    *(_BYTE *)(v96 + 401) = 1;
  }
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)v195 + 207) + 144))(*((_DWORD *)v195 + 207), 0, v96);
  v256[0] = 0;
  v256[1] = 0;
  rglString::rglString((rglString *)v254, "server_filter_panel_size_x");
  v97 = (rglString *)&game_variables_ini;
  v98 = -1;
  do
  {
    if ( ++v98 >= (int)off_7B1498 )
    {
      v101 = 0.0;
      goto LABEL_65;
    }
    v99 = rglString::same_as(v97, (const rglString *)v254);
    v97 = (rglString *)((char *)v97 + 288);
  }
  while ( v99 != 1 );
  if ( v98 < 0 )
  {
    v101 = 0.0;
  }
  else
  {
    v100 = (const char *)rglString::char_p((rglString *)((char *)v97 - 144));
    v101 = strtod(v100, 0);
  }
LABEL_65:
  rglString::rglString((rglString *)v253, "server_filter_panel_size_y");
  v102 = (rglString *)&game_variables_ini;
  v103 = -1;
  do
  {
    if ( ++v103 >= (int)off_7B1498 )
    {
      v106 = 0.0;
      goto LABEL_72;
    }
    v104 = rglString::same_as(v102, (const rglString *)v253);
    v102 = (rglString *)((char *)v102 + 288);
  }
  while ( v104 != 1 );
  if ( v103 < 0 )
  {
    v106 = 0.0;
  }
  else
  {
    v105 = (const char *)rglString::char_p((rglString *)((char *)v102 - 144));
    v106 = strtod(v105, 0);
  }
LABEL_72:
  v255[0] = v101;
  v255[1] = v106;
  rglMesh::rescale_mesh_2d(v96, v256, v255);
  rglString::~rglString((rglString *)v253);
  rglString::~rglString((rglString *)v254);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v195 + 110) + 252))(
    *((_DWORD *)v195 + 110),
    *((_DWORD *)v195 + 207));
  v107 = v195;
  v108 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v252, "has_players_checkbox");
  rglString::rglString((rglString *)v251, "ui_has_players");
  v248 = 0.0;
  v249 = -1.0;
  v250 = -1.0;
  *((_DWORD *)v195 + 208) = widget_create_check_box(
                              v108,
                              (const rglString *)v252,
                              (const rglString *)v251,
                              &v250,
                              &v249,
                              &v248);
  rglString::~rglString((rglString *)v251);
  rglString::~rglString((rglString *)v252);
  (*(void (__fastcall **)(_DWORD *, _DWORD))(**((_DWORD **)v107 + 208) + 68))(
    *((_DWORD **)v107 + 208),
    *((_DWORD *)s + 54));
  v109 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v247, "is_password_free_checkbox");
  rglString::rglString((rglString *)v246, "ui_is_password_free");
  v243 = 0.0;
  v244 = -1.0;
  v245 = -1.0;
  *((_DWORD *)v195 + 209) = widget_create_check_box(
                              v109,
                              (const rglString *)v247,
                              (const rglString *)v246,
                              &v245,
                              &v244,
                              &v243);
  rglString::~rglString((rglString *)v246);
  rglString::~rglString((rglString *)v247);
  (*(void (__fastcall **)(_DWORD *, _DWORD))(**((_DWORD **)v107 + 209) + 68))(
    *((_DWORD **)v107 + 209),
    *((_DWORD *)s + 56));
  v110 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v242, "ping_limit_label");
  rglString::rglString((rglString *)v241, "ui_ping_limit");
  v239 = -1.0;
  v240 = -1.0;
  v238 = 0.0;
  *((_DWORD *)v195 + 210) = widget_create_text(
                              v110,
                              (const rglString *)v242,
                              (const rglString *)v241,
                              &v240,
                              &v239,
                              &v238);
  rglString::~rglString((rglString *)v241);
  rglString::~rglString((rglString *)v242);
  v111 = *((_DWORD *)v195 + 210);
  v112 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v111 + 136);
  v237 = 8;
  v112(v111, &v237);
  v113 = *((_DWORD *)v195 + 210);
  v114 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v113 + 204);
  rglString::rglString((rglString *)v235, ":");
  rglString::operator+(v236, v113 + 504, v235);
  v114(&v234, v113, v236);
  rglString::~rglString((rglString *)v236);
  rglString::~rglString((rglString *)v235);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v195 + 210) + 188))(v233);
  v115 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v232, "game_type_label");
  rglString::rglString((rglString *)v231, "ui_game_type");
  v228 = 0.0;
  v229 = -1.0;
  v230 = -1.0;
  *((_DWORD *)v195 + 211) = widget_create_text(
                              v115,
                              (const rglString *)v232,
                              (const rglString *)v231,
                              &v230,
                              &v229,
                              &v228);
  rglString::~rglString((rglString *)v231);
  rglString::~rglString((rglString *)v232);
  v116 = *((_DWORD *)v195 + 211);
  v117 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v116 + 136);
  v227 = 8;
  v117(v116, &v227);
  v118 = *((_DWORD *)v195 + 211);
  v119 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v118 + 204);
  rglString::rglString((rglString *)v225, ":");
  rglString::operator+(v226, v118 + 504, v225);
  v119(&v224, v118, v226);
  rglString::~rglString((rglString *)v226);
  rglString::~rglString((rglString *)v225);
  (*(void (__fastcall **)(char *))(**((_DWORD **)v195 + 211) + 188))(v223);
  v120 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v222, "ping_limit_combo_label");
  v219 = 0.0;
  v220 = -1.0;
  v221 = -1.0;
  *((_DWORD *)v195 + 212) = widget_create_combo_label(v120, (const rglString *)v222, &v221, &v220, &v219);
  rglString::~rglString((rglString *)v222);
  v121 = *((_DWORD *)v195 + 212);
  v122 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v121 + 264);
  rglString::rglString((rglString *)v218, "ui_off2");
  v123 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v218);
  v122(v121, v123);
  rglString::~rglString((rglString *)v218);
  v124 = *((_DWORD *)v195 + 212);
  v125 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v124 + 264);
  rglString::rglString((rglString *)v217, "75");
  v125(v124, v217);
  rglString::~rglString((rglString *)v217);
  v126 = *((_DWORD *)v195 + 212);
  v127 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v126 + 264);
  rglString::rglString((rglString *)v216, "100");
  v127(v126, v216);
  rglString::~rglString((rglString *)v216);
  v128 = *((_DWORD *)v195 + 212);
  v129 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v128 + 264);
  rglString::rglString((rglString *)v215, "150");
  v129(v128, v215);
  rglString::~rglString((rglString *)v215);
  v130 = *((_DWORD *)v195 + 212);
  v131 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v130 + 264);
  rglString::rglString((rglString *)v214, "200");
  v131(v130, v214);
  rglString::~rglString((rglString *)v214);
  (*(void (__fastcall **)(_DWORD *, _DWORD))(**((_DWORD **)v107 + 212) + 68))(
    *((_DWORD **)v107 + 212),
    *((_DWORD *)s + 58));
  v132 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v213, "game_type_combo_label");
  v210 = 0.0;
  v211 = -1.0;
  v212 = -1.0;
  *((_DWORD *)v195 + 213) = widget_create_combo_label(v132, (const rglString *)v213, &v212, &v211, &v210);
  rglString::~rglString((rglString *)v213);
  v133 = *((_DWORD *)v195 + 213);
  v134 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v133 + 264);
  rglString::rglString((rglString *)v209, "ui_off2");
  v135 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v209);
  v134(v133, v135);
  rglString::~rglString((rglString *)v209);
  v136 = &v322;
  v137 = -1;
  v138 = cur_game;
  v324[0] = 2;
  v322 = 0;
  v323 = 0;
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 14480), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v137 = *(_DWORD *)(v138 + 103124) | 0x2F0000;
  }
  if ( dword_7BACC4 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACC4 + 152),
      0x200000,
      0,
      v324,
      &v322,
      v137);
  v139 = (char *)qword_7B2120;
  v196 = (char *)dword_7B2128;
  if ( (int)qword_7B2120 < dword_7B2128 )
  {
    do
    {
      v140 = -1;
      v141 = cur_game;
      v322 = (int)v139;
      v323 = 0;
      v324[0] = 2;
      if ( *(_DWORD *)(cur_game + 102976)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 14172), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v140 = *(_DWORD *)(v141 + 103124) | 0x2E0000;
      }
      if ( dword_7BACC0 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACC0 + 152),
          0x200000,
          0,
          v324,
          v136,
          v140);
      v142 = v136;
      rglString::clear((rglString *)&unk_7B4520);
      v143 = cur_game;
      v144 = -1;
      v322 = (int)qword_7B2120;
      v323 = 0;
      v324[0] = 2;
      if ( *(_DWORD *)(cur_game + 102976)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 11708), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v144 = *(_DWORD *)(v143 + 103124) | 0x260000;
      }
      v136 = v142;
      if ( dword_7BACA0 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA0 + 152),
          0x200000,
          0,
          v324,
          v142,
          v144);
      (*(void (__fastcall **)(_DWORD, void *))(**((_DWORD **)v195 + 213) + 264))(*((_DWORD *)v195 + 213), &unk_7B4520);
      ++v139;
    }
    while ( v196 != v139 );
  }
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v195 + 213) + 68))(
    *((_DWORD *)v195 + 213),
    *((_DWORD *)s + 59));
  v145 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v195 + 206) + 72))(*((_DWORD *)v195 + 206));
  v146 = **((_DWORD **)v195 + 207);
  if ( v145 == 1 )
  {
    (*(void (**)(void))(v146 + 224))();
    v147 = *(void (**)(void))(**((_DWORD **)v195 + 214) + 220);
  }
  else
  {
    (*(void (**)(void))(v146 + 220))();
    v147 = *(void (**)(void))(**((_DWORD **)v195 + 214) + 224);
  }
  v147();
  v148 = (rglContainer_widget *)*((_DWORD *)v195 + 207);
  rglString::rglString((rglString *)v208, "filter_info_text");
  rglString::rglString((rglString *)v207, "");
  v205 = -1.0;
  v206 = -1.0;
  v204 = 0.0;
  *((_DWORD *)v195 + 205) = widget_create_text(
                              v148,
                              (const rglString *)v208,
                              (const rglString *)v207,
                              &v206,
                              &v205,
                              &v204);
  rglString::~rglString((rglString *)v207);
  rglString::~rglString((rglString *)v208);
  v149 = *((_DWORD *)v195 + 205);
  v150 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v149 + 136);
  v203 = 8;
  v150(v149, &v203);
  *((_DWORD *)v195 + 122) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v151 = __ldrex(dword_3D9774);
  while ( __strex(v151 - 1, dword_3D9774) );
  __dmb(0xBu);
  v152 = dword_7BACF0;
  v153 = dword_7BACF4;
  if ( dword_7BACF4 != dword_7BACF0 )
  {
    v154 = (_DWORD *)dword_7BACF0;
    do
    {
      v155 = (void *)v154[192];
      if ( v155 )
        operator delete(v155);
      rglString::~rglString((rglString *)(v154 + 150));
      rglString::~rglString((rglString *)(v154 + 114));
      rglString::~rglString((rglString *)(v154 + 78));
      rglString::~rglString((rglString *)(v154 + 42));
      rglString::~rglString((rglString *)v154);
      v154 += 198;
    }
    while ( (_DWORD *)v153 != v154 );
  }
  dword_7BACF4 = v152;
  v156 = *((_DWORD *)s + 49);
  if ( *((_DWORD *)s + 50) != v156 )
  {
    v157 = 0;
    v158 = 0;
    while ( 1 )
    {
      v159 = v156 + v157;
      if ( v152 == dword_7BACF8 )
      {
        std::vector<Server_info>::_M_emplace_back_aux<Server_info const&>(&dword_7BACF0, v159);
      }
      else
      {
        v160 = 0;
        if ( v152 )
        {
          Server_info::Server_info(v152, v159);
          v160 = dword_7BACF4;
        }
        dword_7BACF4 = v160 + 792;
      }
      v156 = *((_DWORD *)s + 49);
      if ( ++v158 >= (unsigned int)(-1084587701 * ((*((_DWORD *)s + 50) - v156) >> 3)) )
        break;
      v157 += 792;
      v152 = dword_7BACF4;
    }
  }
  v161 = v195;
  Multiplayer_client_window::create_servers_table(v195);
  __dmb(0xBu);
  do
    v162 = __ldrex(dword_3D9774);
  while ( __strex(v162 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  if ( byte_7B9114 )
  {
    v163 = dword_7BACF0;
    v164 = dword_7BACF4;
    if ( dword_7BACF4 != dword_7BACF0 )
    {
      v165 = (_DWORD *)dword_7BACF0;
      do
      {
        v166 = (void *)v165[192];
        if ( v166 )
          operator delete(v166);
        rglString::~rglString((rglString *)(v165 + 150));
        rglString::~rglString((rglString *)(v165 + 114));
        rglString::~rglString((rglString *)(v165 + 78));
        rglString::~rglString((rglString *)(v165 + 42));
        rglString::~rglString((rglString *)v165);
        v165 += 198;
      }
      while ( (_DWORD *)v164 != v165 );
    }
    v161 = v195;
    dword_7BACF4 = v163;
    v167 = 4;
  }
  else if ( *v192 == 2 )
  {
    v167 = 2;
  }
  else
  {
    v167 = *v192 == 1;
  }
  *((_DWORD *)v161 + 163) = v167;
  Multiplayer_client_window::update_widgets(v161);
  v168 = operator new(0x2D0u);
  *(_DWORD *)v168 = off_3D36A8;
  *(_DWORD *)(v168 + 8) = 0;
  v169 = rgl_cur_msec[0];
  *(_QWORD *)(v168 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v168 + 24) = 0;
  *(_QWORD *)(v168 + 32) = v169;
  *(_DWORD *)(v168 + 40) = 0;
  *(_QWORD *)(v168 + 48) = v169;
  *(_DWORD *)(v168 + 56) = 0;
  *(_QWORD *)(v168 + 64) = v169;
  *(_DWORD *)(v168 + 72) = 0;
  *(_QWORD *)(v168 + 80) = v169;
  *(_DWORD *)(v168 + 88) = 0;
  *(_QWORD *)(v168 + 96) = v169;
  *(_DWORD *)(v168 + 104) = 0;
  *(_QWORD *)(v168 + 112) = v169;
  rglString::rglString((rglString *)(v168 + 232));
  *(_DWORD *)(v168 + 384) = 0;
  v170 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v168 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v168 + 396) = v170;
  rglString::rglString((rglString *)(v168 + 504));
  *(_BYTE *)(v168 + 400) = 1;
  v171 = rgl_cur_msec[*(_DWORD *)(v168 + 8)];
  v172 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v168 + 8)]) - !__CFADD__(v171, -100000);
  *(_DWORD *)(v168 + 16) = v171 - 100000;
  *(_DWORD *)(v168 + 20) = v172;
  *(_DWORD *)(v168 + 680) = 0;
  *(_QWORD *)(v168 + 412) = 0;
  *(_QWORD *)(v168 + 420) = 0;
  *(_QWORD *)(v168 + 476) = 0;
  *(_QWORD *)(v168 + 484) = 0;
  *(_QWORD *)(v168 + 460) = 0;
  *(_QWORD *)(v168 + 468) = 0;
  *(_QWORD *)(v168 + 444) = 0;
  *(_QWORD *)(v168 + 452) = 0;
  *(_WORD *)(v168 + 496) = 0;
  *(_WORD *)(v168 + 494) = 0;
  *(_WORD *)(v168 + 492) = 0;
  *(_WORD *)(v168 + 490) = 0;
  *(_BYTE *)(v168 + 488) = 1;
  *(_BYTE *)(v168 + 492) = 1;
  *(_DWORD *)(v168 + 500) = 0;
  *(_DWORD *)(v168 + 668) = 17;
  *(_DWORD *)(v168 + 652) = 0;
  *(_DWORD *)(v168 + 648) = 1000593162;
  *(_DWORD *)(v168 + 660) = 1019517862;
  *(_DWORD *)(v168 + 656) = 1019517862;
  *(_DWORD *)(v168 + 672) = -16777216;
  *(_DWORD *)(v168 + 676) = -16777216;
  *(_BYTE *)(v168 + 664) = 0;
  *(_DWORD *)(v168 + 684) = 0;
  *(_DWORD *)(v168 + 688) = 0;
  *(_DWORD *)(v168 + 692) = 0;
  *(_QWORD *)(v168 + 216) = 0;
  *(_QWORD *)(v168 + 224) = 0;
  *(_DWORD *)(v168 + 696) = 1;
  *(_DWORD *)(v168 + 700) = 0;
  *(_DWORD *)(v168 + 704) = 0;
  *(_DWORD *)(v168 + 708) = 1065353216;
  *(_BYTE *)(v168 + 498) = 0;
  *(_BYTE *)(v168 + 499) = 0;
  *(_QWORD *)(v168 + 428) = 0;
  *(_QWORD *)(v168 + 436) = 0;
  *(_DWORD *)(v168 + 120) = -1082130432;
  *(_DWORD *)(v168 + 124) = -1082130432;
  *(_DWORD *)(v168 + 128) = -1082130432;
  *(_DWORD *)(v168 + 132) = -1082130432;
  *(_DWORD *)(v168 + 136) = -1082130432;
  *(_DWORD *)(v168 + 140) = -1082130432;
  *(_BYTE *)(v168 + 208) = 0;
  *(_BYTE *)(v168 + 211) = 0;
  *(_BYTE *)(v168 + 210) = 0;
  *(_BYTE *)(v168 + 213) = 0;
  *(_BYTE *)(v168 + 212) = 0;
  *(_BYTE *)(v168 + 209) = 0;
  *(_DWORD *)(v168 + 408) = 1065353216;
  *(_DWORD *)(v168 + 404) = 1065353216;
  *(_DWORD *)(v168 + 376) = 0;
  *(_DWORD *)(v168 + 712) = 0;
  *((_DWORD *)v161 + 292) = v168;
  v202 = 0x3F3168733F3EB852LL;
  rglWidget_base::set_position(v168, &v202);
  v173 = *((_DWORD *)v161 + 292);
  v174 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v173 + 120);
  v201[0] = 1020054733;
  v201[1] = 1020054733;
  v174(v173, v201);
  v175 = *((_DWORD *)v161 + 292);
  v176 = v161;
  v177 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v175 + 144);
  rglString::rglString((rglString *)v200, "g_buttons_x");
  v178 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v200);
  v179 = rglMesh::create_copy(v178);
  v177(v175, 0, v179);
  rglString::~rglString((rglString *)v200);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v176 + 110) + 252))(
    *((_DWORD *)v176 + 110),
    *((_DWORD *)v176 + 292));
  v180 = operator new(0x2D0u);
  *(_DWORD *)v180 = off_3D36A8;
  *(_DWORD *)(v180 + 8) = 0;
  v181 = rgl_cur_msec[0];
  *(_QWORD *)(v180 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v180 + 24) = 0;
  *(_QWORD *)(v180 + 32) = v181;
  *(_DWORD *)(v180 + 40) = 0;
  *(_QWORD *)(v180 + 48) = v181;
  *(_DWORD *)(v180 + 56) = 0;
  *(_QWORD *)(v180 + 64) = v181;
  *(_DWORD *)(v180 + 72) = 0;
  *(_QWORD *)(v180 + 80) = v181;
  *(_DWORD *)(v180 + 88) = 0;
  *(_QWORD *)(v180 + 96) = v181;
  *(_DWORD *)(v180 + 104) = 0;
  *(_QWORD *)(v180 + 112) = v181;
  rglString::rglString((rglString *)(v180 + 232));
  *(_DWORD *)(v180 + 384) = 0;
  v182 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v180 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v180 + 396) = v182;
  rglString::rglString((rglString *)(v180 + 504));
  *(_BYTE *)(v180 + 400) = 1;
  v183 = &rgl_cur_msec[*(_DWORD *)(v180 + 8)];
  v184 = *((_DWORD *)v183 + 1);
  v38 = __CFADD__(*(_DWORD *)v183, -100000);
  *(_DWORD *)(v180 + 16) = *(_DWORD *)v183 - 100000;
  *(_DWORD *)(v180 + 20) = v184 - !v38;
  *(_DWORD *)(v180 + 680) = 0;
  *(_QWORD *)(v180 + 412) = 0;
  *(_QWORD *)(v180 + 420) = 0;
  *(_WORD *)(v180 + 496) = 0;
  *(_WORD *)(v180 + 494) = 0;
  *(_WORD *)(v180 + 492) = 0;
  *(_WORD *)(v180 + 490) = 0;
  *(_QWORD *)(v180 + 476) = 0;
  *(_QWORD *)(v180 + 484) = 0;
  *(_QWORD *)(v180 + 460) = 0;
  *(_QWORD *)(v180 + 468) = 0;
  *(_QWORD *)(v180 + 444) = 0;
  *(_QWORD *)(v180 + 452) = 0;
  *(_BYTE *)(v180 + 488) = 1;
  *(_BYTE *)(v180 + 492) = 1;
  *(_DWORD *)(v180 + 500) = 0;
  *(_DWORD *)(v180 + 668) = 17;
  *(_DWORD *)(v180 + 648) = 1000593162;
  *(_DWORD *)(v180 + 652) = 0;
  *(_DWORD *)(v180 + 660) = 1019517862;
  *(_DWORD *)(v180 + 656) = 1019517862;
  *(_DWORD *)(v180 + 672) = -16777216;
  *(_DWORD *)(v180 + 676) = -16777216;
  *(_BYTE *)(v180 + 664) = 0;
  *(_DWORD *)(v180 + 684) = 0;
  *(_DWORD *)(v180 + 688) = 0;
  *(_DWORD *)(v180 + 692) = 0;
  *(_QWORD *)(v180 + 216) = 0;
  *(_QWORD *)(v180 + 224) = 0;
  *(_DWORD *)(v180 + 696) = 1;
  *(_DWORD *)(v180 + 700) = 0;
  *(_DWORD *)(v180 + 704) = 0;
  *(_DWORD *)(v180 + 708) = 1065353216;
  *(_BYTE *)(v180 + 498) = 0;
  *(_BYTE *)(v180 + 499) = 0;
  *(_QWORD *)(v180 + 428) = 0;
  *(_QWORD *)(v180 + 436) = 0;
  *(_DWORD *)(v180 + 120) = -1082130432;
  *(_DWORD *)(v180 + 124) = -1082130432;
  *(_DWORD *)(v180 + 128) = -1082130432;
  *(_DWORD *)(v180 + 132) = -1082130432;
  *(_DWORD *)(v180 + 136) = -1082130432;
  *(_DWORD *)(v180 + 140) = -1082130432;
  *(_BYTE *)(v180 + 213) = 0;
  *(_BYTE *)(v180 + 212) = 0;
  *(_BYTE *)(v180 + 209) = 0;
  *(_BYTE *)(v180 + 208) = 0;
  *(_BYTE *)(v180 + 211) = 0;
  *(_BYTE *)(v180 + 210) = 0;
  *(_DWORD *)(v180 + 408) = 1065353216;
  *(_DWORD *)(v180 + 404) = 1065353216;
  *(_DWORD *)(v180 + 376) = 0;
  *(_DWORD *)(v180 + 712) = 0;
  *((_DWORD *)v176 + 293) = v180;
  v199 = 0x3F3333333F07AE14LL;
  rglWidget_base::set_position(v180, &v199);
  v185 = *((_DWORD *)v176 + 293);
  v186 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v185 + 120);
  v198[0] = 1020054733;
  v198[1] = 1020054733;
  v186(v185, v198);
  v187 = *((_DWORD *)v176 + 293);
  v188 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v187 + 144);
  rglString::rglString((rglString *)v197, "g_buttons_y");
  v189 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v197);
  v190 = rglMesh::create_copy(v189);
  v188(v187, 0, v190);
  rglString::~rglString((rglString *)v197);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v176 + 110) + 252))(
    *((_DWORD *)v176 + 110),
    *((_DWORD *)v176 + 293));
  return _stack_chk_guard;
}
