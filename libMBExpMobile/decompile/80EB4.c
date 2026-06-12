/*
 * func-name: _ZNK5Agent19get_immediate_enemyEv
 * func-address: 0x80eb4
 * export-type: decompile
 * callers: 0x6bdb0, 0x2da320
 * callees: 0x516b8, 0x5a490
 */

int __fastcall Agent::get_immediate_enemy(Agent *this)
{
  unsigned int i; // r7
  int v3; // r0
  int v4; // r2
  int v5; // r8
  float v6; // s16
  int v7; // r6
  float v8; // s28
  float v9; // s30
  float v10; // r0
  float v11; // s2
  float v12; // s4
  float v13; // s4
  float v14; // s2
  float v15; // s4
  float v16; // s0

  i = 0;
  v3 = cur_mission;
  v4 = *(_DWORD *)(cur_mission + 4);
  if ( v4 >= 1 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v5 = -1;
  if ( (int)i < v4 )
  {
    v6 = 0.07;
    v5 = -1;
LABEL_7:
    if ( i != *((_DWORD *)this + 2) )
    {
      v7 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v3 + 24) + ((i >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v7 + 48) == 1 && *(_DWORD *)(v7 + 40) != 1 && !Agent::is_friend(this, (const Agent *)v7) )
      {
        v8 = *(float *)(v7 + 64) - *((float *)this + 16);
        v9 = *(float *)(v7 + 68) - *((float *)this + 17);
        v10 = sqrtf(
                (float)((float)(v8 * v8) + (float)(v9 * v9))
              + (float)((float)(*(float *)(v7 + 72) - *((float *)this + 18))
                      * (float)(*(float *)(v7 + 72) - *((float *)this + 18))));
        v11 = 1.0;
        v12 = 0.0;
        if ( v10 > 1.0e-10 )
        {
          v11 = v9 * (float)(1.0 / v10);
          v12 = v8 * (float)(1.0 / v10);
        }
        v13 = (float)((float)(v12 * *((float *)this + 6050)) + (float)(v11 * *((float *)this + 6051))) + 0.5;
        v14 = 0.0;
        if ( v13 >= 0.0 )
        {
          v14 = v13;
          if ( v13 > 1.2 )
            v14 = 1.2;
        }
        v15 = 0.0;
        v16 = 1.0 / (float)(v10 + 0.5);
        if ( v16 >= 0.0 )
        {
          v15 = 1.0 / (float)(v10 + 0.5);
          if ( v16 > 1.0 )
            v15 = 1.0;
        }
        if ( (float)(v14 * v15) > v6 )
        {
          v6 = v14 * v15;
          v5 = i;
        }
      }
    }
    v3 = cur_mission;
    while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return v5;
}
