/*
 * func-name: _ZN16Character_window17update_skill_descEv
 * func-address: 0x2bc66c
 * export-type: decompile
 * callers: 0x2b54ac, 0x2ba560
 * callees: 0x512bc, 0x51574, 0x51c88, 0x70700, 0x76c44, 0x76c70, 0x1b7118, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x20e59c, 0x2beab8, 0x2bec50
 */

int __fastcall Character_window::update_skill_desc(Character_window *this)
{
  int v2; // r5
  void (__fastcall *v3)(int *, int, _BYTE *); // r4
  int v4; // r0
  rglString *v5; // r5
  const char *v6; // r1
  int v7; // r10
  char *name; // r4
  int description; // r0
  int v10; // r5
  rglString *v11; // r5
  const char *v12; // r1
  char *v13; // r0
  char *v14; // r0
  int v15; // r7
  rglString *v16; // r6
  void (__fastcall *v17)(char *, int, char *); // r4
  char *v18; // r0
  int v19; // r1
  char *v20; // r2
  int v21; // r5
  rglString *v22; // r0
  char *v23; // r0
  int v24; // r4
  void (__fastcall *v25)(int *, int, _BYTE *); // r7
  char *v26; // r0
  char *v27; // r5
  int skill_level; // r0
  int v29; // r8
  int v30; // r4
  rglString *v31; // r5
  _BOOL4 v32; // r0
  char *v33; // r0
  float v34; // s16
  rglString *v35; // r5
  int v36; // r4
  _BOOL4 v37; // r0
  char *v38; // r0
  float v39; // s0
  char *v40; // r0
  char *v41; // r6
  int v42; // r0
  rglString *v43; // r5
  const char *v44; // r1
  char *v45; // r0
  char *v46; // r0
  int v47; // r10
  void (__fastcall *v48)(int, _BYTE *, _DWORD *); // r8
  rglString *v49; // r5
  int v50; // r4
  _BOOL4 v51; // r0
  char *v52; // r0
  float v53; // s16
  rglString *v54; // r5
  int v55; // r4
  _BOOL4 v56; // r0
  char *v57; // r0
  float v58; // s0
  int v59; // r1
  int v60; // r2
  int v61; // r6
  _DWORD *v62; // r3
  int v63; // r5
  int v64; // r7
  int v65; // r3
  int v66; // r0
  rglString *v67; // r5
  const char *v68; // r1
  void (*v69)(void); // r1
  rglString *v70; // r5
  const char *v71; // r1
  char *text; // r0
  char *v73; // r0
  int v74; // r6
  void (__fastcall *v75)(_BYTE *, int, _BYTE *); // r4
  char *v76; // r0
  char *v77; // r0
  int v78; // r6
  void (__fastcall *v79)(_BYTE *, int, _BYTE *); // r4
  char *v81; // r0
  char *v82; // r0
  char *v83; // r0
  char *v84; // r0
  void (__fastcall *v85)(int, _BYTE *, float *); // [sp+Ch] [bp-227Ch]
  int *v86; // [sp+10h] [bp-2278h]
  char v87; // [sp+18h] [bp-2270h] BYREF
  _BYTE v88[144]; // [sp+20h] [bp-2268h] BYREF
  _BYTE v89[8]; // [sp+B0h] [bp-21D8h] BYREF
  _BYTE v90[144]; // [sp+B8h] [bp-21D0h] BYREF
  char v91; // [sp+148h] [bp-2140h] BYREF
  char v92; // [sp+1D8h] [bp-20B0h] BYREF
  char v93; // [sp+268h] [bp-2020h] BYREF
  char v94; // [sp+2F8h] [bp-1F90h] BYREF
  char v95; // [sp+388h] [bp-1F00h] BYREF
  _BYTE v96[144]; // [sp+390h] [bp-1EF8h] BYREF
  char v97; // [sp+420h] [bp-1E68h] BYREF
  char v98; // [sp+4B0h] [bp-1DD8h] BYREF
  char v99; // [sp+540h] [bp-1D48h] BYREF
  char v100; // [sp+5D0h] [bp-1CB8h] BYREF
  char v101; // [sp+660h] [bp-1C28h] BYREF
  char v102; // [sp+6F0h] [bp-1B98h] BYREF
  char v103; // [sp+780h] [bp-1B08h] BYREF
  _BYTE v104[8]; // [sp+810h] [bp-1A78h] BYREF
  _BYTE v105[144]; // [sp+818h] [bp-1A70h] BYREF
  _BYTE v106[144]; // [sp+8A8h] [bp-19E0h] BYREF
  int v107; // [sp+938h] [bp-1950h] BYREF
  int v108; // [sp+9C8h] [bp-18C0h] BYREF
  int v109; // [sp+A58h] [bp-1830h] BYREF
  int v110; // [sp+AE8h] [bp-17A0h] BYREF
  int v111; // [sp+B78h] [bp-1710h] BYREF
  int v112; // [sp+C08h] [bp-1680h] BYREF
  _BYTE v113[144]; // [sp+C98h] [bp-15F0h] BYREF
  _BYTE v114[144]; // [sp+D28h] [bp-1560h] BYREF
  _DWORD v115[2]; // [sp+DB8h] [bp-14D0h] BYREF
  _BYTE v116[144]; // [sp+DC0h] [bp-14C8h] BYREF
  char v117; // [sp+E50h] [bp-1438h] BYREF
  char v118; // [sp+EE0h] [bp-13A8h] BYREF
  char v119; // [sp+F70h] [bp-1318h] BYREF
  char v120; // [sp+1000h] [bp-1288h] BYREF
  _BYTE v121[144]; // [sp+1090h] [bp-11F8h] BYREF
  _BYTE v122[144]; // [sp+1120h] [bp-1168h] BYREF
  _BYTE v123[144]; // [sp+11B0h] [bp-10D8h] BYREF
  float v124[2]; // [sp+1240h] [bp-1048h] BYREF
  _BYTE v125[144]; // [sp+1248h] [bp-1040h] BYREF
  _BYTE v126[144]; // [sp+12D8h] [bp-FB0h] BYREF
  int v127; // [sp+1368h] [bp-F20h] BYREF
  _BYTE v128[144]; // [sp+1370h] [bp-F18h] BYREF
  _BYTE v129[144]; // [sp+1400h] [bp-E88h] BYREF
  _DWORD v130[36]; // [sp+1490h] [bp-DF8h] BYREF
  _DWORD v131[37]; // [sp+1520h] [bp-D68h] BYREF
  int v132; // [sp+15B4h] [bp-CD4h] BYREF
  int v133; // [sp+15B8h] [bp-CD0h] BYREF
  _BYTE v134[148]; // [sp+15C0h] [bp-CC8h] BYREF
  char v135[1452]; // [sp+1654h] [bp-C34h] BYREF
  char v136[428]; // [sp+1E54h] [bp-434h] BYREF
  char v137[564]; // [sp+2054h] [bp-234h] BYREF

  v2 = *((_DWORD *)this + 401);
  v3 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v2 + 204);
  rglString::rglString((rglString *)v134, "");
  v3(&v133, v2, v134);
  rglString::~rglString((rglString *)v134);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 369) + 220))(*((_DWORD *)this + 369));
  v4 = *((_DWORD *)this + 280);
  if ( v4 >= 0 )
  {
    switch ( *((_DWORD *)this + 281) )
    {
      case 0:
        switch ( v4 )
        {
          case 0:
            v5 = (rglString *)&v94;
            v6 = "ui_explanation_strength";
            goto LABEL_67;
          case 1:
            v5 = (rglString *)&v93;
            v6 = "ui_explanation_agility";
            goto LABEL_67;
          case 2:
            v5 = (rglString *)&v92;
            v6 = "ui_explanation_intelligence";
            goto LABEL_67;
          case 3:
            v5 = (rglString *)&v91;
            v6 = "ui_explanation_charisma";
LABEL_67:
            rglString::rglString(v5, v6);
            text = Language_Manager::get_text((Language_Manager *)language_manager, v5);
            v73 = rglString::char_p((rglString *)text);
            strcpy(v135, v73);
            rglString::~rglString(v5);
            break;
          default:
            break;
        }
        v74 = *((_DWORD *)this + 401);
        v75 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v74 + 204);
        rglString::rglString((rglString *)v90, v135);
        v75(v89, v74, v90);
        v22 = (rglString *)v90;
        goto LABEL_69;
      case 1:
        v132 = *((_DWORD *)this + v4 + 237);
        v7 = v132;
        name = Skill::get_name((Skill *)&skills[113 * v132]);
        rglString::rglString((rglString *)v129, ": ");
        rglString::operator+(v130, (int)name, (int)v129);
        description = Skill::get_description((Skill *)&skills[113 * v7]);
        rglString::operator+(v131, (int)v130, description);
        rglString::~rglString((rglString *)v130);
        rglString::~rglString((rglString *)v129);
        if ( v7 == 1 )
        {
          v10 = dword_451310;
        }
        else
        {
          v10 = 0;
          if ( v7 == 2 )
            v10 = dword_451314;
        }
        v23 = rglString::char_p((rglString *)v131);
        rgl_snprintf(v135, 0x400u, v23, v10);
        v24 = *((_DWORD *)this + 401);
        v25 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v24 + 204);
        rglString::rglString((rglString *)v128, v135);
        v25(&v127, v24, v128);
        rglString::~rglString((rglString *)v128);
        rglString::rglString((rglString *)v126, "ui_current_level_value");
        v26 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v126);
        v27 = rglString::char_p((rglString *)v26);
        v86 = (int *)((char *)this + 20);
        skill_level = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 5, &v132, 1);
        rgl_snprintf(v137, 0x200u, v27, skill_level);
        rglString::~rglString((rglString *)v126);
        v29 = *((_DWORD *)this + 401);
        v85 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v29 + 216);
        rglString::rglString((rglString *)v125, v137);
        rglString::rglString((rglString *)v123, "char_t_current_level_x");
        v30 = -1;
        v31 = (rglString *)game_variables_ini;
        break;
      case 2:
        sub_2BEAB8();
        switch ( *((_DWORD *)this + 280) )
        {
          case 0:
            v11 = (rglString *)&v103;
            v12 = "ui_explanation_one_handed_weapon";
            break;
          case 1:
            v11 = (rglString *)&v102;
            v12 = "ui_explanation_two_handed_weapon";
            break;
          case 2:
            v11 = (rglString *)&v101;
            v12 = "ui_explanation_polearm";
            break;
          case 3:
            v11 = (rglString *)&v100;
            v12 = "ui_explanation_archery";
            break;
          case 4:
            v11 = (rglString *)&v99;
            v12 = "ui_explanation_crossbow";
            break;
          case 5:
            v11 = (rglString *)&v98;
            v12 = "ui_explanation_throwing";
            break;
          default:
            v11 = (rglString *)&v97;
            v12 = "ui_explanation_firearms";
            break;
        }
        rglString::rglString(v11, v12);
        v13 = Language_Manager::get_text((Language_Manager *)language_manager, v11);
        v14 = rglString::char_p((rglString *)v13);
        strcpy(v137, v14);
        rglString::~rglString(v11);
        rgl_snprintf(v135, 0x400u, "%s: %s", v136, v137);
        v15 = *((_DWORD *)this + 401);
        v16 = (rglString *)v96;
        v17 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v15 + 204);
        rglString::rglString((rglString *)v96, v135);
        v18 = &v95;
        v19 = v15;
        v20 = v96;
        goto LABEL_11;
      case 3:
        v21 = *((_DWORD *)this + 401);
        v16 = (rglString *)v88;
        v17 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v21 + 204);
        rglString::rglString((rglString *)v88, "ui_edit_face");
        v20 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v88);
        v18 = &v87;
        v19 = v21;
