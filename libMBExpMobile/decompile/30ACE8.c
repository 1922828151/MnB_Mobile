/*
 * func-name: _ZN4Game16load_module_dataEi
 * func-address: 0x30ace8
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x512bc, 0x51574, 0x519e8, 0x51c7c, 0xc4f48, 0xc5120, 0xc5c28, 0xce0cc, 0x1a3ec4, 0x1a407c, 0x1afac4, 0x1afb60, 0x1afbb8, 0x1afc28, 0x1b569c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20df40, 0x20e0d8, 0x20e1a0, 0x20fe30, 0x2131cc, 0x2136b8, 0x22a978, 0x248c64, 0x2598d0, 0x259cfc, 0x26668c, 0x315fec, 0x316808, 0x3169d8, 0x316f18, 0x34e5e0, 0x352714, 0x352dec, 0x352e0c
 */

int __fastcall Game::load_module_data(Game *this, int a2)
{
  int v3; // r1
  int v4; // r4
  _DWORD *v5; // r10
  int v6; // r0
  int v7; // r6
  int v8; // r5
  __int64 v9; // kr00_8
  unsigned int v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r7
  _DWORD *v13; // r6
  _DWORD *v14; // r5
  int v15; // r2
  int v16; // r4
  int v17; // r5
  int v18; // r5
  _DWORD *v19; // r4
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r1
  int v25; // r0
  int v26; // r0
  int v27; // r1
  int v28; // r0
  int v29; // r6
  int v30; // r4
  int v31; // r8
  int v32; // r9
  int v33; // r5
  int v34; // r11
  int v35; // r10
  int v36; // r7
  void *v37; // r0
  int v38; // r4
  __int64 v39; // kr08_8
  unsigned int v40; // r0
  _DWORD *v41; // r0
  _DWORD *v42; // r5
  int v43; // r7
  Troop *v44; // r4
  int v45; // r0
  int v46; // r6
  int v47; // r4
  int v48; // r10
  int *v49; // r8
  int v50; // r4
  _DWORD *v51; // r9
  int v52; // r0
  int v53; // r6
  int v54; // r4
  int v55; // r6
  __int64 v56; // kr10_8
  unsigned int v57; // r0
  _DWORD *v58; // r0
  _DWORD *v59; // r7
  int v60; // r6
  Site *v61; // r4
  int v62; // r5
  int v63; // r4
  int v64; // r10
  int v65; // r4
  unsigned __int8 *v66; // r11
  int v67; // r0
  int v68; // r7
  int v69; // r4
  __int64 v70; // kr18_8
  unsigned int v71; // r0
  _DWORD *v72; // r0
  _DWORD *v73; // r6
  _DWORD *v74; // r5
  int v75; // r0
  int v76; // r4
  int v77; // r9
  int *raw_text; // r0
  int *raw_name; // r0
  FILE *v80; // r0
  _BOOL4 v81; // r1
  size_t v82; // r0
  int v83; // r8
  _DWORD *v84; // r11
  int v85; // r0
  int v86; // r6
  int v87; // r7
  int v88; // r5
  unsigned int v89; // r4
  int *v90; // r9
  __int64 v91; // kr20_8
  unsigned int v92; // r0
  _DWORD *v93; // r0
  _DWORD *v94; // r5
  _DWORD *v95; // r7
  _DWORD *v96; // r4
  int v97; // r0
  int v98; // r6
  int i; // r8
  int v100; // r5
  int v101; // r7
  int v102; // r11
  int v103; // r0
  int v104; // r7
  int v105; // r9
  float v106; // s0
  int v107; // r8
  void *v108; // r0
  int v109; // r0
  rglString *v111; // [sp+10h] [bp-174h]
  rglString *v112; // [sp+20h] [bp-164h]
  rglString *v114; // [sp+40h] [bp-144h]
  Game *v115; // [sp+44h] [bp-140h]
  rglString *v116; // [sp+48h] [bp-13Ch]
  rglString *v117; // [sp+48h] [bp-13Ch]
  rglString *v118; // [sp+48h] [bp-13Ch]
  _DWORD (**v119)(rglIO_Stream *__hidden); // [sp+50h] [bp-134h] BYREF
  _DWORD v120[37]; // [sp+54h] [bp-130h] BYREF
  char v121; // [sp+E8h] [bp-9Ch]
  int v122; // [sp+ECh] [bp-98h]
  char v123; // [sp+F0h] [bp-94h]
  _DWORD v124[37]; // [sp+F4h] [bp-90h] BYREF
  char v125; // [sp+188h] [bp+4h]
  _DWORD (**v126)(rglIO_Stream *__hidden); // [sp+190h] [bp+Ch] BYREF
  _DWORD v127[37]; // [sp+194h] [bp+10h] BYREF
  char v128; // [sp+228h] [bp+A4h]
  int v129; // [sp+22Ch] [bp+A8h]
  char v130; // [sp+230h] [bp+ACh]
  _DWORD v131[37]; // [sp+234h] [bp+B0h] BYREF
  char v132; // [sp+2C8h] [bp+144h]
  _DWORD (**v133)(rglIO_Stream *__hidden); // [sp+2D0h] [bp+14Ch] BYREF
  _DWORD v134[37]; // [sp+2D4h] [bp+150h] BYREF
  char v135; // [sp+368h] [bp+1E4h]
  int v136; // [sp+36Ch] [bp+1E8h]
  char v137; // [sp+370h] [bp+1ECh]
  _BYTE v138[80]; // [sp+374h] [bp+1F0h] BYREF
  FILE *v139; // [sp+404h] [bp+280h]
  bool v140; // [sp+408h] [bp+284h]
  _DWORD (**v141)(rglIO_Stream *__hidden); // [sp+410h] [bp+28Ch] BYREF
  _DWORD v142[37]; // [sp+414h] [bp+290h] BYREF
  char v143; // [sp+4A8h] [bp+324h]
  int v144; // [sp+4ACh] [bp+328h]
  char v145; // [sp+4B0h] [bp+32Ch]
  _DWORD v146[37]; // [sp+4B4h] [bp+330h] BYREF
  char v147; // [sp+548h] [bp+3C4h]
  _DWORD (**v148)(rglIO_Stream *__hidden); // [sp+550h] [bp+3CCh] BYREF
  _DWORD v149[37]; // [sp+554h] [bp+3D0h] BYREF
  char v150; // [sp+5E8h] [bp+464h]
  int v151; // [sp+5ECh] [bp+468h]
  char v152; // [sp+5F0h] [bp+46Ch]
  _DWORD v153[37]; // [sp+5F4h] [bp+470h] BYREF
  char v154; // [sp+688h] [bp+504h]
  int v155; // [sp+68Ch] [bp+508h] BYREF
  _DWORD (**v156)(rglIO_Stream *__hidden); // [sp+690h] [bp+50Ch] BYREF
  _DWORD v157[37]; // [sp+694h] [bp+510h] BYREF
  char v158; // [sp+728h] [bp+5A4h]
  int v159; // [sp+72Ch] [bp+5A8h]
  char v160; // [sp+730h] [bp+5ACh]
  _DWORD v161[37]; // [sp+734h] [bp+5B0h] BYREF
  char v162; // [sp+7C8h] [bp+644h]
  _DWORD (**v163)(rglIO_Stream *__hidden); // [sp+7D0h] [bp+64Ch] BYREF
  _DWORD v164[37]; // [sp+7D4h] [bp+650h] BYREF
  char v165; // [sp+868h] [bp+6E4h]
  int v166; // [sp+86Ch] [bp+6E8h]
  char v167; // [sp+870h] [bp+6ECh]
  _DWORD v168[37]; // [sp+874h] [bp+6F0h] BYREF
  char v169; // [sp+908h] [bp+784h]
  int v170; // [sp+90Ch] [bp+788h] BYREF
  _BYTE v171[144]; // [sp+910h] [bp+78Ch] BYREF
  _BYTE v172[144]; // [sp+9A0h] [bp+81Ch] BYREF
  _DWORD v173[38]; // [sp+A30h] [bp+8ACh] BYREF
  char v174; // [sp+AC8h] [bp+944h]
  int v175; // [sp+ACCh] [bp+948h]
  char v176; // [sp+AD0h] [bp+94Ch]
  _DWORD v177[37]; // [sp+AD4h] [bp+950h] BYREF
  char v178; // [sp+B68h] [bp+9E4h]

  rglString::rglString((rglString *)v172);
  rglString::rglString((rglString *)v171);
  rglString::rglString((rglString *)v164);
  rglString::rglString((rglString *)v168);
  v165 = 0;
  v166 = 0;
  v169 = 1;
  v168[36] = 0;
  v164[36] = 0;
  v167 = 0;
  v163 = off_3D1B98;
  Game::mod_direct(this, "factions.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v163,
    &Game::mod_direct(char const*)::directed_file_name);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v163))(
    &v163,
    (const rglString *)v172);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v163))(
    &v163,
    (const rglString *)v171);
  (*(void (__fastcall **)(int, int *))((char *)&dword_40 + (_DWORD)v163))((int)&v163, &v170);
  v116 = (Game *)((char *)this + 82212);
  (*(void (__fastcall **)(int, int *))((char *)&dword_40 + (_DWORD)v163))((int)&v163, (int *)this + 20553);
  v3 = *((_DWORD *)this + 20553);
  if ( v3 >= 129 )
    rgl_error("Too Many Factions: %d (Max should be %d)", v3, 128);
  v5 = (unsigned __int32 *)((char *)&stru_14118.st_size + (_DWORD)this);
  v4 = *(unsigned __int32 *)((char *)&stru_14118.st_size + (_DWORD)this);
  if ( v4 )
  {
    v6 = *(_DWORD *)(v4 - 4);
    if ( v6 )
    {
      v7 = 3228 * v6;
      do
      {
        Faction::~Faction((Faction *)(v4 - 3228 + v7));
        v7 -= 3228;
      }
      while ( v7 );
    }
    operator delete[]((void *)(v4 - 8));
    *v5 = 0;
  }
  v8 = *(_DWORD *)v116;
  v9 = 3228LL * *(unsigned int *)v116;
  v10 = v9 + 8;
  if ( HIDWORD(v9) != 0 || (int)v9 + 8 < (unsigned int)v9 )
    v10 = -1;
  v11 = (_DWORD *)operator new[](v10);
  v12 = v11 + 2;
  *v11 = 3228;
  v11[1] = v8;
  if ( v8 )
  {
    v13 = &v12[807 * v8];
    v14 = v11 + 2;
    do
    {
      rglString::rglString((rglString *)v14);
      rglString::rglString((rglString *)(v14 + 37));
      *(_QWORD *)(v14 + 205) = 0;
      v14[207] = 0;
      v14[210] = 0;
      v14[211] = 0;
      v14[212] = 0;
      Note::Note((Note *)(v14 + 213));
      v14[208] = -1082130432;
      v14[209] = 1065353216;
      v14[204] = 0;
      *((_BYTE *)v14 + 144) = 0;
      v14 += 807;
    }
    while ( v14 != v13 );
    v15 = *(_DWORD *)v116;
    *v5 = v12;
    if ( v15 >= 1 )
    {
      v16 = 0;
      v17 = 0;
      while ( 1 )
      {
        Faction::read((Faction *)&v12[v16], (rglIO_Stream *)&v163, v15);
        ++v17;
        v15 = *(_DWORD *)v116;
        if ( v17 >= *(_DWORD *)v116 )
          break;
        v16 += 807;
        v12 = (_DWORD *)*v5;
      }
    }
  }
  else
  {
    *v5 = v12;
  }
  v169 = 1;
  rglString::rglString((rglString *)v157);
  rglString::rglString((rglString *)v161);
  v18 = 0;
  v158 = 0;
  v159 = 0;
  v162 = 1;
  v161[36] = 0;
  v157[36] = 0;
  v160 = 0;
  v156 = off_3D1B98;
  Game::mod_direct(this, "skills.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v156,
    &Game::mod_direct(char const*)::directed_file_name);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v156[16])(&v156, &v155);
  if ( v155 <= 0 )
    goto LABEL_24;
  v18 = 0;
  v19 = &skills[72];
  do
  {
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v156[14])(&v156, v19);
    v20 = ((int (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v156[14])(&v156, v19 - 36);
    v21 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v20 + 64))(v20, v19 + 40);
    v22 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 64))(v21, v19 + 37);
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 56))(v22, v19 - 72);
    rglString::replace_underscores_with_spaces((int)(v19 - 36));
    rglString::replace_underscores_with_spaces((int)(v19 - 72));
    ++v18;
    v19[38] = v19[37];
    v19 += 113;
    v23 = v155;
    if ( v155 > 42 )
      v23 = 42;
  }
  while ( v18 < v23 );
  if ( v18 < 42 )
  {
LABEL_24:
    v24 = 42 - v18;
    v25 = -(int)&skills[113 * v18];
    do
    {
      --v24;
      *(_QWORD *)(436 - v25) = 0;
      *(_DWORD *)(448 - v25) = 256;
      v25 -= 452;
    }
    while ( v24 );
  }
  v162 = 1;
  strcpy((char *)v173, patch_folder_path);
  strcat((char *)v173, "Data/skeleton_bodies.xml");
  rglString::rglString((rglString *)&v148, (const char *)v173);
  rglSkel_body_manager::read_data(
    (rglSkel_body_manager *)&rgl_skel_body_manager,
    (const rglString *)mod_dir,
    (const rglString *)&v148);
  rglString::~rglString((rglString *)&v148);
  rglSkel_body_manager::do_fix_skeletons((int)&rgl_skel_body_manager);
  v173[0] = off_3D1998;
  rglString::rglString((rglString *)&v173[1]);
  rglString::rglString((rglString *)v177);
  v174 = 0;
  v175 = 0;
  v178 = 1;
  v177[36] = 0;
  v173[37] = 0;
  v176 = 0;
  v173[0] = off_3D1B98;
  Game::mod_direct(this, "troops.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)v173,
    &Game::mod_direct(char const*)::directed_file_name);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + v173[0]))(v173, (const rglString *)v172);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + v173[0]))(v173, (const rglString *)v171);
  (*(void (__fastcall **)(int, int *))((char *)&dword_40 + v173[0]))((int)v173, &v170);
  v112 = (Game *)((char *)this + 82136);
  (*(void (__fastcall **)(int, int *))((char *)&dword_40 + v173[0]))((int)v173, (int *)this + 20534);
  v115 = this;
  v26 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this);
  v117 = (rglString *)(&stru_140C8.st_info + (_DWORD)this);
  if ( v26 )
  {
    v114 = *(rglString **)(&stru_140C8.st_info + (_DWORD)this);
    v27 = *(_DWORD *)(v26 - 4);
    if ( v27 )
    {
      v28 = v26 + 4040 * v27;
      v29 = 0;
      v30 = 4040 * v27;
      v31 = v28 - 2472;
      v32 = v28 - 3604;
      v33 = v28 - 3748;
      v34 = v28 - 3892;
      v35 = v28 - 4036;
      v36 = v28 - 16;
      do
      {
        v37 = *(void **)(v36 + v29);
        if ( v37 )
          operator delete(v37);
        Note::~Note((Note *)(v31 + v29));
        rglString::~rglString((rglString *)(v32 + v29));
        rglString::~rglString((rglString *)(v33 + v29));
        rglString::~rglString((rglString *)(v34 + v29));
        rglString::~rglString((rglString *)(v35 + v29));
        v29 -= 4040;
      }
      while ( v30 + v29 );
    }
    operator delete[]((char *)v114 - 8);
    *(_DWORD *)v117 = 0;
  }
  v38 = *(_DWORD *)v112;
  v39 = 4040LL * *(unsigned int *)v112;
  v40 = v39 + 8;
  if ( HIDWORD(v39) != 0 || (int)v39 + 8 < (unsigned int)v39 )
    v40 = -1;
  v41 = (_DWORD *)operator new[](v40);
  v42 = v41 + 2;
  *v41 = 4040;
  v41[1] = v38;
  if ( v38 )
  {
    v43 = 4040 * v38;
    v44 = (Troop *)(v41 + 2);
    do
    {
      Troop::Troop(v44);
      v43 -= 4040;
      v44 = (Troop *)((char *)v44 + 4040);
    }
    while ( v43 );
    v45 = *(_DWORD *)v112;
    *(_DWORD *)v117 = v42;
    if ( v45 >= 1 )
    {
      v46 = 0;
      v47 = 0;
      while ( 1 )
      {
        Troop::read((Troop *)&v42[v46], (rglIO_Stream *)v173, &v170);
        if ( ++v47 >= *(_DWORD *)v112 )
          break;
        v46 += 1010;
        v42 = *(_DWORD **)v117;
      }
    }
  }
  else
  {
    *(_DWORD *)v117 = v42;
  }
  v178 = 1;
  v148 = off_3D1998;
  rglString::rglString((rglString *)v149);
  rglString::rglString((rglString *)v153);
  v48 = 0;
  v150 = 0;
  v151 = 0;
  v154 = 1;
  v153[36] = 0;
  v149[36] = 0;
  v152 = 0;
  v148 = off_3D1B98;
  Game::mod_direct(v115, "scenes.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v148,
    &Game::mod_direct(char const*)::directed_file_name);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v148[14])(&v148, v172);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v148[14])(&v148, v171);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v148[16])(&v148, &v170);
  v49 = (int *)((char *)v115 + 82220);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v148[16])(&v148, (int)v115 + 82220);
  *((_BYTE *)&stru_14128.st_size + (_DWORD)v115) = 0;
  v51 = (_DWORD *)((char *)v115 + 82216);
  v50 = *((_DWORD *)v115 + 20554);
  if ( v50 )
  {
    v52 = *(_DWORD *)(v50 - 4);
    if ( v52 )
    {
      v53 = 17576 * v52;
      do
      {
        Site::~Site((Site *)(v50 - 17576 + v53));
        v53 -= 17576;
      }
      while ( v53 );
    }
    operator delete[]((void *)(v50 - 8));
    *v51 = 0;
  }
  v54 = *v49;
  v55 = *v49 + 1;
  v56 = 17576LL * (unsigned int)v55;
  v57 = v56 + 8;
  if ( (int)v56 + 8 < (unsigned int)v56 )
    v48 = 1;
  if ( (HIDWORD(v56) != 0) | v48 )
    v57 = -1;
  v58 = (_DWORD *)operator new[](v57);
  v59 = v58 + 2;
  *v58 = 17576;
  v58[1] = v55;
  if ( v55 )
  {
    v60 = 17576 * v54 + 17576;
    v61 = (Site *)(v58 + 2);
    do
    {
      Site::Site(v61);
      v60 -= 17576;
      v61 = (Site *)((char *)v61 + 17576);
    }
    while ( v60 );
    v54 = *v49;
  }
  *v51 = v59;
  if ( v54 >= 1 )
  {
    v62 = 0;
    v63 = 0;
    while ( 1 )
    {
      Site::read((Site *)&v59[v62], (rglIO_Stream *)&v148);
      if ( ++v63 >= *v49 )
        break;
      v62 += 4394;
      v59 = (_DWORD *)*v51;
    }
  }
  v154 = 1;
  rglString::rglString((rglString *)v142);
  rglString::rglString((rglString *)v146);
  v64 = 0;
  v143 = 0;
  v144 = 0;
  v147 = 1;
  v146[36] = 0;
  v142[36] = 0;
  v145 = 0;
  v141 = off_3D1B98;
  Game::mod_direct(v115, "quests.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v141,
    &Game::mod_direct(char const*)::directed_file_name);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v141[14])(&v141, v172);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v141[14])(&v141, v171);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v141[16])(&v141, &v170);
  v118 = (Game *)((char *)v115 + 82232);
  v141[16]((rglIO_Stream *)&v141);
  v66 = &stru_14128.st_info + (_DWORD)v115;
  v65 = *(_DWORD *)(&stru_14128.st_info + (_DWORD)v115);
  if ( v65 )
  {
    v67 = *(_DWORD *)(v65 - 4);
    if ( v67 )
    {
      v68 = 3288 * v67;
      do
      {
        Quest::~Quest((Quest *)(v65 - 3288 + v68));
        v68 -= 3288;
      }
      while ( v68 );
    }
    operator delete[]((void *)(v65 - 8));
    *(_DWORD *)v66 = 0;
  }
  v69 = *(_DWORD *)v118;
  v70 = 3288LL * *(unsigned int *)v118;
  v71 = v70 + 8;
  if ( (int)v70 + 8 < (unsigned int)v70 )
    v64 = 1;
  if ( (HIDWORD(v70) != 0) | v64 )
    v71 = -1;
  v72 = (_DWORD *)operator new[](v71);
  v73 = v72 + 2;
  *v72 = 3288;
  v72[1] = v69;
  if ( v69 )
  {
    v74 = v72 + 2;
    do
    {
      rglString::rglString((rglString *)v74);
      rglString::rglString((rglString *)(v74 + 36));
      rglString::rglString((rglString *)(v74 + 72));
      rglString::rglString((rglString *)(v74 + 108));
      rglString::rglString((rglString *)(v74 + 144));
      rglString::rglString((rglString *)(v74 + 181));
      Note::Note((Note *)(v74 + 218));
      v74[819] = 0;
      v74[820] = 0;
      v74[821] = 0;
      v74[180] = 0;
      v74[217] = 0;
      v74[815] = -1;
      v74[816] = 0;
      v74 += 822;
    }
    while ( v74 != &v73[822 * v69] );
    v75 = *(_DWORD *)v118;
    *(_DWORD *)v66 = v73;
    if ( v75 >= 1 )
    {
      v76 = 0;
      v77 = 0;
      while ( 1 )
      {
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v141[14])(&v141, &v73[v76 + 181]);
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v141[14])(&v141, &v73[v76]);
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v141[16])(&v141, &v73[v76 + 180]);
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _DWORD *))v141[14])(&v141, &v73[v76 + 36]);
        rglString::replace_underscores_with_spaces((int)&v73[v76]);
        rglString::replace_underscores_with_spaces((int)&v73[v76 + 36]);
        raw_text = (int *)Quest::get_raw_text((Quest *)&v73[v76]);
        rglString::operator=(&v73[v76 + 108], raw_text);
        raw_name = (int *)Quest::get_raw_name((Quest *)&v73[v76]);
        rglString::operator=(&v73[v76 + 144], raw_name);
        if ( ++v77 >= *(_DWORD *)v118 )
          break;
        v76 += 822;
        v73 = *(_DWORD **)v66;
      }
    }
  }
  else
  {
    *(_DWORD *)v66 = v73;
  }
  v147 = 1;
  rglString::rglString((rglString *)v134);
  rglString::rglString((rglString *)v138);
  v135 = 0;
  v136 = 0;
  v140 = 1;
  v139 = 0;
  v134[36] = 0;
  v137 = 0;
  v133 = off_3D1B98;
  Game::mod_direct(v115, "info_pages.txt");
  rglString::operator=(v134, &Game::mod_direct(char const*)::directed_file_name);
  v80 = (FILE *)Curl_ssl_config_matches(&Game::mod_direct(char const*)::directed_file_name, "r");
  v81 = v80 == 0;
  v139 = v80;
  v140 = v80 == 0;
  if ( v80 )
  {
    v82 = rgl_file_size(v80);
    rglString::read_file((int)v138, v139, v82);
    fclose(v139);
    v81 = v140;
  }
  v111 = (rglString *)v81;
  if ( v81 )
  {
    *(unsigned __int32 *)((char *)&stru_14138.st_size + (_DWORD)v115) = 0;
  }
  else
  {
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v133[14])(&v133, v172);
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v133[14])(&v133, v171);
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v133[16])(&v133, &v170);
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v133[16])(&v133, (int)v115 + 82240);
  }
  v84 = (unsigned __int32 *)((char *)&stru_14138.st_value + (_DWORD)v115);
  v83 = *(unsigned __int32 *)((char *)&stru_14138.st_value + (_DWORD)v115);
  if ( v83 )
  {
    v85 = *(_DWORD *)(v83 - 4);
    if ( v85 )
    {
      v86 = 0;
      v87 = 2808 * v85;
      v88 = v83 + 2808 * v85 - 2520;
      do
      {
        Note::~Note((Note *)(v88 + v86 + 144));
        rglString::~rglString((rglString *)(v88 + v86));
        rglString::~rglString((rglString *)(v88 + v86 - 144));
        rglString::~rglString((rglString *)(v88 + v86 - 288));
        v86 -= 2808;
      }
      while ( v87 + v86 );
    }
    operator delete[]((void *)(v83 - 8));
    *v84 = 0;
  }
  v90 = (int *)((char *)v115 + 82240);
  v89 = *((_DWORD *)v115 + 20560);
  v91 = 2808LL * v89;
  v92 = v91 + 8;
  if ( HIDWORD(v91) != 0 || (int)v91 + 8 < (unsigned int)v91 )
    v92 = -1;
  v93 = (_DWORD *)operator new[](v92);
  v94 = v93 + 2;
  *v93 = 2808;
  v93[1] = v89;
  if ( v89 )
  {
    v95 = &v94[702 * v89];
    v96 = v93 + 2;
    do
    {
      rglString::rglString((rglString *)v96);
      rglString::rglString((rglString *)(v96 + 36));
      rglString::rglString((rglString *)(v96 + 72));
      Note::Note((Note *)(v96 + 108));
      v96 += 702;
    }
    while ( v96 != v95 );
    v97 = *v90;
    *v84 = v94;
    if ( v97 >= 1 )
    {
      v98 = 0;
      for ( i = 72; ; i += 702 )
      {
        v100 = (int)&v94[i];
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v133[14])(&v133, v100);
        v101 = v100 - 288;
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v133[14])(&v133, v100 - 288);
        v100 -= 144;
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int))v133[14])(&v133, v100);
        rglString::replace_underscores_with_spaces(v101);
        rglString::replace_underscores_with_spaces(v100);
        if ( ++v98 >= *v90 )
          break;
        v94 = (_DWORD *)*v84;
      }
    }
  }
  else
  {
    *v84 = v94;
  }
  if ( !v111 )
    v140 = 1;
  rglString::rglString((rglString *)v127);
  rglString::rglString((rglString *)v131);
  v128 = 0;
  v129 = 0;
  v132 = 1;
  v131[36] = 0;
  v127[36] = 0;
  v130 = 0;
  v126 = off_3D1B98;
  Game::mod_direct(v115, "triggers.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v126,
    &Game::mod_direct(char const*)::directed_file_name);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v126[14])(&v126, v172);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v126[14])(&v126, v171);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v126[16])(&v126, &v170);
  Trigger_list::read((Game *)((char *)v115 + 82108), (rglIO_Stream *)&v126, "Game Triggers");
  v132 = 1;
  rglString::rglString((rglString *)v120);
  rglString::rglString((rglString *)v124);
  v121 = 0;
  v122 = 0;
  v125 = 1;
  v124[36] = 0;
  v120[36] = 0;
  v123 = 0;
  v119 = off_3D1B98;
  Game::mod_direct(v115, "simple_triggers.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v119,
    &Game::mod_direct(char const*)::directed_file_name);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v119[14])(&v119, v172);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), _BYTE *))v119[14])(&v119, v171);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v119[16])(&v119, &v170);
  v102 = Simple_trigger_list::read((Game *)((char *)v115 + 82120), (rglIO_Stream *)&v119, "Simple trigger", a2);
  v125 = 1;
  v103 = HIDWORD(script_manager);
  if ( SHIDWORD(script_manager) >= 1 )
  {
    v104 = 148;
    v105 = 0;
    do
    {
      v106 = *(float *)(LODWORD(script_manager) + v104);
      if ( v106 >= 0.0 )
      {
        v107 = *((_DWORD *)v115 + 20531) + 176 * v102;
        *(float *)v107 = v106;
        *(_BYTE *)(v107 + 12) = 0;
        v108 = *(void **)(v107 + 4);
        if ( v108 )
          operator delete[](v108);
        v109 = operator new[](0x98u);
        *(_DWORD *)(v109 + 144) = -1;
        *(_DWORD *)(v107 + 4) = v109;
        ++v102;
        *(_DWORD *)v109 = 1;
        *(_DWORD *)(v109 + 8) = 1;
        *(_QWORD *)(v109 + 16) = v105;
        *(_DWORD *)(v107 + 8) = 1;
        v103 = HIDWORD(script_manager);
      }
      ++v105;
      v104 += 308;
    }
    while ( v105 < v103 );
  }
  *(unsigned __int32 *)((char *)&stru_14438.st_value + (_DWORD)v115) = 1102577664;
  *(unsigned __int32 *)((char *)&stru_14438.st_size + (_DWORD)v115) = 1045220557;
  *(unsigned __int32 *)((char *)&stru_14448.st_name + (_DWORD)v115) = 1077936128;
  *((_DWORD *)v115 + 20753) = 1077936128;
  *((_DWORD *)v115 + 20768) = -1035468800;
  *((_DWORD *)v115 + 20767) = -1027080192;
  *((_DWORD *)v115 + 20755) = 1097859072;
  *(unsigned __int32 *)((char *)&stru_14448.st_size + (_DWORD)v115) = 1036831949;
  *((_DWORD *)v115 + 20758) = 1065353216;
  *((_DWORD *)v115 + 20757) = 1084227584;
  *((_DWORD *)v115 + 20770) = -1035468800;
  *(_DWORD *)(&stru_14478.st_info + (_DWORD)v115) = 1120403456;
  *((_DWORD *)v115 + 20759) = 1093664768;
  *(unsigned __int32 *)((char *)&stru_14458.st_size + (_DWORD)v115) = 1063675494;
  *(unsigned __int32 *)((char *)&stru_14468.st_name + (_DWORD)v115) = -1069547520;
  *((_DWORD *)v115 + 20761) = 1065353216;
  *(unsigned __int32 *)((char *)&stru_14488.st_size + (_DWORD)v115) = 1112014848;
  *((_DWORD *)v115 + 20771) = -1027080192;
  *((_DWORD *)v115 + 20763) = 1077936128;
  *(unsigned __int32 *)((char *)&stru_14468.st_size + (_DWORD)v115) = 1050253722;
  *((_DWORD *)v115 + 20766) = -1069547520;
  *(_DWORD *)(&stru_14468.st_info + (_DWORD)v115) = -1063256064;
  *((_DWORD *)v115 + 20774) = 1112014848;
  *(_DWORD *)(&stru_14488.st_info + (_DWORD)v115) = 1120403456;
  v119 = off_3D1998;
  rglString::~rglString((rglString *)v124);
  rglString::~rglString((rglString *)v120);
  v126 = off_3D1998;
  rglString::~rglString((rglString *)v131);
  rglString::~rglString((rglString *)v127);
  v133 = off_3D1998;
  rglString::~rglString((rglString *)v138);
  rglString::~rglString((rglString *)v134);
  v141 = off_3D1998;
  rglString::~rglString((rglString *)v146);
  rglString::~rglString((rglString *)v142);
  v148 = off_3D1998;
  rglString::~rglString((rglString *)v153);
  rglString::~rglString((rglString *)v149);
  v173[0] = off_3D1998;
  rglString::~rglString((rglString *)v177);
  rglString::~rglString((rglString *)&v173[1]);
  v156 = off_3D1998;
  rglString::~rglString((rglString *)v161);
  rglString::~rglString((rglString *)v157);
  v163 = off_3D1998;
  rglString::~rglString((rglString *)v168);
  rglString::~rglString((rglString *)v164);
  rglString::~rglString((rglString *)v171);
  rglString::~rglString((rglString *)v172);
  return _stack_chk_guard;
}
