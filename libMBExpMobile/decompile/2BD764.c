/*
 * func-name: _ZN16Character_window14update_attribsEv
 * func-address: 0x2bd764
 * export-type: decompile
 * callers: 0x2b54ac, 0x2ba560
 * callees: 0x512bc, 0x51c88, 0x76c44, 0x76c70, 0xa5254, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318
 */

int __fastcall Character_window::update_attribs(Character_window *this)
{
  int v2; // r5
  int v3; // r10
  int v4; // r9
  void (__fastcall *v5)(int *, int, _BYTE *); // r8
  int v6; // r6
  void (__fastcall *v7)(_BYTE *, int, _BYTE *); // r5
  _BYTE *v8; // r4
  void (__fastcall *v9)(int *, _BYTE *, _BYTE *); // r6
  char *name; // r0
  char *v11; // r0
  int v12; // r11
  char *text; // r0
  char *v14; // r0
  _DWORD *v15; // r11
  int v16; // t1
  int v17; // r10
  void (__fastcall *v18)(int, _BYTE *, float *); // r8
  int v19; // r9
  rglString *v20; // r6
  _BOOL4 v21; // r0
  char *v22; // r0
  float v23; // s16
  int v24; // r7
  rglString *v25; // r6
  _BOOL4 v26; // r0
  char *v27; // r0
  float v28; // s0
  char *v29; // r0
  char *v30; // r0
  int v31; // r9
  void (__fastcall *v32)(int, _BYTE *, _DWORD *); // r8
  int v33; // r7
  rglString *v34; // r6
  _BOOL4 v35; // r0
  char *v36; // r0
  float v37; // s16
  int v38; // r7
  rglString *v39; // r6
  _BOOL4 v40; // r0
  char *v41; // r0
  float v42; // s0
  char *v43; // r0
  char *v44; // r0
  int v45; // r9
  void (__fastcall *v46)(int, _BYTE *, float *); // r8
  int v47; // r7
  rglString *v48; // r6
  _BOOL4 v49; // r0
  char *v50; // r0
  float v51; // s16
  int v52; // r7
  rglString *v53; // r6
  _BOOL4 v54; // r0
  char *v55; // r0
  float v56; // s0
  int v57; // r5
  rglString *v58; // r4
  char *v59; // r0
  char *v60; // r2
  int v61; // r7
  char *v62; // r0
  char *v63; // r2
  int v64; // r3
  int v65; // r9
  void (__fastcall *v66)(int, _BYTE *, _DWORD *); // r8
  int v67; // r7
  rglString *v68; // r6
  _BOOL4 v69; // r0
  char *v70; // r0
  float v71; // s16
  int v72; // r7
  rglString *v73; // r6
  _BOOL4 v74; // r0
  char *v75; // r0
  float v76; // s0
  _DWORD *v77; // r4
  char *v78; // r0
  char *v79; // r0
  int v80; // r7
  void (__fastcall *v81)(_BYTE *, int, _BYTE *); // r5
  char *v82; // r0
  char *v83; // r0
  int v84; // r7
  void (__fastcall *v85)(int *, int, _BYTE *); // r5
  char *v86; // r0
  char *v87; // r0
  int v88; // r6
  void (__fastcall *v89)(_BYTE *, int, _BYTE *); // r4
  int i; // r11
  char *v91; // r0
  char *v92; // r3
  int v93; // r4
  int v94; // r8
  char *v95; // r0
  int v96; // r6
  int v97; // r5
  char *v98; // r0
  char *v99; // r0
  int v100; // r8
  void (__fastcall *v101)(_BYTE *, int, _BYTE *); // r4
  int v102; // r1
  void (*v103)(void); // r1
  int v105; // [sp+18h] [bp-BE8h]
  int v106; // [sp+1Ch] [bp-BE4h]
  int *v107; // [sp+1Ch] [bp-BE4h]
  _BYTE v109[8]; // [sp+28h] [bp-BD8h] BYREF
  _BYTE v110[144]; // [sp+30h] [bp-BD0h] BYREF
  _BYTE v111[144]; // [sp+C0h] [bp-B40h] BYREF
  _BYTE v112[144]; // [sp+150h] [bp-AB0h] BYREF
  _BYTE v113[144]; // [sp+1E0h] [bp-A20h] BYREF
  _BYTE v114[144]; // [sp+270h] [bp-990h] BYREF
  _BYTE v115[8]; // [sp+300h] [bp-900h] BYREF
  _BYTE v116[144]; // [sp+308h] [bp-8F8h] BYREF
  _BYTE v117[104]; // [sp+398h] [bp-868h] BYREF
  int v118; // [sp+428h] [bp-7D8h] BYREF
  _BYTE v119[144]; // [sp+430h] [bp-7D0h] BYREF
  _BYTE v120[144]; // [sp+4C0h] [bp-740h] BYREF
  _BYTE v121[8]; // [sp+550h] [bp-6B0h] BYREF
  _BYTE v122[144]; // [sp+558h] [bp-6A8h] BYREF
  _BYTE v123[144]; // [sp+5E8h] [bp-618h] BYREF
  _BYTE v124[144]; // [sp+678h] [bp-588h] BYREF
  _BYTE v125[144]; // [sp+708h] [bp-4F8h] BYREF
  _DWORD v126[2]; // [sp+798h] [bp-468h] BYREF
  _BYTE v127[96]; // [sp+7A0h] [bp-460h] BYREF
  _BYTE v128[144]; // [sp+830h] [bp-3D0h] BYREF
  _BYTE v129[144]; // [sp+8C0h] [bp-340h] BYREF
  _BYTE v130[144]; // [sp+950h] [bp-2B0h] BYREF
  _BYTE v131[144]; // [sp+9E0h] [bp-220h] BYREF
  float v132[2]; // [sp+A70h] [bp-190h] BYREF
  _BYTE v133[144]; // [sp+A78h] [bp-188h] BYREF
  _BYTE v134[144]; // [sp+B08h] [bp-F8h] BYREF
  _BYTE v135[104]; // [sp+B98h] [bp-68h] BYREF
  _BYTE v136[144]; // [sp+C28h] [bp+28h] BYREF
  _DWORD v137[2]; // [sp+CB8h] [bp+B8h] BYREF
  _BYTE v138[8]; // [sp+CC0h] [bp+C0h] BYREF
  _BYTE v139[8]; // [sp+D50h] [bp+150h] BYREF
  _BYTE v140[144]; // [sp+DE0h] [bp+1E0h] BYREF
  _BYTE v141[8]; // [sp+E70h] [bp+270h] BYREF
  float v142[2]; // [sp+F00h] [bp+300h] BYREF
  _BYTE v143[144]; // [sp+F08h] [bp+308h] BYREF
  _BYTE v144[92]; // [sp+F98h] [bp+398h] BYREF
  int v145; // [sp+1028h] [bp+428h] BYREF
  _BYTE v146[144]; // [sp+1030h] [bp+430h] BYREF
  _BYTE v147[8]; // [sp+10C0h] [bp+4C0h] BYREF
  _BYTE v148[144]; // [sp+10C8h] [bp+4C8h] BYREF
  int v149; // [sp+1158h] [bp+558h] BYREF
  _BYTE v150[148]; // [sp+1160h] [bp+560h] BYREF
  char v151[512]; // [sp+11F4h] [bp+5F4h] BYREF
  char v152[528]; // [sp+13F4h] [bp+7F4h] BYREF

  v2 = *((_DWORD *)this + 399);
  v3 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
  v4 = *((_DWORD *)this + 5);
  v5 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v2 + 204);
  rglString::rglString((rglString *)v150, "");
  v5(&v149, v2, v150);
  rglString::~rglString((rglString *)v150);
  v6 = *((_DWORD *)this + 400);
  v7 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v6 + 204);
  rglString::rglString((rglString *)v148, "");
  v7(v147, v6, v148);
  rglString::~rglString((rglString *)v148);
  v8 = (_BYTE *)*((_DWORD *)this + 404);
  if ( !v8[738] )
  {
    v9 = *(void (__fastcall **)(int *, _BYTE *, _BYTE *))(*(_DWORD *)v8 + 204);
    name = Troop::get_name((Troop *)(v3 + 4040 * v4));
    v11 = rglString::char_p((rglString *)name);
    rglString::rglString((rglString *)v146, v11);
    v9(&v145, v8, v146);
    rglString::~rglString((rglString *)v146);
  }
  rglString::rglString((rglString *)v144, "ui_level");
  v12 = v3 + 4040 * v4;
  v106 = v4;
  v105 = v3;
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v144);
  v14 = rglString::char_p((rglString *)text);
  v16 = *(_DWORD *)(v12 + 712);
  v15 = (_DWORD *)(v12 + 712);
  rgl_snprintf(v152, 0x200u, v14, v16);
  rglString::~rglString((rglString *)v144);
  v17 = *((_DWORD *)this + 400);
  v18 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v17 + 216);
  rglString::rglString((rglString *)v143, v152);
  rglString::rglString((rglString *)v141, "char_t_level_x");
  v19 = -1;
  v20 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v19 >= (int)off_7B1498 )
    {
      v23 = 0.0;
      goto LABEL_10;
    }
    v21 = rglString::same_as(v20, (const rglString *)v141);
    v20 = (rglString *)((char *)v20 + 288);
  }
  while ( !v21 );
  if ( v19 < 0 )
  {
    v23 = 0.0;
  }
  else
  {
    v22 = rglString::char_p((rglString *)((char *)v20 - 144));
    v23 = strtod(v22, 0);
  }
