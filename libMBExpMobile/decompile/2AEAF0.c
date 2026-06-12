/*
 * func-name: _ZN14Options_window5checkEf
 * func-address: 0x2aeaf0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x513d0, 0x76c44, 0xe4d28, 0x127690, 0x12e458, 0x20ddf0, 0x20df1c, 0x2af590
 */

int __fastcall Options_window::check(Options_window *this, float a2)
{
  int v4; // r0
  int v5; // r8
  int v6; // r1
  float v7; // s12
  float v8; // s2
  float v9; // s0
  float v10; // s4
  float v11; // s12
  float v12; // s2
  int v13; // r0
  float v14; // s2
  float v15; // s0
  float v16; // s12
  float v17; // s4
  float v18; // s2
  float v19; // r0
  float v20; // s0
  int v21; // r0
  int v22; // r7
  void (__fastcall *v23)(int *, int, char *); // r5
  int v24; // r0
  int v26; // [sp+0h] [bp-108h] BYREF
  char v27[148]; // [sp+8h] [bp-100h] BYREF
  char v28[64]; // [sp+9Ch] [bp-6Ch] BYREF

  v4 = rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0xDu);
  v5 = *((_DWORD *)this + 103);
  if ( v5 == 20 )
  {
    v6 = *(_DWORD *)(*((_DWORD *)this + 149) + 1852);
    if ( !v6 )
      goto LABEL_11;
    v7 = *(float *)(v6 + 4 * *(_DWORD *)(v6 + 1584) + 428);
    v8 = *(float *)(v6 + 704);
    v9 = *(float *)(v6 + 708);
    v10 = v8
        + (float)((float)(v9 - v8)
                * (float)((float)((float)((float)((float)((float)((float)v4 * -25.0) * 0.0005) * *(float *)(v6 + 1588))
                                        / v7)
                                + (float)((float)((float)(*(float *)(v6 + 700) - v8) / (float)(v9 - v8))
                                        * (float)(v7 - *(float *)(v6 + 1588))))
                        / (float)(v7 - *(float *)(v6 + 1588))));
    *(float *)(v6 + 700) = v10;
    if ( v10 < v8 )
    {
      *(float *)(v6 + 700) = v8;
      goto LABEL_11;
    }
  }
  else
  {
    if ( v5 != 19 )
      goto LABEL_11;
    v6 = *(_DWORD *)(*((_DWORD *)this + 149) + 1852);
    if ( !v6 )
      goto LABEL_11;
    v11 = *(float *)(v6 + 4 * *(_DWORD *)(v6 + 1584) + 428);
    v12 = *(float *)(v6 + 704);
    v9 = *(float *)(v6 + 708);
    v10 = v12
        + (float)((float)(v9 - v12)
                * (float)((float)((float)((float)((float)((float)((float)v4 * 25.0) * 0.0005) * *(float *)(v6 + 1588))
                                        / v11)
                                + (float)((float)((float)(*(float *)(v6 + 700) - v12) / (float)(v9 - v12))
                                        * (float)(v11 - *(float *)(v6 + 1588))))
                        / (float)(v11 - *(float *)(v6 + 1588))));
    *(float *)(v6 + 700) = v10;
    if ( v10 < v12 )
    {
      *(float *)(v6 + 700) = v12;
      goto LABEL_11;
    }
  }
  if ( v10 > v9 )
    *(float *)(v6 + 700) = v9;
