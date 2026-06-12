/*
 * func-name: _ZN16Multiplayer_data41disconnect_player_later_with_notificationERKi
 * func-address: 0x140a94
 * export-type: decompile
 * callers: 0x14828c, 0x2230f0
 * callees: 0x512bc, 0x51b44, 0xc6330, 0x141060, 0x14f004, 0x151764
 */

int __fastcall Multiplayer_data::disconnect_player_later_with_notification(Multiplayer_data *this, const int *a2)
{
  char *v4; // r1
  void *v5; // r0
  int *v6; // r7
  int v7; // r1
  _BYTE v9[556]; // [sp+0h] [bp-248h] BYREF

  MPL_event::MPL_event((MPL_event *)v9);
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    Network_manager::get_client_disconnect_event((Network_manager *)&network_manager, (MPL_event *)v9);
  else
    Network_manager::get_server_disconnect_event((Network_manager *)&network_manager, (MPL_event *)v9);
  v4 = (char *)this + 66008 * *a2;
  if ( !v4[328] && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *((_DWORD *)v4 + 74)) )
  {
    v6 = (int *)(v4 + 62372);
    v5 = (void *)*((_DWORD *)v4 + 15593);
    if ( v5 == *((void **)v4 + 15594) )
    {
      std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>((int *)v4 + 15592, v9);
    }
    else
    {
      v7 = 0;
      if ( v5 )
      {
        qmemcpy(v5, v9, 0x228u);
        v7 = *v6;
      }
      *v6 = v7 + 552;
    }
  }
  *((_BYTE *)this + 66008 * *a2 + 328) = 1;
  *((_QWORD *)this + 8251 * *a2 + 43) = (_QWORD)&stru_493E0 + rgl_cur_msec[*((_DWORD *)this + 16502 * *a2 + 84)];
  return _stack_chk_guard;
}
