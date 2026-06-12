/*
 * func-name: _ZN16Inventory_window5checkEf
 * func-address: 0x2ff8b8
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xa5254, 0xadc5c, 0xb28d4, 0xcd7a0, 0xce520, 0x1096f8, 0x127690, 0x12e458, 0x1a5e64, 0x1a6020, 0x1b1dbc, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20ea7c, 0x21ada0, 0x2760dc, 0x300f30, 0x3010c0, 0x3011f4, 0x301860, 0x302ea4, 0x3518fc, 0x351a4c
 */

int __fastcall Inventory_window::check(Inventory_window *this, float a2)
{
  int *v3; // r4
  int v4; // r0
  float v5; // s0
  float v6; // s0
  int v7; // r0
  bool v8; // zf
  float v9; // s2
  float v10; // s0
  float v11; // s12
  float v12; // s4
  bool v13; // zf
  float v14; // s2
  float v15; // s12
  bool v16; // zf
  float v17; // s2
  float v18; // s12
  float v19; // s0
  bool v20; // zf
  float v21; // s2
  float v22; // s12
  bool v23; // zf
  float v24; // s2
  float v25; // s12
  Inventory_window *v26; // r0
  Inventory_window *v27; // r9
  _BOOL4 v28; // r0
  char *v29; // r0
  char *v30; // r0
  int v31; // r1
  int v32; // t1
  bool v33; // zf
  float v34; // s2
  float v35; // s0
  float v36; // s12
  float v37; // s4
  int v38; // r1
  bool v39; // zf
  int v40; // r0
  int v41; // r0
  int v42; // r1
  int v43; // r5
  int v44; // r6
  int v45; // r0
  _DWORD *v46; // r7
  int v47; // r1
  char *v48; // r0
  char *v49; // r0
  char *v50; // r11
  char *v51; // r4
  char *v52; // r0
  int *v53; // r8
  int *v54; // r5
  int *v55; // r7
  unsigned int v56; // r1
  int v57; // r2
  char *text; // r0
  char *v59; // r4
  char *v60; // r0
  int v61; // r5
  void (__fastcall *v62)(int *, int, _BYTE *); // r7
  char *v63; // r0
  char *v64; // r0
  char *v65; // r0
  char *v66; // r2
  int v67; // r0
  rglString *v68; // r4
  char *v69; // r0
  char *v70; // r2
  int *v71; // r7
  int *v72; // r10
  int *v73; // r5
  int v74; // r7
  char *v75; // r0
  char *v76; // r4
  char *name; // r0
  char *v78; // r0
  int *v79; // r7
  int *v80; // r10
  int *v81; // r5
  int v82; // r0
  int *v83; // r4
  int v84; // r0
  int v85; // r1
  int v86; // r1
  const char *v88; // [sp+18h] [bp-F58h]
  Inventory_window *v89; // [sp+1Ch] [bp-F54h]
  bool v90; // [sp+27h] [bp-F49h] BYREF
  int v91; // [sp+28h] [bp-F48h] BYREF
  int v92; // [sp+2Ch] [bp-F44h] BYREF
  int v93; // [sp+30h] [bp-F40h] BYREF
  int v94; // [sp+34h] [bp-F3Ch] BYREF
  _BYTE v95[144]; // [sp+38h] [bp-F38h] BYREF
  _BYTE v96[144]; // [sp+C8h] [bp-EA8h] BYREF
  int v97[36]; // [sp+158h] [bp-E18h] BYREF
  _BYTE v98[144]; // [sp+1E8h] [bp-D88h] BYREF
  _BYTE v99[144]; // [sp+278h] [bp-CF8h] BYREF
  _BYTE v100[144]; // [sp+308h] [bp-C68h] BYREF
  int v101[26]; // [sp+398h] [bp-BD8h] BYREF
  _BYTE v102[144]; // [sp+428h] [bp-B48h] BYREF
  _BYTE v103[144]; // [sp+4B8h] [bp-AB8h] BYREF
  _BYTE v104[144]; // [sp+548h] [bp-A28h] BYREF
  _BYTE v105[144]; // [sp+5D8h] [bp-998h] BYREF
  int v106[36]; // [sp+668h] [bp-908h] BYREF
  _BYTE v107[144]; // [sp+6F8h] [bp-878h] BYREF
  _BYTE v108[120]; // [sp+788h] [bp-7E8h] BYREF
  _BYTE v109[144]; // [sp+818h] [bp-758h] BYREF
  _BYTE v110[144]; // [sp+8A8h] [bp-6C8h] BYREF
  int v111; // [sp+938h] [bp-638h] BYREF
  _BYTE v112[144]; // [sp+940h] [bp-630h] BYREF
  _BYTE v113[144]; // [sp+9D0h] [bp-5A0h] BYREF
  _BYTE v114[144]; // [sp+A60h] [bp-510h] BYREF
  _BYTE v115[144]; // [sp+AF0h] [bp-480h] BYREF
  _BYTE v116[128]; // [sp+B80h] [bp-3F0h] BYREF
  _BYTE v117[144]; // [sp+C10h] [bp-360h] BYREF
  _BYTE v118[96]; // [sp+CA0h] [bp-2D0h] BYREF
  int v119; // [sp+D34h] [bp-23Ch] BYREF
  bool v120; // [sp+D3Bh] [bp-235h] BYREF
  int v121; // [sp+D3Ch] [bp-234h] BYREF
  int *s[4]; // [sp+D40h] [bp-230h] BYREF
  __int64 v123; // [sp+D50h] [bp-220h]
  int v124; // [sp+D5Ch] [bp-214h]
  int v125; // [sp+D60h] [bp-210h]

  v3 = (int *)((char *)this + 320);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 7u);
  if ( HIBYTE(word_4506AC) )
    goto LABEL_37;
  v4 = *v3;
  if ( !*v3 )
    goto LABEL_37;
  v5 = *(float *)(v4 + 412);
  if ( v5 < 0.3 && !*((_BYTE *)this + 3192) )
  {
    *((_DWORD *)this + 125) = 1;
    v19 = *(float *)(v4 + 416);
    if ( v19 >= 0.1 )
    {
      if ( v19 <= 0.6 )
        goto LABEL_37;
      *(_DWORD *)(v4 + 416) = 1058793325;
      v7 = *((_DWORD *)this + 113);
      v23 = v7 == 0;
      if ( v7 )
      {
        v7 = *(_DWORD *)(v7 + 1852);
        v23 = v7 == 0;
      }
      if ( v23 )
        goto LABEL_37;
      v24 = *(float *)(v7 + 704);
      v10 = *(float *)(v7 + 708);
      v25 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
      v12 = v24
          + (float)((float)(v10 - v24)
                  * (float)((float)((float)((float)(*(float *)(v7 + 1588) * 0.15) / v25)
                                  + (float)((float)((float)(*(float *)(v7 + 700) - v24) / (float)(v10 - v24))
                                          * (float)(v25 - *(float *)(v7 + 1588))))
                          / (float)(v25 - *(float *)(v7 + 1588))));
      *(float *)(v7 + 700) = v12;
      if ( v12 < v24 )
      {
        *(float *)(v7 + 700) = v24;
        goto LABEL_37;
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 113);
      v20 = v7 == 0;
      if ( v7 )
      {
        v7 = *(_DWORD *)(v7 + 1852);
        v20 = v7 == 0;
      }
      if ( v20 )
        goto LABEL_37;
      v21 = *(float *)(v7 + 704);
      v10 = *(float *)(v7 + 708);
      v22 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
      v12 = v21
          + (float)((float)(v10 - v21)
                  * (float)((float)((float)((float)(*(float *)(v7 + 1588) * -0.15) / v22)
                                  + (float)((float)((float)(*(float *)(v7 + 700) - v21) / (float)(v10 - v21))
                                          * (float)(v22 - *(float *)(v7 + 1588))))
                          / (float)(v22 - *(float *)(v7 + 1588))));
      *(float *)(v7 + 700) = v12;
      if ( v12 < v21 )
      {
        *(float *)(v7 + 700) = v21;
        goto LABEL_37;
      }
    }
LABEL_35:
    if ( v12 > v10 )
      *(float *)(v7 + 700) = v10;
    goto LABEL_37;
  }
  if ( v5 <= 0.65 )
  {
    v7 = *((_DWORD *)this + *((_DWORD *)this + 125) + 112);
    v13 = v7 == 0;
    if ( v7 )
    {
      v7 = *(_DWORD *)(v7 + 1852);
      v13 = v7 == 0;
    }
    if ( v13 )
      goto LABEL_37;
    v14 = *(float *)(v7 + 704);
    v10 = *(float *)(v7 + 708);
    v15 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
    v12 = v14
        + (float)((float)(v10 - v14)
                * (float)((float)((float)((float)(*(float *)(v7 + 1588) * 0.15) / v15)
                                + (float)((float)((float)(*(float *)(v7 + 700) - v14) / (float)(v10 - v14))
                                        * (float)(v15 - *(float *)(v7 + 1588))))
                        / (float)(v15 - *(float *)(v7 + 1588))));
    *(float *)(v7 + 700) = v12;
    if ( v12 < v14 )
    {
      *(float *)(v7 + 700) = v14;
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  *((_DWORD *)this + 125) = 0;
  v6 = *(float *)(v4 + 416);
  if ( v6 >= 0.1 )
  {
    if ( v6 <= 0.6 )
      goto LABEL_37;
    *(_DWORD *)(v4 + 416) = 1058793325;
    v7 = *((_DWORD *)this + 112);
    v16 = v7 == 0;
    if ( v7 )
    {
      v7 = *(_DWORD *)(v7 + 1852);
      v16 = v7 == 0;
    }
    if ( v16 )
      goto LABEL_37;
    v17 = *(float *)(v7 + 704);
    v10 = *(float *)(v7 + 708);
    v18 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
    v12 = v17
        + (float)((float)(v10 - v17)
                * (float)((float)((float)((float)(*(float *)(v7 + 1588) * 0.15) / v18)
                                + (float)((float)((float)(*(float *)(v7 + 700) - v17) / (float)(v10 - v17))
                                        * (float)(v18 - *(float *)(v7 + 1588))))
                        / (float)(v18 - *(float *)(v7 + 1588))));
    *(float *)(v7 + 700) = v12;
    if ( v12 < v17 )
    {
      *(float *)(v7 + 700) = v17;
      goto LABEL_37;
    }
    goto LABEL_35;
  }
  v7 = *((_DWORD *)this + 112);
  v8 = v7 == 0;
  if ( v7 )
  {
    v7 = *(_DWORD *)(v7 + 1852);
    v8 = v7 == 0;
  }
  if ( !v8 )
  {
    v9 = *(float *)(v7 + 704);
    v10 = *(float *)(v7 + 708);
    v11 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
    v12 = v9
        + (float)((float)(v10 - v9)
                * (float)((float)((float)((float)(*(float *)(v7 + 1588) * -0.15) / v11)
                                + (float)((float)((float)(*(float *)(v7 + 700) - v9) / (float)(v10 - v9))
                                        * (float)(v11 - *(float *)(v7 + 1588))))
                        / (float)(v11 - *(float *)(v7 + 1588))));
    *(float *)(v7 + 700) = v12;
    if ( v12 < v9 )
    {
      *(float *)(v7 + 700) = v9;
      goto LABEL_37;
    }
    goto LABEL_35;
  }
LABEL_37:
  if ( (`guard variable for'Inventory_window::check(float)::last_w & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Inventory_window::check(float)::last_w) )
  {
    Inventory_window::check(float)::last_w = LODWORD(flt_3E6C38);
    _cxa_guard_release((__guard *)&`guard variable for'Inventory_window::check(float)::last_w);
  }
  if ( (`guard variable for'Inventory_window::check(float)::last_h & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Inventory_window::check(float)::last_h) )
  {
    Inventory_window::check(float)::last_h = LODWORD(flt_3E6C3C);
    _cxa_guard_release((__guard *)&`guard variable for'Inventory_window::check(float)::last_h);
  }
  if ( Inventory_window::check(float)::last_w != LODWORD(flt_3E6C38)
    || Inventory_window::check(float)::last_h != LODWORD(flt_3E6C3C) )
  {
    v119 = dword_7BABC8;
    v26 = (Inventory_window *)Inventory_window::adjust_character_image_ratio(
                                (Inventory_window *)dword_7BABC8,
                                *((rglWidget_base **)this + 774),
                                &v119,
                                1);
    Inventory_window::adjust_character_image_ratio(v26, *((rglWidget_base **)this + 775), &v119, 1);
    Inventory_window::check(float)::last_w = LODWORD(flt_3E6C38);
    Inventory_window::check(float)::last_h = LODWORD(flt_3E6C3C);
  }
  v89 = this;
  byte_7B8D21 = 1;
  rglString::rglString((rglString *)s);
  while ( dword_3F3644[0] )
  {
    rglString::operator=((int *)s, &dword_3F3644[36 * (_DWORD)off_3F3648 + 2]);
    v121 = dword_3F3644[(_DWORD)off_3F3648 + 1154];
    off_3F3648 = (_UNKNOWN *)(((int)off_3F3648 + 1) % 32);
    --dword_3F3644[0];
    v120 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)s, &v121, &v120);
  }
  rglString::~rglString((rglString *)s);
  v27 = this;
  v28 = 0;
  if ( *(float *)&dword_3E6198 < 0.5 )
    v28 = *((_DWORD *)this + 702) == 2;
  if ( dword_3EA920 )
  {
    v29 = (char *)this + 4 * v28;
    v32 = *((_DWORD *)v29 + 112);
    v30 = v29 + 448;
    v31 = v32;
    v33 = v32 == 0;
    if ( v32 )
    {
      v31 = *(_DWORD *)(v31 + 1852);
      v33 = v31 == 0;
    }
    if ( !v33 )
    {
      v34 = *(float *)(v31 + 704);
      v35 = *(float *)(v31 + 708);
      v36 = *(float *)(v31 + 4 * *(_DWORD *)(v31 + 1584) + 428);
      v37 = v34
          + (float)((float)(v35 - v34)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v31 + 1588)) / v36)
                                  + (float)((float)((float)(*(float *)(v31 + 700) - v34) / (float)(v35 - v34))
                                          * (float)(v36 - *(float *)(v31 + 1588))))
                          / (float)(v36 - *(float *)(v31 + 1588))));
      *(float *)(v31 + 700) = v37;
      if ( v37 >= v34 )
      {
        if ( v37 > v35 )
          *(float *)(v31 + 700) = v35;
      }
      else
      {
        *(float *)(v31 + 700) = v34;
      }
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)v30 + 1852) + 96))(
        *(_DWORD *)(*(_DWORD *)v30 + 1852),
        0x10000);
    }
  }
  v38 = rgl_keys[0];
  v39 = rgl_keys[0] == 0;
  if ( rgl_keys[0] )
    v39 = dword_44FB78 == 0;
  if ( !v39 )
  {
    v38 = dword_44FF78;
    if ( !dword_44FF78 )
    {
      v38 = dword_4511C8;
      if ( dword_4511C8 )
      {
        v38 = 2760;
        if ( rgl_full_mode_activated )
        {
          Game::add_gold_to_troop((Game *)cur_game, 1000, *(_DWORD *)(cur_game + 1756));
          Inventory_window::update_gold(this, 0);
        }
      }
    }
  }
  v40 = *((_DWORD *)this + 774);
  if ( v40 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v40 + 92))(v40, 0x10000) == 1 )
  {
    *((_DWORD *)this + 791) = (*((_DWORD *)this + 791) + 1) % 4;
    rglString::rglString((rglString *)v118, "inv_i_character");
    rglString::rglString((rglString *)v117, "inv_i_character_shadow");
    Inventory_window::create_character_image(
      this,
      (rglImage_button_widget **)this + 774,
      (rglWidget_base **)this + 776,
      (const rglString *)v118,
      (const rglString *)v117,
      *(_DWORD *)(cur_game + 1756),
      *((_DWORD *)this + 791));
    rglString::~rglString((rglString *)v117);
    rglString::~rglString((rglString *)v118);
  }
  v41 = *((_DWORD *)this + 775);
  if ( v41 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v41 + 92))(v41, 0x10000) == 1 )
  {
    *((_DWORD *)this + 792) = (*((_DWORD *)this + 792) + 1) % 4;
    rglString::rglString((rglString *)v116, "inv_i_character2");
    rglString::rglString((rglString *)v115, "inv_i_character_shadow2");
    Inventory_window::create_character_image(
      this,
      (rglImage_button_widget **)this + 775,
      (rglWidget_base **)this + 777,
      (const rglString *)v116,
      (const rglString *)v115,
      *((_DWORD *)this + 5),
      *((_DWORD *)this + 792));
    rglString::~rglString((rglString *)v115);
    rglString::~rglString((rglString *)v116);
  }
  Inventory_window::check_inventory_menu(this, v38);
  if ( *((_DWORD *)this + 1) == 4 )
    Inventory_window::check_inventory_menu(this, v42);
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 779) + 92))(*((_DWORD *)this + 779), 0x10000)
    || !dword_44FC2C && dword_45002C
    || !dword_44FAB8 && dword_44FEB8
    || (v43 = 0, !rgl_keys[0]) && dword_44FEA8 && !*((_DWORD *)this + 778) && !*((_DWORD *)this + 781) )
  {
    v44 = 0;
    if ( !*((_DWORD *)v89 + 1) )
    {
      v45 = *((_DWORD *)v89 + 5);
      if ( v45 == *(_DWORD *)(cur_game + 1760) )
      {
        v46 = (_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v45);
        v44 = (v46[196] >= 0)
            + (v46[194] >= 0)
            + (v46[192] >= 0)
            + (v46[190] >= 0)
            + (v46[188] >= 0)
            + (v46[186] >= 0)
            + (v46[184] >= 0)
            + (v46[182] >= 0)
            + (v46[180] >= 0);
      }
    }
    v47 = *((_DWORD *)v89 + 778);
    if ( v47 < 0 )
    {
      v56 = -v47;
      v57 = *(_DWORD *)(cur_game + 1756);
      if ( *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v57 + 1488) < v56 )
      {
        rglString::rglString((rglString *)v114, "ui_you_dont_have_value");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v114);
        v59 = rglString::char_p((rglString *)text);
        Game::get_money_string((Game *)v113, cur_game, -*((_DWORD *)v89 + 778));
        v60 = rglString::char_p((rglString *)v113);
        rgl_snprintf((char *)s, 0x200u, v59, v60);
        rglString::~rglString((rglString *)v113);
        rglString::~rglString((rglString *)v114);
        v61 = *((_DWORD *)v89 + 765);
        v62 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v61 + 204);
        rglString::rglString((rglString *)v112, (const char *)s);
        v62(&v111, v61, v112);
        rglString::~rglString((rglString *)v112);
        rglString::rglString((rglString *)v110, "ui_you_dont_have_enough_money");
        v63 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v110);
        v64 = rglString::char_p((rglString *)v63);
        rgl_snprintf(byte_2786EF8, 0x80u, "%s", v64);
        byte_2786EE1 = 1;
        rglString::~rglString((rglString *)v110);
        v43 = 0;