LABEL_10:
  rglString::rglString((rglString *)v140, "char_t_level_y");
  v24 = -1;
  v25 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v24 >= (int)off_7B1498 )
    {
      v28 = 0.0;
      goto LABEL_17;
    }
    v26 = rglString::same_as(v25, (const rglString *)v140);
    v25 = (rglString *)((char *)v25 + 288);
  }
  while ( !v26 );
  if ( v24 < 0 )
  {
    v28 = 0.0;
  }
  else
  {
    v27 = rglString::char_p((rglString *)((char *)v25 - 144));
    v28 = strtod(v27, 0);
  }
LABEL_17:
  v142[0] = v23;
  v142[1] = v28;
  v18(v17, v143, v142);
  rglString::~rglString((rglString *)v140);
  rglString::~rglString((rglString *)v141);
  rglString::~rglString((rglString *)v143);
  rglString::rglString((rglString *)v139, "ui_xp");
  v29 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v139);
  v30 = rglString::char_p((rglString *)v29);
  rgl_snprintf(v152, 0x200u, v30, *(_DWORD *)(v105 + 4040 * v106 + 692));
  rglString::~rglString((rglString *)v139);
  v31 = *((_DWORD *)this + 400);
  v32 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v31 + 216);
  rglString::rglString((rglString *)v138, v152);
  rglString::rglString((rglString *)v136, "char_t_xp_x");
  v33 = -1;
  v34 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v33 >= (int)off_7B1498 )
    {
      v37 = 0.0;
      goto LABEL_24;
    }
    v35 = rglString::same_as(v34, (const rglString *)v136);
    v34 = (rglString *)((char *)v34 + 288);
  }
  while ( !v35 );
  if ( v33 < 0 )
  {
    v37 = 0.0;
  }
  else
  {
    v36 = rglString::char_p((rglString *)((char *)v34 - 144));
    v37 = strtod(v36, 0);
  }
