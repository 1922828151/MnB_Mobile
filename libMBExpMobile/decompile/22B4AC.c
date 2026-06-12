/*
 * func-name: _ZN14Server_network26process_troop_change_eventERKiS1_
 * func-address: 0x22b4ac
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x141060, 0x14b774, 0x1549d0
 */

int __fastcall Server_network::process_troop_change_event(Server_network *this, int *a2, int *a3)
{
  char *v5; // r0
  int v6; // r1
  int *v7; // r0
  int v8; // t1
  int v9; // r5
  char *v10; // r4
  _BYTE v12[556]; // [sp+8h] [bp-250h] BYREF

  v5 = (char *)multiplayer_data + *a2 * (_DWORD)&stru_101D8;
  v6 = *a3;
  v8 = *((_DWORD *)v5 + 15566);
  v7 = (int *)(v5 + 62264);
  if ( v8 != *a3 && (v6 == -1 || v6 < *(_DWORD *)(cur_game + 82136)) )
  {
    *v7 = v6;
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      MPL_event::MPL_event((MPL_event *)v12);
      Network_manager::get_notify_change_troop_event((Network_manager *)network_manager, (MPL_event *)v12, a2, a3);
      v9 = 249;
      v10 = (char *)&unk_7CAFE0;
      do
      {
        Network_player::add_event_to_send(v10, (const MPL_event *)v12);
        v10 = (char *)&stru_101D8 + (_DWORD)v10;
        --v9;
      }
      while ( v9 );
    }
  }
  return _stack_chk_guard;
}
