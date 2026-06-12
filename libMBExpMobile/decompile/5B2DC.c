/*
 * func-name: _ZN5Agent15enemies_sightedEv
 * func-address: 0x5b2dc
 * export-type: decompile
 * callers: 0x5b400
 * callees: 0x5a1f4, 0x5a688
 */

int __fastcall Agent::enemies_sighted(Agent *this)
{
  signed int i; // r5
  int result; // r0
  int v4; // r2
  _BOOL4 is_visible; // r1
  float v6; // [sp+8h] [bp-28h] BYREF

  i = 0;
  result = 0;
  v4 = *(_DWORD *)(cur_mission + 4);
  if ( v4 >= 1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) )
        break;
    }
  }
  if ( i < v4 )
  {
LABEL_9:
    if ( !Agent::test_agent(this, i, 38, 300.0, &v6)
      || (is_visible = Agent::agent_is_visible(this, i, 0), result = 1, !is_visible) )
    {
      while ( 1 )
      {
        ++i;
        result = 0;
        if ( i >= *(_DWORD *)(cur_mission + 4) )
          break;
        if ( *(_DWORD *)(24240 * (i & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                       + 4) )
          goto LABEL_9;
      }
    }
  }
  return result;
}