LABEL_24:
  rglString::rglString((rglString *)v135, "char_t_xp_y");
  v38 = -1;
  v39 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v38 >= (int)off_7B1498 )
    {
      v42 = 0.0;
      goto LABEL_31;
    }
    v40 = rglString::same_as(v39, (const rglString *)v135);
    v39 = (rglString *)((char *)v39 + 288);
  }
  while ( !v40 );
  if ( v38 < 0 )
  {
    v42 = 0.0;
  }
  else
  {
    v41 = rglString::char_p((rglString *)((char *)v39 - 144));
    v42 = strtod(v41, 0);
  }
LABEL_31:
  *(float *)v137 = v37;
  *(float *)&v137[1] = v42;
  v32(v31, v138, v137);
  rglString::~rglString((rglString *)v135);
  rglString::~rglString((rglString *)v136);
  rglString::~rglString((rglString *)v138);
  rglString::rglString((rglString *)v134, "ui_next_level_at");
  v43 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v134);
  v44 = rglString::char_p((rglString *)v43);
  rgl_snprintf(v152, 0x200u, v44, dword_3B2B80[*v15 + 1]);
  rglString::~rglString((rglString *)v134);
  v45 = *((_DWORD *)this + 400);
  v46 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v45 + 216);
  rglString::rglString((rglString *)v133, v152);
  rglString::rglString((rglString *)v131, "char_t_next_level_at_x");
  v47 = -1;
  v48 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v47 >= (int)off_7B1498 )
    {
      v51 = 0.0;
      goto LABEL_38;
    }
    v49 = rglString::same_as(v48, (const rglString *)v131);
    v48 = (rglString *)((char *)v48 + 288);
  }
  while ( !v49 );
  if ( v47 < 0 )
  {
    v51 = 0.0;
  }
  else
  {
    v50 = rglString::char_p((rglString *)((char *)v48 - 144));
    v51 = strtod(v50, 0);
  }