LABEL_104:
        v74 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4016);
        if ( v74 >= 0 && *(_BYTE *)(item_kinds + 3120 * v74 + 3016) == 1 )
        {
          *((_DWORD *)v27 + 789) = -1;
          rglString::rglString((rglString *)v98, "ui_question_slaughter_food_and_eat");
          v75 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v98);
          v76 = rglString::char_p((rglString *)v75);
          name = Item_kind::get_name((Item_kind *)(item_kinds + 3120 * v74));
          v78 = rglString::char_p((rglString *)name);
          rgl_snprintf((char *)s, 0x200u, v76, v78);
          rglString::~rglString((rglString *)v98);
          v79 = (int *)dword_7BAADC[0];
          rglString::rglString((rglString *)v97, (const char *)s);
          rglString::rglString((rglString *)v96, "ui_yes");
          v80 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v96);
          rglString::rglString((rglString *)v95, "ui_no");
          v81 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v95);
          rglString::clear((rglString *)(v79 + 202));
          rglString::operator=(v79 + 7, v97);
          if ( byte_44F2C0 )
            Basic_game::subprocess_text_for_ru();
          rglString::operator=(v79 + 238, v80);
          rglString::operator=(v79 + 274, v81);
          v43 = 0;
          v79[122] = (int)v27 + 3156;
          v79[123] = 0;
          v79[126] = 0;
          v79[199] = 0;
          v79[1] = 1;
          rglString::~rglString((rglString *)v95);
          rglString::~rglString((rglString *)v96);
          rglString::~rglString((rglString *)v97);
          Game_screen::set_active_window((Game_screen *)game_screen, 0);
        }
        goto LABEL_109;
      }
      Game::remove_gold_from_troop((Game *)cur_game, v56, v57);
      v67 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v89 + 5);
    }
    else
    {
      if ( v47 < 1 )
      {
        v43 = 1;
        if ( v44 >= 1 )
        {
          *((_DWORD *)v89 + 788) = -1;
          if ( v44 == 1 )
          {
            v68 = (rglString *)v103;
            rglString::rglString((rglString *)v103, "ui_dumping_value_item");
            v65 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v103);
            v66 = rglString::char_p((rglString *)v65);
            rgl_snprintf((char *)s, 0x200u, v66, 1);
          }
          else
          {
            v68 = (rglString *)v102;
            rglString::rglString((rglString *)v102, "ui_dumping_value_items");
            v69 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v102);
            v70 = rglString::char_p((rglString *)v69);
            rgl_snprintf((char *)s, 0x200u, v70, v44);
          }
          rglString::~rglString(v68);
          v71 = (int *)dword_7BAADC[0];
          rglString::rglString((rglString *)v101, (const char *)s);
          rglString::rglString((rglString *)v100, "ui_yes");
          v72 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v100);
          rglString::rglString((rglString *)v99, "ui_no");
          v73 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v99);
          rglString::clear((rglString *)(v71 + 202));
          rglString::operator=(v71 + 7, v101);
          if ( byte_44F2C0 )
            Basic_game::subprocess_text_for_ru();
          rglString::operator=(v71 + 238, v72);
          rglString::operator=(v71 + 274, v73);
          v43 = 0;
          v71[122] = (int)v89 + 3152;
          v71[123] = 0;
          v71[126] = 0;
          v71[199] = 0;
          v71[1] = 1;
          rglString::~rglString((rglString *)v99);
          rglString::~rglString((rglString *)v100);
          rglString::~rglString((rglString *)v101);
          *(_DWORD *)(dword_7BAADC[0] + 4) = 2;
          Game_screen::set_active_window((Game_screen *)game_screen, 0);
          v27 = v89;
        }
        goto LABEL_104;
      }
      if ( (unsigned int)v47 > *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                         + 4040 * *((_DWORD *)v89 + 5)
                                         + 1488) )
      {
        *((_DWORD *)v89 + 787) = -1;
        rglString::rglString((rglString *)v109, "ui_merchant_cant_afford_value");
        v48 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v109);
        v88 = rglString::char_p((rglString *)v48);
        v49 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v89 + 5)));
        v50 = rglString::char_p((rglString *)v49);
        Game::get_money_string((Game *)v108, cur_game, *((_DWORD *)v89 + 778));
        v51 = rglString::char_p((rglString *)v108);
        Game::get_money_string(
          (Game *)v107,
          cur_game,
          *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v89 + 5) + 1488));
        v52 = rglString::char_p((rglString *)v107);
        rgl_snprintf((char *)s, 0x200u, v88, v50, v51, v52);
        rglString::~rglString((rglString *)v107);
        rglString::~rglString((rglString *)v108);
        rglString::~rglString((rglString *)v109);
        v53 = (int *)dword_7BAADC[0];
        rglString::rglString((rglString *)v106, (const char *)s);
        rglString::rglString((rglString *)v105, "ui_merchant_pay_whatever");
        v54 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v105);
        rglString::rglString((rglString *)v104, "ui_merchant_think_of_something_else");
        v55 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v104);
        rglString::clear((rglString *)(v53 + 202));
        rglString::operator=(v53 + 7, v106);
        if ( byte_44F2C0 )
          Basic_game::subprocess_text_for_ru();
        rglString::operator=(v53 + 238, v54);
        rglString::operator=(v53 + 274, v55);
        v43 = 0;
        v53[122] = (int)v89 + 3148;
        v53[123] = 0;
        v53[126] = 0;
        v53[199] = 0;
        v53[1] = 1;
        rglString::~rglString((rglString *)v104);
        rglString::~rglString((rglString *)v105);
        rglString::~rglString((rglString *)v106);
        *(_DWORD *)(dword_7BAADC[0] + 4) = 2;
        Game_screen::set_active_window((Game_screen *)game_screen, 0);
        v27 = v89;
        goto LABEL_104;
      }
      Game::add_gold_to_troop((Game *)cur_game, v47, *(_DWORD *)(cur_game + 1756));
      v67 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v89 + 5);
    }
    v43 = 1;
    *(_DWORD *)(v67 + 1488) -= *((_DWORD *)v89 + 778);
    goto LABEL_104;
  }
