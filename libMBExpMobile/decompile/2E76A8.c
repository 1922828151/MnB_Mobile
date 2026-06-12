/*
 * func-name: _ZN13Quests_window5checkEf
 * func-address: 0x2e76a8
 * export-type: decompile
 * callers: none
 * callees: 0x12e458, 0x2e7924
 */

int *__fastcall Quests_window::check(Quests_window *this, float a2)
{
  int v3; // r0
  float v4; // s2
  float v5; // s0
  float v6; // s12
  float v7; // s4
  int v8; // r5
  int v9; // r0
  int *result; // r0
  int v11; // r1

  if ( dword_3EA920 )
  {
    v3 = *(_DWORD *)(*((_DWORD *)this + 114) + 1852);
    if ( v3 )
    {
      v4 = *(float *)(v3 + 704);
      v5 = *(float *)(v3 + 708);
      v6 = *(float *)(v3 + 4 * *(_DWORD *)(v3 + 1584) + 428);
      v7 = v4
         + (float)((float)(v5 - v4)
                 * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v3 + 1588)) / v6)
                                 + (float)((float)((float)(*(float *)(v3 + 700) - v4) / (float)(v5 - v4))
                                         * (float)(v6 - *(float *)(v3 + 1588))))
                         / (float)(v6 - *(float *)(v3 + 1588))));
      *(float *)(v3 + 700) = v7;
      if ( v7 >= v4 )
      {
        if ( v7 > v5 )
          *(float *)(v3 + 700) = v5;
      }
      else
      {
        *(float *)(v3 + 700) = v4;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 114) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)this + 114) + 1852),
      0x10000);
  }
  if ( *((int *)this + 246) >= 1 )
  {
    v8 = 0;
    do
    {
      if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + v8 + 248) + 92))(
             *((_DWORD *)this + v8 + 248),
             0x10000) == 1 )
      {
        *((_DWORD *)this + 247) = v8;
        Quests_window::update_quest_description(this);
      }
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 246) );
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 112) + 92))(*((_DWORD *)this + 112), 0x10000) == 1 )
  {
    if ( *((_DWORD *)this + 1) )
    {
      *((_DWORD *)this + 1) = 0;
LABEL_28:
      v11 = 9;
      return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v11);
    }
    v9 = *((_DWORD *)this + 112);
    return (int *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 68))(v9, 1);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 113) + 92))(*((_DWORD *)this + 113), 0x10000) == 1 )
  {
    if ( *((_DWORD *)this + 1) != 1 )
    {
      *((_DWORD *)this + 1) = 1;
      goto LABEL_28;
    }
    v9 = *((_DWORD *)this + 113);
    return (int *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 68))(v9, 1);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 111) + 92))(*((_DWORD *)this + 111), 0x10000)
    || !rgl_keys[0] && dword_44FEA8
    || (result = rgl_keys, !dword_44FC2C) && (result = (int *)dword_45002C) != 0 )
  {
    v11 = *((_DWORD *)this + 6);
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v11);
  }
  return result;
}
