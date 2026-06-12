/*
 * func-name: _ZN14Client_network27disconnect_player_immediateERKi
 * func-address: 0xc3724
 * export-type: decompile
 * callers: 0x1446b0, 0x258880
 * callees: 0x1543cc, 0x1547fc
 */

int __fastcall Client_network::disconnect_player_immediate(Client_network *this, const int *a2)
{
  char *v2; // r5
  int v4; // [sp+4h] [bp-14h] BYREF

  v2 = (char *)multiplayer_data + *a2 * (_DWORD)&stru_101D8;
  v4 = 0;
  Network_player::set_active_state((Network_player *)(v2 + 296), &v4);
  *((_QWORD *)v2 + 39) = (_QWORD)&unk_4C4B40 + *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)v2 + 76)];
  return Network_player::reset((Network_player *)(v2 + 296));
}
