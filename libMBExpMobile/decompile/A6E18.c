/*
 * func-name: _ZN5Agent39clear_agent_special_classes_with_leaderEv
 * func-address: 0xa6e18
 * export-type: decompile
 * callers: 0xedb3c, 0x1555e0
 * callees: none
 */

int __fastcall Agent::clear_agent_special_classes_with_leader(Agent *this)
{
  unsigned int v1; // r0
  void *v2; // r4
  unsigned int i; // r2
  _DWORD *v4; // r3
  int result; // r0
  int v6; // r8
  _DWORD *v7; // r9
  unsigned int v8; // r12
  int v9; // r0
  int v10; // lr
  int v11; // r10
  bool v12; // cc
  int v13; // r1
  int v14; // r1
  _DWORD *v15; // [sp+Ch] [bp-30h]
  unsigned int v17; // [sp+14h] [bp-28h]

  v1 = *((_DWORD *)this + 273);
  v2 = off_7B8FDC;
  if ( off_7B8FDC )
  {
    if ( v1 > 0xFA )
      v1 = 250;
  }
  else if ( v1 > 7 )
  {
    v1 = 7;
  }
  v17 = v1;
  i = 0;
  v4 = (_DWORD *)cur_mission;
  result = *(_DWORD *)(cur_mission + 4);
  if ( result >= 1 )
  {
    for ( i = 0; (int)i < result; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < result )
  {
    v15 = (_DWORD *)(cur_mission + 16 * v17 + 41620);
LABEL_13:
    v6 = v4[6];
    v7 = (_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v6 + ((i >> 2) & 0x3FFFFFFC)));
    v8 = v7[273];
    if ( v2 )
    {
      v9 = v7[273];
      if ( v8 > 0xFA )
        v9 = 250;
    }
    else
    {
      v9 = v7[273];
      if ( v8 > 7 )
        v9 = 7;
    }
    if ( v9 == v17 )
    {
      v10 = v7[274];
      if ( v10 >= 0 )
      {
        v11 = *(_DWORD *)(*v15 + 4280 * v10);
        v12 = v11 <= 0;
        if ( v11 >= 0 )
          v12 = v4[2] <= v11;
        if ( v12
          || !*(_DWORD *)(24240 * (*(_DWORD *)(*v15 + 4280 * v10) & 0xF)
                        + *(_DWORD *)(v6 + ((*(_DWORD *)(*v15 + 4280 * v10) >> 2) & 0x3FFFFFFC))
                        + 4) )
        {
          v13 = v7[162];
          if ( v13 >= 0
            && *(_DWORD *)(*v15 + 4280 * *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v13 + 716)) == *((_DWORD *)this + 2) )
          {
            if ( v2 )
            {
              if ( v8 > 0xFA )
                v8 = 250;
            }
            else if ( v8 > 7 )
            {
              v8 = 7;
            }
            v14 = v4[4 * v8 + 10405] + 4280 * v10;
            --*(_DWORD *)(v14 + 148);
            v7[274] = -1;
            v4 = (_DWORD *)cur_mission;
          }
        }
      }
    }
    result = v4[1];
    while ( (int)++i < result )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v4[6] + ((i >> 2) & 0x3FFFFFFC)) + 4) )
      {
        v2 = off_7B8FDC;
        goto LABEL_13;
      }
    }
  }
  return result;
}