LABEL_11:
        v17(v18, v19, v20);
        v22 = v16;
LABEL_69:
        rglString::~rglString(v22);
        (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 369) + 220))(*((_DWORD *)this + 369));
        return _stack_chk_guard;
      default:
        return _stack_chk_guard;
    }
    do
    {
      if ( ++v30 >= (int)off_7B1498 )
      {
        v34 = 0.0;
        goto LABEL_23;
      }
      v32 = rglString::same_as(v31, (const rglString *)v123);
      v31 = (rglString *)((char *)v31 + 288);
    }
    while ( !v32 );
    if ( v30 < 0 )
    {
      v34 = 0.0;
    }
    else
    {
      v33 = rglString::char_p((rglString *)((char *)v31 - 144));
      v34 = strtod(v33, 0);
    }
LABEL_23:
    rglString::rglString((rglString *)v122, "char_t_current_level_y");
    v35 = (rglString *)game_variables_ini;
    v36 = -1;
    do
    {
      if ( ++v36 >= (int)off_7B1498 )
      {
        v39 = 0.0;
        goto LABEL_30;
      }
      v37 = rglString::same_as(v35, (const rglString *)v122);
      v35 = (rglString *)((char *)v35 + 288);
    }
    while ( !v37 );
    if ( v36 < 0 )
    {
      v39 = 0.0;
    }
    else
    {
      v38 = rglString::char_p((rglString *)((char *)v35 - 144));
      v39 = strtod(v38, 0);
    }
