/*
 * func-name: _ZN15Network_manager13reset_networkEv
 * func-address: 0x14828c
 * export-type: decompile
 * callers: 0x1425d8, 0x143870, 0x1446b0
 * callees: 0x50e24, 0x51190, 0x51298, 0x512f8, 0xc32e8, 0xc37ac, 0xcc8d0, 0xce688, 0xcf268, 0x140a94, 0x1543cc, 0x221dc4, 0x2285c8, 0x22bd20, 0x22bd54
 */

int __fastcall Network_manager::reset_network(Network_manager *this)
{
  unsigned int *v2; // r11
  unsigned int v3; // r3
  bool v4; // zf
  int v5; // r0
  char v6; // r1
  double v7; // d11
  double v8; // d8
  double v9; // d10
  int v10; // r8
  unsigned __int8 *v11; // r4
  float v13; // s20
  int v14; // r5
  Network_player *v15; // r4
  unsigned int v16; // r1
  pthread_mutex_t *mutex; // [sp+Ch] [bp-64h]
  bool v20; // [sp+1Eh] [bp-52h] BYREF
  char v21; // [sp+1Fh] [bp-51h] BYREF
  int v22; // [sp+20h] [bp-50h] BYREF
  int v23; // [sp+24h] [bp-4Ch] BYREF

  mutex = (pthread_mutex_t *)((char *)this + 88);
  pthread_mutex_lock((pthread_mutex_t *)((char *)this + 88));
  v2 = (unsigned int *)((char *)this + 84);
  __dmb(0xBu);
  do
    v3 = __ldrex(v2);
  while ( __strex(v3 - 1, v2) );
  __dmb(0xBu);
  v4 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    v4 = byte_7BAD0C == 0;
  if ( v4 )
  {
    if ( !dword_7BAE08[0] )
      goto LABEL_22;
    v23 = 0;
    Multiplayer_data::disconnect_player_later_with_notification((Multiplayer_data *)multiplayer_data, &v23);
    goto LABEL_14;
  }
  v5 = 1;
  v6 = 0;
  v22 = 1;
  do
  {
    if ( *(int *)((char *)&multiplayer_data[74] + v5 * (_DWORD)&stru_101D8) )
    {
      Multiplayer_data::disconnect_player_later_with_notification((Multiplayer_data *)multiplayer_data, &v22);
      v5 = v22;
      v6 = 1;
    }
    v22 = ++v5;
  }
  while ( v5 < 250 );
  if ( (v6 & 1) != 0 )
  {
LABEL_14:
    v7 = COERCE_DOUBLE(DXUtil_Timer(5));
    v8 = v7 + 1.5;
    do
    {
      v9 = v7;
      v10 = 0;
      v11 = (unsigned __int8 *)dword_3D978C;
      v21 = 0;
      do
      {
        if ( mbnet_protocol_receive_incoming_commands(v11, &v21) < 1 )
          break;
      }
      while ( v10++ < 1000 );
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        v20 = 0;
        Client_network::client_consume_inputs_from_multiplayer((Client_network *)&unk_3D9808, &v20);
        Client_network::client_produce_outputs_to_multiplayer_all((Client_network *)&unk_3D9808);
      }
      else
      {
        Server_network::server_consume_inputs_from_multiplayer((Server_network *)&unk_3D97A8);
        Server_network::handle_packet_losses((Server_network *)&unk_3D97A8);
        Server_network::server_produce_outputs_to_multiplayer_all((Server_network *)&unk_3D97A8);
      }
      usleep(0x9C40u);
      v7 = COERCE_DOUBLE(DXUtil_Timer(5));
      v13 = v7 - v9;
      *(_QWORD *)&rgl_delta_msec = (__int64)(float)(v13 * 100000.0);
      rgl_cur_msec[0] += (__int64)(float)(v13 * 100000.0);
      rgl_dt = v13;
    }
    while ( v8 > COERCE_DOUBLE(DXUtil_Timer(5)) );
  }
LABEL_22:
  mbnet_host_destroy(*((_DWORD **)this + 27));
  v14 = 250;
  v15 = (Network_player *)dword_7BAE08;
  do
  {
    Network_player::reset(v15);
    v15 = (Network_player *)((char *)&stru_101D8 + (_DWORD)v15);
    --v14;
  }
  while ( v14 );
  dword_7BADA0 = -1;
  dword_7BADA4 = 0;
  dword_7BADA8 = 0;
  *((_BYTE *)this + 564) = 0;
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 29) = 0xBFF0000000000000LL;
  Server_network::reset((Network_manager *)((char *)this + 136));
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  __dmb(0xBu);
  do
    v16 = __ldrex(v2);
  while ( __strex(v16 + 1, v2) );
  __dmb(0xBu);
  return pthread_mutex_unlock(mutex);
}
