/*
 * func-name: _ZN14Mission_object10make_soundEbii
 * func-address: 0x122240
 * export-type: decompile
 * callers: 0xb7998, 0x1555e0
 * callees: 0x512bc, 0xcd5c4, 0x141060, 0x14bdb8, 0x221a84
 */

int __fastcall Mission_object::make_sound(Mission_object *this, int a2, int a3, int a4)
{
  int v6; // r0
  int v7; // r1
  _QWORD *v8; // r1
  __int64 v9; // d17
  _BYTE v11[556]; // [sp+8h] [bp-280h] BYREF
  int v12; // [sp+234h] [bp-54h] BYREF
  _DWORD v13[3]; // [sp+238h] [bp-50h] BYREF
  __int128 v14; // [sp+244h] [bp-44h]
  int v15; // [sp+254h] [bp-34h]
  int v16; // [sp+258h] [bp-30h]
  int v17; // [sp+25Ch] [bp-2Ch] BYREF
  int v18; // [sp+260h] [bp-28h] BYREF

  v18 = a3;
  v17 = a4;
  v6 = *((_DWORD *)this + 150);
  if ( a3 < 0 )
    goto LABEL_4;
  v7 = 0;
  if ( v6 )
  {
    *((_DWORD *)this + 165) = -1;
LABEL_4:
    v7 = v6;
  }
  v13[0] = 0;
  v8 = (_QWORD *)(v7 + 136);
  v13[1] = -1;
  LODWORD(v14) = 0;
  *(_QWORD *)((char *)&v14 + 4) = 0;
  v15 = 1065353216;
  v16 = 0;
  v13[2] = a4;
  v9 = v8[1];
  *(_QWORD *)&v14 = *v8;
  *((_QWORD *)&v14 + 1) = v9;
  v13[0] = (char *)this + 660;
  v12 = 0;
  Game_sounds::play_sound_no((int)game_sounds, &v18, (int)v13, &v12);
  if ( a2 == 1 && ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v11);
    Network_manager::get_make_mission_object_sound_event(
      (Network_manager *)&network_manager,
      (MPL_event *)v11,
      (const int *)this + 2,
      &v18,
      &v17);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v11);
  }
  return _stack_chk_guard;
}
