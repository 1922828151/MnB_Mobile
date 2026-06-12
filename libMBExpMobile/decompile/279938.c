/*
 * func-name: _ZN23Banner_selection_window5checkEf
 * func-address: 0x279938
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x127690, 0x129ce4, 0x12e458, 0x275504, 0x275d6c, 0x279b44
 */

float __fastcall Banner_selection_window::check(Banner_selection_window *this, float a2)
{
  rglWidget_gamepad_controller *v3; // r6
  const float *v4; // r1
  float result; // r0
  int v6; // r0
  int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r2
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int v14; // r3
  int v15; // r1
  int v16; // r2
  int v17; // r3
  _DWORD *v18; // r2
  int v19; // r1
  int v20; // r5

  v3 = (Banner_selection_window *)((char *)this + 320);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x1Cu);
  Presentation_container::tick((Banner_selection_window *)((char *)this + 448), v4);
  result = (float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60));
  if ( (float)(result / 100000.0) > *((float *)this + 122) )
  {
    v6 = *((_DWORD *)this + 112);
    v7 = *((_DWORD *)this + 113);
    if ( v7 != v6 )
    {
      v8 = 0;
      v9 = (v7 - v6) >> 2;
      do
      {
        if ( *(_DWORD *)(v6 + 4 * v8) == *((_DWORD *)this + 80) )
          break;
        ++v8;
      }
      while ( v8 < v9 );
    }
    rglWidget_gamepad_controller::clear(v3);
    cur_presentation_container = 0;
    *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
    v10 = *((_DWORD *)this + 123);
    if ( v10 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 244))(v10);
    v11 = *(_DWORD *)(cur_game + 1952);
    if ( v11 == *(_DWORD *)(cur_game + 1948) || *(_DWORD *)(v11 - 8) != 15 )
    {
      return COERCE_FLOAT(Game_screen::set_active_window((Game_screen *)game_screen, 25));
    }
    else
    {
      v12 = *(_DWORD *)(v11 - 4);
      *((_DWORD *)this + 1) = v12;
      v13 = cur_game;
      v14 = *(_DWORD *)(cur_game + 1948);
      v15 = *(_DWORD *)(cur_game + 1952);
      if ( (v15 - v14) >> 3 )
      {
        v16 = v14 + 8 * ((v15 - v14) >> 3);
        if ( v16 != v15 )
        {
          v17 = v15 - v16;
          if ( v15 - v16 >= 1 )
          {
            v18 = (_DWORD *)(v16 - 8);
            v19 = v17 >> 3;
            do
            {
              --v19;
              v20 = v18[3];
              *v18 = v18[2];
              v18[1] = v20;
              v18 += 2;
            }
            while ( v19 > 0 );
            v15 = *(_DWORD *)(v13 + 1952);
          }
        }
        *(_DWORD *)(v13 + 1952) = v15 - 8;
        v12 = *((_DWORD *)this + 1);
      }
      Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), v12, 0);
      return COERCE_FLOAT(Banner_selection_window::set_presentation_neighbours(this));
    }
  }
  return result;
}
