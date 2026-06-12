/*
 * func-name: _ZN19Quick_battle_window5checkEf
 * func-address: 0x274fd4
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x127690, 0x129ce4, 0x12e458, 0x1aef20, 0x275504, 0x275d6c, 0x2760dc, 0x352e0c, 0x3546d0
 */

int __fastcall Quick_battle_window::check(Quick_battle_window *this, float a2)
{
  int v3; // r1
  int v4; // r0
  float v5; // s2
  float v6; // s0
  float v7; // s4
  int result; // r0
  int v9; // r7
  unsigned int v10; // r10
  int v11; // r8
  int v12; // r0
  int v13; // r1
  unsigned int v14; // r2
  unsigned int v15; // r1
  int v16; // r0
  int v17; // r2
  int v18; // r3
  unsigned int v19; // r6
  int v20; // r1
  void *v21; // r4
  int v22; // r1
  bool *v23; // r1
  int v24; // r2
  int v25; // r0
  int v26; // r3
  int v27; // r1
  int v28; // r2
  int v29; // r3
  _DWORD *v30; // r2
  int v31; // r1
  int v32; // r4
  int v33; // r0
  char *v34; // r1
  char *v35; // r6
  int v36; // r1
  rglWidget_gamepad_controller *v37; // [sp+4h] [bp-2Ch]
  char v38; // [sp+Ah] [bp-26h] BYREF
  bool v39; // [sp+Bh] [bp-25h] BYREF

  v37 = (Quick_battle_window *)((char *)this + 320);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x1Du);
  v3 = HIWORD(dword_4509A0);
  if ( (unsigned __int16)(HIWORD(dword_4509A0) + 5735) >= 0x2CCFu )
  {
    v4 = *((_DWORD *)this + 128);
    if ( v4 )
    {
      v3 = v4 + 4 * *(_DWORD *)(v4 + 1584);
      v5 = *(float *)(v4 + 704);
      v6 = *(float *)(v4 + 708);
      v7 = v5
         + (float)((float)(v6 - v5)
                 * (float)((float)((float)((float)((float)((float)((float)SHIWORD(dword_4509A0) / 3276.8) * 0.0005)
                                                 * *(float *)(v4 + 1588))
                                         / *(float *)(v3 + 428))
                                 + (float)((float)((float)(*(float *)(v4 + 700) - v5) / (float)(v6 - v5))
                                         * (float)(*(float *)(v3 + 428) - *(float *)(v4 + 1588))))
                         / (float)(*(float *)(v3 + 428) - *(float *)(v4 + 1588))));
      *(float *)(v4 + 700) = v7;
      if ( v7 >= v5 )
      {
        if ( v7 > v6 )
          *(float *)(v4 + 700) = v6;
      }
      else
      {
        *(float *)(v4 + 700) = v5;
      }
    }
  }
  Presentation_container::tick((Quick_battle_window *)((char *)this + 448), (const float *)v3);
  if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60)) / 100000.0) > *((float *)this + 122)
    || !dword_44FC2C && dword_45002C
    || (result = (int)rgl_keys, !dword_44FAB8) && (result = dword_44FEB8) != 0 )
  {
    v9 = *((_DWORD *)this + 80);
    v10 = -1;
    v11 = *((_DWORD *)this + 102);
    v12 = *((_DWORD *)this + 112);
    v13 = *((_DWORD *)this + 113);
    if ( v13 != v12 )
    {
      v14 = (v13 - v12) >> 2;
      v15 = 0;
      while ( *(_DWORD *)(v12 + 4 * v15) != v9 )
      {
        if ( ++v15 >= v14 )
          goto LABEL_18;
      }
      v10 = v15;
    }
LABEL_18:
    rglWidget_gamepad_controller::clear(v37);
    cur_presentation_container = 0;
    *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
    v16 = *((_DWORD *)this + 123);
    if ( v16 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 244))(v16);
    result = 1;
    v17 = *(_DWORD *)(cur_game + 1948);
    v18 = *(_DWORD *)(cur_game + 1952);
    if ( v18 == v17 )
    {
      do
      {
LABEL_23:
        v20 = *(_DWORD *)&game_screen[4 * result++];
        *(_DWORD *)(v20 + 4) = 0;
        *(_DWORD *)(v20 + 8) = 99;
      }
      while ( result != 33 );
      v21 = (void *)cur_game;
      if ( cur_game )
      {
        Game::~Game((Game *)cur_game);
        operator delete(v21);
        cur_game = 0;
      }
      v22 = 4;
      return Game_screen::set_active_window((Game_screen *)game_screen, v22);
    }
    v19 = *(_DWORD *)(v18 - 8);
    if ( v19 <= 0xC )
    {
      if ( v19 )
        return result;
      goto LABEL_23;
    }
    switch ( v19 )
    {
      case 0xDu:
        *(_DWORD *)(cur_game + 1952) = v17;
        dword_7B948C |= 8u;
        v23 = &v39;
        return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v23);
      case 0x12u:
        *(_DWORD *)(cur_game + 1952) = v17;
        *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game) = 0;
        if ( *((_DWORD *)this + 6) != 100 )
        {
          v22 = 18;
          return Game_screen::set_active_window((Game_screen *)game_screen, v22);
        }
        v23 = (bool *)&v38;
        return Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v23);
      case 0xFu:
        v24 = *(_DWORD *)(v18 - 4);
        *((_DWORD *)this + 1) = v24;
        v25 = cur_game;
        v26 = *(_DWORD *)(cur_game + 1948);
        v27 = *(_DWORD *)(cur_game + 1952);
        if ( (v27 - v26) >> 3 )
        {
          v28 = v26 + 8 * ((v27 - v26) >> 3);
          if ( v28 != v27 )
          {
            v29 = v27 - v28;
            if ( v27 - v28 >= 1 )
            {
              v30 = (_DWORD *)(v28 - 8);
              v31 = v29 >> 3;
              do
              {
                --v31;
                v32 = v30[3];
                *v30 = v30[2];
                v30[1] = v32;
                v30 += 2;
              }
              while ( v31 > 0 );
              v27 = *(_DWORD *)(v25 + 1952);
            }
          }
          *(_DWORD *)(v25 + 1952) = v27 - 8;
          v24 = *((_DWORD *)this + 1);
        }
        Presentation_container::init((char *)this + 448, *((_DWORD *)this + 110), v24, 0);
        if ( v10 != -1 )
        {
          v33 = *((_DWORD *)this + 112);
          if ( v10 < (*((_DWORD *)this + 113) - v33) >> 2 )
            v9 = *(_DWORD *)(v33 + 4 * v10);
        }
        result = *((_DWORD *)this + v11 + 99);
        if ( result )
        {
          if ( (*(_BYTE *)(result + 444) & 3) != 0 )
          {
            v34 = (char *)this + 24 * v11;
            v35 = v34 + 328;
            for ( result = *((_DWORD *)v34 + 84); (char *)result != v35; result = sub_3546D0(result) )
            {
              v36 = *(_DWORD *)(result + 16);
              if ( v36 && (*(_BYTE *)(v36 + 444) & 3) == 0 )
              {
                *((_DWORD *)this + 80) = v36;
                *((_DWORD *)this + 102) = v11;
              }
            }
          }
          else
          {
            *((_DWORD *)this + 80) = result;
            *((_DWORD *)this + 102) = v11;
          }
        }
        if ( v9 )
        {
          result = *(unsigned __int8 *)(v9 + 444);
          if ( (result & 3) == 0 )
          {
            result = (int)v37;
            *(_DWORD *)v37 = v9;
          }
        }
        break;
    }
  }
  return result;
}
