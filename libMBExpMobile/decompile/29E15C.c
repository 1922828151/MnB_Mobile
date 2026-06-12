/*
 * func-name: _ZN15Controls_window5checkEf
 * func-address: 0x29e15c
 * export-type: decompile
 * callers: none
 * callees: 0xe4d28, 0x127690, 0x12e458, 0x29e548, 0x29e7a8
 */

int __fastcall Controls_window::check(Controls_window *this, float a2)
{
  int v4; // r6
  int v5; // r0
  float v6; // s2
  float v7; // s0
  float v8; // s12
  float v9; // s4
  int result; // r0
  int i; // r1
  bool v12; // zf
  int v13; // r7
  int v14; // r12
  int v15; // r3
  int *v16; // r4
  bool v17; // zf
  bool v18; // zf

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0xFu);
  v4 = *((_DWORD *)this + 103);
  if ( off_7B8FDC && cur_mission )
    Mission::tick((Mission *)cur_mission, a2, 1);
  if ( dword_3EA920 )
  {
    v5 = *(_DWORD *)(*((_DWORD *)this + 295) + 1852);
    if ( v5 )
    {
      v6 = *(float *)(v5 + 704);
      v7 = *(float *)(v5 + 708);
      v8 = *(float *)(v5 + 4 * *(_DWORD *)(v5 + 1584) + 428);
      v9 = v6
         + (float)((float)(v7 - v6)
                 * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v5 + 1588)) / v8)
                                 + (float)((float)((float)(*(float *)(v5 + 700) - v6) / (float)(v7 - v6))
                                         * (float)(v8 - *(float *)(v5 + 1588))))
                         / (float)(v8 - *(float *)(v5 + 1588))));
      *(float *)(v5 + 700) = v9;
      if ( v9 >= v6 )
      {
        if ( v9 > v7 )
          *(float *)(v5 + 700) = v7;
      }
      else
      {
        *(float *)(v5 + 700) = v6;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 295) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 295) + 1852),
      0x10000);
  }
  if ( *((int *)this + 300) < 0 )
  {
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 113) + 92))(*((_DWORD *)this + 113), 0x10000)
      || !dword_44FC2C && dword_45002C
      || !dword_44FAB8 && dword_44FEB8 )
    {
      *((_BYTE *)this + 1197) = 1;
      if ( *((_BYTE *)this + 1196) )
        Game_keys::save_controls((Game_keys *)game_keys);
      Game_screen::set_active_window((Game_screen *)game_screen, *((_DWORD *)this + 6));
    }
    v18 = v4 == 102;
    if ( v4 != 102 )
      v18 = v4 == 105;
    if ( v18 )
    {
      *(_DWORD *)(dword_7BAB10 + 24) = *(_DWORD *)(*(_DWORD *)&game_screen[4
                                                                         * *(_DWORD *)(*((_DWORD *)this + 111) + 892)
                                                                         + 4]
                                                 + 24);
      Game_screen::set_active_window((Game_screen *)game_screen, 13);
    }
    result = *((unsigned __int8 *)this + 1197);
    if ( !*((_BYTE *)this + 1197) )
    {
      result = *((_DWORD *)this + 111);
      if ( result )
      {
        result = (*(int (__fastcall **)(int, int))(*(_DWORD *)result + 92))(result, 0x10000);
        if ( result == 1 )
        {
          *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)this + 111) + 896)] + 24) = *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)this + 111) + 892)]
                                                                                                 + 24);
          return Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(*((_DWORD *)this + 111) + 896));
        }
      }
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 271) + 224))(*((_DWORD *)this + 271));
    result = -1;
    for ( i = 0; i != 256; ++i )
    {
      if ( rgl_keys[i] && !rgl_keys[i + 256] )
        result = i;
    }
    v12 = result == 0;
    if ( result >= 0 )
    {
      if ( result )
        v12 = result == 108;
      if ( !v12 )
      {
        v13 = 0;
        v14 = *((_DWORD *)this + 300);
        do
        {
          v15 = game_keys[-2 * v13];
          v16 = &game_keys[-2 * v13];
          v17 = v15 == result;
          if ( v15 == result )
            v15 = -2 * v13;
          --v13;
          if ( v17 )
            game_keys[v15] = -1;
          if ( v16[1] == result )
            v16[1] = -1;
        }
        while ( v13 != -52 );
        game_keys[2 * v14] = result;
        *((_BYTE *)this + 1196) = 1;
      }
      Controls_window::refresh_control_buttons(this);
      result = -1;
      *((_DWORD *)this + 300) = -1;
    }
  }
  return result;
}
