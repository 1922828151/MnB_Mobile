/*
 * func-name: _ZN14Server_network33broadcast_event_to_players_on_mapERK9MPL_event
 * func-address: 0x221a84
 * export-type: decompile
 * callers: 0x7bb98, 0x843a8, 0x970e8, 0x9e040, 0x9e7ec, 0xa2378, 0xa910c, 0xc20e4, 0xd15e4, 0xf3038, 0xf3898, 0xfa740, 0x10198c, 0x122240, 0x1555e0, 0x1b0828, 0x2c3f78
 * callees: 0x1549d0
 */

char *__fastcall Server_network::broadcast_event_to_players_on_map(Server_network *this, const MPL_event *a2)
{
  int v3; // r6
  char *v4; // r5
  char *result; // r0

  v3 = 249;
  v4 = (char *)&unk_7CAFE0;
  do
  {
    result = Network_player::add_event_to_send(v4, a2);
    v4 = (char *)&stru_101D8 + (_DWORD)v4;
    --v3;
  }
  while ( v3 );
  return result;
}
