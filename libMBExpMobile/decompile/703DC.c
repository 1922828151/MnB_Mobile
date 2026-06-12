/*
 * func-name: _ZN5Agent18get_horse_to_mountEv
 * func-address: 0x703dc
 * export-type: decompile
 * callers: 0x7bb98
 * callees: 0x516b8, 0x70700
 */

int __fastcall Agent::get_horse_to_mount(Agent *this)
{
  unsigned int i; // r5
  int v3; // r0
  int v4; // r2
  float v5; // s22
  int v6; // r7
  int v7; // r9
  int v8; // r0
  bool v9; // zf
  int v10; // r0
  int v11; // r10
  int v12; // r2
  int v13; // r0
  int v14; // r1
  float v15; // s24
  float v16; // s26
  float v17; // r0
  float v18; // s2
  float v19; // s4
  float v20; // s2
  float v21; // s4
  int v23; // [sp+1Ch] [bp-5Ch] BYREF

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
  if ( (int)i >= v4 )
  {
    v5 = 0.0;
    v6 = -1;
  }
  else
  {
    v5 = 0.0;
    v6 = -1;
LABEL_7:
    v7 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v3 + 24) + ((i >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v7 + 40) == 1 )
    {
      v8 = *(_DWORD *)(v7 + 276);
      v9 = v8 == -1;
      if ( v8 == -1 )
        v9 = *(_DWORD *)(v7 + 48) == 1;
      if ( v9 && *(_DWORD *)(v7 + 23924) == 2 )
      {
        v10 = *(_DWORD *)(v7 + 652);
        v11 = 0;
        if ( v10 >= 0 )
        {
          v12 = item_kinds + 3120 * v10;
          v13 = *(_DWORD *)(v12 + 3052);
          if ( v13 )
          {
            v14 = *(unsigned __int8 *)(v7 + 659);
            if ( *(_BYTE *)(v12 + 3016) != 1 )
            {
              switch ( v14 )
              {
                case 17:
                  v11 = v13 + 4;
                  break;
                case 19:
                  v11 = v13 + 2;
                  break;
                case 18:
                  v11 = v13 + 1;
                  break;
                default:
                  v11 = *(_DWORD *)(v12 + 3052);
                  break;
              }
            }
            else
            {
              switch ( v14 )
              {
                case ' ':
                  v11 = v13 + 1;
                  break;
                case '$':
                  v11 = v13 + 2;
                  break;
                case '!':
                  v11 = v13 - 1;
                  break;
                default:
                  v11 = *(_DWORD *)(v12 + 3052);
                  break;
              }
            }
          }
        }
        v23 = 24;
        if ( v11 <= Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v23, 1) )
        {
          v15 = *(float *)(v7 + 64) - *((float *)this + 16);
          v16 = *(float *)(v7 + 68) - *((float *)this + 17);
          v17 = sqrtf(
                  (float)((float)(v15 * v15) + (float)(v16 * v16))
                + (float)((float)(*(float *)(v7 + 72) - *((float *)this + 18))
                        * (float)(*(float *)(v7 + 72) - *((float *)this + 18))));
          v18 = 1.0;
          v19 = 0.0;
          if ( v17 > 1.0e-10 )
          {
            v18 = v16 * (float)(1.0 / v17);
            v19 = v15 * (float)(1.0 / v17);
          }
          v20 = (float)(v19 * *((float *)this + 6050)) + (float)(v18 * *((float *)this + 6051));
          v21 = 1.0;
          if ( v17 >= 1.0 )
            v21 = 1.0 / v17;
          if ( (float)((float)((float)(v20 + 1.0) * (float)(v20 + 1.0)) * v21) > v5 )
          {
            v5 = (float)((float)(v20 + 1.0) * (float)(v20 + 1.0)) * v21;
            v6 = i;
          }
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
  if ( v5 <= 0.5 )
    return -1;
  return v6;
}
