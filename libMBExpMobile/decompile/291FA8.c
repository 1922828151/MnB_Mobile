/*
 * func-name: _ZN11Menu_window5checkEf
 * func-address: 0x291fa8
 * export-type: decompile
 * callers: none
 * callees: 0x127690, 0x12e458, 0x1ad728, 0x275504, 0x2760dc, 0x277d9c
 */

int __fastcall Menu_window::check(Menu_window *this, const float *a2)
{
  int v3; // r9
  int v4; // r8
  int v5; // r0
  float v6; // s12
  float v7; // s2
  float v8; // s0
  float v9; // s4
  int v10; // r0
  float v11; // s2
  float v12; // s0
  float v13; // s12
  float v14; // s4
  int v15; // r0
  int v16; // r0
  float v17; // s2
  float v18; // s0
  float v19; // s12
  float v20; // s4
  int v21; // lr
  _BOOL4 v22; // r7
  _BOOL4 v23; // r3
  int v24; // r2
  int v25; // r1
  int v26; // r1
  _BOOL4 v27; // r3
  _BOOL4 v28; // r5
  __int64 v29; // r2
  _BOOL4 v30; // r1
  _BOOL4 v31; // r3
  int result; // r0
  int v33; // r6
  int v34; // r1
  int v35; // r0
  int v36; // r5
  int v37; // r1
  int v38; // r2
  int v39; // r0
  int v40; // r2
  int v41; // r1
  _DWORD *v42; // r3
  int v43; // r7
  int v44; // r1
  bool *v45; // r1
  int v46; // r2
  int v47; // r0
  int v48; // r1
  int v49; // r2
  int v50; // r1
  bool v51; // [sp+7h] [bp-29h] BYREF
  char v52; // [sp+8h] [bp-28h] BYREF
  char v53; // [sp+9h] [bp-27h] BYREF
  char v54; // [sp+Ah] [bp-26h] BYREF
  bool v55; // [sp+Bh] [bp-25h] BYREF
  char v56; // [sp+Ch] [bp-24h] BYREF
  char v57; // [sp+Dh] [bp-23h] BYREF
  char v58; // [sp+Eh] [bp-22h] BYREF
  char v59; // [sp+Fh] [bp-21h] BYREF

  Presentation_container::tick((Menu_window *)((char *)this + 448), a2);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x12u);
  v3 = *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game);
  v4 = game_menus;
  if ( (unsigned __int16)(HIWORD(dword_4509A0) + 5735) >= 0x2CCFu )
  {
    v5 = *(_DWORD *)(*((_DWORD *)this + 160) + 1852);
    if ( v5 )
    {
      v6 = *(float *)(v5 + 4 * *(_DWORD *)(v5 + 1584) + 428);
      v7 = *(float *)(v5 + 704);
      v8 = *(float *)(v5 + 708);
      v9 = v7
         + (float)((float)(v8 - v7)
                 * (float)((float)((float)((float)((float)((float)((float)SHIWORD(dword_4509A0) / 3276.8) * 0.0005)
                                                 * *(float *)(v5 + 1588))
                                         / v6)
                                 + (float)((float)((float)(*(float *)(v5 + 700) - v7) / (float)(v8 - v7))
                                         * (float)(v6 - *(float *)(v5 + 1588))))
                         / (float)(v6 - *(float *)(v5 + 1588))));
      *(float *)(v5 + 700) = v9;
      if ( v9 >= v7 )
      {
        if ( v9 > v8 )
          *(float *)(v5 + 700) = v8;
      }
      else
      {
        *(float *)(v5 + 700) = v7;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 160) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 160) + 1852),
      0x10000);
  }
  if ( dword_3EA920 )
  {
    if ( *(float *)&dword_3E619C >= 0.3 )
    {
      v16 = *(_DWORD *)(*((_DWORD *)this + 160) + 1852);
      if ( v16 )
      {
        v17 = *(float *)(v16 + 704);
        v18 = *(float *)(v16 + 708);
        v19 = *(float *)(v16 + 4 * *(_DWORD *)(v16 + 1584) + 428);
        v20 = v17
            + (float)((float)(v18 - v17)
                    * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v16 + 1588))
                                            / v19)
                                    + (float)((float)((float)(*(float *)(v16 + 700) - v17) / (float)(v18 - v17))
                                            * (float)(v19 - *(float *)(v16 + 1588))))
                            / (float)(v19 - *(float *)(v16 + 1588))));
        *(float *)(v16 + 700) = v20;
        if ( v20 >= v17 )
        {
          if ( v20 > v18 )
            *(float *)(v16 + 700) = v18;
        }
        else
        {
          *(float *)(v16 + 700) = v17;
        }
      }
      v15 = *((_DWORD *)this + 160);
      goto LABEL_22;
    }
    v10 = *(_DWORD *)(*((_DWORD *)this + 161) + 1852);
    if ( v10 )
    {
      v11 = *(float *)(v10 + 704);
      v12 = *(float *)(v10 + 708);
      v13 = *(float *)(v10 + 4 * *(_DWORD *)(v10 + 1584) + 428);
      v14 = v11
          + (float)((float)(v12 - v11)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v10 + 1588)) / v13)
                                  + (float)((float)((float)(*(float *)(v10 + 700) - v11) / (float)(v12 - v11))
                                          * (float)(v13 - *(float *)(v10 + 1588))))
                          / (float)(v13 - *(float *)(v10 + 1588))));
      *(float *)(v10 + 700) = v14;
      if ( v14 < v11 )
      {
        *(float *)(v10 + 700) = v11;
        v15 = *((_DWORD *)this + 161);
LABEL_22:
        (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v15 + 1852) + 96))(*(_DWORD *)(v15 + 1852), 0x10000);
        goto LABEL_23;
      }
      if ( v14 > v12 )
        *(float *)(v10 + 700) = v12;
    }
    v15 = *((_DWORD *)this + 161);
    goto LABEL_22;
  }
