/*
 * func-name: _ZN14Server_network23force_kill_player_agentER14Network_player
 * func-address: 0x22ad3c
 * export-type: decompile
 * callers: none
 * callees: 0xa2378
 */

int __fastcall Server_network::force_kill_player_agent(Server_network *this, Network_player *a2)
{
  int result; // r0
  int v3; // r2
  int v4; // r1
  int v5; // r2
  Agent *v6; // r0
  __int64 v7; // [sp+18h] [bp-30h] BYREF
  int v8; // [sp+20h] [bp-28h]
  int v9; // [sp+2Ch] [bp-1Ch] BYREF
  int v10; // [sp+30h] [bp-18h] BYREF
  int v11; // [sp+34h] [bp-14h] BYREF
  int v12; // [sp+38h] [bp-10h] BYREF
  int v13; // [sp+3Ch] [bp-Ch] BYREF

  result = *((_DWORD *)a2 + 15489);
  if ( result >= 0 && *(_DWORD *)(cur_mission + 8) > result )
  {
    v3 = ((unsigned int)result >> 2) & 0x3FFFFFFC;
    result = *((_DWORD *)a2 + 15489) & 0xF;
    v4 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v3);
    v5 = 24240 * (__int16)result + v4;
    if ( *(_DWORD *)(v5 + 4) )
    {
      if ( *(_DWORD *)(v5 + 48) == 1 )
      {
        v6 = (Agent *)(24240 * (__int16)result + v4);
        *((_BYTE *)v6 + 23712) = 0;
        v7 = 0;
        v12 = 0;
        v8 = 0;
        v11 = -10000;
        v10 = -10000;
        v9 = -10000;
        v13 = -1;
        return Agent::become_dead(v6, &v13, &v12, &v11, &v10, &v9, -1, &v7, -1);
      }
    }
  }
  return result;
}
