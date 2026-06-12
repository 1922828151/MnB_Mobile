/*
 * func-name: _ZN5Agent11check_alarmEv
 * func-address: 0x5b400
 * export-type: decompile
 * callers: 0x6c204
 * callees: 0x5a1f4, 0x5b2dc
 */

int __fastcall Agent::check_alarm(Agent *this)
{
  int result; // r0
  unsigned int i; // r5
  int v4; // r1
  _BOOL4 v5; // r0
  int v6; // r12
  int v7; // r2
  signed int v8; // r3
  float v9; // [sp+8h] [bp-28h] BYREF

  result = *((unsigned __int8 *)this + 1400);
  if ( (result & 1) == 0 )
  {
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
      do
      {
        v5 = Agent::test_agent(this, i, 37, 10.0, &v9);
        v6 = 0;
        if ( v5 )
          v6 = *(_BYTE *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 1400)
             & 1;
        v7 = *(_DWORD *)(cur_mission + 4);
        v8 = i + 1;
        do
        {
          i = v8;
          if ( v8 >= v7 )
            break;
          ++v8;
        }
        while ( !*(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) );
      }
      while ( !(((int)i >= v7) | v6) );
      if ( v6 )
        goto LABEL_15;
    }
    result = Agent::enemies_sighted(this);
    if ( result == 1 )
    {
LABEL_15:
      *((_DWORD *)this + 350) |= 1u;
      result = 0;
      *((_DWORD *)this + 348) = 0;
    }
  }
  return result;
}
