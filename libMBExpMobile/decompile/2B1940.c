/*
 * func-name: _ZN19Conversation_window5checkEf
 * func-address: 0x2b1940
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x5d228, 0xe4d28, 0x127690, 0x12e458, 0x20ddcc, 0x20df1c, 0x20e0d8, 0x2150bc, 0x21ada0, 0x2760dc, 0x2b2a90, 0x2b39f8
 */

int __fastcall Conversation_window::check(Conversation_window *this, float a2)
{
  float v2; // s0
  int v3; // r0
  float v4; // s2
  float v5; // s0
  float v6; // s12
  float v7; // s4
  float v8; // s2
  float v9; // s12
  int v10; // r0
  float v11; // s2
  float v12; // s0
  float v13; // s12
  float v14; // s4
  float v15; // s2
  float v16; // s0
  _BOOL4 v17; // r0
  int v18; // r1
  int v19; // r8
  int v20; // r0
  int v21; // s0
  _DWORD *v22; // r0
  int v23; // r0
  int v24; // r2
  __int16 v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r2
  int v30; // r2
  int v31; // r3
  int v32; // r2
  int v33; // r0
  int i; // r5
  int v35; // r1
  _BOOL4 v36; // r0
  _BOOL4 v37; // r3
  int v38; // r0
  int v39; // r1
  int v40; // r10
  int j; // r7
  int v42; // r4
  _DWORD *v43; // r4
  int v44; // t1
  int v45; // r6
  int v46; // r1
  int v47; // r3
  int v48; // r5
  int v49; // r1
  bool v50; // zf
  int v51; // r0
  int v52; // r3
  int v53; // r1
  int v54; // r2
  int v55; // r3
  _BOOL4 v56; // r0
  bool v57; // zf
  int v58; // r2
  int v59; // r2
  char *v61; // [sp+0h] [bp-F0h]
  bool v64; // [sp+Fh] [bp-E1h] BYREF
  _BYTE v65[8]; // [sp+10h] [bp-E0h] BYREF
  _BYTE v66[8]; // [sp+18h] [bp-D8h] BYREF
  int v67[3]; // [sp+20h] [bp-D0h] BYREF
  int v68; // [sp+2Ch] [bp-C4h] BYREF
  bool v69; // [sp+33h] [bp-BDh] BYREF
  int v70; // [sp+34h] [bp-BCh] BYREF
  int v71[36]; // [sp+38h] [bp-B8h] BYREF

  v61 = (char *)this + 320;
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0xCu);
  rglString::rglString((rglString *)v71);
  while ( dword_3F3644[0] )
  {
    rglString::operator=(v71, &dword_3F3644[36 * (_DWORD)off_3F3648 + 2]);
    v70 = dword_3F3644[(_DWORD)off_3F3648 + 1154];
    off_3F3648 = (_UNKNOWN *)(((int)off_3F3648 + 1) % 32);
    --dword_3F3644[0];
    v69 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v71, &v70, &v69);
  }
  rglString::~rglString((rglString *)v71);
  byte_3F3635 = 0;
  if ( *(_DWORD *)v61 )
  {
    v2 = *(float *)(*(_DWORD *)v61 + 416);
    if ( v2 >= 0.01 )
    {
      if ( v2 <= 0.23 )
        goto LABEL_14;
      v3 = *(_DWORD *)(*((_DWORD *)this + 198) + 1852);
      if ( !v3 )
        goto LABEL_14;
      v8 = *(float *)(v3 + 704);
      v5 = *(float *)(v3 + 708);
      v9 = *(float *)(v3 + 4 * *(_DWORD *)(v3 + 1584) + 428);
      v7 = v8
         + (float)((float)(v5 - v8)
                 * (float)((float)((float)((float)(*(float *)(v3 + 1588) * 0.03) / v9)
                                 + (float)((float)((float)(*(float *)(v3 + 700) - v8) / (float)(v5 - v8))
                                         * (float)(v9 - *(float *)(v3 + 1588))))
                         / (float)(v9 - *(float *)(v3 + 1588))));
      *(float *)(v3 + 700) = v7;
      if ( v7 < v8 )
      {
        *(float *)(v3 + 700) = v8;
        goto LABEL_14;
      }
    }
    else
    {
      v3 = *(_DWORD *)(*((_DWORD *)this + 198) + 1852);
      if ( !v3 )
        goto LABEL_14;
      v4 = *(float *)(v3 + 704);
      v5 = *(float *)(v3 + 708);
      v6 = *(float *)(v3 + 4 * *(_DWORD *)(v3 + 1584) + 428);
      v7 = v4
         + (float)((float)(v5 - v4)
                 * (float)((float)((float)((float)(*(float *)(v3 + 1588) * -0.03) / v6)
                                 + (float)((float)((float)(*(float *)(v3 + 700) - v4) / (float)(v5 - v4))
                                         * (float)(v6 - *(float *)(v3 + 1588))))
                         / (float)(v6 - *(float *)(v3 + 1588))));
      *(float *)(v3 + 700) = v7;
      if ( v7 < v4 )
      {
        *(float *)(v3 + 700) = v4;
        goto LABEL_14;
      }
    }
    if ( v7 > v5 )
      *(float *)(v3 + 700) = v5;
  }
