/*
 * func-name: _ZN14Network_common38get_minimum_event_first_sent_packet_noERKi
 * func-address: 0x141750
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8
 * callees: none
 */

void *__fastcall Network_common::get_minimum_event_first_sent_packet_no(Network_common *this, const int *a2)
{
  int *v2; // r1
  void *result; // r0
  int v4; // r2
  int v5; // r1
  int v6; // r1
  void **v7; // r2
  unsigned int v8; // r3

  v2 = &multiplayer_data[16502 * *(_DWORD *)this];
  result = off_1777DC0;
  v4 = v2[15592];
  v5 = v2[15593];
  if ( v5 != v4 )
  {
    v6 = v5 - v4;
    v7 = (void **)(v4 + 528);
    v8 = 0;
    do
    {
      if ( *v7 )
      {
        if ( (int)result >= (int)*v7 )
          result = *v7;
      }
      ++v8;
      v7 += 138;
    }
    while ( v8 < -1556147571 * (v6 >> 3) );
  }
  return result;
}