LABEL_30:
    v124[0] = v34;
    v124[1] = v39;
    v85(v29, v125, v124);
    rglString::~rglString((rglString *)v122);
    rglString::~rglString((rglString *)v123);
    rglString::~rglString((rglString *)v125);
    rglString::rglString((rglString *)v121, "ui_base_attribute_value");
    v40 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v121);
    v41 = rglString::char_p((rglString *)v40);
    v42 = skills[113 * v7 + 112] & 0xF;
    if ( v42 )
    {
      if ( v42 == 1 )
      {
        v43 = (rglString *)&v119;
        v44 = "ui_agi";
      }
      else if ( v42 == 2 )
      {
        v43 = (rglString *)&v118;
        v44 = "ui_int";
      }
      else
      {
        v43 = (rglString *)&v117;
        v44 = "ui_cha";
      }
    }
    else
    {
      v43 = (rglString *)&v120;
      v44 = "ui_str";
    }
    rglString::rglString(v43, v44);
    v45 = Language_Manager::get_text((Language_Manager *)language_manager, v43);
    v46 = rglString::char_p((rglString *)v45);
    rgl_snprintf(v137, 0x200u, v41, v46);
    rglString::~rglString(v43);
    rglString::~rglString((rglString *)v121);
    v47 = *((_DWORD *)this + 401);
    v48 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v47 + 216);
    rglString::rglString((rglString *)v116, v137);
    rglString::rglString((rglString *)v114, "char_t_base_attrib_x");
    v49 = (rglString *)game_variables_ini;
    v50 = -1;
    do
    {
      if ( ++v50 >= (int)off_7B1498 )
      {
        v53 = 0.0;
        goto LABEL_44;
      }
      v51 = rglString::same_as(v49, (const rglString *)v114);
      v49 = (rglString *)((char *)v49 + 288);
    }
    while ( !v51 );
    if ( v50 < 0 )
    {
      v53 = 0.0;
    }
    else
    {
      v52 = rglString::char_p((rglString *)((char *)v49 - 144));
      v53 = strtod(v52, 0);
    }
