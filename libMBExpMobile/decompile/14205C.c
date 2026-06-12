/*
 * func-name: _ZN23Server_player_data_cell23get_priority_multiplierEj
 * func-address: 0x14205c
 * export-type: decompile
 * callers: 0x22d038
 * callees: none
 */

float __fastcall Server_player_data_cell::get_priority_multiplier(Server_player_data_cell *this, unsigned int a2)
{
  unsigned int v2; // r0
  int v3; // r0
  char *v5; // r2
  int v6; // r3
  int v7; // r0

  v2 = *(_DWORD *)this;
  if ( v2 >= a2 )
  {
    v5 = (char *)off_1777DC0 - 3 - v2;
    v6 = 1;
    if ( (int)v5 >= 1 )
    {
      if ( (int)v5 > 99 )
        v5 = (_BYTE *)(&dword_60 + 3);
      v6 = (int)v5;
    }
    v7 = v2 - a2;
    if ( v7 >= 200 )
      v7 = 200;
    return (float)(v6 * v6 * v7);
  }
  else
  {
    v3 = a2 - v2;
    if ( v3 >= 30 )
      v3 = 30;
    return (float)(v3 * v3 * v3 * v3);
  }
}
