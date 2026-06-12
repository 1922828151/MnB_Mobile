/*
 * func-name: _ZN12Meta_mission22start_new_meta_missionEv
 * func-address: 0x334048
 * export-type: decompile
 * callers: 0x323d00
 * callees: 0x278944, 0x334174, 0x334304
 */

int __fastcall Meta_mission::start_new_meta_mission(Meta_mission *this)
{
  Meta_mission *v2; // r0
  Meta_mission *v3; // r0
  int v4; // r0
  int v5; // r2
  Meta_mission *inited; // r0
  int v7; // r2
  int result; // r0
  int v9; // r1
  int v10; // r3

  *((_DWORD *)this + 176) = 0;
  v2 = (Meta_mission *)Meta_mission::setup_party_for_meta_mission(
                         (Meta_mission *)cur_game,
                         *(_DWORD *)(cur_game + 1736));
  v3 = (Meta_mission *)Meta_mission::setup_party_for_meta_mission(v2, *(_DWORD *)this);
  Meta_mission::setup_party_for_meta_mission(v3, *((_DWORD *)this + 1));
  v4 = *((_DWORD *)this + 78);
  v5 = *((_DWORD *)this + v4);
  if ( v5 >= 0 )
  {
    Game::init_party_instances((Game *)cur_game, (int (*)[32])(cur_game + 94772), v5);
    v4 = *((_DWORD *)this + 78);
  }
  inited = (Meta_mission *)(1 - v4);
  v7 = *((_DWORD *)this + (_DWORD)inited);
  if ( v7 >= 0 )
    inited = (Meta_mission *)Game::init_party_instances((Game *)cur_game, (int (*)[32])(cur_game + 98868), v7);
  *((_DWORD *)this + 90) = Meta_mission::count_ready_for_upgrade(inited);
  result = 0;
  *((_BYTE *)this + 52) = 0;
  *((_BYTE *)this + 53) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 33) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 92) = 0;
  *(_QWORD *)((char *)this + 628) = 0;
  v9 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1760) + 720;
  do
  {
    v10 = 2 * result--;
    *(_DWORD *)(v9 - 4 * v10) = -1;
  }
  while ( result != -96 );
  return result;
}
