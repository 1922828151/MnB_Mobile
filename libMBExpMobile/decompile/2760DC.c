/*
 * func-name: _ZN18Meeting_redirector8redirectERb
 * func-address: 0x2760dc
 * export-type: decompile
 * callers: 0x274fd4, 0x27a344, 0x27fa8c, 0x27ff78, 0x280cc4, 0x28ba68, 0x291fa8, 0x2b1940, 0x2ba560, 0x2c3f78, 0x2eb778, 0x2ff8b8, 0x30986c, 0x31fe68
 * callees: 0x512bc, 0x76c70, 0x12e458, 0x12e674, 0x12e7b8, 0x20ddf0, 0x20df1c, 0x2131cc, 0x21ada0, 0x260014, 0x276ac8, 0x276d4c, 0x2779a0, 0x277bd8, 0x277d9c, 0x278af4
 */

int __fastcall Meeting_redirector::redirect(Meeting_redirector *this, bool *a2)
{
  int v4; // r6
  int v5; // r1
  int v6; // r6
  int v7; // r1
  int v8; // r2
  int *v9; // r3
  unsigned int v10; // r0
  bool v11; // zf
  unsigned int v12; // r1
  int v13; // r0
  unsigned int v14; // r0
  int v15; // r3
  int v16; // r6
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r1
  unsigned __int32 v22; // r4
  int v23; // r0
  unsigned int v24; // r0
  int v25; // r3
  int v26; // r6
  int v27; // r1
  char *text; // r0
  int v30; // r0
  int v31; // r2
  int v32; // r1
  int v33; // r2
  int v34; // r3
  _DWORD *v35; // r2
  int v36; // r1
  int v37; // r6
  char *v38; // r0
  int v39; // [sp+4h] [bp-B4h] BYREF
  bool v40[147]; // [sp+8h] [bp-B0h] BYREF
  bool v41; // [sp+9Bh] [bp-1Dh] BYREF

  if ( *(_BYTE *)this )
  {
    if ( *((int *)this + 2) <= 0 && !*(_DWORD *)(cur_game + 1796) )
      *(_DWORD *)(cur_game + 1796) = 1;
    v4 = cur_game;
    v5 = *(_DWORD *)(cur_game + 1796);
    if ( v5 )
    {
      Meta_mission::apply_mission_result((Meta_mission *)cur_meta_mission, v5, 1656);
      *(_DWORD *)(v4 + 1796) = 0;
    }
    *(_BYTE *)this = 0;
  }
  v6 = cur_game;
  v7 = *(_DWORD *)(cur_game + 1788);
  if ( v7 )
  {
    Meta_mission::apply_mission_result((Meta_mission *)cur_meta_mission, v7, 1656);
    *(_DWORD *)(v6 + 1788) = 0;
    v6 = cur_game;
  }
  v8 = 0;
  v9 = rgl_two_to_the_power_table;
  *(_DWORD *)(v6 + 1788) = 0;
  while ( 1 )
  {
    v10 = *v9;
    if ( (*v9 & dword_7B948C) != 0 )
      break;
    ++v8;
    v9 += 2;
    v10 = 0;
    if ( v8 > 31 )
      goto LABEL_15;
  }
  dword_7B948C &= ~v10;
LABEL_15:
  *a2 = 1;
  if ( v10 - 1 < 2 )
    goto LABEL_20;
  v11 = v10 == 64;
  if ( v10 != 64 )
    v11 = v10 == 32;
  if ( v11 )
  {
LABEL_20:
    switch ( v10 )
    {
      case 2u:
        v12 = cur_meta_mission[dword_7B9588];
        if ( *(_DWORD *)(cur_game + 82088) <= v12 )
          rgl_error("Hash vector failed at index %d", v12);
        Meta_mission::setup_conversation((Meta_mission *)cur_meta_mission, dword_7B9590, -1, -1, 3);
        goto LABEL_64;
      case 1u:
        *(_BYTE *)this = 1;
        Meta_mission::setup_party_encounter_conversation((Meta_mission *)cur_meta_mission);
LABEL_64:
        *(_DWORD *)(dword_7BAB0C + 24) = 100;
        v21 = 12;
        goto LABEL_65;
      case 0x20u:
        if ( *(_DWORD *)(cur_game + 82088) <= (unsigned int)dword_7B958C )
          rgl_error("Hash vector failed at index %d", dword_7B958C);
        if ( (unsigned int)dword_7B958C > 0x2716
          || (v13 = cur_game + 8 * dword_7B958C, *(_DWORD *)(v13 + 2000) != dword_7B958C) )
        {
          v14 = dword_7B958C % 0x2717u;
          if ( *(_DWORD *)(cur_game + 8 * (dword_7B958C % 0x2717u) + 2000) != dword_7B958C )
          {
            v15 = 1;
            do
            {
              v16 = v15;
              v14 = (int)(v14 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v14 + 2000) == dword_7B958C )
                break;
              ++v15;
            }
            while ( v16 < 1000 );
            v17 = -1;
            if ( v16 >= 1000 )
              goto LABEL_47;
          }
          v13 = cur_game + 8 * v14;
        }
        v17 = *(_DWORD *)(v13 + 2004);
LABEL_47:
        v18 = 2;
        v19 = dword_7B958C;
        v20 = *(_DWORD *)(*(_DWORD *)(23824 * (v17 & 0xF)
                                    + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v17 >> 4))
                                    + 568)
                        + 4);
