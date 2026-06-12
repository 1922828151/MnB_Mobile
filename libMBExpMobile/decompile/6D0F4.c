/*
 * func-name: _ZN11Agent_group12filter_classERKiS1_RKb
 * func-address: 0x6d0f4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x6c8b0, 0x6cc28, 0x6cf80, 0x141060, 0x14f01c, 0x1549d0
 */

int __fastcall Agent_group::filter_class(Agent_group *this, int *a2, int *a3, const bool *a4)
{
  int v7; // r7
  int v8; // r6
  bool v10; // [sp+7h] [bp-251h] BYREF
  _BYTE v11[556]; // [sp+8h] [bp-250h] BYREF

  v7 = *a3;
  if ( (unsigned int)*a3 > 8 )
  {
    if ( v7 < 0 )
    {
      Agent_group::listen_none(this, a2);
    }
    else
    {
      v10 = 0;
      Agent_group::listen_all(this, a2, &v10);
    }
  }
  else
  {
    if ( !*a4 )
    {
      Agent_group::listen_none(this, a2);
      v7 = *a3;
    }
    v8 = *((_DWORD *)this + 1);
    if ( Agent_group_class::is_new_leader_better((Agent_group_class *)(v8 + 4280 * v7), (unsigned int *)a2)
      && *(_DWORD *)(v8 + 4280 * v7) != *a2 )
    {
      *(_DWORD *)(v8 + 4280 * v7) = *a2;
      if ( *a2 != -1 )
        *(_DWORD *)(v8 + 4280 * v7 + 92) = *a2;
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
      {
        MPL_event::MPL_event((MPL_event *)v11);
        Network_manager::get_change_class_leader_event((Network_manager *)&network_manager, (MPL_event *)v11, a3, a2);
        Network_player::add_event_to_send(
          (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
          (const MPL_event *)v11);
      }
    }
  }
  return _stack_chk_guard;
}
