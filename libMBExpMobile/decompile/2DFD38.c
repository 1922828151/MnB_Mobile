/*
 * func-name: _ZN12Meta_mission14finish_missionEv
 * func-address: 0x2dfd38
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x20baa0, 0x2e0664, 0x2e18e4, 0x2e2018
 */

int __fastcall Meta_mission::finish_mission(Meta_mission *this)
{
  int v2; // r6
  Game *v3; // r0
  int v4; // r1
  bool v5; // zf
  int v6; // r2
  _DWORD *v7; // r1
  int v8; // r5
  int v9; // r3
  int v10; // r7
  int v11; // r3
  int v12; // r4
  int v13; // r7
  Mission *v14; // r0
  int v15; // r1
  int result; // r0
  int v17; // r1

  v2 = cur_mission;
  rglSound_manager::stop_all_sounds(&rgl_sound_manager, 0);
  if ( off_7B8FDC )
  {
    v3 = (Game *)cur_game;
  }
  else
  {
    v4 = *(_DWORD *)(v2 + 49556);
    v3 = (Game *)cur_game;
    v5 = (v4 & 0x10000) == 0;
    if ( (v4 & 0x10000) != 0 )
      v5 = cur_game == 0;
    if ( !v5 )
    {
      v6 = 0;
      v7 = (_DWORD *)(cur_game + 82132);
      v8 = 0;
      do
      {
        if ( v8 <= 9 )
        {
          v9 = *(_DWORD *)(v2 - v6 + 900);
          v10 = *v7 + 4040 * *((_DWORD *)v3 + 439) - v6;
          *(_DWORD *)(v10 + 3944) = *(_DWORD *)(v2 - v6 + 896);
          *(_DWORD *)(v10 + 3948) = v9;
        }
        ++v8;
        v11 = *(_DWORD *)(v2 - v6 + 128);
        v12 = *(_DWORD *)(v2 - v6 + 132);
        v13 = *v7 + 4040 * *((_DWORD *)v3 + 439) - v6;
        v6 -= 8;
        *(_DWORD *)(v13 + 720) = v11;
        *(_DWORD *)(v13 + 724) = v12;
      }
      while ( v6 != -768 );
    }
  }
  Game::refill_ammo_all(v3);
  if ( !*((_BYTE *)this + 712)
    || (v14 = (Mission *)cur_mission, v15 = *(unsigned __int8 *)(cur_mission + 49556), (v15 & 1) != 0) )
  {
    result = *((_DWORD *)this + 85);
    if ( result < 0 )
      return result;
    v15 = mission_templates;
    result = *(unsigned __int8 *)(mission_templates + 472 * result + 288);
    if ( (result & 0x10) == 0 )
      return result;
    v14 = (Mission *)cur_mission;
  }
  Mission::commit(v14, v15);
  result = *((_DWORD *)this + 5);
  if ( (unsigned int)result <= 4 && ((1 << result) & 0x1A) != 0 )
  {
    result = Meta_mission::process_party_mission_end((Meta_mission *)cur_game, *(_DWORD *)(cur_game + 1736));
    if ( *(int *)this >= 0 )
      result = Meta_mission::process_party_mission_end((Meta_mission *)result, *(_DWORD *)this);
    v17 = *((_DWORD *)this + 1);
    if ( v17 >= 0 )
      return Meta_mission::process_party_mission_end((Meta_mission *)result, v17);
  }
  return result;
}
