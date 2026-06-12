/*
 * func-name: _ZN14Profile_window5checkEf
 * func-address: 0x27c070
 * export-type: decompile
 * callers: none
 * callees: 0x51298, 0x512bc, 0x76c70, 0xb2458, 0xb28d4, 0x127690, 0x12a20c, 0x12e258, 0x12e458, 0x1aef20, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20ea7c, 0x211354, 0x21ada0, 0x25375c, 0x25392c, 0x253afc, 0x263e50, 0x264044, 0x27ded0, 0x27e064, 0x27e4d8, 0x27e5f8, 0x27e6f0, 0x3518fc, 0x351a4c, 0x352714, 0x352e0c
 */

int __fastcall Profile_window::check(Profile_window *this, float a2)
{
  int i; // r5
  _DWORD *v4; // r7
  int *v5; // r6
  int *v6; // r8
  _DWORD *v7; // r7
  int *v8; // r6
  int *v9; // r8
  _DWORD *v10; // r7
  int *v11; // r6
  int *v12; // r8
  _DWORD *v13; // r7
  int *v14; // r6
  int *v15; // r8
  _DWORD *v16; // r7
  int *v17; // r6
  int *v18; // r8
  _DWORD *v19; // r7
  int *v20; // r6
  int *v21; // r8
  _DWORD *v22; // r7
  int *v23; // r6
  int *v24; // r8
  _DWORD *v25; // r7
  int *v26; // r6
  int *v27; // r8
  _DWORD *v28; // r7
  int *v29; // r6
  int *v30; // r8
  _DWORD *v31; // r7
  int *v32; // r6
  int *v33; // r8
  _DWORD *v34; // r7
  int *v35; // r6
  int *v36; // r8
  _DWORD *v37; // r7
  int *v38; // r6
  int *v39; // r8
  _DWORD *v41; // r5
  int *text; // r0
  int *v43; // r0
  char *v44; // r11
  char *v45; // r9
  char *v46; // r0
  int *v47; // r10
  _DWORD *v48; // r5
  int *v49; // r0
  int *v50; // r0
  char *v51; // r8
  int v52; // r6
  char *v53; // r5
  char *v54; // r0
  char *v55; // r10
  int *v56; // r4
  int *v57; // r11
  int *v58; // r8
  int *v59; // r9
  int v60; // r0
  int v61; // r1
  int v62; // r0
  int v63; // r0
  void *v64; // r4
  int v65; // r0
  bool v66; // zf
  char *v67; // r4
  int v68; // r0
  int v69; // r7
  void (__fastcall *v70)(int, int *); // r4
  char *v71; // r0
  int v72; // r4
  _DWORD *v73; // r1
  char *v74; // r3
  int v75; // r6
  int v76; // r5
  int v77; // r6
  int v78; // r3
  int v79; // r6
  char *v80; // r7
  int v81; // r3
  int v82; // r3
  int v83; // r6
  char *v84; // r7
  int v85; // r3
  int v86; // r1
  char *v87; // r0
  int v88; // r2
  int v89; // r1
  int v90; // r2
  rglString *v91; // [sp+28h] [bp-19A0h]
  rglString *v92; // [sp+2Ch] [bp-199Ch]
  rglString *v93; // [sp+2Ch] [bp-199Ch]
  Yes_no_window *v94; // [sp+30h] [bp-1998h]
  Yes_no_window *v95; // [sp+30h] [bp-1998h]
  rglString *v96; // [sp+38h] [bp-1990h]
  bool v97; // [sp+43h] [bp-1985h] BYREF
  int v98; // [sp+44h] [bp-1984h] BYREF
  _BYTE v99[144]; // [sp+48h] [bp-1980h] BYREF
  int v100[46]; // [sp+D8h] [bp-18F0h] BYREF
  __int64 v101; // [sp+190h] [bp-1838h] BYREF
  __int64 v102; // [sp+198h] [bp-1830h] BYREF
  int v103; // [sp+1A0h] [bp-1828h]
  int v104; // [sp+1A4h] [bp-1824h]
  int v105; // [sp+1A8h] [bp-1820h]
  __int64 v106; // [sp+1ACh] [bp-181Ch]
  __int64 v107; // [sp+1B4h] [bp-1814h]
  __int64 v108; // [sp+1BCh] [bp-180Ch]
  __int64 v109; // [sp+1C4h] [bp-1804h]
  int v110; // [sp+1D4h] [bp-17F4h] BYREF
  _BYTE v111[144]; // [sp+1D8h] [bp-17F0h] BYREF
  _BYTE v112[144]; // [sp+268h] [bp-1760h] BYREF
  _BYTE v113[148]; // [sp+2F8h] [bp-16D0h] BYREF
  int v114; // [sp+38Ch] [bp-163Ch] BYREF
  _BYTE v115[112]; // [sp+390h] [bp-1638h] BYREF
  _BYTE v116[144]; // [sp+420h] [bp-15A8h] BYREF
  _BYTE v117[144]; // [sp+4B0h] [bp-1518h] BYREF
  _BYTE v118[144]; // [sp+540h] [bp-1488h] BYREF
  _BYTE v119[144]; // [sp+5D0h] [bp-13F8h] BYREF
  _BYTE v120[144]; // [sp+660h] [bp-1368h] BYREF
  _BYTE v121[148]; // [sp+6F0h] [bp-12D8h] BYREF
  int v122; // [sp+784h] [bp-1244h] BYREF
  _BYTE v123[120]; // [sp+788h] [bp-1240h] BYREF
  _BYTE v124[144]; // [sp+818h] [bp-11B0h] BYREF
  _BYTE v125[144]; // [sp+8A8h] [bp-1120h] BYREF
  _BYTE v126[144]; // [sp+938h] [bp-1090h] BYREF
  _BYTE v127[144]; // [sp+9C8h] [bp-1000h] BYREF
  _BYTE v128[144]; // [sp+A58h] [bp-F70h] BYREF
  _BYTE v129[144]; // [sp+AE8h] [bp-EE0h] BYREF
  _BYTE v130[136]; // [sp+B78h] [bp-E50h] BYREF
  _BYTE v131[144]; // [sp+C08h] [bp-DC0h] BYREF
  _BYTE v132[144]; // [sp+C98h] [bp-D30h] BYREF
  _BYTE v133[144]; // [sp+D28h] [bp-CA0h] BYREF
  _BYTE v134[144]; // [sp+DB8h] [bp-C10h] BYREF
  _BYTE v135[144]; // [sp+E48h] [bp-B80h] BYREF
  _BYTE v136[144]; // [sp+ED8h] [bp-AF0h] BYREF
  _BYTE v137[144]; // [sp+F68h] [bp-A60h] BYREF
  _BYTE v138[8]; // [sp+FF8h] [bp-9D0h] BYREF
  _BYTE v139[144]; // [sp+1088h] [bp-940h] BYREF
  _BYTE v140[144]; // [sp+1118h] [bp-8B0h] BYREF
  _BYTE v141[144]; // [sp+11A8h] [bp-820h] BYREF
  _BYTE v142[144]; // [sp+1238h] [bp-790h] BYREF
  _BYTE v143[144]; // [sp+12C8h] [bp-700h] BYREF
  _BYTE v144[144]; // [sp+1358h] [bp-670h] BYREF
  _BYTE v145[24]; // [sp+13E8h] [bp-5E0h] BYREF
  _BYTE v146[144]; // [sp+1478h] [bp-550h] BYREF
  _BYTE v147[144]; // [sp+1508h] [bp-4C0h] BYREF
  _BYTE v148[144]; // [sp+1598h] [bp-430h] BYREF
  _BYTE v149[144]; // [sp+1628h] [bp-3A0h] BYREF
  _BYTE v150[144]; // [sp+16B8h] [bp-310h] BYREF
  _BYTE v151[144]; // [sp+1748h] [bp-280h] BYREF
  _BYTE v152[40]; // [sp+17D8h] [bp-1F0h] BYREF
  _BYTE v153[144]; // [sp+1868h] [bp-160h] BYREF
  _BYTE v154[144]; // [sp+18F8h] [bp-D0h] BYREF
  int v155; // [sp+1988h] [bp-40h] BYREF

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x19u);
  for ( i = Profile_window::check(float)::try_count;
        response_data == 0 || signed_data == 0 || signature == 0;
        i = Profile_window::check(float)::try_count )
  {
    if ( i >= 500 )
      break;
    response_data = get_license_checker_response_data(android_application);
    signed_data = get_license_checker_signed_data(android_application);
    signature = get_license_checker_signature(android_application);
    ++Profile_window::check(float)::try_count;
    usleep(0x1388u);
  }
  if ( (`guard variable for'Profile_window::check(float)::last_w & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Profile_window::check(float)::last_w) )
  {
    Profile_window::check(float)::last_w = LODWORD(flt_3E6C38);
    _cxa_guard_release((__guard *)&`guard variable for'Profile_window::check(float)::last_w);
  }
  if ( (`guard variable for'Profile_window::check(float)::last_h & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Profile_window::check(float)::last_h) )
  {
    Profile_window::check(float)::last_h = LODWORD(flt_3E6C3C);
    _cxa_guard_release((__guard *)&`guard variable for'Profile_window::check(float)::last_h);
  }
  if ( Profile_window::check(float)::last_w != LODWORD(flt_3E6C38)
    || Profile_window::check(float)::last_h != LODWORD(flt_3E6C3C) )
  {
    v155 = dword_7BABD4;
    Profile_window::adjust_character_image_ratio(
      (Profile_window *)dword_7BABD4,
      *((rglWidget_base **)this + 160),
      &v155,
      1);
    Profile_window::check(float)::last_w = LODWORD(flt_3E6C38);
    Profile_window::check(float)::last_h = LODWORD(flt_3E6C3C);
  }
  switch ( dword_3D9790 )
  {
    case 0:
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 117) + 92))(*((_DWORD *)this + 117), 0x10000) == 1 )
      {
        multiplayer_data[0] = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 72))(*((_DWORD *)this + 117));
        Profile_window::create_character_image(this);
        return _stack_chk_guard;
      }
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 112) + 92))(*((_DWORD *)this + 112), 0x10000) == 1 )
      {
        *((_DWORD *)this + 120) = -1;
        v41 = (_DWORD *)operator new[](0x128u);
        *v41 = 144;
        v41[1] = 2;
        rglString::rglString((rglString *)(v41 + 2));
        rglString::rglString((rglString *)(v41 + 38));
        rglString::rglString((rglString *)v130, "ui_male");
        text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v130);
        rglString::operator=(v41 + 2, text);
        rglString::~rglString((rglString *)v130);
        rglString::rglString((rglString *)v129, "ui_female");
        v43 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v129);
        rglString::operator=(v41 + 38, v43);
        rglString::~rglString((rglString *)v129);
        rglString::rglString((rglString *)v128, "New_Player");
        v94 = (Yes_no_window *)dword_7BAADC;
        rglString::rglString((rglString *)v127, "ui_new_profile");
        v92 = (rglString *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v127);
        rglString::rglString((rglString *)v126, "ui_enter_username");
        rglString::rglString((rglString *)v125, "ui_ok");
        v44 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v125);
        rglString::rglString((rglString *)v124, "ui_cancel");
        v45 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v124);
        rglString::rglString((rglString *)v123, "ui_gender");
        v46 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v123);
        v122 = 2;
        Yes_no_window::setup_edit_profile_input(
          v94,
          v92,
          (const rglString *)v126,
          (const rglString *)v44,
          (const rglString *)v45,
          (const rglString *)v128,
          (const rglString *)v46,
          (rglString *)(v41 + 2),
          &v122,
          (int *)this + 120,
          (Profile_window *)((char *)this + 492),
          (int *)this + 159);
        rglString::~rglString((rglString *)v123);
        rglString::~rglString((rglString *)v124);
        rglString::~rglString((rglString *)v125);
        rglString::~rglString((rglString *)v126);
        rglString::~rglString((rglString *)v127);
        Game_screen::set_active_window((Game_screen *)game_screen, 0);
        rglString::~rglString((rglString *)v128);
        return _stack_chk_guard;
      }
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 92))(*((_DWORD *)this + 115), 0x10000) == 1 )
      {
        *((_DWORD *)this + 121) = -1;
        v47 = (int *)((char *)this + 484);
        v48 = (_DWORD *)operator new[](0x128u);
        *v48 = 144;
        v48[1] = 2;
        v96 = (rglString *)(v48 + 2);
        rglString::rglString((rglString *)(v48 + 2));
        rglString::rglString((rglString *)(v48 + 38));
        rglString::rglString((rglString *)v121, "ui_male");
        v49 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v121);
        rglString::operator=(v48 + 2, v49);
        rglString::~rglString((rglString *)v121);
        rglString::rglString((rglString *)v120, "ui_female");
        v50 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v120);
        rglString::operator=(v48 + 38, v50);
        rglString::~rglString((rglString *)v120);
        v47[38] = *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 36);
        v95 = (Yes_no_window *)dword_7BAADC;
        rglString::rglString((rglString *)v119, "ui_edit_profile");
        v93 = (rglString *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v119);
        rglString::rglString((rglString *)v118, "ui_enter_username");
        rglString::rglString((rglString *)v117, "ui_ok");
        v91 = (rglString *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v117);
        rglString::rglString((rglString *)v116, "ui_cancel");
        v51 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v116);
        v52 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(v47 - 4) + 72))(*(v47 - 4));
        v53 = (char *)off_7BACE4;
        rglString::rglString((rglString *)v115, "ui_gender");
        v54 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v115);
        v114 = 2;
        Yes_no_window::setup_edit_profile_input(
          v95,
          v93,
          (const rglString *)v118,
          v91,
          (const rglString *)v51,
          (const rglString *)&v53[248 * v52],
          (const rglString *)v54,
          v96,
          &v114,
          v47,
          (rglString *)(v47 + 2),
          v47 + 38);
        rglString::~rglString((rglString *)v115);
        rglString::~rglString((rglString *)v116);
        rglString::~rglString((rglString *)v117);
        rglString::~rglString((rglString *)v118);
        rglString::~rglString((rglString *)v119);
