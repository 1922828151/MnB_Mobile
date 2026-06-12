/*
 * func-name: _Z21communicate_as_serverPv
 * func-address: 0x1425d8
 * export-type: decompile
 * callers: 0x142330
 * callees: 0x50e24, 0x51298, 0x512f8, 0xced58, 0xcf268, 0x14828c
 */

int __fastcall communicate_as_server(void *a1)
{
  unsigned int v1; // r1
  unsigned __int8 *v2; // r5
  int v3; // r7
  unsigned int v5; // r1
  int result; // r0
  char v7; // [sp+7h] [bp-21h] BYREF

  while ( byte_3D9771 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v1 = __ldrex(dword_3D9774);
    while ( __strex(v1 - 1, dword_3D9774) );
    __dmb(0xBu);
    v2 = (unsigned __int8 *)dword_3D978C;
    v3 = 0;
    v7 = 0;
    do
    {
      if ( mbnet_protocol_receive_incoming_commands(v2, &v7) < 1 )
        break;
    }
    while ( v3++ < 1000 );
    mbnet_protocol_send_keep_alives_and_ping((_DWORD *)dword_3D978C);
    __dmb(0xBu);
    do
      v5 = __ldrex(dword_3D9774);
    while ( __strex(v5 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    usleep(0x3E8u);
  }
  Network_manager::reset_network((Network_manager *)&network_manager);
  result = 0;
  dword_3D97A0 = 0;
  return result;
}
