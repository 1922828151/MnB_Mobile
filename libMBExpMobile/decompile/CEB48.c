/*
 * func-name: send_ping_packet
 * func-address: 0xceb48
 * export-type: decompile
 * callers: 0xced58, 0x1446b0
 * callees: 0x512bc, 0xb4f7c, 0xb5184, 0xd047c, 0x1413f4, 0x352e0c
 */

int __fastcall send_ping_packet(_DWORD *a1, int *a2, _QWORD *a3)
{
  int v5; // r10
  int *v6; // r4
  int v7; // r1
  int v10; // [sp+10h] [bp-3F0h] BYREF
  int v11; // [sp+14h] [bp-3ECh]
  int v12[250]; // [sp+18h] [bp-3E8h] BYREF
  void *v13; // [sp+5FCh] [bp+1FCh]
  int v14; // [sp+600h] [bp+200h]
  int v15; // [sp+604h] [bp+204h]
  int v16; // [sp+61Ch] [bp+21Ch] BYREF
  int v17; // [sp+620h] [bp+220h] BYREF
  unsigned int v18; // [sp+624h] [bp+224h] BYREF
  _DWORD v19[2]; // [sp+628h] [bp+228h] BYREF
  int v20; // [sp+630h] [bp+230h] BYREF
  void *v21; // [sp+C0Ch] [bp+80Ch]
  int *v22; // [sp+C10h] [bp+810h]
  int v23; // [sp+C14h] [bp+814h]
  int v24; // [sp+C18h] [bp+818h]
  int v25; // [sp+C20h] [bp+820h]
  int v26; // [sp+C24h] [bp+824h]
  int v27; // [sp+C2Ch] [bp+82Ch] BYREF
  unsigned __int16 v28[5]; // [sp+C32h] [bp+832h] BYREF

  v5 = *a2;
  v28[0] = 0;
  v19[0] = 0;
  v19[1] = 12000;
  v21 = 0;
  v22 = &v20;
  v12[0] = 16;
  v24 = 0;
  v23 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  Network_buffer::append_uint16((Network_buffer *)v19, v28, v12, &v27);
  v16 = 0;
  v17 = 1;
  v18 = 1;
  Network_buffer::append_uint((Network_buffer *)v19, &v18, &v17, &v16);
  v6 = &multiplayer_data[16502 * v5];
  Network_buffer::Network_buffer(
    (Network_buffer *)v12,
    (const Network_buffer *)v19,
    (const unsigned int *)v6 + 95,
    (const unsigned __int16 *)v6 + 188);
  v10 = v14;
  v7 = (v15 >> 3) + 1;
  if ( (v15 & 7) == 0 )
    v7 = v15 >> 3;
  v11 = v7;
  if ( mbnet_socket_send(*a1, v6 + 96, &v10) >= 0 )
  {
    dword_3D9964 += v11;
    dword_7BAE08[16502 * *a2 + 15579] += v11;
    *(_QWORD *)&dword_7BAE08[16502 * *a2 + 15546] = *a3;
    *(_QWORD *)&dword_7BAE08[16502 * *a2 + 15566] = *a3;
  }
  if ( v13 )
  {
    operator delete(v13);
    v13 = 0;
  }
  if ( v21 )
  {
    operator delete(v21);
    v21 = 0;
  }
  return _stack_chk_guard;
}
