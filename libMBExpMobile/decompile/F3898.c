/*
 * func-name: _ZN7Mission9add_agentERK15rglMatrix_frameiiiiiRKiiS4_iiiPiii
 * func-address: 0xf3898
 * export-type: decompile
 * callers: 0xf33e8, 0x110204, 0x1555e0
 * callees: 0x512bc, 0xf6120, 0x141060, 0x14b268, 0x221a84
 */

int __fastcall Mission::add_agent(int a1, int a2, int a3, int a4)
{
  _BYTE v8[552]; // [sp+40h] [bp-280h] BYREF
  int v9; // [sp+268h] [bp-58h]
  int v10; // [sp+26Ch] [bp-54h]
  int v11[4]; // [sp+27Ch] [bp-44h] BYREF
  int v12[3]; // [sp+28Ch] [bp-34h] BYREF

  v11[1] = -1;
  v11[2] = 0;
  v12[0] = Mission::add_agent_aux(a1, a2);
  v11[0] = -1;
  if ( v12[1] >= 0 )
  {
    v10 = -1;
    v9 = 0;
    v11[0] = Mission::add_agent_aux(a1, a2);
    *(_DWORD *)(24240 * (v12[0] & 0xF)
              + *(_DWORD *)(*(_DWORD *)(a1 + 24) + (((unsigned int)v12[0] >> 2) & 0x3FFFFFFC))
              + 272) = v11[0];
    if ( *(_DWORD *)(cur_game + 1756) == a4 )
      *(_DWORD *)(a1 + 124) = v11[0];
  }
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    if ( v12[0] >= 0 )
    {
      MPL_event::MPL_event((MPL_event *)v8);
      Network_manager::get_create_new_agent_event((Network_manager *)&network_manager, (MPL_event *)v8, v12);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v8);
    }
    if ( v11[0] >= 0 )
    {
      MPL_event::MPL_event((MPL_event *)v8);
      Network_manager::get_create_new_agent_event((Network_manager *)&network_manager, (MPL_event *)v8, v11);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v8);
    }
  }
  return v12[0];
}