LABEL_38:
  rglString::rglString((rglString *)v130, "char_t_next_level_at_y");
  v52 = -1;
  v53 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v52 >= (int)off_7B1498 )
    {
      v56 = 0.0;
      goto LABEL_45;
    }
    v54 = rglString::same_as(v53, (const rglString *)v130);
    v53 = (rglString *)((char *)v53 + 288);
  }
  while ( !v54 );
  if ( v52 < 0 )
  {
    v56 = 0.0;
  }
  else
  {
    v55 = rglString::char_p((rglString *)((char *)v53 - 144));
    v56 = strtod(v55, 0);
  }
LABEL_45:
  v132[0] = v51;
  v132[1] = v56;
  v46(v45, v133, v132);
  rglString::~rglString((rglString *)v130);
  rglString::~rglString((rglString *)v131);
  rglString::~rglString((rglString *)v133);
  v57 = v105 + 4040 * v106;
  if ( (*(_BYTE *)(v57 + 584) & 0x10) != 0 )
  {
    v58 = (rglString *)v129;
    rglString::rglString((rglString *)v129, "ui_health_player");
    v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v129);
    v60 = rglString::char_p((rglString *)v59);
    v61 = *(_WORD *)(v57 + 658) & 0xF;
    if ( v61 > dword_2784EF4 )
      v61 = dword_2784EF4;
    rgl_snprintf(v152, 0x200u, v60, (int)*(float *)(v57 + 696), *(_DWORD *)(v57 + 624) + 2 * v61 + 35);
  }
  else
  {
    v58 = (rglString *)v128;
    rglString::rglString((rglString *)v128, "ui_health");
    v62 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v128);
    v63 = rglString::char_p((rglString *)v62);
    v64 = *(_WORD *)(v57 + 658) & 0xF;
    if ( v64 > dword_2784EF4 )
      v64 = dword_2784EF4;
    rgl_snprintf(v152, 0x200u, v63, *(_DWORD *)(v57 + 624) + 2 * v64 + 35);
  }
  rglString::~rglString(v58);
  v65 = *((_DWORD *)this + 400);
  v66 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v65 + 216);
  rglString::rglString((rglString *)v127, v152);
  rglString::rglString((rglString *)v125, "char_t_health_x");
  v67 = -1;
  v68 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v67 >= (int)off_7B1498 )
    {
      v71 = 0.0;
      goto LABEL_59;
    }
    v69 = rglString::same_as(v68, (const rglString *)v125);
    v68 = (rglString *)((char *)v68 + 288);
  }
  while ( !v69 );
  if ( v67 < 0 )
  {
    v71 = 0.0;
  }
  else
  {
    v70 = rglString::char_p((rglString *)((char *)v68 - 144));
    v71 = strtod(v70, 0);
  }
LABEL_59:
  rglString::rglString((rglString *)v124, "char_t_health_y");
  v72 = -1;
  v73 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v72 >= (int)off_7B1498 )
    {
      v76 = 0.0;
      goto LABEL_66;
    }
    v74 = rglString::same_as(v73, (const rglString *)v124);
    v73 = (rglString *)((char *)v73 + 288);
  }
  while ( !v74 );
  if ( v72 < 0 )
  {
    v76 = 0.0;
  }
  else
  {
    v75 = rglString::char_p((rglString *)((char *)v73 - 144));
    v76 = strtod(v75, 0);
  }
