/*
 * func-name: _ZN11Agent_group11listen_noneERKi
 * func-address: 0x6cf80
 * export-type: decompile
 * callers: 0x6d0f4, 0x79104
 * callees: 0x512bc, 0x141060, 0x14f01c, 0x1549d0
 */

int __fastcall Agent_group::listen_none(Agent_group *this, const int *a2)
{
  unsigned int v4; // r0
  int v5; // r1
  _DWORD *v6; // r2
  int v8; // [sp+8h] [bp-258h] BYREF
  int v9; // [sp+Ch] [bp-254h] BYREF
  _BYTE v10[552]; // [sp+10h] [bp-250h] BYREF

  v4 = 0;
  v9 = 0;
  v5 = *((_DWORD *)this + 1);
  if ( *((_DWORD *)this + 2) != v5 )
  {
    do
    {
      v6 = (_DWORD *)(v5 + 4280 * v4);
      if ( *v6 == *a2 )
      {
        v8 = -1;
        if ( *v6 != -1 )
        {
          *v6 = -1;
          if ( v8 != -1 )
            *(_DWORD *)(v5 + 4280 * v4 + 92) = v8;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)this <= 249 )
          {
            MPL_event::MPL_event((MPL_event *)v10);
            Network_manager::get_change_class_leader_event(
              (Network_manager *)&network_manager,
              (MPL_event *)v10,
              &v9,
              &v8);
            Network_player::add_event_to_send(
              (Network_player *)((char *)&multiplayer_data + *(_DWORD *)this * (_DWORD)&stru_101D8 + 296),
              (const MPL_event *)v10);
          }
        }
      }
      v4 = v9 + 1;
      v9 = v4;
      v5 = *((_DWORD *)this + 1);
    }
    while ( v4 < 473650599 * ((*((_DWORD *)this + 2) - v5) >> 3) );
  }
  return _stack_chk_guard;
}
