/*
 * func-name: _ZNK5Agent15get_shoot_speedEv
 * func-address: 0x55468
 * export-type: decompile
 * callers: 0x55360, 0x5bfb0, 0x5fe0c, 0x65324, 0xf3038
 * callees: 0x516b8, 0x70700
 */

float __fastcall Agent::get_shoot_speed(Agent *this)
{
  float v1; // s16
  float v3; // s18
  int v4; // r2
  char *v5; // r0
  int v6; // r1
  bool v7; // nf
  int v8; // r0
  int v9; // r3
  int v10; // r3
  float *v11; // r0
  int v12; // r6
  int v13; // r1
  int skill_level; // r0
  int v16; // [sp+0h] [bp-38h] BYREF
  int v17; // [sp+4h] [bp-34h] BYREF
  int v18; // [sp+8h] [bp-30h] BYREF
  int v19; // [sp+Ch] [bp-2Ch] BYREF

  v1 = 10.0;
  v3 = 1.0;
  v4 = *((_DWORD *)this + 304);
  if ( v4 >= 0 )
  {
    v5 = (char *)this + 8 * v4;
    v6 = *((_DWORD *)v5 + 281);
    v7 = v6 < 0;
    if ( v6 >= 0 )
    {
      v6 = *((_DWORD *)v5 + 281);
      v7 = v6 < 0;
    }
    if ( !v7 )
    {
      v8 = (unsigned __int8)v5[1131];
      if ( *((_DWORD *)this + v4 + 309) && (*(_BYTE *)(item_kinds + 3120 * v6 + 3019) & 0x20) != 0 )
      {
        if ( v6 < -1 )
          return (float)(v1 * sqrtf(v3)) * 1.2;
        ++v6;
      }
      v9 = item_kinds + 3120 * v6;
      v1 = (float)*(int *)(v9 + 3060);
      v10 = (unsigned __int8)*(_DWORD *)(v9 + 3016);
      switch ( v10 )
      {
        case 10:
          v17 = 34;
          v3 = (float)((float)(int)Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v17, 1) * 0.1)
             + 1.0;
          if ( *((_DWORD *)this + 68) != -1 )
          {
            v16 = 23;
            v3 = v3
               * (float)((float)((float)(int)Game::troop_get_skill_level(
                                               (Game *)cur_game,
                                               (const int *)this + 162,
                                               &v16,
                                               1)
                               * 0.019)
                       + 0.8);
          }
          break;
        case 9:
          v11 = &flt_55790;
          if ( *(_DWORD *)(cur_mission + 49800) == 1 )
            v11 = &flt_55794;
          v3 = *v11;
          break;
        case 8:
          v12 = 0;
          if ( v6 >= 0 )
          {
            v13 = *(_DWORD *)(item_kinds + 3120 * v6 + 3052);
            if ( v13 )
            {
              switch ( v8 )
              {
                case 17:
                  v12 = v13 + 4;
                  break;
                case 19:
                  v12 = v13 + 2;
                  break;
                case 18:
                  v12 = v13 + 1;
                  break;
                default:
                  v12 = v13;
                  break;
              }
            }
          }
          v19 = 33;
          skill_level = Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v19, 1);
          if ( v12 + 4 < skill_level )
            skill_level = v12 + 4;
          v3 = (float)((float)skill_level * 0.12) + 1.0;
          if ( *((_DWORD *)this + 68) != -1 )
          {
            v18 = 23;
            v3 = v3
               * ((double)(int)Game::troop_get_skill_level((Game *)cur_game, (const int *)this + 162, &v18, 1) * 0.019
                + 0.800000012);
          }
          if ( *(_DWORD *)(cur_mission + 49800) == 1 )
            v3 = v3 * 0.9;
          break;
      }
    }
  }
  return (float)(v1 * sqrtf(v3)) * 1.2;
}
