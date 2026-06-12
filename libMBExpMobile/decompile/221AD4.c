/*
 * func-name: _ZN14Server_network47broadcast_event_to_players_on_map_except_playerERK9MPL_eventRKi
 * func-address: 0x221ad4
 * export-type: decompile
 * callers: 0x7bb98, 0x93884
 * callees: 0x1549d0
 */

char *__fastcall Server_network::broadcast_event_to_players_on_map_except_player(
        Server_network *this,
        const MPL_event *a2,
        char **a3)
{
  int v5; // r7
  char *v6; // r6
  char *result; // r0

  v5 = 1;
  v6 = (char *)&unk_7CAFE0;
  do
  {
    result = *a3;
    if ( (char *)v5 != *a3 )
      result = Network_player::add_event_to_send(v6, a2);
    ++v5;
    v6 = (char *)&stru_101D8 + (_DWORD)v6;
  }
  while ( v5 != 250 );
  return result;
}