LABEL_23:
  v21 = *(_DWORD *)(v4 + 608 * v3 + 288);
  if ( (v21 & 0x300) != 0x100 )
    goto LABEL_56;
  v22 = 0;
  if ( dword_7B9880 >= 0 )
  {
    v22 = 0;
    if ( rgl_keys[dword_7B9880] )
      v22 = rgl_keys[dword_7B9880 + 256] == 0;
  }
  if ( dword_7B9884 < 0 )
  {
    if ( !v22 )
      goto LABEL_35;
LABEL_33:
    *(_DWORD *)(dword_7BAAF8 + 24) = 18;
    v24 = 0;
    v25 = dword_7BAAF8;
LABEL_34:
    *(_DWORD *)(v25 + 4) = v24;
    v26 = 7;
    return Game_screen::set_active_window((Game_screen *)game_screen, v26);
  }
  v23 = 0;
  if ( rgl_keys[dword_7B9884] )
    v23 = rgl_keys[dword_7B9884 + 256] == 0;
  if ( v23 || v22 )
    goto LABEL_33;
LABEL_35:
  if ( (v21 & 0x300) != 0x100 )
    goto LABEL_56;
  v27 = 0;
  if ( dword_7B9888 >= 0 && rgl_keys[dword_7B9888] )
    v27 = rgl_keys[dword_7B9888 + 256] == 0;
  if ( dword_7B988C < 0 )
  {
    if ( !v27 )
      goto LABEL_46;
LABEL_45:
    *(_DWORD *)(dword_7BAAFC + 24) = 18;
    *(_DWORD *)(dword_7BAAFC + 4) = 0;
    v26 = 8;
    return Game_screen::set_active_window((Game_screen *)game_screen, v26);
  }
  v28 = 0;
  if ( rgl_keys[dword_7B988C] )
    v28 = rgl_keys[dword_7B988C + 256] == 0;
  if ( v28 || v27 )
    goto LABEL_45;