LABEL_14:
  if ( dword_3EA920 )
  {
    v10 = *(_DWORD *)(*((_DWORD *)this + 198) + 1852);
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
      if ( v14 >= v11 )
      {
        if ( v14 > v12 )
          *(float *)(v10 + 700) = v12;
      }
      else
      {
        *(float *)(v10 + 700) = v11;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 198) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 198) + 1852),
      0x10000);
  }
  v68 = -1;
  v15 = *(float *)&dword_3E6198;
  v16 = *(float *)&dword_3E619C;
  if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
  {
    v16 = (float)(*(float *)&dword_3E619C + -0.375) + 0.375;
    v15 = (float)((float)(*(float *)&dword_3E6198 + -0.5)
                * (float)((float)SLODWORD(flt_3E6C38) / (float)((float)SLODWORD(flt_3E6C3C) / flt_3E6C04)))
        + 0.5;
  }
  if ( !*((_DWORD *)this + 111) || v15 >= 0.289 || (v17 = 0, v16 <= 0.39) )
  {
    v18 = *((_DWORD *)this + 1253);
    v17 = 1;
    if ( v18 )
    {
      if ( v15 < *(float *)(v18 + 428) )
        v17 = v16 <= (float)(*(float *)(v18 + 416) + 0.1);
    }
  }
  if ( *((_DWORD *)this + 1255) == *(_DWORD *)(cur_game + 1756) || *(_DWORD *)(cur_game + 103880) == 0 || v17 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1244) + 220))(*((_DWORD *)this + 1244));
    v19 = -1;
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1244) + 224))(*((_DWORD *)this + 1244));
    v20 = *(_DWORD *)(cur_game + 103876);
    if ( (unsigned int)(v20 + 101) < 0xCB )
    {
      v21 = v20 + 100;
      v22 = (_DWORD *)*((_DWORD *)this + 1245);
      *(float *)v67 = (float)((float)((float)v21 * 0.005) * 0.21) + 0.02;
      v67[1] = 1025758986;
      rglWidget_base::set_position(v22, v67);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1246) + 224))(*((_DWORD *)this + 1246));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1245) + 224))(*((_DWORD *)this + 1245));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1252) + 220))(*((_DWORD *)this + 1252));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1252) + 224))(*((_DWORD *)this + 1252));
      if ( !rgl_keys[0] && dword_44FEA8 || (v19 = -1, !dword_44FC28) && dword_450028 )
      {
        v19 = 16;
        v68 = 16;
        *(_DWORD *)(&stru_14358.st_info + cur_game) = 1;
        *(_DWORD *)(cur_game + 82792) = *((_DWORD *)this + 1255);
      }
    }
    else
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1246) + 220))(*((_DWORD *)this + 1246));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 1245) + 220))(*((_DWORD *)this + 1245));
      v19 = -1;
    }
    if ( *((_BYTE *)&stru_19898.st_value + cur_game) )
    {
      (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 1247) + 204))(
        v66,
        *((_DWORD *)this + 1247),
        cur_game + 103884);
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1247) + 188))(v65);
      (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 1248) + 204))(
        v66,
        *((_DWORD *)this + 1248),
        cur_game + 104028);
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1248) + 188))(v65);
      (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 1249) + 204))(
        v66,
        *((_DWORD *)this + 1249),
        cur_game + 104172);
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1249) + 188))(v65);
      (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 1250) + 204))(
        v66,
        *((_DWORD *)this + 1250),
        cur_game + 104316);
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1250) + 188))(v65);
      (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 1251) + 204))(
        v66,
        *((_DWORD *)this + 1251),
        cur_game + 104460);
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 1251) + 188))(v65);
      *((_BYTE *)&stru_19898.st_value + cur_game) = 0;
    }
  }
  *(_BYTE *)(cur_mission + 49600) = 1;
  if ( dword_2732D08 >= 0 )
  {
    *(_DWORD *)(24240 * (dword_2732D08 & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D08 >> 2) & 0x3FFFFFFC))
              + 1532) = *(_DWORD *)(cur_mission + 120);
    *(_DWORD *)(24240 * (dword_2732D08 & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D08 >> 2) & 0x3FFFFFFC))
              + 22044) = 2;
    *(_DWORD *)(24240 * (dword_2732D08 & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D08 >> 2) & 0x3FFFFFFC))
              + 22040) = 0;
    Agent::set_aisb(
      (Agent *)(24240 * (dword_2732D08 & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D08 >> 2) & 0x3FFFFFFC))),
      0);
  }
  Mission::tick((Mission *)cur_mission, a2, 0);
  v23 = *(_DWORD *)(cur_mission + 120);
  if ( v23 >= 0 )
  {
    v24 = ((unsigned int)v23 >> 2) & 0x3FFFFFFC;
    v25 = v23 & 0xF;
    v26 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v24);
    v27 = 24240 * v25 + v26;
    v28 = *(_DWORD *)(v27 + 948);
    if ( v28 )
      *(_DWORD *)(v28 + 184) = 0xFFFF;
    v29 = *(_DWORD *)(v27 + 952);
    if ( v29 )
      *(_DWORD *)(v29 + 184) = 0xFFFF;
    v30 = 24240 * v25 + v26;
    v31 = *(_DWORD *)(v30 + 956);
    if ( v31 )
      *(_DWORD *)(v31 + 184) = 0xFFFF;
    v32 = *(_DWORD *)(v30 + 960);
    if ( v32 )
      *(_DWORD *)(v32 + 184) = 0xFFFF;
    v33 = *(_DWORD *)(24240 * v25 + v26 + 1032);
    if ( v33 )
      *(_DWORD *)(v33 + 184) = 0xFFFF;
    *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
              + 24228) = 0;
    *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
              + 24224) = 0;
  }
  if ( v19 == -1 )
  {
    if ( *((int *)this + 1224) < 2 )
    {
      if ( !rgl_keys[0] && dword_44FEA8 || !dword_44FC28 && dword_450028 )
        Conversation_window::refresh_conversation(this, -2, &v68);
    }
    else
    {
      for ( i = 0; i != 1024; ++i )
      {
        if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + i + 200) + 92))(
               *((_DWORD *)this + i + 200),
               0x10000) == 1
          && i < *((_DWORD *)this + 1224) )
        {
          Conversation_window::refresh_conversation(this, i, &v68);
        }
      }
    }
  }
  if ( *((_DWORD *)this + 111) )
    Conversation_window::refresh_camera(this);
  v35 = v68;
  if ( v68 == 1 )
    goto LABEL_83;
  if ( dword_4511BC )
  {
    v36 = 0;
    if ( dword_7B97B0 >= 0 && rgl_keys[dword_7B97B0] )
      v36 = rgl_keys[dword_7B97B0 + 256] == 0;
    if ( dword_7B97B4 >= 0 )
    {
      v37 = 0;
      if ( rgl_keys[dword_7B97B4] )
        v37 = rgl_keys[dword_7B97B4 + 256] == 0;
      if ( !v37 && !v36 )
        goto LABEL_89;
LABEL_83:
      if ( dword_2732D08 >= 0 && *(_DWORD *)(cur_mission + 8) > dword_2732D08 )
      {
        v38 = 24240 * (dword_2732D08 & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D08 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v38 + 4) )
          *(_DWORD *)(v38 + 1532) = -1;
      }
      v39 = *((_DWORD *)this + 6);
      if ( v39 != 100 )
        goto LABEL_139;
      Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v64);
      return _stack_chk_guard;
    }
    if ( v36 )
      goto LABEL_83;
  }