LABEL_66:
  *(float *)v126 = v71;
  *(float *)&v126[1] = v76;
  v66(v65, v127, v126);
  rglString::~rglString((rglString *)v124);
  rglString::~rglString((rglString *)v125);
  rglString::~rglString((rglString *)v127);
  rglString::rglString((rglString *)v123, "ui_attribute_points");
  v77 = (_DWORD *)(v105 + 4040 * v106);
  v78 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v123);
  v79 = rglString::char_p((rglString *)v78);
  v107 = v77 + 176;
  rgl_snprintf(v152, 0x200u, v79, v77[176]);
  rglString::~rglString((rglString *)v123);
  v80 = *((_DWORD *)this + 406);
  v81 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v80 + 204);
  rglString::rglString((rglString *)v122, v152);
  v81(v121, v80, v122);
  rglString::~rglString((rglString *)v122);
  rglString::rglString((rglString *)v120, "ui_skill_points");
  v82 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v120);
  v83 = rglString::char_p((rglString *)v82);
  rgl_snprintf(v152, 0x200u, v83, v77[175]);
  rglString::~rglString((rglString *)v120);
  v84 = *((_DWORD *)this + 407);
  v85 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v84 + 204);
  rglString::rglString((rglString *)v119, v152);
  v85(&v118, v84, v119);
  rglString::~rglString((rglString *)v119);
  rglString::rglString((rglString *)v117, "ui_weapon_points");
  v86 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v117);
  v87 = rglString::char_p((rglString *)v86);
  rgl_snprintf(v152, 0x200u, v87, v77[177]);
  rglString::~rglString((rglString *)v117);
  v88 = *((_DWORD *)this + 408);
  v89 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v88 + 204);
  rglString::rglString((rglString *)v116, v152);
  v89(v115, v88, v116);
  rglString::~rglString((rglString *)v116);
  for ( i = 0; i != 4; ++i )
  {
    switch ( i )
    {
      case 2:
        rglString::rglString((rglString *)v112, "ui_int");
        v95 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v112);
        v92 = rglString::char_p((rglString *)v95);
        v96 = 1;
        v94 = 0;
        v93 = 0;
        v97 = 0;
        goto LABEL_75;
      case 1:
        rglString::rglString((rglString *)v113, "ui_agi");
        v91 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v113);
        v92 = rglString::char_p((rglString *)v91);
        v93 = 1;
        v94 = 0;
LABEL_73:
        v96 = 0;
        v97 = 0;
        goto LABEL_75;
      case 0:
        rglString::rglString((rglString *)v114, "ui_str");
        v98 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v114);
        v92 = rglString::char_p((rglString *)v98);
        v93 = 0;
        v94 = 1;
        goto LABEL_73;
    }
    rglString::rglString((rglString *)v111, "ui_cha");
    v99 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v111);
    v92 = rglString::char_p((rglString *)v99);
    v97 = 1;
    v94 = 0;
    v93 = 0;
    v96 = 0;
LABEL_75:
    rgl_snprintf(
      v151,
      0x200u,
      "%s: %d",
      v92,
      *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 4 * i + 624));
    if ( v97 == 1 )
      rglString::~rglString((rglString *)v111);
    if ( v96 == 1 )
      rglString::~rglString((rglString *)v112);
    if ( v93 == 1 )
      rglString::~rglString((rglString *)v113);
    if ( v94 == 1 )
      rglString::~rglString((rglString *)v114);
    v100 = *((_DWORD *)this + i + 374);
    v101 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v100 + 204);
    rglString::rglString((rglString *)v110, v151);
    v101(v109, v100, v110);
    rglString::~rglString((rglString *)v110);
    v102 = **((_DWORD **)this + i + 378);
    if ( *v107 >= 1 )
      v103 = *(void (**)(void))(v102 + 224);
    else
      v103 = *(void (**)(void))(v102 + 220);
    v103();
  }
  return _stack_chk_guard;
}