LABEL_46:
  LODWORD(v29) = 0;
  if ( dword_7B9878 >= 0 && rgl_keys[dword_7B9878] )
    LODWORD(v29) = rgl_keys[dword_7B9878 + 256] == 0;
  if ( dword_7B987C < 0 )
  {
    if ( (_DWORD)v29 != 1 )
      goto LABEL_56;
    goto LABEL_55;
  }
  HIDWORD(v29) = 0;
  if ( rgl_keys[dword_7B987C] )
    HIDWORD(v29) = rgl_keys[dword_7B987C + 256] == 0;
  if ( v29 )
  {
LABEL_55:
    *(_DWORD *)(dword_7BAB08 + 24) = 18;
    *(_DWORD *)(dword_7BAB08 + 4) = 0;
    *(_DWORD *)(dword_7BAB08 + 20) = *(_DWORD *)(cur_game + 1756);
    v26 = 11;
    return Game_screen::set_active_window((Game_screen *)game_screen, v26);
  }
LABEL_56:
  if ( (v21 & 0x200) != 0 )
    goto LABEL_68;
  v30 = 0;
  if ( dword_7B9898 >= 0 && rgl_keys[dword_7B9898] )
    v30 = rgl_keys[dword_7B9898 + 256] == 0;
  if ( dword_7B989C < 0 )
  {
    if ( !v30 )
      goto LABEL_68;
    goto LABEL_66;
  }
  v31 = 0;
  if ( rgl_keys[dword_7B989C] )
    v31 = rgl_keys[dword_7B989C + 256] == 0;
  if ( v31 || v30 )
  {
LABEL_66:
    *(_DWORD *)(dword_7BAB2C + 24) = 18;
    *(_DWORD *)(dword_7BAB2C + 4) = 0;
    v26 = 20;
    return Game_screen::set_active_window((Game_screen *)game_screen, v26);
  }
LABEL_68:
  if ( (v21 & 0x10) != 0 )
  {
    v33 = 0;
    if ( *((int *)this + 142) < 1 )
      v33 = -1;
  }
  else
  {
    v34 = cur_game;
    v35 = *(_DWORD *)(cur_game + 1952);
    if ( v35 != *(_DWORD *)(cur_game + 1948) && *(_DWORD *)(v35 - 8) )
    {
LABEL_82:
      result = *(_DWORD *)(v34 + 1952);
      if ( result == *(_DWORD *)(v34 + 1948) )
        return result;
      result = *(_DWORD *)(result - 8);
      if ( !result )
        return result;
      goto LABEL_84;
    }
    if ( *((int *)this + 142) < 1 )
    {
LABEL_81:
      v34 = cur_game;
      goto LABEL_82;
    }
    v36 = 0;
    v33 = -1;
    do
    {
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + v36 + 126) + 92))(
             *((_DWORD *)this + v36 + 126),
             0x10000) )
      {
        v33 = v36;
      }
      ++v36;
    }
    while ( v36 < *((_DWORD *)this + 142) );
  }
  if ( v33 < 0 )
    goto LABEL_81;
  v37 = *((_DWORD *)this + v33 + 143);
  *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game) = 0;
  result = Statement_block::run((Statement_block *)(*(_DWORD *)(v4 + 608 * v3 + 600) + 744 * v37 + 588), 8);
  v34 = cur_game;
