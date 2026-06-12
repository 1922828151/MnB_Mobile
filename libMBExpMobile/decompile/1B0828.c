/*
 * func-name: _ZN7Mission9add_horseERK15rglMatrix_frameRK4Itemi
 * func-address: 0x1b0828
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xf6120, 0x141060, 0x14b268, 0x221a84
 */

int __fastcall Mission::add_horse(int a1, int a2, int *a3, int a4)
{
  int result; // r0
  _BYTE v5[556]; // [sp+40h] [bp-288h] BYREF
  int v6; // [sp+26Ch] [bp-5Ch] BYREF
  int v7; // [sp+270h] [bp-58h] BYREF
  int v8; // [sp+274h] [bp-54h] BYREF
  int v9[10]; // [sp+278h] [bp-50h] BYREF
  _DWORD v10[3]; // [sp+2A0h] [bp-28h] BYREF

  v7 = -1;
  v6 = 0;
  result = Mission::add_agent_aux(
             a1,
             a2,
             -1,
             a4,
             0xFFFFFFFF,
             -1,
             0xFFFFFFFF,
             &v7,
             -1,
             &v6,
             0,
             0,
             0,
             v9,
             -1,
             0xFFFFFFFF,
             v10,
             a3,
             -1);
  v8 = result;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && result >= 0 )
  {
    MPL_event::MPL_event((MPL_event *)v5);
    Network_manager::get_create_new_agent_event((Network_manager *)&network_manager, (MPL_event *)v5, &v8);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v5);
    return v8;
  }
  return result;
}
