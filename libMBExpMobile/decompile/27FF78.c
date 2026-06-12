/*
 * func-name: _ZN19Presentation_window5checkEf
 * func-address: 0x27ff78
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x127690, 0x12e458, 0x275504, 0x2760dc
 */

int *__fastcall Presentation_window::check(Presentation_window *this, float a2)
{
  const float *v3; // r1
  int v4; // r1
  bool *v5; // r1
  int *result; // r0
  int v7; // r12
  int v8; // r3
  int v9; // r1
  int **v10; // r4
  int v11; // lr
  int v12; // r3
  int v13; // r2
  int v14; // r3
  int v15; // r4
  _DWORD *v16; // r3
  int v17; // r2
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r2
  int v22; // r1
  int v23; // r4
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r2
  int v27; // r1
  int v28; // r4
  int v29; // r3
  int v30; // r4
  _DWORD *v31; // r3
  int v32; // r1
  int v33; // r2
  int v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r4
  _DWORD *v38; // r3
  int v39; // r1
  int v40; // r2
  bool v41; // zf
  int v42; // r3
  int v43; // r4
  _DWORD *v44; // r3
  int v45; // r1
  int v46; // r2
  int v47; // r2
  int v48; // r1
  int v49; // r2
  int v50; // r3
  _DWORD *v51; // r2
  int v52; // r1
  int v53; // r4
  int v54; // r2
  int v55; // r3
  _DWORD *v56; // r2
  int v57; // r1
  int v58; // r0
  char v59; // [sp+5h] [bp-Bh] BYREF
  char v60; // [sp+6h] [bp-Ah] BYREF
  bool v61; // [sp+7h] [bp-9h] BYREF

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x16u);
  Presentation_container::tick((Presentation_window *)((char *)this + 448), v3);
  if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60)) / 100000.0) > *((float *)this + 122) )
  {
    v4 = *((_DWORD *)this + 6);
    if ( v4 == 100 )
    {
      v5 = &v61;
      return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v5);
    }
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  result = &cur_game;
  v7 = cur_game;
  v8 = *(_DWORD *)(cur_game + 1948);
  v9 = *(_DWORD *)(cur_game + 1952);
  if ( v9 == v8 )
    return result;
  v10 = (int **)(v9 - 8);
  if ( *(_DWORD *)(v9 - 8) == 15 )
  {
    *(_DWORD *)(dword_7BAB34 + 4) = *(_DWORD *)(v9 - 4);
    v11 = cur_game;
    v12 = *(_DWORD *)(cur_game + 1948);
    v13 = *(_DWORD *)(cur_game + 1952);
    if ( (v13 - v12) >> 3 )
    {
      v14 = v12 + 8 * ((v13 - v12) >> 3);
      if ( v14 != v13 )
      {
        v15 = v13 - v14;
        if ( v13 - v14 >= 1 )
        {
          v16 = (_DWORD *)(v14 - 8);
          v17 = v15 >> 3;
          do
          {
            --v17;
            v18 = v16[3];
            *v16 = v16[2];
            v16[1] = v18;
            v16 += 2;
          }
          while ( v17 > 0 );
          v13 = *(_DWORD *)(v11 + 1952);
        }
      }
      *(_DWORD *)(v11 + 1952) = v13 - 8;
    }
    v4 = 22;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  if ( *v10 == (int *)&word_12 )
  {
    if ( (v9 - v8) >> 3 )
    {
      v19 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v19 != v9 )
      {
        v20 = v9 - v19;
        if ( v9 - v19 >= 1 )
        {
          v21 = (_DWORD *)(v19 - 8);
          v22 = v20 >> 3;
          do
          {
            --v22;
            v23 = v21[3];
            *v21 = v21[2];
            v21[1] = v23;
            v21 += 2;
          }
          while ( v22 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAB24 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    v4 = 18;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  if ( *v10 == (int *)&word_10 )
  {
    if ( (v9 - v8) >> 3 )
    {
      v24 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v24 != v9 )
      {
        v25 = v9 - v24;
        if ( v9 - v24 >= 1 )
        {
          v26 = (_DWORD *)(v24 - 8);
          v27 = v25 >> 3;
          do
          {
            --v27;
            v28 = v26[3];
            *v26 = v26[2];
            v26[1] = v28;
            v26 += 2;
          }
          while ( v27 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAB30 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    v4 = 21;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  if ( *v10 == (int *)((char *)&dword_0 + 3) )
  {
    if ( (v9 - v8) >> 3 )
    {
      v29 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v29 != v9 )
      {
        v30 = v9 - v29;
        if ( v9 - v29 >= 1 )
        {
          v31 = (_DWORD *)(v29 - 8);
          v32 = v30 >> 3;
          do
          {
            --v32;
            v33 = v31[3];
            *v31 = v31[2];
            v31[1] = v33;
            v31 += 2;
          }
          while ( v32 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAAF8 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    *(_DWORD *)(dword_7BAAF8 + 20) = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
    v34 = dword_7BAAF8;
    v35 = 4;
LABEL_52:
    *(_DWORD *)(v34 + 4) = v35;
    v4 = 7;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  if ( *v10 == (int *)&byte_4 )
  {
    if ( (v9 - v8) >> 3 )
    {
      v36 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v36 != v9 )
      {
        v37 = v9 - v36;
        if ( v9 - v36 >= 1 )
        {
          v38 = (_DWORD *)(v36 - 8);
          v39 = v37 >> 3;
          do
          {
            --v39;
            v40 = v38[3];
            *v38 = v38[2];
            v38[1] = v40;
            v38 += 2;
          }
          while ( v39 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAAF8 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    *(_DWORD *)(dword_7BAAF8 + 20) = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
    v34 = dword_7BAAF8;
    v35 = 2;
    goto LABEL_52;
  }
  v41 = *v10 == (int *)&byte_9[2];
  if ( *v10 != (int *)&byte_9[2] )
    v41 = *v10 == (int *)&byte_9[3];
  if ( v41 )
  {
    if ( (v9 - v8) >> 3 )
    {
      v42 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v42 != v9 )
      {
        v43 = v9 - v42;
        if ( v9 - v42 >= 1 )
        {
          v44 = (_DWORD *)(v42 - 8);
          v45 = v43 >> 3;
          do
          {
            --v45;
            v46 = v44[3];
            *v44 = v44[2];
            v44[1] = v46;
            v44 += 2;
          }
          while ( v45 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAB08 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    *(_DWORD *)(dword_7BAB08 + 20) = *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game);
    v47 = *(_DWORD *)(cur_game + 1952);
    v48 = 2;
    if ( v47 != *(_DWORD *)(cur_game + 1948) )
    {
      v48 = 2;
      if ( *(_DWORD *)(v47 - 8) == 11 )
        v48 = 1;
    }
    *(_DWORD *)(dword_7BAB08 + 4) = v48;
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB08 + 28))(dword_7BAB08);
    v4 = 11;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  if ( *v10 == (int *)&byte_9[4] )
  {
    *(_DWORD *)(cur_game + 1952) = v8;
    dword_7B948C |= 8u;
    v5 = (bool *)&v60;
    return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v5);
  }
  if ( *v10 == (int *)&byte_9[5] )
  {
    *(_DWORD *)(cur_game + 1952) = v8;
    dword_7B948C |= 0x800u;
    v5 = (bool *)&v59;
    return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v5);
  }
  if ( *v10 == (int *)((char *)&word_12 + 1) )
  {
    if ( (v9 - v8) >> 3 )
    {
      v49 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v49 != v9 )
      {
        v50 = v9 - v49;
        if ( v9 - v49 >= 1 )
        {
          v51 = (_DWORD *)(v49 - 8);
          v52 = v50 >> 3;
          do
          {
            --v52;
            v53 = v51[3];
            *v51 = v51[2];
            v51[1] = v53;
            v51 += 2;
          }
          while ( v52 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAB18 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    v4 = 15;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  result = *v10;
  if ( *v10 == &dword_14 )
  {
    if ( (v9 - v8) >> 3 )
    {
      v54 = v8 + 8 * ((v9 - v8) >> 3);
      if ( v54 != v9 )
      {
        v55 = v9 - v54;
        if ( v9 - v54 >= 1 )
        {
          v56 = (_DWORD *)(v54 - 8);
          v57 = v55 >> 3;
          do
          {
            --v57;
            v58 = v56[3];
            *v56 = v56[2];
            v56[1] = v58;
            v56 += 2;
          }
          while ( v57 > 0 );
          v9 = *(_DWORD *)(v7 + 1952);
        }
      }
      *(_DWORD *)(v7 + 1952) = v9 - 8;
    }
    *(_DWORD *)(dword_7BAB10 + 24) = *(_DWORD *)(dword_7BAB34 + 24);
    v4 = 13;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  return result;
}
