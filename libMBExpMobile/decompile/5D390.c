/*
 * func-name: _ZN5Agent28select_and_set_formation_posERK7rglVec3RKf
 * func-address: 0x5d390
 * export-type: decompile
 * callers: none
 * callees: 0x5d494
 */

int __fastcall Agent::select_and_set_formation_pos(int a1, int a2, int a3)
{
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r4
  int v7; // r4
  int v8; // r3
  __int64 v9; // d17
  int result; // r0
  int v11; // [sp+4h] [bp-14h] BYREF

  v4 = *(_DWORD *)(a1 + 1092);
  if ( off_7B8FDC )
  {
    if ( v4 > 0xFA )
      v4 = 250;
  }
  else if ( v4 > 7 )
  {
    v4 = 7;
  }
  v5 = *(_DWORD *)(a1 + 1096);
  if ( v5 < 0 )
  {
    v6 = *(_DWORD *)(a1 + 648);
    v5 = 0;
    if ( v6 >= 0 )
      v5 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v6 + 716);
  }
  v7 = *(_DWORD *)(cur_mission + 16 * v4 + 41620) + 4280 * v5;
  v8 = *(_DWORD *)(v7 + 128);
  v11 = 7;
  Agent::select_and_set_destination_with_limit(a1, a2, a3, v8, &v11);
  v9 = *(_QWORD *)(v7 + 120);
  result = a1 + 1300;
  *(_QWORD *)(a1 + 1300) = *(_QWORD *)(v7 + 112);
  *(_QWORD *)(a1 + 1308) = v9;
  return result;
}
