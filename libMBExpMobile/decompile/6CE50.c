/*
 * func-name: _ZN11Agent_group25set_class_leader_agent_idERKiS1_
 * func-address: 0x6ce50
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x512bc, 0x141060, 0x14f01c, 0x1549d0
 */

int __fastcall Agent_group::set_class_leader_agent_id(Agent_group *this, int *a2, int *a3)
{
  int v6; // r0
  int v7; // r2
  int v8; // r7
  int v9; // r1
  _BYTE v11[556]; // [sp+0h] [bp-250h] BYREF

  v6 = *a2;
  v7 = *a3;
  v8 = 4280 * *a2;
  v9 = *((_DWORD *)this + 1);
  if ( *(_DWORD *)(v9 + v8) != v7 )
  {
    *(_DWORD *)(v9 + v8) = v7;
    if ( *a3 != -1 )
      *(_DWORD *)(v9 + 4280 * v6 + 92) = *a3;
    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
    {
      MPL_event::MPL_event((MPL_event *)v11);
      Network_manager::get_change_class_leader_event((Network_manager *)&network_manager, (MPL_event *)v11, a2, a3);
      Network_player::add_event_to_send(
        (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
        (const MPL_event *)v11);
    }
  }
  return _stack_chk_guard;
}
