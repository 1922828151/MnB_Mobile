/*
 * func-name: _ZN15Game_log_window5checkEf
 * func-address: 0x28ba68
 * export-type: decompile
 * callers: none
 * callees: 0xe4d28, 0x127690, 0x12e458, 0x2760dc, 0x28c008
 */

int *__fastcall Game_log_window::check(Game_log_window *this, float a2)
{
  float v4; // s0
  float v5; // s0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  float v9; // s2
  float v10; // s0
  float v11; // s12
  float v12; // s4
  _DWORD *v13; // r2
  int v14; // r5
  int v15; // r1
  int v16; // r3
  int v17; // r1
  int v18; // r0
  int v19; // r2
  int v20; // r7
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int *result; // r0
  bool v26; // [sp+7h] [bp-19h] BYREF

  v4 = *(float *)&dword_3E6198;
  if ( *(float *)&dword_3E6198 > 0.99 )
    v4 = 0.99;
  if ( v4 < 0.0 )
    v4 = 0.0;
  dword_3E6198 = LODWORD(v4);
  v5 = *(float *)&dword_3E619C;
  if ( *(float *)&dword_3E619C > 0.75 )
    v5 = 0.75;
  if ( v5 < 0.01 )
    v5 = 0.01;
  dword_3E619C = LODWORD(v5);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x14u);
  if ( off_7B8FDC && cur_mission )
    Mission::tick((Mission *)cur_mission, a2, 1);
  v6 = *((_DWORD *)this + 114);
  if ( v6 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 92))(v6, 0x10000) == 1 )
    Game_log_window::create_window(this, 1);
  v7 = *((_DWORD *)this + 115);
  if ( v7 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 92))(v7, 0x10000) == 1 )
    Game_log_window::create_window(this, 0);
  if ( dword_3EA920 )
  {
    v8 = *(_DWORD *)(*((_DWORD *)this + 113) + 1852);
    if ( v8 )
    {
      v9 = *(float *)(v8 + 704);
      v10 = *(float *)(v8 + 708);
      v11 = *(float *)(v8 + 4 * *(_DWORD *)(v8 + 1584) + 428);
      v12 = v9
          + (float)((float)(v10 - v9)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v8 + 1588)) / v11)
                                  + (float)((float)((float)(*(float *)(v8 + 700) - v9) / (float)(v10 - v9))
                                          * (float)(v11 - *(float *)(v8 + 1588))))
                          / (float)(v11 - *(float *)(v8 + 1588))));
      *(float *)(v8 + 700) = v12;
      if ( v12 >= v9 )
      {
        if ( v12 > v10 )
          *(float *)(v8 + 700) = v10;
      }
      else
      {
        *(float *)(v8 + 700) = v9;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 113) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 113) + 1852),
      0x10000);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 111) + 92))(*((_DWORD *)this + 111), 0x10000) == 1
    && !off_7B8FDC )
  {
    v13 = (_DWORD *)*((_DWORD *)this + 111);
    v14 = v13[195];
    v15 = *(_DWORD *)(v13[188] + 4 * v14);
    v16 = *(_DWORD *)(v13[185] + 4 * v14);
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    *(_DWORD *)(cur_game + 82788) = v16;
    *(_DWORD *)(cur_game + 82792) = v15;
    v17 = 21;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v17);
  }
  v18 = *((_DWORD *)this + 116);
  if ( v18 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v18 + 92))(v18, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    v19 = cur_game;
    v20 = 1;
LABEL_43:
    *(_DWORD *)(&stru_14358.st_info + v19) = v20;
    *(_DWORD *)(cur_game + 82792) = 0;
    v17 = 21;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v17);
  }
  v21 = *((_DWORD *)this + 117);
  if ( v21 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v21 + 92))(v21, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    v19 = cur_game;
    v20 = 3;
    goto LABEL_43;
  }
  v22 = *((_DWORD *)this + 118);
  if ( v22 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v22 + 92))(v22, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    v19 = cur_game;
    v20 = 2;
    goto LABEL_43;
  }
  v23 = *((_DWORD *)this + 119);
  if ( v23 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v23 + 92))(v23, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    v19 = cur_game;
    v20 = 4;
    goto LABEL_43;
  }
  v24 = *((_DWORD *)this + 120);
  if ( v24 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v24 + 92))(v24, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB2C + 24);
    v19 = cur_game;
    v20 = 5;
    goto LABEL_43;
  }
  if ( !rgl_keys[0] && dword_44FEA8
    || !dword_44FC2C && dword_45002C
    || (result = rgl_keys, !dword_44FAB8) && (result = (int *)dword_44FEB8) != 0 )
  {
    v17 = *((_DWORD *)this + 6);
    if ( v17 == 100 )
      return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v26);
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v17);
  }
  return result;
}
