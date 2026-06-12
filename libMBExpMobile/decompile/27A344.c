/*
 * func-name: _ZN25Multiplayer_server_window5checkEf
 * func-address: 0x27a344
 * export-type: decompile
 * callers: none
 * callees: 0x51298, 0x51de4, 0xd01ac, 0x127690, 0x129ce4, 0x12e458, 0x12e674, 0x12e7b8, 0x13f3f0, 0x142330, 0x152be8, 0x2131cc, 0x22bd20, 0x275504, 0x275d6c, 0x2760dc, 0x3546d0
 */

int __fastcall Multiplayer_server_window::check(Multiplayer_server_window *this, float a2)
{
  rglWidget_gamepad_controller *v3; // r5
  int v4; // r0
  int v5; // r1
  _DWORD *v6; // r2
  int v7; // r3
  float v8; // s12
  float v9; // s2
  float v10; // s0
  float v11; // s4
  int v12; // r0
  float v13; // s2
  float v14; // s0
  float v15; // s4
  int v16; // r7
  int v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r0
  int v21; // r3
  int v22; // r1
  int v23; // r2
  int v24; // r3
  _DWORD *v25; // r2
  int v26; // r1
  int v27; // r6
  int v28; // r1
  int result; // r0
  char *v30; // r1
  char *v31; // r5
  int v32; // r1
  float v33; // s12
  float v34; // s2
  float v35; // s0
  float v36; // s4
  bool v37; // [sp+7h] [bp-19h] BYREF

  v3 = (Multiplayer_server_window *)((char *)this + 320);
  v4 = rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x1Bu);
  v6 = (_DWORD *)*((_DWORD *)this + 126);
  if ( !v6 || (v5 = v6[215], v6[216] == v5) || (v5 = *((_DWORD *)this + 102)) != 0 )
  {
    v12 = v6[463];
    if ( v12 )
    {
      v13 = *(float *)(v12 + 704);
      v14 = *(float *)(v12 + 708);
      v5 = v12 + 4 * *(_DWORD *)(v12 + 1584);
      v15 = v13
          + (float)((float)(v14 - v13)
                  * (float)((float)((float)((float)(*(float *)(v12 + 1588) * 0.06) / *(float *)(v5 + 428))
                                  + (float)((float)((float)(*(float *)(v12 + 700) - v13) / (float)(v14 - v13))
                                          * (float)(*(float *)(v5 + 428) - *(float *)(v12 + 1588))))
                          / (float)(*(float *)(v5 + 428) - *(float *)(v12 + 1588))));
      *(float *)(v12 + 700) = v15;
      if ( v15 >= v13 )
      {
        if ( v15 > v14 )
          *(float *)(v12 + 700) = v14;
      }
      else
      {
        *(float *)(v12 + 700) = v13;
      }
    }
  }
  else
  {
    v5 = 0;
    v7 = *((_DWORD *)this + 103);
    if ( v6[464] )
      v5 = v6[462];
    if ( v6[465] )
      v5 = v6[463];
    if ( v5 )
    {
      if ( v7 == 20 )
      {
        v8 = *(float *)(v5 + 4 * *(_DWORD *)(v5 + 1584) + 428);
        v9 = *(float *)(v5 + 704);
        v10 = *(float *)(v5 + 708);
        v11 = v9
            + (float)((float)(v10 - v9)
                    * (float)((float)((float)((float)((float)((float)((float)v4 * -50.0) * 0.0005)
                                                    * *(float *)(v5 + 1588))
                                            / v8)
                                    + (float)((float)((float)(*(float *)(v5 + 700) - v9) / (float)(v10 - v9))
                                            * (float)(v8 - *(float *)(v5 + 1588))))
                            / (float)(v8 - *(float *)(v5 + 1588))));
        *(float *)(v5 + 700) = v11;
        if ( v11 >= v9 )
        {
          if ( v11 > v10 )
            *(float *)(v5 + 700) = v10;
        }
        else
        {
          *(float *)(v5 + 700) = v9;
        }
      }
      else if ( v7 == 19 )
      {
        v33 = *(float *)(v5 + 4 * *(_DWORD *)(v5 + 1584) + 428);
        v34 = *(float *)(v5 + 704);
        v35 = *(float *)(v5 + 708);
        v36 = v34
            + (float)((float)(v35 - v34)
                    * (float)((float)((float)((float)((float)((float)((float)v4 * 50.0) * 0.0005) * *(float *)(v5 + 1588))
                                            / v33)
                                    + (float)((float)((float)(*(float *)(v5 + 700) - v34) / (float)(v35 - v34))
                                            * (float)(v33 - *(float *)(v5 + 1588))))
                            / (float)(v33 - *(float *)(v5 + 1588))));
        *(float *)(v5 + 700) = v36;
        if ( v36 >= v34 )
        {
          if ( v36 > v35 )
            *(float *)(v5 + 700) = v35;
        }
        else
        {
          *(float *)(v5 + 700) = v34;
        }
      }
    }
  }
  Presentation_container::tick((Multiplayer_server_window *)((char *)this + 448), (const float *)v5);
  if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60)) / 100000.0) <= *((float *)this + 122)
    && (dword_44FC2C || !dword_45002C)
    && (dword_44FAB8 || !dword_44FEB8) )
  {
    result = LOBYTE(dword_1777B0C[5]);
    if ( LOBYTE(dword_1777B0C[5]) )
    {
      if ( !byte_3D9770 )
      {
        mbnet_initialize();
        byte_3D9770 = 1;
      }
      while ( Network_manager::network_thread_active((Network_manager *)network_manager) )
        usleep(0x2710u);
      Server_network::reset((Server_network *)&unk_3D97A8);
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        dword_1777B0C[1] = HIWORD(vc_rand_seed) & 0x7FFF;
      }
      Multiplayer_data::init_for_new_map((Multiplayer_data *)multiplayer_data);
      Meta_mission::setup_menu_mission((Meta_mission *)cur_meta_mission, (int)off_1777B08, (int)off_1777AF8, 0);
      Meta_mission::start_mission((Meta_mission *)cur_meta_mission);
      *(_BYTE *)(cur_mission + 47369) = 1;
      (*(void (__fastcall **)(int))(*(_DWORD *)dword_7BAB04 + 28))(dword_7BAB04);
      *(_DWORD *)(dword_7BAB04 + 24) = 100;
      Game_screen::set_active_window((Game_screen *)game_screen, 10);
      result = Network_manager::start_server((Network_manager *)network_manager);
      if ( !result )
        rgl_error("Server could not be started due to a network error. Quitting...");
    }
  }
  else
  {
    v16 = *((_DWORD *)this + 102);
    rglWidget_gamepad_controller::clear(v3);
    cur_presentation_container = 0;
    *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
    v17 = *((_DWORD *)this + 123);
    if ( v17 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 244))(v17);
    v18 = *(_DWORD *)(cur_game + 1952);
    if ( v18 == *(_DWORD *)(cur_game + 1948) || *(_DWORD *)(v18 - 8) != 15 )
    {
      v28 = *((_DWORD *)this + 6);
      if ( v28 == 100 )
        Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v37);
      else
        Game_screen::set_active_window((Game_screen *)game_screen, v28);
    }
    else
    {
      v19 = *(_DWORD *)(v18 - 4);
      *((_DWORD *)this + 1) = v19;
      v20 = cur_game;
      v21 = *(_DWORD *)(cur_game + 1948);
      v22 = *(_DWORD *)(cur_game + 1952);
      if ( (v22 - v21) >> 3 )
      {
        v23 = v21 + 8 * ((v22 - v21) >> 3);
        if ( v23 != v22 )
        {
          v24 = v22 - v23;
          if ( v22 - v23 >= 1 )
          {
            v25 = (_DWORD *)(v23 - 8);
            v26 = v24 >> 3;
            do
            {
              --v26;
              v27 = v25[3];
              *v25 = v25[2];
              v25[1] = v27;
              v25 += 2;
            }
            while ( v26 > 0 );
            v22 = *(_DWORD *)(v20 + 1952);
          }
        }
        *(_DWORD *)(v20 + 1952) = v22 - 8;
        v19 = *((_DWORD *)this + 1);
      }
      Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), v19, 0);
    }
    result = *((_DWORD *)this + v16 + 99);
    if ( result )
    {
      if ( (*(_BYTE *)(result + 444) & 3) != 0 )
      {
        v30 = (char *)this + 24 * v16;
        v31 = v30 + 328;
        for ( result = *((_DWORD *)v30 + 84); (char *)result != v31; result = sub_3546D0(result) )
        {
          v32 = *(_DWORD *)(result + 16);
          if ( v32 )
          {
            if ( (*(_BYTE *)(v32 + 444) & 3) == 0 )
            {
              *((_DWORD *)this + 80) = v32;
              *((_DWORD *)this + 102) = v16;
            }
          }
        }
      }
      else
      {
        *((_DWORD *)this + 80) = result;
        *((_DWORD *)this + 102) = v16;
      }
    }
  }
  return result;
}
