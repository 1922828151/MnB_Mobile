/*
 * func-name: _ZN15Tactical_window33find_next_camera_attachable_agentERKi
 * func-address: 0x2e3330
 * export-type: decompile
 * callers: 0x2caed8, 0x2d69a0
 * callees: 0xa903c
 */

int __fastcall Tactical_window::find_next_camera_attachable_agent(Tactical_window *this, int *a2)
{
  int v2; // r5
  int v3; // r12
  int v4; // r3
  int v5; // r10
  int v6; // r7
  int v7; // r6
  int v8; // r0
  int v9; // r5
  int i; // r6
  int j; // r6
  int v12; // r3
  int v13; // r6
  int v14; // r0
  int k; // r3
  const int *v16; // r1
  int v17; // r3
  int v18; // r0
  int v19; // r8
  int v20; // r3
  int v21; // r6
  int v22; // r0
  int m; // r3
  int v25; // [sp+14h] [bp-2Ch]
  const int *v26; // [sp+18h] [bp-28h]

  v2 = -1;
  v3 = cur_mission;
  v4 = *(_DWORD *)(cur_mission + 4);
  if ( !v4 )
    return v2;
  v5 = *a2;
  v6 = *((_DWORD *)this + 289);
  v26 = a2;
  if ( *a2 < 1 )
  {
    i = 0;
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
    if ( v6 <= i )
    {
LABEL_14:
      v8 = v6 - 1;
    }
    else
    {
      while ( 1 )
      {
        v8 = v6 - 1;
        if ( *(_DWORD *)(24240 * (((_WORD)v6 - 1) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)(v6 - 1) >> 2) & 0x3FFFFFFC))
                       + 4) )
          break;
        if ( --v6 <= i )
          goto LABEL_14;
      }
    }
  }
  else
  {
    v7 = v6 + 1;
    do
    {
      v8 = v7;
      if ( v7 >= v4 )
        break;
      v9 = *(_DWORD *)(24240 * (v7 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC))
                     + 4);
      ++v7;
    }
    while ( !v9 );
  }
  j = 0;
  if ( v4 >= 1 )
  {
    for ( j = 0; j < v4; ++j )
    {
      if ( *(_DWORD *)(24240 * (j & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                     + 4) )
        break;
    }
  }
  v25 = j;
  while ( 1 )
  {
LABEL_20:
    v2 = v8;
    if ( v5 < 1 )
    {
      if ( v8 < v25 )
      {
        v2 = -1;
        v18 = *(_DWORD *)(v3 + 4) - 1;
        goto LABEL_53;
      }
    }
    else if ( v8 >= *(_DWORD *)(v3 + 4) )
    {
      v2 = -1;
      v16 = v26;
      goto LABEL_44;
    }
    if ( Agent::camera_attachable((Agent *)(24240 * (v8 & 0xF)
                                          + *(_DWORD *)(*(_DWORD *)(v3 + 24) + 4 * ((unsigned int)v8 >> 4)))) )
      break;
    v3 = cur_mission;
LABEL_29:
    v5 = *v26;
    if ( *v26 < 1 )
    {
      v14 = *(_DWORD *)(v3 + 4);
      k = 0;
      if ( v14 >= 1 )
      {
        for ( k = 0; k < v14; ++k )
        {
          if ( *(_DWORD *)(24240 * (k & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)k >> 2) & 0x3FFFFFFC))
                         + 4) )
            break;
        }
      }
      v8 = v2 - 1;
      if ( v2 > k )
      {
        while ( 1 )
        {
          v8 = v2 - 1;
          if ( *(_DWORD *)(24240 * (((_WORD)v2 - 1) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)(v2 - 1) >> 2) & 0x3FFFFFFC))
                         + 4) )
            break;
          if ( --v2 <= k )
          {
            v8 = v2 - 1;
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      v12 = v2 + 1;
      do
      {
        v8 = v12;
        if ( v12 >= *(_DWORD *)(v3 + 4) )
          break;
        v13 = *(_DWORD *)(24240 * (v12 & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC))
                        + 4);
        ++v12;
      }
      while ( !v13 );
    }
  }
  if ( network_manager[0] >= 2u )
  {
    v3 = cur_mission;
    if ( *(_DWORD *)(24240 * (v2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v2 >> 4)) + 1088) != multiplayer_data[16502 * dword_7BADA0 + 15565] )
      goto LABEL_29;
  }
  if ( v2 < 0 )
  {
    v16 = v26;
    v3 = cur_mission;
    v5 = *v26;
LABEL_44:
    v17 = *(_DWORD *)(v3 + 4);
    if ( v5 < 1 )
    {
      v26 = v16;
      v18 = v17 - 1;
    }
    else
    {
      v18 = 0;
      if ( v17 < 1 )
      {
        v26 = v16;
      }
      else
      {
        v18 = 0;
        v26 = v16;
        do
        {
          if ( *(_DWORD *)(24240 * (v18 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)v18 >> 2) & 0x3FFFFFFC))
                         + 4) )
            break;
          ++v18;
        }
        while ( v18 < v17 );
      }
    }
    while ( 1 )
    {
LABEL_53:
      v19 = v18;
      if ( v5 < 1 )
      {
        if ( v18 < v25 )
          return v2;
      }
      else if ( v18 >= *(_DWORD *)(v3 + 4) )
      {
        return v2;
      }
      if ( Agent::camera_attachable((Agent *)(24240 * (v18 & 0xF)
                                            + *(_DWORD *)(*(_DWORD *)(v3 + 24) + 4 * ((unsigned int)v18 >> 4)))) )
      {
        if ( network_manager[0] < 2u )
          return v19;
        v3 = cur_mission;
        if ( *(_DWORD *)(24240 * (v19 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v19 >> 4))
                       + 1088) == *(int *)((char *)&multiplayer_data[15565] + dword_7BADA0 * (_DWORD)&stru_101D8) )
          return v19;
      }
      else
      {
        v3 = cur_mission;
      }
      v5 = *v26;
      if ( *v26 < 1 )
      {
        v22 = *(_DWORD *)(v3 + 4);
        m = 0;
        if ( v22 >= 1 )
        {
          for ( m = 0; m < v22; ++m )
          {
            if ( *(_DWORD *)(24240 * (m & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)m >> 2) & 0x3FFFFFFC))
                           + 4) )
              break;
          }
        }
        v18 = v19 - 1;
        if ( v19 > m )
        {
          while ( 1 )
          {
            v18 = v19 - 1;
            if ( *(_DWORD *)(24240 * (((_WORD)v19 - 1) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)(v19 - 1) >> 2) & 0x3FFFFFFC))
                           + 4) )
              break;
            if ( --v19 <= m )
            {
              v18 = v19 - 1;
              goto LABEL_53;
            }
          }
        }
      }
      else
      {
        v20 = v19 + 1;
        do
        {
          v18 = v20;
          if ( v20 >= *(_DWORD *)(v3 + 4) )
            break;
          v21 = *(_DWORD *)(24240 * (v20 & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(v3 + 24) + (((unsigned int)v20 >> 2) & 0x3FFFFFFC))
                          + 4);
          ++v20;
        }
        while ( !v21 );
      }
    }
  }
  return v2;
}