LABEL_44:
    rglString::rglString((rglString *)v113, "char_t_base_attrib_y");
    v54 = (rglString *)game_variables_ini;
    v55 = -1;
    do
    {
      if ( ++v55 >= (int)off_7B1498 )
      {
        v58 = 0.0;
        goto LABEL_51;
      }
      v56 = rglString::same_as(v54, (const rglString *)v113);
      v54 = (rglString *)((char *)v54 + 288);
    }
    while ( !v56 );
    if ( v55 < 0 )
    {
      v58 = 0.0;
    }
    else
    {
      v57 = rglString::char_p((rglString *)((char *)v54 - 144));
      v58 = strtod(v57, 0);
    }
LABEL_51:
    *(float *)v115 = v53;
    *(float *)&v115[1] = v58;
    v48(v47, v116, v115);
    rglString::~rglString((rglString *)v113);
    rglString::~rglString((rglString *)v114);
    rglString::~rglString((rglString *)v116);
    v59 = *v86;
    if ( *v86 == *(_DWORD *)(cur_game + 1756) )
    {
      v60 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
      v61 = v60 + 4040 * v59;
      v62 = &skills[113 * v132];
      v63 = v62[109];
      v64 = (*(_DWORD *)(v61 + 4 * (v132 / 8) + 640) >> (4 * (v132 % 8))) & 0xF;
      v65 = v62[110];
      if ( v64 > v63 )
        v64 = v63;
      if ( v64 >= v65 )
        goto LABEL_63;
      if ( *(int *)(v61 + 700) < 1 )
      {
LABEL_58:
        if ( *(int *)(v60 + 4040 * v59 + 700) > 0 )
        {
          v66 = skills[113 * v132 + 112] & 0xF;
          if ( v66 == 2 )
          {
            v67 = (rglString *)&v108;
            v68 = "ui_intelligence";
          }
          else if ( v66 == 1 )
          {
            v67 = (rglString *)&v109;
            v68 = "ui_agility";
          }
          else if ( v66 )
          {
            v67 = (rglString *)&v107;
            v68 = "ui_charisma";
          }
          else
          {
            v67 = (rglString *)&v110;
            v68 = "ui_strength";
          }
          rglString::rglString(v67, v68);
          v81 = Language_Manager::get_text((Language_Manager *)language_manager, v67);
          v82 = rglString::char_p((rglString *)v81);
          rgl_snprintf(v136, 0x200u, v82);
          rglString::~rglString(v67);
          v70 = (rglString *)v106;
          rglString::rglString((rglString *)v106, "ui_not_enough_attributetype_to_learn_this_skill");
          v83 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v106);
          v84 = rglString::char_p((rglString *)v83);
          rgl_snprintf(v137, 0x200u, v84, v136);
          goto LABEL_77;
        }
        v70 = (rglString *)&v111;
        v71 = "ui_not_enough_skill_points_to_learn";
LABEL_76:
        rglString::rglString(v70, v71);
        v76 = Language_Manager::get_text((Language_Manager *)language_manager, v70);
        v77 = rglString::char_p((rglString *)v76);
        rgl_snprintf(v137, 0x200u, v77);
LABEL_77:
        rglString::~rglString(v70);
        v78 = *((_DWORD *)this + 369);
        v79 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v78 + 204);
        rglString::rglString((rglString *)v105, v137);
        v79(v104, v78, v105);
        rglString::~rglString((rglString *)v105);
        v69 = *(void (**)(void))(**((_DWORD **)this + 369) + 224);
        goto LABEL_78;
      }
      if ( 3 * v64 + 3 > *(_DWORD *)(v60 + 4040 * v59 + 4 * (skills[113 * v132 + 112] & 0xF) + 624) )
      {
        if ( v64 < v65 )
          goto LABEL_58;
LABEL_63:
        v70 = (rglString *)&v112;
        v71 = "ui_at_learning_limit";
        goto LABEL_76;
      }
    }
    v69 = *(void (**)(void))(**((_DWORD **)this + 369) + 220);
LABEL_78:
    v69();
    rglString::~rglString((rglString *)v131);
  }
  return _stack_chk_guard;
}
