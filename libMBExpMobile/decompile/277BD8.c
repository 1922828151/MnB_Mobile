/*
 * func-name: _ZN12Meta_mission22setup_map_conversationEiiii
 * func-address: 0x277bd8
 * export-type: decompile
 * callers: 0x2760dc
 * callees: 0xc99b8, 0xe4d28, 0x12e7b8, 0x13d244, 0x13d6f0
 */

int __fastcall Meta_mission::setup_map_conversation(Meta_mission *this, int a2, int a3, int a4, int a5)
{
  int *v7; // r6
  int v8; // r7
  int v9; // r1
  int v10; // r10
  int *v11; // r3
  unsigned int v12; // r1
  Game *v13; // r0
  signed int v14; // r1
  Game *v15; // r0

  *((_DWORD *)this + 85) = a3;
  *((_DWORD *)this + 86) = a4;
  *((_DWORD *)this + 87) = a5;
  v7 = (int *)cur_mission;
  v8 = *((_DWORD *)this + 7);
  v9 = *((_DWORD *)this + 9);
  v10 = *((_DWORD *)this + 78);
  *(_DWORD *)(cur_mission + 46032) = a3;
  v7[12387] = v8;
  v7[11509] = a4;
  v7[11510] = a5;
  v7[11770] = v9;
  v7[11768] = 0;
  v11 = v7 + 11768;
  v7[11769] = 0;
  v12 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v13 = (Game *)cur_game;
    *v11 = 0;
    Game::get_all_attached_parties_aux(v13, v12, v7 + 11512, v11);
  }
  v14 = *((_DWORD *)this + 1);
  if ( v14 >= 0 )
  {
    v15 = (Game *)cur_game;
    v7[11769] = 0;
    Game::get_all_attached_parties_aux(v15, v14, v7 + 11640, v7 + 11769);
  }
  v7[11771] = v10;
  Game::get_all_attached_parties_aux(
    (Game *)cur_game,
    *(_DWORD *)(cur_game + 1736),
    &v7[128 * (1 - v10) + 11512],
    &v7[1 - v10 + 11768]);
  Mission::start_new_mission_aux((Mission *)v7);
  Meta_mission::start_mission(this);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  return Conversation_manager::start_new(
           (Conversation_manager *)&conversation_man,
           a2,
           -1,
           *((_DWORD *)this + *((_DWORD *)this + 78)),
           0,
           1);
}
