/*
 * func-name: _ZN19Conversation_window17get_utterer_agentEv
 * func-address: 0x2b429c
 * export-type: decompile
 * callers: 0x2b39f8
 * callees: 0xc9fec
 */

int __fastcall Conversation_window::get_utterer_agent(Conversation_window *this)
{
  int v1; // r9
  int result; // r0
  unsigned int utterer_id; // r12
  unsigned int i; // r3
  int v5; // r2
  int v6; // r1
  char v7; // lr

  v1 = -1;
  result = dword_2732D0C;
  if ( dword_2732D0C >= 0 && *(_DWORD *)(cur_mission + 8) > dword_2732D0C )
  {
    if ( !*(_DWORD *)(24240 * (dword_2732D0C & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)dword_2732D0C >> 2) & 0x3FFFFFFC))
                    + 4) )
      result = -1;
    if ( result >= 0 )
      return result;
    v1 = result;
  }
  utterer_id = Conversation_manager::get_utterer_id((Conversation_manager *)&conversation_man);
  result = dword_2732D08;
  if ( (*(_BYTE *)(*(_DWORD *)(cur_game + 82132) + 4040 * utterer_id + 584) & 0x10) != 0
    || dword_2732D08 == -1
    || dword_7B910C >= 1 )
  {
    i = 0;
    v5 = *(_DWORD *)(cur_mission + 4);
    if ( v5 >= 1 )
    {
      for ( i = 0; (int)i < v5; ++i )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i < v5 )
    {
      v6 = *(_DWORD *)(cur_mission + 24);
      v7 = 0;
LABEL_16:
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v6 + ((i >> 2) & 0x3FFFFFFC)) + 648) == utterer_id )
      {
        v1 = i;
        v7 = 1;
      }
      while ( (int)++i < v5 )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v6 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_16;
      }
      if ( (v7 & 1) != 0 )
        return v1;
    }
  }
  return result;
}