LABEL_84:
  if ( v34 )
  {
    v38 = *(_DWORD *)(v34 + 1948);
    v39 = *(_DWORD *)(v34 + 1952);
    if ( v39 != v38 )
    {
      result = *(_DWORD *)(v39 - 8);
      switch ( result )
      {
        case 0:
          goto LABEL_95;
        case 1:
          *(_DWORD *)(v34 + 1952) = v38;
          if ( *((_DWORD *)this + 6) == 100 )
          {
            *(_DWORD *)(cur_game + 1788) |= 1u;
            v45 = (bool *)&v59;
            return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
          }
          Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
          v26 = *((_DWORD *)this + 6);
          return Game_screen::set_active_window((Game_screen *)game_screen, v26);
        case 2:
          *(_DWORD *)(v34 + 1952) = v38;
          dword_7B948C |= 0x80u;
          v45 = (bool *)&v57;
          return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
        case 3:
          *(_DWORD *)(dword_7BAAF8 + 24) = 18;
          *(_DWORD *)(dword_7BAAF8 + 20) = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
          v25 = dword_7BAAF8;
          v24 = 4;
          goto LABEL_34;
        case 4:
          *(_DWORD *)(dword_7BAAF8 + 24) = 18;
          *(_DWORD *)(dword_7BAAF8 + 20) = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
          v25 = dword_7BAAF8;
          v24 = 2;
          goto LABEL_34;
        case 5:
        case 6:
        case 7:
          *(_DWORD *)(dword_7BAAFC + 24) = 18;
          *(_DWORD *)(dword_7BAAFC + 16) = *(unsigned __int32 *)((char *)&stru_14358.st_size + cur_game);
          v40 = 0;
          v41 = *(_DWORD *)(cur_game + 1952);
          if ( v41 != *(_DWORD *)(cur_game + 1948) )
          {
            v42 = (_DWORD *)(v41 - 8);
            v40 = 7;
            v43 = *(_DWORD *)(v41 - 8);
            v44 = v43 == 5;
            if ( v43 != 7 )
            {
              v40 = 6;
              if ( *v42 != 6 )
              {
                v40 = 2;
                if ( *v42 != 9 )
                {
                  if ( *v42 == 10 )
                    v44 = 3;
                  v40 = v44;
                }
              }
            }
          }
          *(_DWORD *)(dword_7BAAFC + 4) = v40;
          Game_screen::set_active_window((Game_screen *)game_screen, 8);
          goto LABEL_120;
        case 8:
          *(_DWORD *)(v34 + 1952) = v38;
          dword_7B948C |= 0x100u;
          v45 = (bool *)&v52;
          return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
        case 13:
          *(_DWORD *)(v34 + 1952) = v38;
          dword_7B948C |= 8u;
          v45 = (bool *)&v58;
          return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
        case 14:
          *(_DWORD *)(v34 + 1952) = v38;
          dword_7B948C |= 0x800u;
          v45 = (bool *)&v56;
          return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
        case 15:
          if ( *((_DWORD *)this + 6) == 100 )
          {
            dword_7B948C |= 0x1000u;
            v46 = *(_DWORD *)(v34 + 1948);
            v47 = *(_DWORD *)(v34 + 1952);
            v48 = 0;
            if ( v47 != v46 )
              v48 = *(_DWORD *)(v47 - 4);
            *(_DWORD *)(dword_7BAB34 + 4) = v48;
            Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v55);
          }
          else
          {
            *(_DWORD *)(dword_7BAB34 + 24) = 18;
            v49 = *(_DWORD *)(cur_game + 1952);
            v50 = 0;
            if ( v49 != *(_DWORD *)(cur_game + 1948) )
              v50 = *(_DWORD *)(v49 - 4);
            *(_DWORD *)(dword_7BAB34 + 4) = v50;
            Game_screen::set_active_window((Game_screen *)game_screen, 22);
          }
LABEL_120:
          result = cur_game;
          *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
          return result;
        case 16:
          *(_DWORD *)(v34 + 1952) = v38;
          if ( *((_DWORD *)this + 6) == 100 )
          {
            dword_7B948C |= 0x2000u;
            v45 = (bool *)&v54;
            return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
          }
          *(_DWORD *)(dword_7BAB30 + 24) = 18;
          v26 = 21;
          return Game_screen::set_active_window((Game_screen *)game_screen, v26);
        case 17:
          *(_DWORD *)(v34 + 1952) = v38;
          dword_7B948C |= 0x4000u;
          Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
          v26 = 6;
          return Game_screen::set_active_window((Game_screen *)game_screen, v26);
        case 18:
          *(_DWORD *)(v34 + 1952) = v38;
          *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game) = 0;
          if ( *((_DWORD *)this + 6) == 100 )
          {
            v45 = (bool *)&v53;
            return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
          }
          v26 = 18;
          break;
        default:
          return result;
      }
      return Game_screen::set_active_window((Game_screen *)game_screen, v26);
    }
LABEL_95:
    result = *((_DWORD *)this + 6);
    if ( result == 100 )
    {
      v45 = &v51;
      return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v45);
    }
  }
  return result;
}
