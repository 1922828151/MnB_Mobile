/*
 * func-name: _ZN5Agent16fill_agent_cacheEv
 * func-address: 0x5b7e8
 * export-type: decompile
 * callers: 0x55bb4, 0x5fe0c
 * callees: 0x559d8
 */

Elf32_Dyn **__fastcall Agent::fill_agent_cache(Agent *this)
{
  Elf32_Dyn **result; // r0
  unsigned int i; // r7
  int *v4; // r11
  int v5; // r10
  int v6; // r1
  int v7; // r2
  int v8; // r5
  int v9; // r0
  bool v10; // zf
  int v11; // r0
  float v12; // s4
  float v13; // s0
  int v14; // r1
  float v15; // s2
  float *v16; // r2
  float v17; // s6
  int v18; // r2
  _QWORD *v19; // r1
  __int64 v20; // d19
  __int64 v21; // d16
  __int64 v22; // d17
  __int64 v23; // d20
  __int64 v24; // d21
  _QWORD *v25; // r3
  char *v26; // r0

  result = &GLOBAL_OFFSET_TABLE_;
  i = 0;
  *((_DWORD *)this + 5760) = 0;
  v4 = (int *)((char *)this + 23040);
  v5 = cur_mission;
  v6 = *(_DWORD *)(cur_mission + 4);
  if ( v6 >= 1 )
  {
    for ( i = 0; (int)i < v6; ++i )
    {
      result = *(Elf32_Dyn ***)(24240 * (i & 0xF)
                              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC))
                              + 4);
      if ( result )
        break;
    }
  }
  if ( (int)i >= v6 )
    return result;
LABEL_6:
  v7 = (i >> 2) & 0x3FFFFFFC;
  v8 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v5 + 24) + v7);
  v9 = *(_DWORD *)(v8 + 40);
  v10 = v9 == 0;
  if ( !v9 )
    v10 = *(_DWORD *)(v8 + 48) == 1;
  if ( v10
    && i != *((_DWORD *)this + 2)
    && Agent::is_enemy(this, (_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v5 + 24) + v7))) )
  {
    v11 = 0;
    v12 = *(float *)(v8 + 64) - *((float *)this + 16);
    v13 = *(float *)(v8 + 68) - *((float *)this + 17);
    v14 = *v4;
    v15 = *(float *)(v8 + 72) - *((float *)this + 18);
    v16 = (float *)((char *)this + 22296);
    v17 = (float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v15 * v15);
    if ( *v4 <= 0 )
      goto LABEL_17;
    do
    {
      if ( *v16 >= v17 )
        break;
      ++v11;
      v16 += 12;
    }
    while ( v11 < v14 );
    if ( v11 <= 15 )
    {
      if ( v14 > 15 )
      {
LABEL_18:
        v18 = v14 - 1;
        if ( v14 - 1 > v11 )
        {
          v19 = (_QWORD *)((char *)this + 48 * v14 + 22176);
          do
          {
            v20 = v19[1];
            --v18;
            v21 = v19[2];
            v22 = v19[3];
            v23 = v19[4];
            v24 = v19[5];
            v19[6] = *v19;
            v19[7] = v20;
            v19[10] = v23;
            v19[11] = v24;
            v25 = v19 + 8;
            v19 -= 6;
            *v25 = v21;
            v25[1] = v22;
          }
          while ( v18 > v11 );
        }
        v26 = (char *)this + 48 * v11;
        *((_DWORD *)v26 + 5573) = *(_DWORD *)(v8 + 8);
        *((float *)v26 + 5574) = v17;
        *((float *)v26 + 5575) = v12;
        *((float *)v26 + 5576) = v13;
        *((float *)v26 + 5577) = v15;
        v26[22288] = 0;
        v5 = cur_mission;
        goto LABEL_22;
      }
LABEL_17:
      *v4 = ++v14;
      goto LABEL_18;
    }
  }
LABEL_22:
  result = *(Elf32_Dyn ***)(v5 + 4);
  while ( (int)++i < (int)result )
  {
    if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v5 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
      goto LABEL_6;
  }
  return result;
}