LABEL_89:
  if ( v68 == 4 )
  {
    v40 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * dword_2732D00;
    if ( (*(_DWORD *)(v40 + 584) & 0x1010) != 0x1010 )
    {
      for ( j = 0; j != 10; ++j )
      {
        v42 = v40 + 8 * j;
        v44 = *(_DWORD *)(v42 + 3944);
        v43 = (_DWORD *)(v42 + 3944);
        if ( v44 >= 0 )
        {
          v45 = 90;
          if ( (*(_BYTE *)(v40 + 584) & 0x10) != 0 )
          {
            v45 = 96;
            v46 = *(_WORD *)(v40 + 646) & 0xF;
            if ( v46 > dword_2782494 )
              v46 = dword_2782494;
            if ( (unsigned int)v46 <= 0xA )
              v45 = dword_3B2DB0[v46];
          }
          v47 = 0;
          v48 = -1;
          v49 = 0;
          do
          {
            v50 = *(_DWORD *)(v40 + 720 + 8 * v47) == -1;
            v51 = 0;
            if ( *(_DWORD *)(v40 + 720 + 8 * v47) == -1 )
              v48 = v47;
            ++v47;
            if ( v50 )
              v51 = 1;
            if ( v47 >= v45 )
              break;
            v49 |= v51;
          }
          while ( ((v49 ^ 1) & 1) != 0 );
          if ( v48 >= 0 )
          {
            v52 = v40 + 8 * v48;
            v53 = v43[1];
            *(_DWORD *)(v52 + 720) = *v43;
            *(_DWORD *)(v52 + 724) = v53;
            *v43 = -1;
          }
        }
      }
    }
    *(_DWORD *)(dword_7BAAF8 + 24) = 12;
    *(_DWORD *)(dword_7BAAF8 + 20) = dword_2732D00;
    *(_DWORD *)(dword_7BAAF8 + 4) = 2;
    v39 = 7;
    goto LABEL_139;
  }
  if ( v68 == 16 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = 12;
    v39 = 21;
LABEL_139:
    Game_screen::set_active_window((Game_screen *)game_screen, v39);
    return _stack_chk_guard;
  }
  if ( (v68 & 0xFFFFFFFE) == 2 )
  {
    if ( v68 == 3 )
      *((_DWORD *)this + 1254) = dword_2732D00;
    *(_DWORD *)(dword_7BAAF8 + 24) = 12;
    v54 = dword_2732D00;
    if ( *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game) )
      v54 = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
    *(_DWORD *)(dword_7BAAF8 + 20) = v54;
    v55 = 1;
    if ( v35 == 3 )
      v55 = 4;
    v39 = 7;
    *(_DWORD *)(dword_7BAAF8 + 4) = v55;
    goto LABEL_139;
  }
  v56 = (v68 & 0xFFFFFFFD) == 5 || v68 == 6;
  if ( v56 )
    goto LABEL_125;
  v57 = v68 == 9;
  if ( v68 != 9 )
    v57 = v68 == 10;
  if ( v57 )
  {
LABEL_125:
    *(_DWORD *)(dword_7BAAFC + 24) = 12;
    if ( v56 )
    {
      *(_DWORD *)(dword_7BAAFC + 16) = dword_2732D04;
    }
    else
    {
      *(_DWORD *)(dword_7BAAFC + 16) = -1;
      *(_DWORD *)(dword_7BAAFC + 20) = dword_2732D00;
    }
    v58 = 1;
    switch ( v35 )
    {
      case 5:
        break;
      case 6:
      case 7:
        v58 = v35;
        break;
      case 9:
        v58 = 2;
        break;
      default:
        v58 = 0;
        if ( v35 == 10 )
          v58 = 3;
        break;
    }
    *(_DWORD *)(dword_7BAAFC + 4) = v58;
    v39 = 8;
    goto LABEL_139;
  }
  if ( (unsigned int)(v68 - 11) <= 1 )
  {
    *(_DWORD *)(dword_7BAB08 + 24) = 12;
    *(_DWORD *)(dword_7BAB08 + 20) = dword_2732D00;
    v59 = 2;
    if ( v35 == 11 )
      v59 = 1;
    *(_DWORD *)(dword_7BAB08 + 4) = v59;
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB08 + 28))(dword_7BAB08);
    v39 = 11;
    goto LABEL_139;
  }
  return _stack_chk_guard;
}
