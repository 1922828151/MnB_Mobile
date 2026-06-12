/*
 * func-name: _ZN12Meta_mission28setup_meeting_option_missionEv
 * func-address: 0x2779a0
 * export-type: decompile
 * callers: 0x2760dc
 * callees: 0x13d244, 0x13d6f0, 0x2131cc, 0x3a1134
 */

void *__fastcall Meta_mission::setup_meeting_option_mission(Meta_mission *this)
{
  int v2; // r1
  int v3; // r0
  int v4; // r7
  int *v5; // r3
  int v6; // r2
  int v7; // r5
  int v8; // r0
  int v9; // r2
  int v10; // r8
  int *v11; // r5
  int v12; // r1
  int *v13; // r3
  unsigned int v14; // r1
  Game *v15; // r0
  signed int v16; // r1
  Game *v17; // r0
  _DWORD v19[38]; // [sp+0h] [bp-98h]

  v2 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 17) = v2;
  v3 = num_mission_templates;
  if ( num_mission_templates < 1 )
    goto LABEL_9;
  v4 = 0;
  v5 = (int *)(mission_templates + 444);
  v6 = 0;
  do
  {
    v7 = *v5;
    v5 += 118;
    if ( v7 == v2 )
      v19[v6++] = v4;
    ++v4;
  }
  while ( v4 < v3 );
  if ( !v6 )
LABEL_9:
    rgl_error("Unable to find matching mission template for mission type %d.", v2);
  v8 = 0;
  if ( v6 >= 2 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v8 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v6;
  }
  v9 = *((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 78);
  v11 = (int *)cur_mission;
  v12 = *((_DWORD *)this + 9);
  *(_DWORD *)(cur_mission + 46032) = v19[v8];
  v11[12387] = v9;
  v11[11509] = 0;
  v11[11510] = 0;
  v11[11770] = v12;
  v11[11768] = 0;
  v13 = v11 + 11768;
  v11[11769] = 0;
  v14 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v15 = (Game *)cur_game;
    *v13 = 0;
    Game::get_all_attached_parties_aux(v15, v14, v11 + 11512, v13);
  }
  v16 = *((_DWORD *)this + 1);
  if ( v16 >= 0 )
  {
    v17 = (Game *)cur_game;
    v11[11769] = 0;
    Game::get_all_attached_parties_aux(v17, v16, v11 + 11640, v11 + 11769);
  }
  v11[11771] = v10;
  Game::get_all_attached_parties_aux(
    (Game *)cur_game,
    *(_DWORD *)(cur_game + 1736),
    &v11[128 * (1 - v10) + 11512],
    &v11[1 - v10 + 11768]);
  return Mission::start_new_mission_aux((Mission *)v11);
}
