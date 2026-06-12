/*
 * func-name: _ZN14Server_network20handle_packet_lossesEv
 * func-address: 0x22bd54
 * export-type: decompile
 * callers: 0x14828c, 0x258880
 * callees: 0xcc8d0, 0x22bb98
 */

int __fastcall Server_network::handle_packet_losses(Server_network *this)
{
  int v1; // r6
  double v2; // d8
  int result; // r0
  char *v4; // r10
  int *v5; // r10
  int v6; // t1
  int v7; // r1
  unsigned int v8; // r5

  v1 = 1;
  v2 = COERCE_DOUBLE(DXUtil_Timer(5)) + -3.0;
  do
  {
    result = *(int *)((char *)&multiplayer_data[74] + v1 * (_DWORD)&stru_101D8);
    if ( result )
    {
      v4 = (char *)multiplayer_data + v1 * (_DWORD)&stru_101D8;
      v6 = *((_DWORD *)v4 + 15604);
      v5 = (int *)(v4 + 62416);
      result = v6;
      v7 = *(v5 - 1);
      if ( v6 != v7 )
      {
        v8 = 0;
        do
        {
          if ( *(double *)(*(_DWORD *)(v7 + 4 * v8) + 8) < v2 )
          {
            rglRecycled_vector<Packet_contents_rec>::remove_at((int)(v5 - 4), v8);
            ++*(int *)((char *)&multiplayer_data[15657] + v1 * (_DWORD)&stru_101D8);
            v7 = *(v5 - 1);
            result = *v5;
          }
          ++v8;
        }
        while ( v8 < (result - v7) >> 2 );
      }
    }
    ++v1;
  }
  while ( v1 != 250 );
  return result;
}
