/*
 * func-name: _ZN14Server_network21can_view_team_messageERKiS1_
 * func-address: 0x22b7e8
 * export-type: decompile
 * callers: 0x229ea0
 * callees: none
 */

bool __fastcall Server_network::can_view_team_message(Server_network *this, int *a2, int *a3)
{
  int v3; // lr
  int v4; // r0
  bool v5; // cc
  int v6; // r0
  int v7; // r2
  int v8; // r0
  _BOOL4 result; // r0
  int v10; // r2
  int v11; // r0
  int v12; // r2
  bool v13; // cc
  int v14; // r1

  v3 = *a2;
  v4 = *(int *)((char *)&multiplayer_data[15563] + *a2 * (_DWORD)&stru_101D8);
  v5 = v4 <= 0;
  if ( v4 >= 0 )
    v5 = *(_DWORD *)(cur_mission + 8) <= v4;
  if ( !v5 )
  {
    v6 = 24240 * (v4 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v4 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v6 + 4) )
    {
      if ( *(_DWORD *)(v6 + 48) == 1 )
      {
        v7 = *a3;
        if ( *(int *)((char *)&multiplayer_data[74] + v7 * (_DWORD)&stru_101D8) == 2
          && *(int *)((char *)&multiplayer_data[15568] + v7 * (_DWORD)&stru_101D8) == 1 )
        {
          v8 = *(_DWORD *)&dword_7BAE08[v7 * (_DWORD)&stru_101D8 + 61964];
          if ( v8 == *(_DWORD *)&dword_7BAE08[v3 * (_DWORD)&stru_101D8 + 61964] )
            return *(_DWORD *)(cur_mission + 48 * v8 + 4 * v8 + 45636) == 1;
        }
        return 0;
      }
    }
  }
  v10 = *a3;
  if ( *(int *)((char *)&multiplayer_data[74] + v10 * (_DWORD)&stru_101D8) != 2 )
    return 0;
  if ( *(int *)((char *)&multiplayer_data[15568] + v10 * (_DWORD)&stru_101D8) != 1 )
    return 0;
  v11 = *(_DWORD *)&dword_7BAE08[v10 * (_DWORD)&stru_101D8 + 61964];
  if ( v11 != *(_DWORD *)&dword_7BAE08[v3 * (_DWORD)&stru_101D8 + 61964]
    || *(_DWORD *)(cur_mission + 48 * v11 + 4 * v11 + 45636) != 1 )
  {
    return 0;
  }
  v12 = *(int *)((char *)&multiplayer_data[15563] + v10 * (_DWORD)&stru_101D8);
  result = 1;
  v13 = v12 <= 0;
  if ( v12 >= 0 )
    v13 = *(_DWORD *)(cur_mission + 8) <= v12;
  if ( !v13 )
  {
    v14 = 24240 * (v12 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v14 + 4) )
    {
      if ( *(_DWORD *)(v14 + 48) == 1 )
        return 0;
    }
  }
  return result;
}
