/*
 * func-name: _ZN5Agent10play_soundERKbiS1_RKiS3_RK7rglVec3RKf
 * func-address: 0x6d554
 * export-type: decompile
 * callers: 0x6d310, 0x6dc38, 0x6ddb0
 * callees: 0x512bc, 0xcd5c4, 0xcd7a0, 0x141060, 0x14bbe4, 0x14bf2c, 0x14c0d0, 0x1549d0
 */

int __fastcall Agent::play_sound(int a1, _BYTE *a2, int a3, _BYTE *a4, int *a5, int *a6, float *a7, float *a8)
{
  int v11; // r0
  int v12; // r1
  int v13; // r1
  __int64 v14; // d17
  int v15; // r0
  int v16; // r0
  __int64 v17; // d17
  int v18; // r6
  float v19; // s0
  int v20; // r0
  int *v21; // r6
  char *v22; // r11
  int v23; // r8
  int v24; // r0
  int v25; // r2
  float *v26; // r1
  float *v27; // r3
  float *v28; // r2
  float v29; // s20
  int v30; // r0
  int v33; // [sp+20h] [bp-2A8h]
  int v34; // [sp+24h] [bp-2A4h] BYREF
  int v35; // [sp+28h] [bp-2A0h] BYREF
  int v36; // [sp+2Ch] [bp-29Ch] BYREF
  int v37; // [sp+30h] [bp-298h] BYREF
  int v38; // [sp+34h] [bp-294h] BYREF
  int v39; // [sp+38h] [bp-290h] BYREF
  int v40; // [sp+3Ch] [bp-28Ch] BYREF
  int v41; // [sp+40h] [bp-288h] BYREF
  int v42; // [sp+44h] [bp-284h] BYREF
  int v43; // [sp+48h] [bp-280h] BYREF
  int v44; // [sp+4Ch] [bp-27Ch]
  int v45; // [sp+50h] [bp-278h]
  __int64 v46; // [sp+54h] [bp-274h]
  __int64 v47; // [sp+5Ch] [bp-26Ch]
  int v48; // [sp+64h] [bp-264h]
  int v49; // [sp+68h] [bp-260h]
  int v50; // [sp+274h] [bp-54h] BYREF
  int v51; // [sp+278h] [bp-50h] BYREF
  int v52; // [sp+27Ch] [bp-4Ch] BYREF
  int v53; // [sp+280h] [bp-48h] BYREF

  v11 = 0;
  v53 = 0;
  v12 = *a5;
  v52 = *a5;
  if ( *a4 && *(_DWORD *)(cur_mission + 120) == *(_DWORD *)(a1 + 8) )
  {
    v11 = 1;
    v53 = 1;
    v12 = *a6;
    v52 = *a6;
  }
  if ( v12 >= 0 )
  {
    if ( a3 < 1 )
    {
      v43 = 0;
      v44 = -1;
      v49 = 0;
      v45 = v11;
      v17 = *((_QWORD *)a7 + 1);
      v46 = *(_QWORD *)a7;
      v47 = v17;
      v18 = *(_DWORD *)a8;
      v50 = 0;
      v48 = v18;
      Game_sounds::play_sound_code(game_sounds, &v52, &v43, &v50);
    }
    else
    {
      v44 = -1;
      v13 = 0;
      v49 = 0;
      v45 = v11;
      v14 = *((_QWORD *)a7 + 1);
      v46 = *(_QWORD *)a7;
      v47 = v14;
      v48 = *(_DWORD *)a8;
      v15 = a1 + 23948;
      if ( a3 == 1 )
        v15 = a1 + 23944;
      v43 = v15;
      v16 = *(_DWORD *)(a1 + 648);
      if ( v16 >= 0 && v16 < *(_DWORD *)(cur_game + 82136) )
        v13 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v16 + 612);
      v51 = v13;
      Game_sounds::play_sound_no(game_sounds, &v52, &v43, &v51);
    }
  }
  if ( *a2 && ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    if ( *a5 > 129 )
      v19 = 30.0;
    else
      v19 = *(float *)&game_sounds[*a5 + 132];
    v20 = v52;
    if ( a3 < 1 )
      v20 = game_sounds[v52 + 2];
    v21 = (int *)(a1 + 8);
    v22 = (char *)&unk_7DA2E0;
    v23 = 249;
    v33 = *(_DWORD *)(dword_177B95C + 408 * v20 + 144) & 0x100000;
    do
    {
      if ( *((_DWORD *)v22 - 15552) == 2 && *((_DWORD *)v22 - 58) == 1 )
      {
        v24 = *((_DWORD *)v22 - 63);
        if ( v24 >= 0
          && *(_DWORD *)(cur_mission + 8) > v24
          && (v25 = 24240 * (*((_DWORD *)v22 - 63) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v22 - 63) >> 2) & 0x3FFFFFFC)),
              *(_DWORD *)(v25 + 4))
          && *(_DWORD *)(v25 + 48) == 1 )
        {
          v26 = (float *)(v25 + 72);
          v27 = (float *)(v25 + 68);
          v28 = (float *)(v25 + 64);
        }
        else
        {
          v28 = (float *)(v22 - 8);
          v27 = (float *)(v22 - 4);
          v24 = -1;
          v26 = (float *)v22;
        }
        v29 = (float)((float)((float)(*a7 - *v28) * (float)(*a7 - *v28))
                    + (float)((float)(a7[1] - *v27) * (float)(a7[1] - *v27)))
            + (float)((float)(a7[2] - *v26) * (float)(a7[2] - *v26));
        if ( v29 <= (float)(v19 * v19) || v33 )
        {
          v53 = 0;
          if ( *a4 && *v21 == v24 )
          {
            v30 = *a6;
            v52 = *a6;
            v53 = 1;
          }
          else
          {
            v30 = *a5;
            v52 = *a5;
          }
          if ( v30 >= 0 )
          {
            MPL_event::MPL_event((MPL_event *)&v43);
            if ( v33 )
            {
              if ( a3 == 2 )
              {
                v41 = 0;
                Network_manager::get_make_module_sound_event(
                  (int)&network_manager,
                  (int)&v43,
                  v21,
                  (int)&v52,
                  &v53,
                  (int)a7,
                  a8,
                  (int)&v41);
              }
              else if ( a3 == 1 )
              {
                v42 = 0;
                Network_manager::get_make_voice_event(
                  (int)&network_manager,
                  (int)&v43,
                  v21,
                  (int)&v52,
                  &v53,
                  (int)a7,
                  a8,
                  (int)&v42);
              }
              else
              {
                v40 = 0;
                Network_manager::get_make_sound_event(
                  (int)&network_manager,
                  (int)&v43,
                  &v52,
                  (int)&v53,
                  (int)a7,
                  (int)a8,
                  (int)&v40);
              }
            }
            else if ( v53 == 1 || v29 < (float)((float)(v19 * v19) * 0.25) )
            {
              if ( a3 == 2 )
              {
                v38 = 2;
                Network_manager::get_make_module_sound_event(
                  (int)&network_manager,
                  (int)&v43,
                  v21,
                  (int)&v52,
                  &v53,
                  (int)a7,
                  a8,
                  (int)&v38);
              }
              else if ( a3 == 1 )
              {
                v39 = 2;
                Network_manager::get_make_voice_event(
                  (int)&network_manager,
                  (int)&v43,
                  v21,
                  (int)&v52,
                  &v53,
                  (int)a7,
                  a8,
                  (int)&v39);
              }
              else
              {
                v37 = 2;
                Network_manager::get_make_sound_event(
                  (int)&network_manager,
                  (int)&v43,
                  &v52,
                  (int)&v53,
                  (int)a7,
                  (int)a8,
                  (int)&v37);
              }
            }
            else if ( a3 == 2 )
            {
              v35 = 4;
              Network_manager::get_make_module_sound_event(
                (int)&network_manager,
                (int)&v43,
                v21,
                (int)&v52,
                &v53,
                (int)a7,
                a8,
                (int)&v35);
            }
            else if ( a3 == 1 )
            {
              v36 = 4;
              Network_manager::get_make_voice_event(
                (int)&network_manager,
                (int)&v43,
                v21,
                (int)&v52,
                &v53,
                (int)a7,
                a8,
                (int)&v36);
            }
            else
            {
              v34 = 4;
              Network_manager::get_make_sound_event(
                (int)&network_manager,
                (int)&v43,
                &v52,
                (int)&v53,
                (int)a7,
                (int)a8,
                (int)&v34);
            }
            Network_player::add_event_to_send((Network_player *)(v22 - 62208), (const MPL_event *)&v43);
          }
        }
      }
      --v23;
      v22 = (char *)&stru_101D8 + (_DWORD)v22;
    }
    while ( v23 );
  }
  return _stack_chk_guard;
}
