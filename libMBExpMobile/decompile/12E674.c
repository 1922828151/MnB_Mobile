/*
 * func-name: _ZN12Meta_mission18setup_menu_missionEiii
 * func-address: 0x12e674
 * export-type: decompile
 * callers: 0x122c38, 0x2760dc, 0x27a344, 0x2c3f78
 * callees: 0x13d244, 0x13d6f0
 */

int __fastcall Meta_mission::setup_menu_mission(Meta_mission *this, int a2, int a3, int a4)
{
  int v5; // r6
  int *v6; // r4
  int v7; // r0
  int v8; // r8
  int *v9; // r3
  int v10; // r1
  Game *v11; // r0
  int v12; // r1
  Game *v13; // r0

  *((_DWORD *)this + 85) = a2;
  *((_DWORD *)this + 86) = a3;
  *((_DWORD *)this + 87) = a4;
  v5 = *((_DWORD *)this + 7);
  v6 = (int *)cur_mission;
  v7 = *((_DWORD *)this + 9);
  v8 = *((_DWORD *)this + 78);
  *(_DWORD *)(cur_mission + 46032) = a2;
  v6[12387] = v5;
  v6[11509] = a3;
  v6[11510] = a4;
  v6[11770] = v7;
  v6[11768] = 0;
  v9 = v6 + 11768;
  v6[11769] = 0;
  v10 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v11 = (Game *)cur_game;
    *v9 = 0;
    Game::get_all_attached_parties_aux(v11, v10, v6 + 11512, v9);
  }
  v12 = *((_DWORD *)this + 1);
  if ( v12 >= 0 )
  {
    v13 = (Game *)cur_game;
    v6[11769] = 0;
    Game::get_all_attached_parties_aux(v13, v12, v6 + 11640, v6 + 11769);
  }
  v6[11771] = v8;
  Game::get_all_attached_parties_aux(
    (Game *)cur_game,
    *(_DWORD *)(cur_game + 1736),
    &v6[128 * (1 - v8) + 11512],
    &v6[1 - v8 + 11768]);
  return Mission::start_new_mission_aux((Mission *)v6);
}
