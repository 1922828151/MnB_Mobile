/*
 * func-name: _ZN12Notes_window5checkEf
 * func-address: 0x280cc4
 * export-type: decompile
 * callers: none
 * callees: 0xc4134, 0x127690, 0x12e458, 0x25d718, 0x2760dc, 0x2816d0
 */

int *__fastcall Notes_window::check(Notes_window *this, float a2)
{
  unsigned int *v3; // r0
  float v4; // s0
  float v5; // s0
  int v6; // r0
  int v7; // r0
  float v8; // s2
  float v9; // s0
  float v10; // s12
  float v11; // s4
  int v12; // r0
  int v13; // r0
  float v14; // s2
  float v15; // s0
  float v16; // s12
  float v17; // s4
  _DWORD *v18; // r0
  int v19; // r1
  _DWORD *v20; // r0
  int v21; // r1
  int v22; // r1
  int v23; // r7
  int v24; // r1
  int v25; // r0
  _DWORD *v26; // r0
  int v27; // r1
  _DWORD *v28; // r0
  int v29; // r1
  int v30; // r1
  int v31; // r7
  int v32; // r1
  int v33; // r0
  _DWORD *v34; // r1
  int v35; // r2
  int v36; // r3
  int v37; // r1
  int v38; // r5
  int v39; // r6
  int v40; // r0
  bool v41; // zf
  int *v42; // r2
  int v43; // r1
  _DWORD *v44; // r0
  int v45; // r1
  int v46; // r0
  _DWORD *v47; // r1
  int v48; // r2
  int v49; // r3
  int v50; // r1
  int v51; // r8
  int v52; // r6
  int v53; // r0
  bool v54; // zf
  int *v55; // r1
  int v56; // r2
  _DWORD *v57; // r0
  int v58; // r1
  int v59; // r0
  int v60; // r2
  int v61; // r1
  int v62; // r1
  int *result; // r0
  bool v64; // [sp+7h] [bp-19h] BYREF

  v3 = (unsigned int *)((char *)this + 320);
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
  rglWidget_gamepad_controller::update(v3, 0x15u);
  if ( dword_3EA920 )
  {
    if ( *(float *)&dword_3E6198 >= 0.7
      || (v6 = *((_DWORD *)this + 119), *(float *)(*((_DWORD *)this + 117) + 432) <= *(float *)(v6 + 432)) )
    {
      v13 = *(_DWORD *)(*((_DWORD *)this + 118) + 1852);
      if ( v13 )
      {
        v14 = *(float *)(v13 + 704);
        v15 = *(float *)(v13 + 708);
        v16 = *(float *)(v13 + 4 * *(_DWORD *)(v13 + 1584) + 428);
        v17 = v14
            + (float)((float)(v15 - v14)
                    * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v13 + 1588))
                                            / v16)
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
      v12 = *((_DWORD *)this + 118);
      goto LABEL_24;
    }
    v7 = *(_DWORD *)(v6 + 1852);
    if ( v7 )
    {
      v8 = *(float *)(v7 + 704);
      v9 = *(float *)(v7 + 708);
      v10 = *(float *)(v7 + 4 * *(_DWORD *)(v7 + 1584) + 428);
      v11 = v8
          + (float)((float)(v9 - v8)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v7 + 1588)) / v10)
                                  + (float)((float)((float)(*(float *)(v7 + 700) - v8) / (float)(v9 - v8))
                                          * (float)(v10 - *(float *)(v7 + 1588))))
                          / (float)(v10 - *(float *)(v7 + 1588))));
      *(float *)(v7 + 700) = v11;
      if ( v11 < v8 )
      {
        *(float *)(v7 + 700) = v8;
        v12 = *((_DWORD *)this + 119);
LABEL_24:
        (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v12 + 1852) + 96))(*(_DWORD *)(v12 + 1852), 0x10000);
        goto LABEL_25;
      }
      if ( v11 > v9 )
        *(float *)(v7 + 700) = v9;
    }
    v12 = *((_DWORD *)this + 119);
    goto LABEL_24;
  }
