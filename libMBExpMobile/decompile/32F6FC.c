/*
 * func-name: _ZN10Map_window16set_context_menuEi
 * func-address: 0x32f6fc
 * export-type: decompile
 * callers: 0x325d90
 * callees: 0x512bc, 0x1971d4, 0x1a0fc0, 0x20ddcc, 0x20df1c, 0x2131cc, 0x21b450, 0x21b990, 0x33284c
 */

int __fastcall Map_window::set_context_menu(Map_window *this, unsigned int a2)
{
  int v4; // r9
  int v5; // r1
  bool v6; // zf
  int v7; // r0
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r7
  int v11; // r1
  __int64 v12; // d17
  int v13; // r0
  int v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r7
  int v18; // r1
  int v19; // r4
  unsigned int v20; // r9
  int v21; // r0
  unsigned __int8 *p_st_info; // r4
  signed __int32 v23; // r7
  unsigned int v24; // r3
  float v25; // r0
  float v26; // s2
  float v27; // s4
  float v28; // s0
  int v29; // r2
  unsigned int v30; // s0
  unsigned int v31; // s4
  unsigned int v32; // s2
  int v33; // r0
  unsigned int v34; // r3
  unsigned int v35; // r0
  unsigned int v36; // r0
  int v37; // r3
  int v38; // r7
  int v39; // r1
  char *name; // r0
  int v41; // r0
  unsigned __int8 *v42; // r4
  int v43; // r7
  unsigned int v44; // r3
  int v46; // [sp+4h] [bp-164h]
  float v47[2]; // [sp+8h] [bp-160h] BYREF
  _QWORD v48[2]; // [sp+10h] [bp-158h] BYREF
  _BYTE v49[144]; // [sp+20h] [bp-148h] BYREF
  _BYTE v50[144]; // [sp+B0h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v50);
  rglString::rglString((rglString *)v49);
  v4 = Map_window::set_context_menu(int)::old_cm_game_object_id;
  v5 = *((_DWORD *)this + 295);
  v6 = v5 == 0;
  if ( !v5 )
    v6 = Map_window::set_context_menu(int)::old_cm_game_object_id == a2;
  if ( !v6
    || *(_DWORD *)(cur_game + 83104) != Map_window::set_context_menu(int)::old_cm_mouseover_index
    || *((float *)this + 293) >= 1.0 )
  {
    Map_window::set_context_menu(int)::old_cm_game_object_id = a2;
    Map_window::set_context_menu(int)::old_cm_mouseover_index = *(unsigned __int32 *)((char *)&stru_14498.st_size
                                                                                    + cur_game);
    *((_DWORD *)this + 293) = 0;
    if ( dword_3E6C80 )
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C80 + 4))(dword_3E6C80);
    dword_3E6C80 = 0;
    dword_3EA90C = 0;
    if ( *((int *)this + 295) >= 0 )
    {
      if ( *(_DWORD *)(cur_game + 82088) <= a2 )
        rgl_error("Hash vector failed at index %d", a2);
      v46 = v4;
      if ( a2 > 0x2716 || (v7 = cur_game + 8 * a2, *(_DWORD *)(v7 + 2000) != a2) )
      {
        v8 = a2 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) != a2 )
        {
          v9 = 1;
          do
          {
            v10 = v9;
            v8 = (int)(v8 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v8 + 2000) == a2 )
              break;
            ++v9;
          }
          while ( v10 < 1000 );
          v11 = -1;
          if ( v10 >= 1000 )
          {
LABEL_21:
            v12 = *(_QWORD *)(23824 * (v11 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v11 >> 4))
                            + 312);
            v48[0] = *(_QWORD *)(23824 * (v11 & 0xF)
                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                           + 4 * (v11 >> 4))
                               + 304);
            v48[1] = v12;
            v13 = *((_DWORD *)this + 295);
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                v21 = cur_game;
                if ( *(int *)((char *)&stru_14498.st_value + cur_game) > 0 )
                {
                  p_st_info = &stru_14498.st_info;
                  v23 = 0;
                  do
                  {
                    v24 = -1;
                    if ( v23 == *(unsigned __int32 *)((char *)&stru_14498.st_size + v21) )
                      v24 = -65536;
                    rglWindow_manager::add_context_menu_mesh_line(
                      (rglWindow_manager *)rgl_window_manager,
                      (const rglString *)&p_st_info[v21],
                      0.021,
                      v24);
                    p_st_info += 144;
                    ++v23;
                    v21 = cur_game;
                  }
                  while ( v23 < *(signed __int32 *)((char *)&stru_14498.st_value + cur_game) );
                }
              }
              goto LABEL_70;
            }
            if ( !dword_4513BC )
            {
              v25 = COERCE_FLOAT(Game::get_stance_score_bwn_parties((Game *)cur_game, a2, *(_DWORD *)(cur_game + 1736)));
              if ( v25 >= -0.0001 )
              {
                v26 = 1.0;
                if ( v25 <= 0.0001 )
                {
                  v28 = 1.0;
                  v27 = 1.0;
                }
                else
                {
                  v28 = v25 + (float)((float)(1.0 - v25) * 0.95);
                  v27 = (float)(v25 * 0.5) + (float)((float)(1.0 - v25) * 0.75);
                  v26 = (float)(v25 * 0.2) + (float)((float)(1.0 - v25) * 0.65);
                }
              }
              else
              {
                v26 = (float)(v25 * -0.0) + (float)((float)(v25 + 1.0) * 0.65);
                v27 = (float)(v25 * -0.95) + (float)((float)(v25 + 1.0) * 0.95);
                v28 = v26;
              }
              v29 = 65280;
              v19 = cur_game;
              v30 = (unsigned int)(float)(v28 * 256.0);
              v31 = (unsigned int)(float)(v27 * 256.0);
              v32 = (unsigned int)(float)(v26 * 256.0);
              v33 = v32;
              if ( v30 < 0xFF )
                v29 = v30 << 8;
              v34 = (v31 << 16) | 0xFF000000;
              if ( v31 >= 0xFF )
                v34 = -65536;
              if ( v32 >= 0xFF )
                v33 = 255;
              v20 = v29 | v33 | v34;
LABEL_54:
              if ( *(_DWORD *)(v19 + 82088) <= a2 )
                rgl_error("Hash vector failed at index %d", a2);
              if ( a2 > 0x2716 || (v35 = v19 + 8 * a2, *(_DWORD *)(v35 + 2000) != a2) )
              {
                v36 = a2 % 0x2717;
                if ( *(_DWORD *)(v19 + 8 * (a2 % 0x2717) + 2000) != a2 )
                {
                  v37 = 1;
                  do
                  {
                    v38 = v37;
                    v36 = (int)(v36 + 79) % 10007;
                    if ( *(_DWORD *)(v19 + 8 * v36 + 2000) == a2 )
                      break;
                    ++v37;
                  }
                  while ( v38 < 1000 );
                  v39 = -1;
                  if ( v38 >= 1000 )
                  {
LABEL_65:
                    name = Party::get_name((Party *)(23824 * (v39 & 0xF)
                                                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v19)
                                                               + 4 * (v39 >> 4))));
                    rglWindow_manager::add_context_menu_mesh_line(
                      (rglWindow_manager *)rgl_window_manager,
                      (const rglString *)name,
                      0.027,
                      v20);
                    v41 = cur_game;
                    if ( *(int *)(cur_game + 83100) >= 1 )
                    {
                      v42 = &stru_14498.st_info;
                      v43 = 0;
                      do
                      {
                        v44 = -1;
                        if ( v43 == *(unsigned __int32 *)((char *)&stru_14498.st_size + v41) )
                          v44 = -65536;
                        rglWindow_manager::add_context_menu_mesh_line(
                          (rglWindow_manager *)rgl_window_manager,
                          (const rglString *)&v42[v41],
                          0.021,
                          v44);
                        v42 += 144;
                        ++v43;
                        v41 = cur_game;
                      }
                      while ( v43 < *(_DWORD *)(cur_game + 83100) );
                    }
LABEL_70:
                    if ( v46 != a2 )
                    {
                      rglScene_widget::get_screen_pos_from_world_pos(v47, *((_DWORD *)this + 111), (float *)v48);
                      rglWindow_manager::set_context_menu_mesh_position((int)rgl_window_manager, v47);
                    }
                    goto LABEL_72;
                  }
                }
                v35 = v19 + 8 * v36;
              }
              v39 = *(_DWORD *)(v35 + 2004);
              goto LABEL_65;
            }
            if ( *(_DWORD *)(cur_game + 82088) <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            if ( a2 > 0x2716 || (v14 = cur_game + 8 * a2, *(_DWORD *)(v14 + 2000) != a2) )
            {
              v15 = a2 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) != a2 )
              {
                v16 = 1;
                do
                {
                  v17 = v16;
                  v15 = (int)(v15 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == a2 )
                    break;
                  ++v16;
                }
                while ( v17 < 1000 );
                v18 = -1;
                if ( v17 >= 1000 )
                  goto LABEL_34;
              }
              v14 = cur_game + 8 * v15;
            }
            v18 = *(_DWORD *)(v14 + 2004);
LABEL_34:
            v19 = cur_game;
            v20 = *(_DWORD *)(*(_DWORD *)(cur_game + 82208)
                            + 3228
                            * *(_DWORD *)(23824 * (v18 & 0xF)
                                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                    + 4 * (v18 >> 4))
                                        + 496)
                            + 296);
            goto LABEL_54;
          }
        }
        v7 = cur_game + 8 * v8;
      }
      v11 = *(_DWORD *)(v7 + 2004);
      goto LABEL_21;
    }
  }
LABEL_72:
  rglString::~rglString((rglString *)v49);
  rglString::~rglString((rglString *)v50);
  return _stack_chk_guard;
}
