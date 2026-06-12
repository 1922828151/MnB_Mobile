/*
 * func-name: _ZN5Agent31get_number_of_enemies_followingEv
 * func-address: 0x558cc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x559d8
 */

int __fastcall Agent::get_number_of_enemies_following(Agent *this)
{
  int v2; // r9
  unsigned int i; // r4
  int v4; // r7
  int v5; // r5
  int v6; // r1
  _DWORD *v7; // r6

  v2 = 0;
  i = 0;
  v4 = *(_DWORD *)(cur_mission + 4);
  if ( v4 >= 1 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v4 )
  {
    v5 = *(_DWORD *)(cur_mission + 24);
    v2 = 0;
LABEL_7:
    v6 = *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC));
    v7 = (_DWORD *)(24240 * (i & 0xF) + v6);
    if ( v7[10] != 1 && Agent::is_enemy(this, 24240 * (i & 0xF) + v6) == 1 && v7[382] == *((_DWORD *)this + 2) )
      v2 += ((int)v7[68] >> 31) + 2;
    while ( (int)++i < v4 )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return v2;
}
