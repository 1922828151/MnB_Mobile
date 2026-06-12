/*
 * func-name: _ZN14Client_network26apply_player_movement_dataEv
 * func-address: 0xb6a04
 * export-type: decompile
 * callers: none
 * callees: 0xf79e0, 0xf79ec
 */

int *__fastcall Client_network::apply_player_movement_data(Client_network *this)
{
  int *result; // r0
  int v2; // r1

  result = (int *)unk_1777DD8;
  if ( unk_1777DD8 )
  {
    v2 = *(_DWORD *)(cur_mission + 120);
    if ( v2 >= 0 && *(_BYTE *)(cur_mission + 353784) )
    {
      if ( *(int *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                  + 272) < 0 )
        Mission::set_player_position_client((Mission *)cur_mission, v2);
      else
        Mission::set_player_horse_position_client(
          (Mission *)cur_mission,
          *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                    + 272));
    }
    result = multiplayer_data;
    unk_1777DD8 = 0;
  }
  return result;
}