LABEL_109:
  if ( !*((_DWORD *)v27 + 789) )
  {
    *((_DWORD *)v27 + 789) = -1;
    Item::assign_item_kind(
      (_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 4016),
      1);
    *((_DWORD *)v27 + 734) |= 2u;
    s[0] = 0;
    s[1] = (int *)-1;
    s[3] = 0;
    v123 = 0;
    v124 = 1065353216;
    v94 = 118;
    v125 = 0;
    s[2] = &dword_0 + 1;
    v93 = 0;
    Game_sounds::play_sound_code((int)game_sounds, &v94, s, &v93);
    v92 = 97;
    v91 = 0;
    Game_sounds::play_sound_code((int)game_sounds, &v92, s, &v91);
    Inventory_window::refresh_menus(v27);
  }
  v82 = *((_DWORD *)v27 + 787);
  if ( v43 )
  {
    if ( v82 )
    {
LABEL_116:
      v83 = (int *)((char *)v27 + 20);
      goto LABEL_118;
    }
  }
  else if ( v82 )
  {
    if ( *((_DWORD *)v27 + 788) )
      return _stack_chk_guard;
    goto LABEL_116;
  }
  v83 = (int *)((char *)v27 + 20);
  Game::add_gold_to_troop(
    (Game *)cur_game,
    *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v27 + 5) + 1488),
    *(_DWORD *)(cur_game + 1756));
  *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v27 + 5) + 1488) = 0;
LABEL_118:
  v84 = *v83;
  if ( *v83 >= 3 )
  {
    v85 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
    if ( (*(_DWORD *)(v85 + 4040 * v84 + 584) & 0x1010) != 0x1010 && *((_DWORD *)v27 + 1) == 4 )
      Troop::equip_slots((Troop *)(v85 + 4040 * v84), -1, 4040, 0, 0);
  }
  v86 = *((_DWORD *)v27 + 6);
  if ( v86 == 100 )
    Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v90);
  else
    Game_screen::set_active_window((Game_screen *)game_screen, v86);
  return _stack_chk_guard;
}
