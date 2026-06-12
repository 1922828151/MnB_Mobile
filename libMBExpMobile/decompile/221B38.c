/*
 * func-name: _ZN14Server_network47broadcast_event_to_players_on_map_with_distanceERK9MPL_event15rglMatrix_frameRKf
 * func-address: 0x221b38
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x141060, 0x1549d0
 */

int __fastcall Server_network::broadcast_event_to_players_on_map_with_distance(
        int a1,
        const MPL_event *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        float a15,
        float a16,
        float a17,
        int a18,
        float *a19)
{
  int v20; // r5
  float v21; // s18
  char *v22; // r7
  int v23; // r0
  int v24; // r1
  float *v25; // r0
  float *v26; // r2
  float *v27; // r1
  _BYTE v29[556]; // [sp+8h] [bp-278h] BYREF

  v20 = 1;
  v21 = *a19 * *a19;
  v22 = (char *)&unk_7DA2E0;
  do
  {
    if ( *((_DWORD *)v22 - 15552) == 2 && *((_DWORD *)v22 - 58) == 1 )
    {
      v23 = *((_DWORD *)v22 - 63);
      if ( v23 >= 0
        && *(_DWORD *)(cur_mission + 8) > v23
        && (v24 = 24240 * (*((_DWORD *)v22 - 63) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v22 - 63) >> 2) & 0x3FFFFFFC)),
            *(_DWORD *)(v24 + 4))
        && *(_DWORD *)(v24 + 48) == 1 )
      {
        v25 = (float *)(v24 + 72);
        v26 = (float *)(v24 + 68);
        v27 = (float *)(v24 + 64);
      }
      else
      {
        v27 = (float *)(v22 - 8);
        v26 = (float *)(v22 - 4);
        v25 = (float *)v22;
      }
      if ( (float)((float)((float)((float)(a15 - *v27) * (float)(a15 - *v27))
                         + (float)((float)(a16 - *v26) * (float)(a16 - *v26)))
                 + (float)((float)(a17 - *v25) * (float)(a17 - *v25))) <= v21
        && v20 != dword_7BADA0 )
      {
        MPL_event::MPL_event((MPL_event *)v29);
        Network_player::add_event_to_send(v22 - 62208, a2);
      }
    }
    ++v20;
    v22 = (char *)&stru_101D8 + (_DWORD)v22;
  }
  while ( v20 != 250 );
  return _stack_chk_guard;
}
