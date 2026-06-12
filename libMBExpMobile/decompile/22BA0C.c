/*
 * func-name: _ZN14Server_network16can_view_messageERKiS1_
 * func-address: 0x22ba0c
 * export-type: decompile
 * callers: 0x22a2e0
 * callees: none
 */

bool __fastcall Server_network::can_view_message(Server_network *this, const int *a2, int *a3)
{
  int v3; // r0
  bool v4; // cc
  int v5; // r0
  _BOOL4 result; // r0
  int v7; // r2
  int v8; // r1
  bool v9; // cc
  int v10; // r1

  v3 = *(int *)((char *)&multiplayer_data[15563] + *a2 * (_DWORD)&stru_101D8);
  v4 = v3 <= 0;
  if ( v3 >= 0 )
    v4 = *(_DWORD *)(cur_mission + 8) <= v3;
  if ( !v4 )
  {
    v5 = 24240 * (v3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v5 + 4) )
    {
      if ( *(_DWORD *)(v5 + 48) == 1 )
      {
        if ( *(int *)((char *)&multiplayer_data[74] + *a3 * (_DWORD)&stru_101D8) == 2 )
          return *(int *)((char *)&multiplayer_data[15568] + *a3 * (_DWORD)&stru_101D8) == 1;
        return 0;
      }
    }
  }
  v7 = *a3;
  if ( *(int *)((char *)&multiplayer_data[74] + v7 * (_DWORD)&stru_101D8) != 2
    || *(int *)((char *)&multiplayer_data[15568] + v7 * (_DWORD)&stru_101D8) != 1 )
  {
    return 0;
  }
  v8 = *(int *)((char *)&multiplayer_data[15563] + v7 * (_DWORD)&stru_101D8);
  result = 1;
  v9 = v8 <= 0;
  if ( v8 >= 0 )
    v9 = *(_DWORD *)(cur_mission + 8) <= v8;
  if ( !v9 )
  {
    v10 = 24240 * (*(int *)((char *)&multiplayer_data[15563] + v7 * (_DWORD)&stru_101D8) & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                    + ((*(unsigned int *)((char *)&multiplayer_data[15563] + v7 * (_DWORD)&stru_101D8) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v10 + 4) )
    {
      if ( *(_DWORD *)(v10 + 48) == 1 )
        return 0;
    }
  }
  return result;
}
