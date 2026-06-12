/*
 * func-name: _ZN11Agent_group10listen_allERKiRKb
 * func-address: 0x6c8b0
 * export-type: decompile
 * callers: 0x6d0f4, 0x79104, 0xf6120, 0x10198c, 0x1555e0
 * callees: 0x512bc, 0x6cc28, 0x141060, 0x14f01c, 0x1549d0
 */

int __fastcall Agent_group::listen_all(Agent_group *this, const int *a2, const bool *a3)
{
  int v5; // r10
  int v6; // r8
  Agent_group_class *v7; // r7
  _DWORD *v8; // r8
  int v9; // t1
  int v10; // r8
  int v11; // r9
  Agent_group_class *v12; // r6
  _DWORD *v13; // r9
  int v14; // t1
  unsigned int v15; // r0
  int v16; // r1
  _DWORD *v17; // r2
  int v20; // [sp+8h] [bp-260h] BYREF
  int v21; // [sp+Ch] [bp-25Ch] BYREF
  int v22; // [sp+10h] [bp-258h] BYREF
  int v23; // [sp+14h] [bp-254h] BYREF
  _BYTE v24[552]; // [sp+18h] [bp-250h] BYREF

  if ( off_7B8FDC )
  {
    v5 = 0;
    v20 = 0;
    do
    {
      v6 = *((_DWORD *)this + 1);
      v7 = (Agent_group_class *)(v6 + 4280 * v5);
      if ( Agent_group_class::is_new_leader_better(v7, a2) == 1 )
      {
        v9 = *(_DWORD *)(v6 + 4280 * v5);
        v8 = (_DWORD *)(v6 + 4280 * v5);
        if ( v9 != *a2 )
        {
          *v8 = *a2;
          if ( *a2 != -1 )
            *((_DWORD *)v7 + 23) = *a2;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
          {
            MPL_event::MPL_event((MPL_event *)v24);
            Network_manager::get_change_class_leader_event(
              (Network_manager *)&network_manager,
              (MPL_event *)v24,
              &v20,
              a2);
            Network_player::add_event_to_send(
              (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
              (const MPL_event *)v24);
          }
        }
      }
      v5 = v20 + 1;
      v20 = v5;
    }
    while ( v5 < 3 );
  }
  else
  {
    v10 = 0;
    v23 = 0;
    do
    {
      v11 = *((_DWORD *)this + 1);
      v12 = (Agent_group_class *)(v11 + 4280 * v10);
      if ( Agent_group_class::is_new_leader_better(v12, a2) == 1 )
      {
        v14 = *(_DWORD *)(v11 + 4280 * v10);
        v13 = (_DWORD *)(v11 + 4280 * v10);
        if ( v14 != *a2 )
        {
          *v13 = *a2;
          if ( *a2 != -1 )
            *((_DWORD *)v12 + 23) = *a2;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
          {
            MPL_event::MPL_event((MPL_event *)v24);
            Network_manager::get_change_class_leader_event(
              (Network_manager *)&network_manager,
              (MPL_event *)v24,
              &v23,
              a2);
            Network_player::add_event_to_send(
              (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
              (const MPL_event *)v24);
          }
        }
      }
      v10 = v23 + 1;
      v23 = v10;
    }
    while ( v10 < 9 );
    if ( !*a3 )
    {
      v15 = 9;
      v22 = 9;
      v16 = *((_DWORD *)this + 1);
      if ( (unsigned int)(473650599 * ((*((_DWORD *)this + 2) - v16) >> 3)) >= 0xA )
      {
        do
        {
          v17 = (_DWORD *)(v16 + 4280 * v15);
          if ( *v17 == *a2 )
          {
            v21 = -1;
            if ( *v17 != -1 )
            {
              *v17 = -1;
              if ( v21 != -1 )
                *(_DWORD *)(v16 + 4280 * v15 + 92) = v21;
              if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
              {
                MPL_event::MPL_event((MPL_event *)v24);
                Network_manager::get_change_class_leader_event(
                  (Network_manager *)&network_manager,
                  (MPL_event *)v24,
                  &v22,
                  &v21);
                Network_player::add_event_to_send(
                  (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
                  (const MPL_event *)v24);
              }
            }
          }
          v15 = v22 + 1;
          v22 = v15;
          v16 = *((_DWORD *)this + 1);
        }
        while ( v15 < 473650599 * ((*((_DWORD *)this + 2) - v16) >> 3) );
      }
    }
  }
  return _stack_chk_guard;
}