LABEL_63:
        Meta_mission::setup_conversation((Meta_mission *)cur_meta_mission, v20, -1, v19, v18);
        goto LABEL_64;
    }
    if ( v10 != 64 )
      goto LABEL_64;
    v22 = cur_meta_mission[1 - dword_7B9588];
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v22 )
      rgl_error("Hash vector failed at index %d", cur_meta_mission[1 - dword_7B9588]);
    if ( v22 > 0x2716 || (v23 = cur_game + 8 * v22, *(_DWORD *)(v23 + 2000) != v22) )
    {
      v24 = v22 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v22 % 0x2717) + 2000) != v22 )
      {
        v25 = 1;
        do
        {
          v26 = v25;
          v24 = (int)(v24 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v24 + 2000) == v22 )
            break;
          ++v25;
        }
        while ( v26 < 1000 );
        v27 = -1;
        if ( v26 >= 1000 )
          goto LABEL_62;
      }
      v23 = cur_game + 8 * v24;
    }
    v27 = *(_DWORD *)(v23 + 2004);
LABEL_62:
    v19 = cur_meta_mission[1 - dword_7B9588];
    v18 = 4;
    v20 = *(_DWORD *)(*(_DWORD *)(23824 * (v27 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v27 >> 4))
                                + 568)
                    + 4);
    goto LABEL_63;
  }
  if ( v10 >> 14 )
  {
    if ( v10 != 0x4000 )
      goto LABEL_82;
    *(_DWORD *)(dword_7BAAF4 + 24) = 100;
    v21 = 6;
  }
  else if ( v10 >> 13 )
  {
    if ( v10 != 0x2000 )
      goto LABEL_82;
    *(_DWORD *)(dword_7BAB30 + 24) = 100;
    v21 = 21;
  }
  else
  {
    if ( !(v10 >> 12) )
    {
      if ( !(v10 >> 11) )
      {
        if ( v10 >> 9 )
        {
          if ( v10 == 512 )
          {
            Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
            if ( !*(_DWORD *)(cur_game + 1800) )
            {
              rglString::rglString((rglString *)v40, "ui_autosaving");
              text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v40);
              v39 = -1;
              v41 = 0;
              rglWindow_manager::post_message_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)text,
                &v39,
                &v41);
              rglString::~rglString((rglString *)v40);
              save_current_game(-1, 0);
            }
LABEL_93:
            v21 = 6;
            goto LABEL_65;
          }
        }
        else
        {
          if ( v10 <= 0xFF )
          {
            switch ( v10 )
            {
              case 4u:
                Meta_mission::setup_meeting_option_mission((Meta_mission *)cur_meta_mission);
                goto LABEL_79;
              case 8u:
                Meta_mission::setup_menu_mission(
                  (Meta_mission *)cur_meta_mission,
                  *(_DWORD *)(cur_game + 82780),
                  *(_DWORD *)(cur_game + 82772),
                  *(_DWORD *)(cur_game + 82776));
                Meta_mission::start_mission((Meta_mission *)cur_meta_mission);
LABEL_79:
                (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB04 + 28))(dword_7BAB04);
                *(_DWORD *)(dword_7BAB04 + 24) = 100;
                v21 = 10;
                goto LABEL_65;
              case 0x80u:
                *(_DWORD *)(dword_7BAAF8 + 4) = 1;
                *(_DWORD *)(dword_7BAAF8 + 24) = 100;
                v21 = 7;
                goto LABEL_65;
            }
            goto LABEL_82;
          }
          if ( v10 == 256 )
          {
            *(_DWORD *)(dword_7BAAFC + 4) = 4;
            *(_DWORD *)(dword_7BAAFC + 24) = 100;
            v21 = 8;
            goto LABEL_65;
          }
        }
LABEL_82:
        v30 = cur_game;
        v31 = *(_DWORD *)(cur_game + 1948);
        v32 = *(_DWORD *)(cur_game + 1952);
        if ( v32 == v31 || *(_DWORD *)(v32 - 8) != 1 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB24 + 28))(dword_7BAB24);
          *(_DWORD *)(dword_7BAB24 + 24) = 100;
          v21 = 18;
          goto LABEL_65;
        }
        if ( (v32 - v31) >> 3 )
        {
          v33 = v31 + 8 * ((v32 - v31) >> 3);
          if ( v33 != v32 )
          {
            v34 = v32 - v33;
            if ( v32 - v33 >= 1 )
            {
              v35 = (_DWORD *)(v33 - 8);
              v36 = v34 >> 3;
              do
              {
                --v36;
                v37 = v35[3];
                *v35 = v35[2];
                v35[1] = v37;
                v35 += 2;
              }
              while ( v36 > 0 );
              v32 = *(_DWORD *)(v30 + 1952);
            }
          }
          *(_DWORD *)(v30 + 1952) = v32 - 8;
        }
        Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
        if ( !*(_DWORD *)(cur_game + 1800) )
        {
          rglString::rglString((rglString *)v40, "ui_autosaving");
          v38 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v40);
          v39 = -1;
          v41 = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)rgl_window_manager,
            (const rglString *)v38,
            &v39,
            &v41);
          rglString::~rglString((rglString *)v40);
          save_current_game(-1, 0);
        }
        goto LABEL_93;
      }
      if ( v10 != 2048 )
        goto LABEL_82;
      Meta_mission::setup_map_conversation(
        (Meta_mission *)cur_meta_mission,
        *(_DWORD *)(cur_game + 82768),
        *(_DWORD *)(cur_game + 82780),
        *(_DWORD *)(cur_game + 82772),
        *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game));
      goto LABEL_64;
    }
    if ( v10 != 4096 )
      goto LABEL_82;
    *(_DWORD *)(dword_7BAB34 + 24) = 100;
    v21 = 22;
  }
LABEL_65:
  Game_screen::set_active_window((Game_screen *)game_screen, v21);
  return _stack_chk_guard;
}