LABEL_11:
  if ( dword_3EA920 )
  {
    v13 = *(_DWORD *)(*((_DWORD *)this + 149) + 1852);
    if ( v13 )
    {
      v14 = *(float *)(v13 + 704);
      v15 = *(float *)(v13 + 708);
      v16 = *(float *)(v13 + 4 * *(_DWORD *)(v13 + 1584) + 428);
      v17 = v14
          + (float)((float)(v15 - v14)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v13 + 1588)) / v16)
                                  + (float)((float)((float)(*(float *)(v13 + 700) - v14) / (float)(v15 - v14))
                                          * (float)(v16 - *(float *)(v13 + 1588))))
                          / (float)(v16 - *(float *)(v13 + 1588))));
      *(float *)(v13 + 700) = v17;
      if ( v17 >= v14 )
      {
        if ( v17 > v15 )
          *(float *)(v13 + 700) = v15;
      }
      else
      {
        *(float *)(v13 + 700) = v14;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 149) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 149) + 1852),
      0x10000);
  }
  if ( off_7B8FDC && cur_mission )
    Mission::tick((Mission *)cur_mission, a2, 1);
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 132) + 92))(*((_DWORD *)this + 132), 0x10000) == 1 )
    LODWORD(flt_451110) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 80))(*((_DWORD *)this + 132));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 133) + 92))(*((_DWORD *)this + 133), 0x10000) == 1 )
    LODWORD(flt_451114) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 133) + 80))(*((_DWORD *)this + 133));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 134) + 92))(*((_DWORD *)this + 134), 0x10000) == 1 )
    LODWORD(flt_451118) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 134) + 80))(*((_DWORD *)this + 134));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 131) + 92))(*((_DWORD *)this + 131), 0x10000) == 1 )
  {
    LODWORD(flt_451180) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 131) + 80))(*((_DWORD *)this + 131));
    Options_window::update_difficulty_rating(this);
    v18 = flt_451180;
    v19 = floorf(flt_451180 * 120.0);
    v20 = (float)(v18 * 120.0) - v19;
    v21 = (int)v19;
    if ( v20 > 0.5 )
      ++v21;
    rgl_snprintf(v28, 0x40u, "%d", v21 + 30);
    v22 = *((_DWORD *)this + 129);
    v23 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)v22 + 204);
    rglString::rglString((rglString *)v27, v28);
    v23(&v26, v22, v27);
    rglString::~rglString((rglString *)v27);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 113) + 92))(*((_DWORD *)this + 113), 0x10000) == 1 )
  {
    dword_451150 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 72))(*((_DWORD *)this + 113));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 114) + 92))(*((_DWORD *)this + 114), 0x10000) == 1 )
  {
    dword_451154 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 114) + 72))(*((_DWORD *)this + 114));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 92))(*((_DWORD *)this + 115), 0x10000) == 1 )
  {
    dword_451144 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 72))(*((_DWORD *)this + 115));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 116) + 92))(*((_DWORD *)this + 116), 0x10000) == 1 )
  {
    dword_451148 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 72))(*((_DWORD *)this + 116));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 117) + 92))(*((_DWORD *)this + 117), 0x10000) == 1 )
  {
    dword_45114C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 72))(*((_DWORD *)this + 117));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 118) + 92))(*((_DWORD *)this + 118), 0x10000) == 1 )
  {
    dword_451178 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 118) + 72))(*((_DWORD *)this + 118));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 92))(*((_DWORD *)this + 119), 0x10000) == 1 )
  {
    dword_451174 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 119) + 72))(*((_DWORD *)this + 119));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 122) + 92))(*((_DWORD *)this + 122), 0x10000) == 1 )
    dword_451168 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 122) + 72))(*((_DWORD *)this + 122));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 120) + 92))(*((_DWORD *)this + 120), 0x10000) == 1 )
  {
    dword_45117C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 120) + 72))(*((_DWORD *)this + 120));
    Options_window::update_difficulty_rating(this);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 123) + 92))(*((_DWORD *)this + 123), 0x10000) == 1 )
    dword_45116C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 123) + 72))(*((_DWORD *)this + 123));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 124) + 92))(*((_DWORD *)this + 124), 0x10000) == 1 )
    dword_451158 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 124) + 72))(*((_DWORD *)this + 124));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 125) + 92))(*((_DWORD *)this + 125), 0x10000) == 1 )
    dword_45115C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 125) + 72))(*((_DWORD *)this + 125));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 126) + 92))(*((_DWORD *)this + 126), 0x10000) == 1 )
    dword_451160 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 126) + 72))(*((_DWORD *)this + 126));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 127) + 92))(*((_DWORD *)this + 127), 0x10000) == 1 )
    dword_451164 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 127) + 72))(*((_DWORD *)this + 127));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 128) + 92))(*((_DWORD *)this + 128), 0x10000) == 1 )
    dword_451184 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 128) + 72))(*((_DWORD *)this + 128));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 92))(*((_DWORD *)this + 121), 0x10000) == 1 )
    dword_451170 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 121) + 72))(*((_DWORD *)this + 121));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 135) + 92))(*((_DWORD *)this + 135), 0x10000) == 1 )
    dword_45111C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 135) + 72))(*((_DWORD *)this + 135));
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 153) + 92))(*((_DWORD *)this + 153), 0x10000)
    || !dword_44FC2C && dword_45002C
    || !dword_44FAB8 && dword_44FEB8 )
  {
    *((_BYTE *)this + 616) = 1;
    Game_screen::set_active_window((Game_screen *)game_screen, *((_DWORD *)this + 6));
  }
  if ( (unsigned int)(v5 - 103) <= 1 )
  {
    *(_DWORD *)(dword_7BAB18 + 24) = *(_DWORD *)(*(_DWORD *)&game_screen[4 * *(_DWORD *)(*((_DWORD *)this + 111) + 892)
                                                                       + 4]
                                               + 24);
    Game_screen::set_active_window((Game_screen *)game_screen, 15);
  }
  if ( !*((_BYTE *)this + 616) )
  {
    v24 = *((_DWORD *)this + 111);
    if ( v24 )
    {
      if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)v24 + 92))(v24, 0x10000) == 1 )
      {
        *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)this + 111) + 896)] + 24) = *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)this + 111) + 892)]
                                                                                               + 24);
        Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(*((_DWORD *)this + 111) + 896));
      }
    }
  }
  return _stack_chk_guard;
}
