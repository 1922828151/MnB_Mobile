/*
 * func-name: _ZNK14Server_network19get_player_positionERKi
 * func-address: 0x221d00
 * export-type: decompile
 * callers: none
 * callees: none
 */

_QWORD *__fastcall Server_network::get_player_position(_QWORD *this, const int *a2, int *a3)
{
  int v3; // r1
  int v4; // r3
  int v5; // r4
  __int16 v6; // r3
  int v7; // r2
  int v8; // r4
  _QWORD *v9; // r1
  __int64 v10; // d17

  v3 = *a3;
  v4 = *(int *)((char *)&multiplayer_data[15563] + *a3 * (_DWORD)&stru_101D8);
  if ( v4 >= 0
    && *(_DWORD *)(cur_mission + 8) > v4
    && (v5 = ((unsigned int)v4 >> 2) & 0x3FFFFFFC,
        v6 = v4 & 0xF,
        v7 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v5),
        v8 = 24240 * v6 + v7,
        *(_DWORD *)(v8 + 4))
    && *(_DWORD *)(v8 + 48) == 1 )
  {
    v9 = (_QWORD *)(24240 * v6 + v7 + 64);
  }
  else
  {
    v9 = (_QWORD *)((char *)&multiplayer_data[15624] + v3 * (_DWORD)&stru_101D8);
  }
  v10 = v9[1];
  *this = *v9;
  this[1] = v10;
  return this;
}