LABEL_25:
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 127) + 92))(*((_DWORD *)this + 127), 0x10000) == 1 )
  {
    v18 = (_DWORD *)*((_DWORD *)this + 134);
    if ( v18 == *((_DWORD **)this + 135) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 532, (_DWORD *)this + 140);
      v20 = (_DWORD *)*((_DWORD *)this + 134);
    }
    else
    {
      v19 = 0;
      if ( v18 )
      {
        *v18 = *((_DWORD *)this + 140);
        v19 = *((_DWORD *)this + 134);
      }
      v20 = (_DWORD *)(v19 + 4);
      *((_DWORD *)this + 134) = v19 + 4;
    }
    if ( v20 == *((_DWORD **)this + 135) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 532, (_DWORD *)this + 141);
    }
    else
    {
      v21 = 0;
      if ( v20 )
      {
        *v20 = *((_DWORD *)this + 141);
        v21 = *((_DWORD *)this + 134);
      }
      *((_DWORD *)this + 134) = v21 + 4;
    }
    v22 = *((_DWORD *)this + 130);
    v23 = *((_DWORD *)this + 131) - v22;
    if ( (unsigned int)(v23 >> 2) > 1 )
    {
      if ( (unsigned int)(v23 >> 2) >= 2 )
        *((_DWORD *)this + 131) = v22 + 4 * ((v23 >> 2) - 2);
    }
    else
    {
      std::vector<int>::_M_default_append((int)this + 520, 0xFFFFFFFE);
    }
    v24 = *((_DWORD *)this + 136);
    if ( *((_DWORD *)this + 140) == v24 )
    {
      v25 = *(_DWORD *)(*((_DWORD *)this + 118) + 1852);
      *((float *)this + 142) = (float)((float)(*(float *)(v25 + 700) - *(float *)(v25 + 704))
                                     / (float)(*(float *)(v25 + 708) - *(float *)(v25 + 704)))
                             * (float)(*(float *)(v25 + 4 * *(_DWORD *)(v25 + 1584) + 428) - *(float *)(v25 + 1588));
    }
    Notes_window::create_window(this, v24, *((_DWORD *)this + 137));
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 128) + 92))(*((_DWORD *)this + 128), 0x10000) == 1 )
  {
    v26 = (_DWORD *)*((_DWORD *)this + 131);
    if ( v26 == *((_DWORD **)this + 132) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 140);
      v28 = (_DWORD *)*((_DWORD *)this + 131);
    }
    else
    {
      v27 = 0;
      if ( v26 )
      {
        *v26 = *((_DWORD *)this + 140);
        v27 = *((_DWORD *)this + 131);
      }
      v28 = (_DWORD *)(v27 + 4);
      *((_DWORD *)this + 131) = v27 + 4;
    }
    if ( v28 == *((_DWORD **)this + 132) )
    {
      std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 141);
    }
    else
    {
      v29 = 0;
      if ( v28 )
      {
        *v28 = *((_DWORD *)this + 141);
        v29 = *((_DWORD *)this + 131);
      }
      *((_DWORD *)this + 131) = v29 + 4;
    }
    v30 = *((_DWORD *)this + 133);
    v31 = *((_DWORD *)this + 134) - v30;
    if ( (unsigned int)(v31 >> 2) > 1 )
    {
      if ( (unsigned int)(v31 >> 2) >= 2 )
        *((_DWORD *)this + 134) = v30 + 4 * ((v31 >> 2) - 2);
    }
    else
    {
      std::vector<int>::_M_default_append((int)this + 532, 0xFFFFFFFE);
    }
    v32 = *((_DWORD *)this + 138);
    if ( *((_DWORD *)this + 140) == v32 )
    {
      v33 = *(_DWORD *)(*((_DWORD *)this + 118) + 1852);
      *((float *)this + 142) = (float)((float)(*(float *)(v33 + 700) - *(float *)(v33 + 704))
                                     / (float)(*(float *)(v33 + 708) - *(float *)(v33 + 704)))
                             * (float)(*(float *)(v33 + 4 * *(_DWORD *)(v33 + 1584) + 428) - *(float *)(v33 + 1588));
    }
    Notes_window::create_window(this, v32, *((_DWORD *)this + 139));
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 113) + 92))(*((_DWORD *)this + 113), 0x10000) == 1 )
  {
    v34 = (_DWORD *)*((_DWORD *)this + 113);
    v35 = v34[185];
    v36 = v34[188];
    v37 = v34[195];
    v38 = *(_DWORD *)(v36 + 4 * v37);
    v39 = *(_DWORD *)(v35 + 4 * v37);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    v40 = *((_DWORD *)this + 140);
    if ( v40 >= 0 )
    {
      v41 = v40 == v39;
      if ( v40 == v39 )
        v41 = *((_DWORD *)this + 141) == v38;
      if ( !v41 )
      {
        v42 = (int *)*((_DWORD *)this + 131);
        if ( v42 == *((int **)this + 132) )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 140);
          v44 = (_DWORD *)*((_DWORD *)this + 131);
        }
        else
        {
          v43 = 0;
          if ( v42 )
          {
            *v42 = v40;
            v43 = *((_DWORD *)this + 131);
          }
          v44 = (_DWORD *)(v43 + 4);
          *((_DWORD *)this + 131) = v43 + 4;
        }
        if ( v44 == *((_DWORD **)this + 132) )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 141);
        }
        else
        {
          v45 = 0;
          if ( v44 )
          {
            *v44 = *((_DWORD *)this + 141);
            v45 = *((_DWORD *)this + 131);
          }
          *((_DWORD *)this + 131) = v45 + 4;
        }
      }
    }
    v46 = *(_DWORD *)(*((_DWORD *)this + 118) + 1852);
    *((float *)this + 142) = (float)((float)(*(float *)(v46 + 700) - *(float *)(v46 + 704))
                                   / (float)(*(float *)(v46 + 708) - *(float *)(v46 + 704)))
                           * (float)(*(float *)(v46 + 4 * *(_DWORD *)(v46 + 1584) + 428) - *(float *)(v46 + 1588));
    Notes_window::create_window(this, v39, v38);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 115) + 92))(*((_DWORD *)this + 115), 0x10000) == 1 )
  {
    v47 = (_DWORD *)*((_DWORD *)this + 115);
    v48 = v47[185];
    v49 = v47[188];
    v50 = v47[195];
    v51 = *(_DWORD *)(v49 + 4 * v50);
    v52 = *(_DWORD *)(v48 + 4 * v50);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    v53 = *((_DWORD *)this + 140);
    if ( v53 >= 0 )
    {
      v54 = v53 == v52;
      if ( v53 == v52 )
        v54 = *((_DWORD *)this + 141) == v51;
      if ( !v54 )
      {
        v55 = (int *)*((_DWORD *)this + 131);
        if ( v55 == *((int **)this + 132) )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 140);
          v57 = (_DWORD *)*((_DWORD *)this + 131);
        }
        else
        {
          v56 = 0;
          if ( v55 )
          {
            *v55 = v53;
            v56 = *((_DWORD *)this + 131);
          }
          v57 = (_DWORD *)(v56 + 4);
          *((_DWORD *)this + 131) = v56 + 4;
        }
        if ( v57 == *((_DWORD **)this + 132) )
        {
          std::vector<int>::_M_emplace_back_aux<int const&>((int)this + 520, (_DWORD *)this + 141);
        }
        else
        {
          v58 = 0;
          if ( v57 )
          {
            *v57 = *((_DWORD *)this + 141);
            v58 = *((_DWORD *)this + 131);
          }
          *((_DWORD *)this + 131) = v58 + 4;
        }
      }
    }
    if ( *((_DWORD *)this + 140) == v52 )
    {
      v59 = *(_DWORD *)(*((_DWORD *)this + 118) + 1852);
      *((float *)this + 142) = (float)((float)(*(float *)(v59 + 700) - *(float *)(v59 + 704))
                                     / (float)(*(float *)(v59 + 708) - *(float *)(v59 + 704)))
                             * (float)(*(float *)(v59 + 4 * *(_DWORD *)(v59 + 1584) + 428) - *(float *)(v59 + 1588));
    }
    Notes_window::create_window(this, v52, v51);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 122) + 92))(*((_DWORD *)this + 122), 0x10000) == 1 )
  {
    *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    Notes_window::create_window(this, 1, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 125) + 92))(*((_DWORD *)this + 125), 0x10000) == 1 )
  {
    *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    Notes_window::create_window(this, 2, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 126) + 92))(*((_DWORD *)this + 126), 0x10000) == 1 )
  {
    *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    Notes_window::create_window(this, 3, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 123) + 92))(*((_DWORD *)this + 123), 0x10000) == 1 )
  {
    *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    Notes_window::create_window(this, 4, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 124) + 92))(*((_DWORD *)this + 124), 0x10000) == 1 )
  {
    *((_DWORD *)this + 131) = *((_DWORD *)this + 130);
    *((_DWORD *)this + 134) = *((_DWORD *)this + 133);
    Notes_window::create_window(this, 5, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 120) + 92))(*((_DWORD *)this + 120), 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB2C + 24) = *(_DWORD *)(dword_7BAB30 + 24);
    v60 = 1;
    v61 = dword_7BAB2C;
LABEL_111:
    *(_DWORD *)(v61 + 4) = v60;
    v62 = 20;
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v62);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 129) + 92))(*((_DWORD *)this + 129), 0x10000) == 1 )
  {
    *(_BYTE *)(cur_game + 1752) = 1;
    *(_DWORD *)(cur_game + 1748) = *((_DWORD *)this + 141);
    v62 = *((_DWORD *)this + 6);
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v62);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 121) + 92))(*((_DWORD *)this + 121), 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB2C + 24) = *(_DWORD *)(dword_7BAB30 + 24);
    v60 = 0;
    v61 = dword_7BAB2C;
    goto LABEL_111;
  }
  if ( !rgl_keys[0] && dword_44FEA8
    || !dword_44FC2C && dword_45002C
    || (result = rgl_keys, !dword_44FAB8) && (result = (int *)dword_44FEB8) != 0 )
  {
    v62 = *((_DWORD *)this + 6);
    if ( v62 == 100 )
      return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v64);
    return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v62);
  }
  return result;
}
