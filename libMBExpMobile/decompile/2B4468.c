/*
 * func-name: _ZN19Conversation_window21get_non_utterer_agentEv
 * func-address: 0x2b4468
 * export-type: decompile
 * callers: 0x2b39f8
 * callees: 0xca074
 */

int __fastcall Conversation_window::get_non_utterer_agent(Conversation_window *this)
{
  int non_utterer_id; // r0
  int v2; // r12
  unsigned int i; // r3
  int v4; // r2
  int v5; // r4

  non_utterer_id = Conversation_manager::get_non_utterer_id((Conversation_manager *)&conversation_man);
  v2 = -1;
  if ( (*(_BYTE *)(*(_DWORD *)(cur_game + 82132) + 4040 * non_utterer_id + 584) & 0x10) != 0 || dword_2732D08 == -1 )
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
      v5 = *(_DWORD *)(cur_mission + 24);
      v2 = -1;
LABEL_9:
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 648) == non_utterer_id )
        v2 = i;
      while ( (int)++i < v4 )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v5 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_9;
      }
    }
  }
  return v2;
}