LABEL_63:
        Game_screen::set_active_window((Game_screen *)game_screen, 0);
        return _stack_chk_guard;
      }
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 116) + 92))(*((_DWORD *)this + 116), 0x10000) == 1 )
      {
        *((_DWORD *)this + 122) = -1;
        v55 = (char *)this + 488;
        v56 = (int *)dword_7BAADC;
        rglString::rglString((rglString *)v113, "ui_confirmation");
        v57 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v113);
        rglString::rglString((rglString *)v112, "ui_yes");
        v58 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v112);
        rglString::rglString((rglString *)v111, "ui_no");
        v59 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v111);
        rglString::clear((rglString *)(v56 + 202));
        rglString::operator=(v56 + 7, v57);
        if ( byte_44F2C0 )
          Basic_game::subprocess_text_for_ru();
        rglString::operator=(v56 + 238, v58);
        rglString::operator=(v56 + 274, v59);
        v56[122] = (int)v55;
        v56[123] = 0;
        v56[126] = 0;
        v56[199] = 0;
        v56[1] = 1;
        rglString::~rglString((rglString *)v111);
        rglString::~rglString((rglString *)v112);
        rglString::~rglString((rglString *)v113);
        goto LABEL_63;
      }
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 113) + 92))(*((_DWORD *)this + 113), 0x10000) == 1 )
      {
        off_7B8FDC = (_UNKNOWN *)(&dword_0 + 1);
        Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
        *(_DWORD *)(dword_7BAB44 + 24) = 25;
        Game_screen::set_active_window((Game_screen *)game_screen, 26);
      }
      else if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 114) + 92))(*((_DWORD *)this + 114), 0x10000) == 1 )
      {
        off_7B8FDC = (_UNKNOWN *)(&dword_0 + 3);
        Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
        *(_DWORD *)(dword_7BAB48 + 24) = 25;
        Game_screen::set_active_window((Game_screen *)game_screen, 27);
      }
      else
      {
        v60 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 111) + 92))(*((_DWORD *)this + 111), 0x10000);
        v61 = 1;
        if ( v60 || !dword_44FC2C && dword_45002C )
          goto LABEL_107;
        v62 = 0;
        if ( !dword_44FAB8 )
        {
          v62 = dword_44FEB8;
          if ( dword_44FEB8 )
            v62 = 1;
        }
        if ( v62 || i == 500 )
        {
LABEL_107:
          do
          {
            v63 = *(_DWORD *)&game_screen[4 * v61++];
            *(_DWORD *)(v63 + 4) = 0;
            *(_DWORD *)(v63 + 8) = 99;
          }
          while ( v61 != 33 );
          v64 = (void *)cur_game;
          if ( cur_game )
          {
            Game::~Game((Game *)cur_game);
            operator delete(v64);
            cur_game = 0;
          }
          Game_screen::set_active_window((Game_screen *)game_screen, 4);
        }
        else if ( *((_DWORD *)this + 122) )
        {
          v65 = *((_DWORD *)this + 120);
          v66 = v65 == 0;
          if ( v65 )
            v66 = *((_DWORD *)this + 121) == 0;
          if ( v66 )
          {
            rglString::trim((Profile_window *)((char *)this + 492));
            if ( *((int *)this + 126) >= 1 )
            {
              if ( Basic_game::is_valid_username((Basic_game *)&basic_game, (Profile_window *)((char *)this + 492)) == 1 )
              {
                if ( *((_DWORD *)this + 120) )
                {
                  rglString::operator=((int *)off_7BACE4 + 62 * multiplayer_data[0], (int *)this + 123);
                  *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 36) = *((_DWORD *)this + 159);
                }
                else
                {
                  rglString::rglString((rglString *)v100);
                  v72 = 0;
                  v101 = 0;
                  v102 = 0;
                  v104 = 0;
                  v103 = 0;
                  v100[37] = -1;
                  v105 = 0;
                  rglString::operator=(v100, (int *)this + 123);
                  v100[36] = *((_DWORD *)this + 159);
                  v108 = 0;
                  v109 = 0;
                  v106 = 0;
                  v107 = 0;
                  if ( dword_7BACE8 == dword_7BACEC )
                  {
                    std::vector<Multiplayer_profile>::_M_emplace_back_aux<Multiplayer_profile>(&off_7BACE4, v100);
                  }
                  else
                  {
                    if ( dword_7BACE8 )
                    {
                      Multiplayer_profile::Multiplayer_profile(dword_7BACE8, (int)v100);
                      v72 = dword_7BACE8;
                    }
                    dword_7BACE8 = v72 + 248;
                  }
                  std::vector<Server_info>::~vector((int)&v102 + 4);
                  std::vector<Server_info>::~vector((int)&v101);
                  rglString::~rglString((rglString *)v100);
                  multiplayer_data[0] = -1108378657 * ((dword_7BACE8 - (int)off_7BACE4) >> 3) - 1;
                  v73 = (_DWORD *)(cur_game + 82132);
                  v74 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
                  v75 = *(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)this + 159);
                  v76 = *(_DWORD *)(v75 + 5544);
                  v77 = *(_DWORD *)(v75 + 5548);
                  *((_DWORD *)v74 + 38) = v76;
                  *((_DWORD *)v74 + 39) = v77;
                  v78 = *v73 + 4040 * *((_DWORD *)this + 159);
                  v79 = *(_DWORD *)(v78 + 5552);
                  v80 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
                  v81 = *(_DWORD *)(v78 + 5556);
                  *((_DWORD *)v80 + 40) = v79;
                  *((_DWORD *)v80 + 41) = v81;
                  v82 = *v73 + 4040 * *((_DWORD *)this + 159);
                  v83 = *(_DWORD *)(v82 + 5560);
                  v84 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
                  v85 = *(_DWORD *)(v82 + 5564);
                  *((_DWORD *)v84 + 42) = v83;
                  *((_DWORD *)v84 + 43) = v85;
                  v86 = *v73 + 4040 * *((_DWORD *)this + 159);
                  v87 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
                  v88 = *(_DWORD *)(v86 + 5568);
                  v89 = *(_DWORD *)(v86 + 5572);
                  *((_DWORD *)v87 + 44) = v88;
                  *((_DWORD *)v87 + 45) = v89;
                }
                v90 = 2;
                if ( !*((_DWORD *)this + 120) )
                  v90 = 1;
                *(_DWORD *)(dword_7BAB58 + 4) = v90;
                *(_DWORD *)(dword_7BAB58 + 20) = *((_DWORD *)this + 159) + 1;
                *(_DWORD *)(dword_7BAB58 + 24) = 25;
                Game_screen::set_active_window((Game_screen *)game_screen, 31);
              }
              else
              {
                rglString::rglString((rglString *)v99, "ui_invalid_username");
                v71 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v99);
                v98 = -1;
                v97 = 0;
                rglWindow_manager::post_message_line(
                  (rglWindow_manager *)rgl_window_manager,
                  (const rglString *)v71,
                  &v98,
                  &v97);
                rglString::~rglString((rglString *)v99);
              }
            }
            *((_DWORD *)this + 120) = -1;
            *((_DWORD *)this + 121) = -1;
          }
        }
        else
        {
          v67 = (char *)off_7BACE4;
          v68 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 72))(*((_DWORD *)this + 117));
          std::vector<Multiplayer_profile>::erase(&off_7BACE4, &v67[248 * v68]);
          Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
          v69 = *((_DWORD *)this + 117);
          v70 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v69 + 268);
          v110 = (*(int (__fastcall **)(int))(*(_DWORD *)v69 + 72))(v69);
          v70(v69, &v110);
          if ( (unsigned int)(-1108378657 * ((dword_7BACE8 - (int)off_7BACE4) >> 3)) <= multiplayer_data[0] )
            --multiplayer_data[0];
          if ( (_UNKNOWN *)dword_7BACE8 == off_7BACE4 )
          {
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 228))(*((_DWORD *)this + 116));
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 228))(*((_DWORD *)this + 113));
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 228))(*((_DWORD *)this + 114));
            (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 228))(*((_DWORD *)this + 115));
          }
          Profile_window::create_character_image(this);
          *((_DWORD *)this + 122) = -1;
        }
      }
      return _stack_chk_guard;
    case 2:
      v4 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v154, "ui_error");
      v5 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v154);
      rglString::rglString((rglString *)v153, "ui_error_server_full");
      v6 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v153);
      rglString::operator=(v4 + 202, v5);
      rglString::operator=(v4 + 7, v6);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v4[122] = 0;
      v4[123] = 0;
      v4[126] = 0;
      v4[199] = 0;
      v4[1] = 0;
      rglString::~rglString((rglString *)v153);
      rglString::~rglString((rglString *)v154);
      goto LABEL_52;
    case 3:
      v7 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v152, "ui_error");
      v8 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v152);
      rglString::rglString((rglString *)v151, "ui_error_server_full_for_non_private");
      v9 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v151);
      rglString::operator=(v7 + 202, v8);
      rglString::operator=(v7 + 7, v9);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v7[122] = 0;
      v7[123] = 0;
      v7[126] = 0;
      v7[199] = 0;
      v7[1] = 0;
      rglString::~rglString((rglString *)v151);
      rglString::~rglString((rglString *)v152);
      goto LABEL_52;
    case 4:
      v10 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v150, "ui_error");
      v11 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v150);
      rglString::rglString((rglString *)v149, "ui_error_server_password_incorrect");
      v12 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v149);
      rglString::operator=(v10 + 202, v11);
      rglString::operator=(v10 + 7, v12);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v10[122] = 0;
      v10[123] = 0;
      v10[126] = 0;
      v10[199] = 0;
      v10[1] = 0;
      rglString::~rglString((rglString *)v149);
      rglString::~rglString((rglString *)v150);
      goto LABEL_52;
    case 5:
      v13 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v144, "ui_error");
      v14 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v144);
      rglString::rglString((rglString *)v143, "ui_error_incorrect_authorization_key");
      v15 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v143);
      rglString::operator=(v13 + 202, v14);
      rglString::operator=(v13 + 7, v15);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v13[122] = 0;
      v13[123] = 0;
      v13[126] = 0;
      v13[199] = 0;
      v13[1] = 0;
      rglString::~rglString((rglString *)v143);
      rglString::~rglString((rglString *)v144);
      goto LABEL_52;
    case 6:
      v16 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v148, "ui_error");
      v17 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v148);
      rglString::rglString((rglString *)v147, "ui_error_incorrect_serial");
      v18 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v147);
      rglString::operator=(v16 + 202, v17);
      rglString::operator=(v16 + 7, v18);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v16[122] = 0;
      v16[123] = 0;
      v16[126] = 0;
      v16[199] = 0;
      v16[1] = 0;
      rglString::~rglString((rglString *)v147);
      rglString::~rglString((rglString *)v148);
      goto LABEL_52;
    case 7:
      v19 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v138, "ui_error");
      v20 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v138);
      rglString::rglString((rglString *)v137, "ui_error_username_taken");
      v21 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v137);
      rglString::operator=(v19 + 202, v20);
      rglString::operator=(v19 + 7, v21);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v19[122] = 0;
      v19[123] = 0;
      v19[126] = 0;
      v19[199] = 0;
      v19[1] = 0;
      rglString::~rglString((rglString *)v137);
      rglString::~rglString((rglString *)v138);
      goto LABEL_52;
    case 8:
      v22 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v140, "ui_error");
      v23 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v140);
      rglString::rglString((rglString *)v139, "ui_unable_to_connect_to_server");
      v24 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v139);
      rglString::operator=(v22 + 202, v23);
      rglString::operator=(v22 + 7, v24);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v22[122] = 0;
      v22[123] = 0;
      v22[126] = 0;
      v22[199] = 0;
      v22[1] = 0;
      rglString::~rglString((rglString *)v139);
      rglString::~rglString((rglString *)v140);
      goto LABEL_52;
    case 9:
      v25 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v136, "ui_error");
      v26 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v136);
      rglString::rglString((rglString *)v135, "ui_connection_to_server_is_lost");
      v27 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v135);
      rglString::operator=(v25 + 202, v26);
      rglString::operator=(v25 + 7, v27);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v25[122] = 0;
      v25[123] = 0;
      v25[126] = 0;
      v25[199] = 0;
      v25[1] = 0;
      rglString::~rglString((rglString *)v135);
      rglString::~rglString((rglString *)v136);
      goto LABEL_52;
    case 10:
      v28 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v132, "ui_error");
      v29 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v132);
      rglString::rglString((rglString *)v131, "ui_unable_to_connect_to_server");
      v30 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v131);
      rglString::operator=(v28 + 202, v29);
      rglString::operator=(v28 + 7, v30);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v28[122] = 0;
      v28[123] = 0;
      v28[126] = 0;
      v28[199] = 0;
      v28[1] = 0;
      rglString::~rglString((rglString *)v131);
      rglString::~rglString((rglString *)v132);
      goto LABEL_52;
    case 11:
      v31 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v142, "ui_error");
      v32 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v142);
      rglString::rglString((rglString *)v141, "ui_error_banned_from_server");
      v33 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v141);
      rglString::operator=(v31 + 202, v32);
      rglString::operator=(v31 + 7, v33);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v31[122] = 0;
      v31[123] = 0;
      v31[126] = 0;
      v31[199] = 0;
      v31[1] = 0;
      rglString::~rglString((rglString *)v141);
      rglString::~rglString((rglString *)v142);
      goto LABEL_52;
    case 12:
      v34 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v134, "ui_error");
      v35 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v134);
      rglString::rglString((rglString *)v133, "ui_kicked_from_server");
      v36 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v133);
      rglString::operator=(v34 + 202, v35);
      rglString::operator=(v34 + 7, v36);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v34[122] = 0;
      v34[123] = 0;
      v34[126] = 0;
      v34[199] = 0;
      v34[1] = 0;
      rglString::~rglString((rglString *)v133);
      rglString::~rglString((rglString *)v134);
      goto LABEL_52;
    case 13:
      v37 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v146, "ui_error");
      v38 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v146);
      rglString::rglString((rglString *)v145, "ui_error_incorrect_username_or_password");
      v39 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v145);
      rglString::operator=(v37 + 202, v38);
      rglString::operator=(v37 + 7, v39);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v37[122] = 0;
      v37[123] = 0;
      v37[126] = 0;
      v37[199] = 0;
      v37[1] = 0;
      rglString::~rglString((rglString *)v145);
      rglString::~rglString((rglString *)v146);
LABEL_52:
      Game_screen::push_active_window((Game_screen *)game_screen, 0);
      goto LABEL_53;
    default:
LABEL_53:
      dword_3D9790 = 0;
      return _stack_chk_guard;
  }
}
