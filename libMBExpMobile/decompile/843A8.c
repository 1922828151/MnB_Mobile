/*
 * func-name: _ZN7Mission18add_mission_objectERKiS1_S1_RK15rglMatrix_frameS1_RKf
 * func-address: 0x843a8
 * export-type: decompile
 * callers: 0x76314, 0x839bc, 0x9f46c, 0xd15e4, 0x1555e0
 * callees: 0x512bc, 0xad270, 0x1221e8, 0x141060, 0x14e344, 0x221a84
 */

int __fastcall Mission::add_mission_object(int a1, int a2, int a3, int a4, int a5, int *a6, float *a7)
{
  unsigned int v8; // r0
  __int16 v9; // r10
  int v10; // r0
  unsigned int v11; // r11
  int v12; // r1
  bool v13; // zf
  unsigned int v14; // r3
  int v15; // r2
  int v16; // r12
  int v17; // r7
  _BYTE v19[556]; // [sp+10h] [bp-230h] BYREF
  int v20[2]; // [sp+23Ch] [bp-4h] BYREF
  int v21; // [sp+244h] [bp+4h] BYREF

  v20[1] = -1;
  v8 = Mission::add_mission_object_aux(a1);
  v21 = v8;
  if ( *a7 >= 0.0 )
    Mission_object::prune_after_secs(
      (Mission_object *)(664 * (v8 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 49976) + ((v8 >> 2) & 0x3FFFFFFC))),
      a7);
  if ( off_7B8FDC )
  {
    v20[0] = -1;
    v9 = v21 & 0xF;
    v10 = *(_DWORD *)(a1 + 49976);
    v11 = (unsigned int)v21 >> 4;
    v12 = *(_DWORD *)(664 * (v21 & 0xF) + *(_DWORD *)(v10 + 4 * ((unsigned int)v21 >> 4)) + 600);
    v13 = v12 == 0;
    if ( v12 )
    {
      v12 = *(_DWORD *)(v12 + 332);
      v13 = v12 == 0;
    }
    if ( !v13 )
    {
      v14 = 0;
      v15 = *(_DWORD *)(a1 + 49956);
      if ( v15 > 0 )
      {
        do
        {
          if ( *(_DWORD *)(664 * (v14 & 0xF) + *(_DWORD *)(v10 + ((v14 >> 2) & 0x3FFFFFFC)) + 4) )
            break;
          ++v14;
        }
        while ( (int)v14 < v15 );
      }
      v16 = -1;
      if ( (int)v14 < v15 )
      {
        v17 = 664 * (v14 & 0xF) + *(_DWORD *)(v10 + ((v14 >> 2) & 0x3FFFFFFC));
LABEL_14:
        if ( *(_DWORD *)(v17 + 600) == v12 )
        {
          v16 = v14;
        }
        else
        {
          while ( (int)++v14 < v15 )
          {
            v17 = 664 * (v14 & 0xF) + *(_DWORD *)(v10 + ((v14 >> 2) & 0x3FFFFFFC));
            if ( *(_DWORD *)(v17 + 4) )
              goto LABEL_14;
          }
        }
      }
      v20[0] = v16;
    }
    MPL_event::MPL_event((MPL_event *)v19);
    Network_manager::get_create_new_mission_object_event(
      (Network_manager *)&network_manager,
      (MPL_event *)v19,
      &v21,
      v20,
      a6,
      (const bool *)(664 * v9 + *(_DWORD *)(*(_DWORD *)(a1 + 49976) + 4 * v11) + 624));
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v19);
  }
  return v21;
}
