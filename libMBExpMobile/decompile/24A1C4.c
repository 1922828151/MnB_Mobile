/*
 * func-name: _Z19restore_module_datav
 * func-address: 0x24a1c4
 * export-type: decompile
 * callers: 0x318278
 * callees: 0x512bc, 0x519b8, 0x519e8, 0x51c7c, 0xc949c, 0xcd158, 0xcdd3c, 0x1e8818, 0x20ddcc, 0x20df1c, 0x20df40, 0x20dff4, 0x20e1a0, 0x20e2d8, 0x20feec, 0x2131cc, 0x2136b8, 0x248b30, 0x248c64, 0x24c678, 0x24c8a8, 0x24ca68, 0x24ce54, 0x24d05c, 0x24d208, 0x24d530, 0x24d8cc, 0x24da60, 0x24dbc4, 0x24dd28, 0x24df5c, 0x24e00c, 0x24e214, 0x2669e8, 0x266b24, 0x2675c4, 0x2676a8, 0x34e5e0, 0x352714, 0x352dec, 0x352e0c
 */

int restore_module_data(void)
{
  int v0; // r4
  char *v1; // r0
  char *v2; // r0
  char *v3; // r0
  char *v4; // r0
  int v5; // r5
  int v6; // r0
  int v7; // r7
  int v8; // r6
  __int64 v9; // kr00_8
  unsigned int v10; // r0
  _DWORD *v11; // r0
  int v12; // r5
  _DWORD *v13; // r4
  int v14; // r6
  int v15; // r7
  int v16; // r6
  char *v17; // r0
  int v18; // r4
  int v19; // r0
  int v20; // r5
  int v21; // r4
  __int64 v22; // kr08_8
  unsigned int v23; // r0
  _DWORD *v24; // r0
  int v25; // r5
  int v26; // r6
  _DWORD *v27; // r4
  int v28; // r6
  int v29; // r7
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  int v34; // r5
  int v35; // r0
  int v36; // r7
  int v37; // r6
  int v38; // r0
  int v39; // r8
  void **v40; // r9
  int v41; // r4
  __int64 v42; // kr10_8
  unsigned int v43; // r0
  _DWORD *v44; // r0
  int v45; // r5
  int v46; // r7
  _DWORD *v47; // r4
  int v48; // r6
  int v49; // r7
  int v50; // r9
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  int v55; // r4
  int v56; // r0
  int v57; // r5
  int v58; // r4
  __int64 v59; // kr18_8
  unsigned int v60; // r0
  _DWORD *v61; // r0
  int v62; // r5
  int v63; // r6
  Item_kind *v64; // r4
  int v65; // r6
  int v66; // r7
  int v67; // r10
  char *v68; // r0
  char *v69; // r0
  int v70; // r4
  int v71; // r0
  int v72; // r5
  int v73; // r4
  __int64 v74; // kr20_8
  unsigned int v75; // r0
  _DWORD *v76; // r0
  int v77; // r5
  _DWORD *v78; // r6
  _DWORD *v79; // r4
  int v80; // r6
  int v81; // r7
  int v82; // r9
  char *v83; // r0
  int v84; // r10
  int v85; // r0
  int v86; // r5
  int v87; // r1
  int v88; // r8
  int v89; // r7
  int v90; // r6
  int v91; // r4
  void *v92; // r0
  int v93; // r4
  __int64 v94; // kr28_8
  unsigned int v95; // r0
  _DWORD *v96; // r0
  int v97; // r5
  int v98; // r6
  _DWORD *v99; // r4
  int v100; // r6
  int v101; // r7
  char *v102; // r0
  FILE *v103; // r0
  _BOOL4 v104; // r6
  size_t v105; // r0
  _DWORD *v106; // r4
  _DWORD *v107; // r0
  _DWORD *v108; // r4
  _DWORD *v109; // r0
  int v110; // r4
  int v111; // r0
  int v112; // r5
  int v113; // r4
  __int64 v114; // kr30_8
  unsigned int v115; // r0
  _DWORD *v116; // r0
  int v117; // r6
  rglString *v118; // r7
  rglString *v119; // r4
  int v120; // r4
  int v121; // r5
  int v122; // r6
  int v123; // r0
  int v124; // r0
  int v125; // r6
  int v126; // r0
  int v127; // r0
  int v128; // r6
  int v129; // r0
  int v130; // r0
  _DWORD (**v132)(rglIO_Stream *__hidden); // [sp+98h] [bp-16A8h] BYREF
  _DWORD v133[37]; // [sp+9Ch] [bp-16A4h] BYREF
  char v134; // [sp+130h] [bp-1610h]
  int v135; // [sp+134h] [bp-160Ch]
  char v136; // [sp+138h] [bp-1608h]
  _BYTE v137[144]; // [sp+13Ch] [bp-1604h] BYREF
  FILE *v138; // [sp+1CCh] [bp-1574h]
  bool v139; // [sp+1D0h] [bp-1570h]
  _DWORD (**v140)(rglIO_Stream *__hidden); // [sp+1D8h] [bp-1568h] BYREF
  _DWORD v141[37]; // [sp+1DCh] [bp-1564h] BYREF
  char v142; // [sp+270h] [bp-14D0h]
  int v143; // [sp+274h] [bp-14CCh]
  char v144; // [sp+278h] [bp-14C8h]
  _DWORD v145[37]; // [sp+27Ch] [bp-14C4h] BYREF
  char v146; // [sp+310h] [bp-1430h]
  _DWORD (**v147)(rglIO_Stream *__hidden); // [sp+318h] [bp-1428h] BYREF
  _DWORD v148[37]; // [sp+31Ch] [bp-1424h] BYREF
  char v149; // [sp+3B0h] [bp-1390h]
  int v150; // [sp+3B4h] [bp-138Ch]
  char v151; // [sp+3B8h] [bp-1388h]
  _DWORD v152[37]; // [sp+3BCh] [bp-1384h] BYREF
  char v153; // [sp+450h] [bp-12F0h]
  _DWORD (**v154)(rglIO_Stream *__hidden); // [sp+458h] [bp-12E8h] BYREF
  _DWORD v155[37]; // [sp+45Ch] [bp-12E4h] BYREF
  char v156; // [sp+4F0h] [bp-1250h]
  int v157; // [sp+4F4h] [bp-124Ch]
  char v158; // [sp+4F8h] [bp-1248h]
  _DWORD v159[37]; // [sp+4FCh] [bp-1244h] BYREF
  char v160; // [sp+590h] [bp-11B0h]
  _DWORD (**v161)(rglIO_Stream *__hidden); // [sp+598h] [bp-11A8h] BYREF
  _DWORD v162[37]; // [sp+59Ch] [bp-11A4h] BYREF
  char v163; // [sp+630h] [bp-1110h]
  int v164; // [sp+634h] [bp-110Ch]
  char v165; // [sp+638h] [bp-1108h]
  _DWORD v166[37]; // [sp+63Ch] [bp-1104h] BYREF
  char v167; // [sp+6D0h] [bp-1070h]
  _DWORD (**v168)(rglIO_Stream *__hidden); // [sp+6D8h] [bp-1068h] BYREF
  _DWORD v169[37]; // [sp+6DCh] [bp-1064h] BYREF
  char v170; // [sp+770h] [bp-FD0h]
  int v171; // [sp+774h] [bp-FCCh]
  char v172; // [sp+778h] [bp-FC8h]
  _DWORD v173[37]; // [sp+77Ch] [bp-FC4h] BYREF
  char v174; // [sp+810h] [bp-F30h]
  _DWORD (**v175)(rglIO_Stream *__hidden); // [sp+818h] [bp-F28h] BYREF
  _DWORD v176[37]; // [sp+81Ch] [bp-F24h] BYREF
  char v177; // [sp+8B0h] [bp-E90h]
  int v178; // [sp+8B4h] [bp-E8Ch]
  char v179; // [sp+8B8h] [bp-E88h]
  _DWORD v180[37]; // [sp+8BCh] [bp-E84h] BYREF
  char v181; // [sp+950h] [bp-DF0h]
  _DWORD (**v182)(rglIO_Stream *__hidden); // [sp+958h] [bp-DE8h] BYREF
  _DWORD v183[37]; // [sp+95Ch] [bp-DE4h] BYREF
  char v184; // [sp+9F0h] [bp-D50h]
  int v185; // [sp+9F4h] [bp-D4Ch]
  char v186; // [sp+9F8h] [bp-D48h]
  _DWORD v187[37]; // [sp+9FCh] [bp-D44h] BYREF
  char v188; // [sp+A90h] [bp-CB0h]
  _DWORD (**v189)(rglIO_Stream *__hidden); // [sp+A98h] [bp-CA8h] BYREF
  _DWORD v190[37]; // [sp+A9Ch] [bp-CA4h] BYREF
  char v191; // [sp+B30h] [bp-C10h]
  int v192; // [sp+B34h] [bp-C0Ch]
  char v193; // [sp+B38h] [bp-C08h]
  _DWORD v194[37]; // [sp+B3Ch] [bp-C04h] BYREF
  char v195; // [sp+BD0h] [bp-B70h]
  _DWORD (**v196)(rglIO_Stream *__hidden); // [sp+BD8h] [bp-B68h] BYREF
  _DWORD v197[37]; // [sp+BDCh] [bp-B64h] BYREF
  char v198; // [sp+C70h] [bp-AD0h]
  int v199; // [sp+C74h] [bp-ACCh]
  char v200; // [sp+C78h] [bp-AC8h]
  _DWORD v201[37]; // [sp+C7Ch] [bp-AC4h] BYREF
  char v202; // [sp+D10h] [bp-A30h]
  _DWORD (**v203)(rglIO_Stream *__hidden); // [sp+D18h] [bp-A28h] BYREF
  _DWORD v204[37]; // [sp+D1Ch] [bp-A24h] BYREF
  char v205; // [sp+DB0h] [bp-990h]
  int v206; // [sp+DB4h] [bp-98Ch]
  char v207; // [sp+DB8h] [bp-988h]
  _DWORD v208[37]; // [sp+DBCh] [bp-984h] BYREF
  char v209; // [sp+E50h] [bp-8F0h]
  _DWORD (**v210)(rglIO_Stream *__hidden); // [sp+E58h] [bp-8E8h] BYREF
  _DWORD v211[37]; // [sp+E5Ch] [bp-8E4h] BYREF
  char v212; // [sp+EF0h] [bp-850h]
  int v213; // [sp+EF4h] [bp-84Ch]
  char v214; // [sp+EF8h] [bp-848h]
  _DWORD v215[37]; // [sp+EFCh] [bp-844h] BYREF
  char v216; // [sp+F90h] [bp-7B0h]
  _DWORD (**v217)(rglIO_Stream *__hidden); // [sp+F98h] [bp-7A8h] BYREF
  _DWORD v218[37]; // [sp+F9Ch] [bp-7A4h] BYREF
  char v219; // [sp+1030h] [bp-710h]
  int v220; // [sp+1034h] [bp-70Ch]
  char v221; // [sp+1038h] [bp-708h]
  _DWORD v222[37]; // [sp+103Ch] [bp-704h] BYREF
  char v223; // [sp+10D0h] [bp-670h]
  _DWORD (**v224)(rglIO_Stream *__hidden); // [sp+10D8h] [bp-668h] BYREF
  _DWORD v225[37]; // [sp+10DCh] [bp-664h] BYREF
  char v226; // [sp+1170h] [bp-5D0h]
  int v227; // [sp+1174h] [bp-5CCh]
  char v228; // [sp+1178h] [bp-5C8h]
  _DWORD v229[37]; // [sp+117Ch] [bp-5C4h] BYREF
  char v230; // [sp+1210h] [bp-530h]
  _DWORD (**v231)(rglIO_Stream *__hidden); // [sp+1218h] [bp-528h] BYREF
  _DWORD v232[37]; // [sp+121Ch] [bp-524h] BYREF
  char v233; // [sp+12B0h] [bp-490h]
  int v234; // [sp+12B4h] [bp-48Ch]
  char v235; // [sp+12B8h] [bp-488h]
  _DWORD v236[37]; // [sp+12BCh] [bp-484h] BYREF
  char v237; // [sp+1350h] [bp-3F0h]
  _DWORD (**v238)(rglIO_Stream *__hidden); // [sp+1358h] [bp-3E8h] BYREF
  _DWORD v239[37]; // [sp+135Ch] [bp-3E4h] BYREF
  char v240; // [sp+13F0h] [bp-350h]
  int v241; // [sp+13F4h] [bp-34Ch]
  char v242; // [sp+13F8h] [bp-348h]
  _DWORD v243[37]; // [sp+13FCh] [bp-344h] BYREF
  char v244; // [sp+1490h] [bp-2B0h]
  _DWORD (**v245)(rglIO_Stream *__hidden); // [sp+1498h] [bp-2A8h] BYREF
  _DWORD v246[37]; // [sp+149Ch] [bp-2A4h] BYREF
  char v247; // [sp+1530h] [bp-210h]
  int v248; // [sp+1534h] [bp-20Ch]
  char v249; // [sp+1538h] [bp-208h]
  _DWORD v250[37]; // [sp+153Ch] [bp-204h] BYREF
  char v251; // [sp+15D0h] [bp-170h]
  int v252; // [sp+15D4h] [bp-16Ch] BYREF
  _BYTE v253[144]; // [sp+15D8h] [bp-168h] BYREF
  _BYTE v254[216]; // [sp+1668h] [bp-D8h] BYREF

  rglString::rglString((rglString *)v254);
  rglString::rglString((rglString *)v253);
  rglString::rglString((rglString *)v246);
  rglString::rglString((rglString *)v250);
  v0 = 0;
  v247 = 0;
  v248 = 0;
  v251 = 1;
  v250[36] = 0;
  v246[36] = 0;
  v249 = 0;
  v245 = off_3D1B98;
  byte_2787008 = 0;
  v1 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v1, 0xFFu);
  strcat(&byte_2787008, "sounds.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v245, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v245[14])(&v245, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v245[14])(&v245, v253);
  v245[16]((rglIO_Stream *)&v245);
  Game_sounds::read((Game_sounds *)game_sounds, (rglIO_Stream *)&v245, &v252, dword_4512FC, (const rglString *)mod_dir);
  v251 = 1;
  dword_3EA914 = 0;
  rglString::rglString((rglString *)v239);
  rglString::rglString((rglString *)v243);
  v240 = 0;
  v241 = 0;
  v244 = 1;
  v243[36] = 0;
  v239[36] = 0;
  v242 = 0;
  v238 = off_3D1B98;
  byte_2787008 = 0;
  v2 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v2, 0xFFu);
  strcat(&byte_2787008, "particle_systems.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v238, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v238[14])(&v238, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v238[14])(&v238, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v238[16])(&v238, &v252);
  Particle_system_manager::read((Particle_system_manager *)&psys_manager, (rglIO_Stream *)&v238);
  v244 = 1;
  rglString::rglString((rglString *)v232);
  rglString::rglString((rglString *)v236);
  v233 = 0;
  v234 = 0;
  v237 = 1;
  v236[36] = 0;
  v232[36] = 0;
  v235 = 0;
  v231 = off_3D1B98;
  byte_2787008 = 0;
  v3 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v3, 0xFFu);
  strcat(&byte_2787008, "skins.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v231, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v231[14])(&v231, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v231[14])(&v231, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v231[16])(&v231, &v252);
  Face_generator::read((Face_generator *)face_gen, (rglIO_Stream *)&v231);
  v237 = 1;
  rglString::rglString((rglString *)v225);
  rglString::rglString((rglString *)v229);
  v226 = 0;
  v227 = 0;
  v230 = 1;
  v229[36] = 0;
  v225[36] = 0;
  v228 = 0;
  v224 = off_3D1B98;
  byte_2787008 = 0;
  v4 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v4, 0xFFu);
  strcat(&byte_2787008, "scene_props.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v224, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v224[14])(&v224, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v224[14])(&v224, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v224[16])(&v224, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v224[16])(&v224, &num_mob_kinds);
  v5 = mob_kinds;
  if ( mob_kinds )
  {
    v6 = *(_DWORD *)(mob_kinds - 4);
    if ( v6 )
    {
      v7 = 240 * v6;
      do
      {
        Mission_object_kind::~Mission_object_kind((Mission_object_kind *)(v5 - 240 + v7));
        v7 -= 240;
      }
      while ( v7 );
    }
    operator delete[]((void *)(v5 - 8));
    mob_kinds = 0;
  }
  v8 = num_mob_kinds;
  v9 = 240LL * (unsigned int)num_mob_kinds;
  v10 = v9 + 8;
  if ( (int)v9 + 8 < (unsigned int)v9 )
    v0 = 1;
  if ( (HIDWORD(v9) != 0) | v0 )
    v10 = -1;
  v11 = (_DWORD *)operator new[](v10);
  *v11 = 240;
  v11[1] = v8;
  v12 = (int)(v11 + 2);
  if ( v8 )
  {
    v13 = v11 + 2;
    do
    {
      rglString::rglString((rglString *)v13);
      v13[57] = 0;
      v13[58] = 0;
      v13[59] = 0;
      *(_QWORD *)(v13 + 39) = 0;
      v13[41] = 0;
      v13[43] = 1065353216;
      v13[44] = 1065353216;
      v13[45] = 1065353216;
      v13[46] = 1065353216;
      *((_QWORD *)v13 + 25) = 0;
      *((_QWORD *)v13 + 26) = 0;
      v13[54] = 0;
      v13[56] = 1036831949;
      v13[49] = 0;
      v13 += 60;
    }
    while ( v13 != (_DWORD *)(v12 + 240 * v8) );
    mob_kinds = v12;
    if ( num_mob_kinds >= 1 )
    {
      v14 = 0;
      v15 = 0;
      while ( 1 )
      {
        Mission_object_kind::read((Mission_object_kind *)(v12 + v14), (rglIO_Stream *)&v224);
        if ( ++v15 >= num_mob_kinds )
          break;
        v14 += 240;
        v12 = mob_kinds;
      }
    }
  }
  else
  {
    mob_kinds = (int)(v11 + 2);
  }
  v230 = 1;
  rglString::rglString((rglString *)v218);
  rglString::rglString((rglString *)v222);
  v16 = 0;
  v219 = 0;
  v220 = 0;
  v223 = 1;
  v222[36] = 0;
  v218[36] = 0;
  v221 = 0;
  v217 = off_3D1B98;
  byte_2787008 = 0;
  v17 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v17, 0xFFu);
  strcat(&byte_2787008, "menus.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v217, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v217[14])(&v217, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v217[14])(&v217, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v217[16])(&v217, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v217[16])(&v217, &num_game_menus);
  v18 = game_menus;
  if ( game_menus )
  {
    v19 = *(_DWORD *)(game_menus - 4);
    if ( v19 )
    {
      v20 = 608 * v19;
      do
      {
        Game_menu::~Game_menu((Game_menu *)(v18 - 608 + v20));
        v20 -= 608;
      }
      while ( v20 );
    }
    operator delete[]((void *)(v18 - 8));
    game_menus = 0;
  }
  v21 = num_game_menus;
  v22 = 608LL * (unsigned int)num_game_menus;
  v23 = v22 + 8;
  if ( (int)v22 + 8 < (unsigned int)v22 )
    v16 = 1;
  if ( (HIDWORD(v22) != 0) | v16 )
    v23 = -1;
  v24 = (_DWORD *)operator new[](v23);
  v25 = (int)(v24 + 2);
  *v24 = 608;
  v24[1] = v21;
  if ( v21 )
  {
    v26 = v25 + 608 * v21;
    v27 = v24 + 2;
    do
    {
      rglString::rglString((rglString *)v27);
      rglString::rglString((rglString *)(v27 + 36));
      rglString::rglString((rglString *)(v27 + 74));
      rglString::rglString((rglString *)(v27 + 113));
      v27[111] = 0;
      v27[110] = 0;
      *((_BYTE *)v27 + 448) = 0;
      v27[150] = 0;
      v27 += 152;
    }
    while ( v27 != (_DWORD *)v26 );
    game_menus = v25;
    if ( num_game_menus >= 1 )
    {
      v28 = 0;
      v29 = 0;
      while ( 1 )
      {
        Game_menu::read((Game_menu *)(v25 + v28), (rglIO_Stream *)&v217);
        if ( ++v29 >= num_game_menus )
          break;
        v28 += 608;
        v25 = game_menus;
      }
    }
  }
  else
  {
    game_menus = (int)(v24 + 2);
  }
  v223 = 1;
  rglString::rglString((rglString *)v211);
  rglString::rglString((rglString *)v215);
  v212 = 0;
  v213 = 0;
  v216 = 1;
  v215[36] = 0;
  v211[36] = 0;
  v214 = 0;
  v210 = off_3D1B98;
  byte_2787008 = 0;
  v30 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v30, 0xFFu);
  strcat(&byte_2787008, "tableau_materials.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v210, &byte_2787008);
  Tableau_manager::read((Tableau_manager *)&tableau_manager, (rglIO_Stream *)&v210);
  v216 = 1;
  rglString::rglString((rglString *)v204);
  rglString::rglString((rglString *)v208);
  v205 = 0;
  v206 = 0;
  v209 = 1;
  v208[36] = 0;
  v204[36] = 0;
  v207 = 0;
  v203 = off_3D1B98;
  byte_2787008 = 0;
  v31 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v31, 0xFFu);
  strcat(&byte_2787008, "presentations.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v203, &byte_2787008);
  Presentation_manager::read((Presentation_manager *)&presentation_manager, (rglIO_Stream *)&v203);
  v209 = 1;
  rglString::rglString((rglString *)v197);
  rglString::rglString((rglString *)v201);
  v198 = 0;
  v199 = 0;
  v202 = 1;
  v201[36] = 0;
  v197[36] = 0;
  v200 = 0;
  v196 = off_3D1B98;
  byte_2787008 = 0;
  v32 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v32, 0xFFu);
  strcat(&byte_2787008, "scripts.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v196, &byte_2787008);
  Script_manager::read((Script_manager *)&script_manager, (rglIO_Stream *)&v196);
  v202 = 1;
  rglString::rglString((rglString *)v190);
  rglString::rglString((rglString *)v194);
  v191 = 0;
  v192 = 0;
  v195 = 1;
  v194[36] = 0;
  v190[36] = 0;
  v193 = 0;
  v189 = off_3D1B98;
  byte_2787008 = 0;
  v33 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v33, 0xFFu);
  strcat(&byte_2787008, "map_icons.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v189, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v189[14])(&v189, v254);
  rglString::convert_to_lowercase((int)v254);
  if ( rglString::operator!=((int)v254, "map_icons_file") == 1 )
    rgl_error("Invalid Map Icons File!");
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v189[14])(&v189, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v189[16])(&v189, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v189[16])(&v189, &num_map_icons);
  v34 = map_icons;
  if ( map_icons )
  {
    v35 = *(_DWORD *)(map_icons - 4);
    if ( v35 )
    {
      v36 = map_icons + 328 * v35;
      do
      {
        v37 = *(_DWORD *)(v36 - 8);
        if ( v37 )
        {
          v38 = *(_DWORD *)(v37 - 4);
          if ( v38 )
          {
            v39 = -176 * v38;
            v40 = (void **)(v37 + 176 * v38 - 172);
            do
            {
              if ( *v40 )
                operator delete[](*v40);
              rglString::~rglString((rglString *)(v40 + 3));
              v39 += 176;
              v40 -= 44;
            }
            while ( v39 );
          }
          operator delete[]((void *)(v37 - 8));
          *(_DWORD *)(v36 - 8) = 0;
        }
        rglString::~rglString((rglString *)(v36 - 180));
        rglString::~rglString((rglString *)(v36 - 328));
        v36 -= 328;
      }
      while ( v36 != v34 );
    }
    operator delete[]((void *)(v34 - 8));
    map_icons = 0;
  }
  v41 = num_map_icons;
  v42 = 328LL * (unsigned int)num_map_icons;
  v43 = v42 + 8;
  if ( HIDWORD(v42) != 0 || (int)v42 + 8 < (unsigned int)v42 )
    v43 = -1;
  v44 = (_DWORD *)operator new[](v43);
  v45 = (int)(v44 + 2);
  *v44 = 328;
  v44[1] = v41;
  if ( v41 )
  {
    v46 = v45 + 328 * v41;
    v47 = v44 + 2;
    do
    {
      rglString::rglString((rglString *)v47);
      rglString::rglString((rglString *)(v47 + 37));
      *(_QWORD *)(v47 + 79) = 0;
      v47[81] = 0;
      v47 += 82;
    }
    while ( v47 != (_DWORD *)v46 );
    map_icons = v45;
    if ( num_map_icons >= 1 )
    {
      v48 = 0;
      v49 = 0;
      while ( 1 )
      {
        Map_icon::read((Map_icon *)(v45 + v48), (rglIO_Stream *)&v189);
        if ( ++v49 >= num_map_icons )
          break;
        v48 += 328;
        v45 = map_icons;
      }
    }
  }
  else
  {
    map_icons = (int)(v44 + 2);
  }
  v195 = 1;
  (*(void (**)(void))(rgl_log + 16))();
  rglString::rglString((rglString *)v183);
  rglString::rglString((rglString *)v187);
  v50 = 0;
  v184 = 0;
  v185 = 0;
  v188 = 1;
  v187[36] = 0;
  v183[36] = 0;
  v186 = 0;
  v182 = off_3D1B98;
  byte_2787008 = 0;
  v51 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v51, 0xFFu);
  strcat(&byte_2787008, "strings.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v182, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v182[14])(&v182, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v182[14])(&v182, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v182[16])(&v182, &v252);
  String_manager::read_game_strings();
  v188 = 1;
  rglString::rglString((rglString *)v176);
  rglString::rglString((rglString *)v180);
  v177 = 0;
  v178 = 0;
  v181 = 1;
  v180[36] = 0;
  v176[36] = 0;
  v179 = 0;
  v175 = off_3D1B98;
  byte_2787008 = 0;
  v52 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v52, 0xFFu);
  strcat(&byte_2787008, "quick_strings.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v175, &byte_2787008);
  String_manager::read_quick_strings(&string_manager, &v175);
  v181 = 1;
  rglString::rglString((rglString *)v169);
  rglString::rglString((rglString *)v173);
  v170 = 0;
  v171 = 0;
  v174 = 1;
  v173[36] = 0;
  v169[36] = 0;
  v172 = 0;
  v168 = off_3D1B98;
  byte_2787008 = 0;
  v53 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v53, 0xFFu);
  strcat(&byte_2787008, "meshes.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v168, &byte_2787008);
  Game_mesh_manager::read((Game_mesh_manager *)&game_mesh_manager, (rglIO_Stream *)&v168);
  v174 = 1;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading item kinds...\n");
  rglString::rglString((rglString *)v162);
  rglString::rglString((rglString *)v166);
  v163 = 0;
  v164 = 0;
  v167 = 1;
  v166[36] = 0;
  v162[36] = 0;
  v165 = 0;
  v161 = off_3D1B98;
  byte_2787008 = 0;
  v54 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v54, 0xFFu);
  strcat(&byte_2787008, "item_kinds1.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v161, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v161[14])(&v161, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v161[14])(&v161, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v161[16])(&v161, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v161[16])(&v161, &num_item_kinds);
  v55 = item_kinds;
  if ( item_kinds )
  {
    v56 = *(_DWORD *)(item_kinds - 4);
    if ( v56 )
    {
      v57 = 3120 * v56;
      do
      {
        Item_kind::~Item_kind((Item_kind *)(v55 - 3120 + v57));
        v57 -= 3120;
      }
      while ( v57 );
    }
    operator delete[]((void *)(v55 - 8));
    item_kinds = 0;
  }
  v58 = num_item_kinds;
  v59 = 3120LL * (unsigned int)num_item_kinds;
  v60 = v59 + 8;
  if ( (int)v59 + 8 < (unsigned int)v59 )
    v50 = 1;
  if ( (HIDWORD(v59) != 0) | v50 )
    v60 = -1;
  v61 = (_DWORD *)operator new[](v60);
  v62 = (int)(v61 + 2);
  *v61 = 3120;
  v61[1] = v58;
  if ( v58 )
  {
    v63 = 3120 * v58;
    v64 = (Item_kind *)(v61 + 2);
    do
    {
      Item_kind::Item_kind(v64);
      v63 -= 3120;
      v64 = (Item_kind *)((char *)v64 + 3120);
    }
    while ( v63 );
    item_kinds = v62;
    if ( num_item_kinds >= 1 )
    {
      v65 = 0;
      v66 = 0;
      while ( 1 )
      {
        Item_kind::read((Item_kind *)(v62 + v65), (rglIO_Stream *)&v161, v252);
        if ( ++v66 >= num_item_kinds )
          break;
        v65 += 3120;
        v62 = item_kinds;
      }
    }
  }
  else
  {
    item_kinds = (int)(v61 + 2);
  }
  v167 = 1;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading dialogs...\n");
  rglString::rglString((rglString *)v155);
  rglString::rglString((rglString *)v159);
  v67 = 0;
  v156 = 0;
  v157 = 0;
  v160 = 1;
  v159[36] = 0;
  v155[36] = 0;
  v158 = 0;
  v154 = off_3D1B98;
  byte_2787008 = 0;
  v68 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v68, 0xFFu);
  strcat(&byte_2787008, "conversation.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v154, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v154[14])(&v154, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v154[14])(&v154, v253);
  v154[16]((rglIO_Stream *)&v154);
  Conversation_manager::read((Conversation_manager *)&conversation_man, (rglIO_Stream *)&v154, &v252);
  v160 = 1;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading mission templates...\n");
  rglString::rglString((rglString *)v148);
  rglString::rglString((rglString *)v152);
  v149 = 0;
  v150 = 0;
  v153 = 1;
  v152[36] = 0;
  v148[36] = 0;
  v151 = 0;
  v147 = off_3D1B98;
  byte_2787008 = 0;
  v69 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v69, 0xFFu);
  strcat(&byte_2787008, "mission_templates.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v147, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v147[14])(&v147, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v147[14])(&v147, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v147[16])(&v147, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v147[16])(&v147, &num_mission_templates);
  v70 = mission_templates;
  if ( mission_templates )
  {
    v71 = *(_DWORD *)(mission_templates - 4);
    if ( v71 )
    {
      v72 = 472 * v71;
      do
      {
        Mission_template::~Mission_template((Mission_template *)(v70 - 472 + v72));
        v72 -= 472;
      }
      while ( v72 );
    }
    operator delete[]((void *)(v70 - 8));
    mission_templates = 0;
  }
  v73 = num_mission_templates;
  v74 = 472LL * (unsigned int)num_mission_templates;
  v75 = v74 + 8;
  if ( (int)v74 + 8 < (unsigned int)v74 )
    v67 = 1;
  if ( (HIDWORD(v74) != 0) | v67 )
    v75 = -1;
  v76 = (_DWORD *)operator new[](v75);
  v77 = (int)(v76 + 2);
  *v76 = 472;
  v76[1] = v73;
  if ( v73 )
  {
    v78 = (_DWORD *)(v77 + 472 * v73);
    v79 = v76 + 2;
    do
    {
      rglString::rglString((rglString *)v79);
      rglString::rglString((rglString *)(v79 + 36));
      rglString::rglString((rglString *)(v79 + 73));
      v79[115] = 0;
      v79[116] = 0;
      v79[117] = 0;
      v79[109] = 0;
      v79[111] = -1;
      v79 += 118;
    }
    while ( v79 != v78 );
    mission_templates = v77;
    if ( num_mission_templates >= 1 )
    {
      v80 = 0;
      v81 = 0;
      while ( 1 )
      {
        Mission_template::read((Mission_template *)(v77 + v80), (rglIO_Stream *)&v147);
        if ( ++v81 >= num_mission_templates )
          break;
        v80 += 472;
        v77 = mission_templates;
      }
    }
  }
  else
  {
    mission_templates = (int)(v76 + 2);
  }
  v153 = 1;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading party templates...\n");
  rglString::rglString((rglString *)v141);
  rglString::rglString((rglString *)v145);
  v82 = 0;
  v142 = 0;
  v143 = 0;
  v146 = 1;
  v145[36] = 0;
  v141[36] = 0;
  v144 = 0;
  v140 = off_3D1B98;
  byte_2787008 = 0;
  v83 = rglString::char_p((rglString *)mod_dir);
  strncpy(&byte_2787008, v83, 0xFFu);
  strcat(&byte_2787008, "party_templates.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v140, &byte_2787008);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v140[14])(&v140, v254);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v140[14])(&v140, v253);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v140[16])(&v140, &v252);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v140[16])(&v140, &num_party_templates);
  v84 = party_templates;
  if ( party_templates )
  {
    v85 = *(_DWORD *)(party_templates - 4);
    if ( v85 )
    {
      v86 = 0;
      v87 = party_templates + 432 * v85;
      v88 = 432 * v85;
      v89 = v87 - 432;
      v90 = v87 - 16;
      v91 = v87 - 288;
      do
      {
        v92 = *(void **)(v90 + v86);
        if ( v92 )
          operator delete(v92);
        rglString::~rglString((rglString *)(v91 + v86));
        rglString::~rglString((rglString *)(v89 + v86));
        v86 -= 432;
      }
      while ( v88 + v86 );
    }
    operator delete[]((void *)(v84 - 8));
    party_templates = 0;
  }
  v93 = num_party_templates;
  v94 = 432LL * (unsigned int)num_party_templates;
  v95 = v94 + 8;
  if ( (int)v94 + 8 < (unsigned int)v94 )
    v82 = 1;
  if ( (HIDWORD(v94) != 0) | v82 )
    v95 = -1;
  v96 = (_DWORD *)operator new[](v95);
  v97 = (int)(v96 + 2);
  *v96 = 432;
  v96[1] = v93;
  if ( v93 )
  {
    v98 = v97 + 432 * v93;
    v99 = v96 + 2;
    do
    {
      rglString::rglString((rglString *)v99);
      rglString::rglString((rglString *)(v99 + 36));
      *((_QWORD *)v99 + 52) = 0;
      v99[106] = 0;
      v99 += 108;
    }
    while ( v99 != (_DWORD *)v98 );
    party_templates = v97;
    if ( num_party_templates >= 1 )
    {
      v100 = 0;
      v101 = 0;
      while ( 1 )
      {
        Party_template::read((Party_template *)(v97 + v100), (rglIO_Stream *)&v140);
        if ( ++v101 >= num_party_templates )
          break;
        v100 += 432;
        v97 = party_templates;
      }
    }
  }
  else
  {
    party_templates = (int)(v96 + 2);
  }
  v146 = 1;
  if ( rgl_HLSL_mode )
  {
    rglString::rglString((rglString *)v133);
    rglString::rglString((rglString *)v137);
    v134 = 0;
    v135 = 0;
    v139 = 1;
    v138 = 0;
    v133[36] = 0;
    v136 = 0;
    v132 = off_3D1B98;
    byte_2787008 = 0;
    v102 = rglString::char_p((rglString *)mod_dir);
    strncpy(&byte_2787008, v102, 0xFFu);
    strcat(&byte_2787008, "postfx.txt");
    rglString::operator=(v133, &byte_2787008);
    v103 = (FILE *)Curl_ssl_config_matches(&byte_2787008, "r");
    v138 = v103;
    v104 = v103 == 0;
    v139 = v103 == 0;
    if ( v103 )
    {
      v105 = rgl_file_size(v103);
      rglString::read_file((int)v137, v138, v105);
      fclose(v138);
      v104 = v139;
    }
    if ( v104 )
    {
      num_game_postfx_params = 1;
      v106 = (_DWORD *)operator new[](0xD0u);
      *v106 = 200;
      v106[1] = 1;
      rglString::rglString((rglString *)(v106 + 2));
      v106[38] = 0;
      v106[39] = 0;
      v106[40] = 1115684864;
      v106[41] = 1065353216;
      v106[42] = 1065353216;
      v106[43] = 1065353216;
      v106[44] = 1065353216;
      v106[45] = 1067030938;
      v106[46] = 1066192077;
      v106[47] = 1056964608;
      v106[48] = 1065353216;
      v106[49] = 1065353216;
      v106[50] = 1065353216;
      v106[51] = 1065353216;
      game_postfx_params = (int)(v106 + 2);
      rglString::operator=(v106 + 2, "pfx_default");
      *(_DWORD *)(game_postfx_params + 144) = 0;
      *(_DWORD *)(game_postfx_params + 148) = 0;
      v107 = (_DWORD *)game_postfx_params;
      *(_DWORD *)(game_postfx_params + 152) = 1124073472;
      v107[39] = 1065353216;
      v107[40] = 1065353216;
      v107[41] = 1065353216;
      v108 = (_DWORD *)(game_postfx_params + 168);
      *(_DWORD *)(game_postfx_params + 168) = 1065520988;
      v108[1] = 1068477972;
      v108[2] = 1065846466;
      v108[3] = 1062392037;
      v109 = (_DWORD *)game_postfx_params;
      *(_DWORD *)(game_postfx_params + 184) = 1065353216;
      v109[47] = 1065353216;
      v109[48] = 1065353216;
      v109[49] = 1065353216;
    }
    else
    {
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v132[14])(&v132, v254);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v132[14])(&v132, v253);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v132[16])(&v132, &v252);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v132[16])(&v132, &num_game_postfx_params);
      v110 = game_postfx_params;
      if ( game_postfx_params )
      {
        v111 = *(_DWORD *)(game_postfx_params - 4);
        if ( v111 )
        {
          v112 = 200 * v111;
          do
          {
            rglString::~rglString((rglString *)(v110 - 200 + v112));
            v112 -= 200;
          }
          while ( v112 );
        }
        operator delete[]((void *)(v110 - 8));
        game_postfx_params = 0;
      }
      v113 = num_game_postfx_params;
      v114 = 200LL * (unsigned int)num_game_postfx_params;
      v115 = v114 + 8;
      if ( HIDWORD(v114) != 0 || (int)v114 + 8 < (unsigned int)v114 )
        v115 = -1;
      v116 = (_DWORD *)operator new[](v115);
      v117 = (int)(v116 + 2);
      *v116 = 200;
      v116[1] = v113;
      if ( v113 )
      {
        v118 = (rglString *)(v117 + 200 * v113);
        v119 = (rglString *)(v116 + 2);
        do
        {
          rglString::rglString(v119);
          *((_DWORD *)v119 + 36) = 0;
          *((_DWORD *)v119 + 37) = 0;
          *((_DWORD *)v119 + 38) = 1115684864;
          *((_DWORD *)v119 + 39) = 1065353216;
          *((_DWORD *)v119 + 40) = 1065353216;
          *((_DWORD *)v119 + 41) = 1065353216;
          *((_DWORD *)v119 + 42) = 1065353216;
          *((_DWORD *)v119 + 43) = 1067030938;
          *((_DWORD *)v119 + 44) = 1066192077;
          *((_DWORD *)v119 + 45) = 1056964608;
          *((_DWORD *)v119 + 46) = 1065353216;
          *((_DWORD *)v119 + 47) = 1065353216;
          *((_DWORD *)v119 + 48) = 1065353216;
          *((_DWORD *)v119 + 49) = 1065353216;
          v119 = (rglString *)((char *)v119 + 200);
        }
        while ( v119 != v118 );
        game_postfx_params = v117;
        if ( num_game_postfx_params >= 1 )
        {
          v120 = 0;
          v121 = 0;
          while ( 1 )
          {
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[14])(&v132, v117 + v120);
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[19])(
              &v132,
              game_postfx_params + v120 + 144);
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[16])(
              &v132,
              game_postfx_params + v120 + 148);
            v122 = game_postfx_params + v120;
            v123 = ((int (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
                     &v132,
                     game_postfx_params + v120 + 152);
            v124 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v123 + 84))(v123, v122 + 156);
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v124 + 84))(v124, v122 + 160);
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
              &v132,
              game_postfx_params + v120 + 164);
            v125 = game_postfx_params + v120;
            v126 = ((int (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
                     &v132,
                     game_postfx_params + v120 + 168);
            v127 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v126 + 84))(v126, v125 + 172);
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v127 + 84))(v127, v125 + 176);
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
              &v132,
              game_postfx_params + v120 + 180);
            v128 = game_postfx_params + v120;
            v129 = ((int (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
                     &v132,
                     game_postfx_params + v120 + 184);
            v130 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v129 + 84))(v129, v128 + 188);
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v130 + 84))(v130, v128 + 192);
            ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v132[21])(
              &v132,
              game_postfx_params + v120 + 196);
            if ( ++v121 >= num_game_postfx_params )
              break;
            v120 += 200;
            v117 = game_postfx_params;
          }
        }
      }
      else
      {
        game_postfx_params = (int)(v116 + 2);
      }
      v139 = 1;
    }
    change_selected_postfx((const rglPostFX_params *)game_postfx_params);
    v132 = off_3D1998;
    rglString::~rglString((rglString *)v137);
    rglString::~rglString((rglString *)v133);
  }
  restore_animation_data();
  v140 = off_3D1998;
  rglString::~rglString((rglString *)v145);
  rglString::~rglString((rglString *)v141);
  v147 = off_3D1998;
  rglString::~rglString((rglString *)v152);
  rglString::~rglString((rglString *)v148);
  v154 = off_3D1998;
  rglString::~rglString((rglString *)v159);
  rglString::~rglString((rglString *)v155);
  v161 = off_3D1998;
  rglString::~rglString((rglString *)v166);
  rglString::~rglString((rglString *)v162);
  v168 = off_3D1998;
  rglString::~rglString((rglString *)v173);
  rglString::~rglString((rglString *)v169);
  v175 = off_3D1998;
  rglString::~rglString((rglString *)v180);
  rglString::~rglString((rglString *)v176);
  v182 = off_3D1998;
  rglString::~rglString((rglString *)v187);
  rglString::~rglString((rglString *)v183);
  v189 = off_3D1998;
  rglString::~rglString((rglString *)v194);
  rglString::~rglString((rglString *)v190);
  v196 = off_3D1998;
  rglString::~rglString((rglString *)v201);
  rglString::~rglString((rglString *)v197);
  v203 = off_3D1998;
  rglString::~rglString((rglString *)v208);
  rglString::~rglString((rglString *)v204);
  v210 = off_3D1998;
  rglString::~rglString((rglString *)v215);
  rglString::~rglString((rglString *)v211);
  v217 = off_3D1998;
  rglString::~rglString((rglString *)v222);
  rglString::~rglString((rglString *)v218);
  v224 = off_3D1998;
  rglString::~rglString((rglString *)v229);
  rglString::~rglString((rglString *)v225);
  v231 = off_3D1998;
  rglString::~rglString((rglString *)v236);
  rglString::~rglString((rglString *)v232);
  v238 = off_3D1998;
  rglString::~rglString((rglString *)v243);
  rglString::~rglString((rglString *)v239);
  v245 = off_3D1998;
  rglString::~rglString((rglString *)v250);
  rglString::~rglString((rglString *)v246);
  rglString::~rglString((rglString *)v253);
  rglString::~rglString((rglString *)v254);
  return _stack_chk_guard;
}
