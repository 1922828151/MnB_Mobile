/*
 * func-name: _ZN15Network_manager32send_unreliable_packet_to_playerERKiRK14Network_buffer
 * func-address: 0x148018
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8
 * callees: 0x50e24, 0x512f8, 0xcffc8
 */

int __fastcall Network_manager::send_unreliable_packet_to_player(
        Network_manager *this,
        const int *a2,
        const Network_buffer *a3)
{
  pthread_mutex_t *v4; // r4
  unsigned int *v7; // r7
  unsigned int v8; // r2
  unsigned int v9; // r0

  v4 = (pthread_mutex_t *)((char *)this + 88);
  pthread_mutex_lock((pthread_mutex_t *)((char *)this + 88));
  v7 = (unsigned int *)((char *)this + 84);
  __dmb(0xBu);
  do
    v8 = __ldrex(v7);
  while ( __strex(v8 - 1, v7) );
  __dmb(0xBu);
  MBNetPeer::add_to_send_queue((MBNetPeer *)&multiplayer_data[16502 * *a2 + 94], a3);
  __dmb(0xBu);
  do
    v9 = __ldrex(v7);
  while ( __strex(v9 + 1, v7) );
  __dmb(0xBu);
  pthread_mutex_unlock(v4);
  return 1;
}
