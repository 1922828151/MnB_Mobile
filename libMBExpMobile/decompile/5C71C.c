/*
 * func-name: _ZN5Agent27select_nearest_cached_enemyEv
 * func-address: 0x5c71c
 * export-type: decompile
 * callers: 0x5fe0c
 * callees: 0x516b8
 */

int __fastcall Agent::select_nearest_cached_enemy(Agent *this)
{
  int v2; // r9
  _DWORD *v3; // r8
  int *v4; // r7
  float v5; // s16
  int v6; // r1
  int v7; // r6
  int v8; // r0
  float v9; // r0
  float v10; // s2
  float v11; // s4

  v2 = -1;
  v3 = (_DWORD *)((char *)this + 23040);
  if ( *((int *)this + 5760) >= 1 )
  {
    v4 = (int *)((char *)this + 22292);
    v5 = -100.0;
    v6 = cur_mission;
    v7 = 0;
    v2 = -1;
    do
    {
      v8 = 24240 * (*v4 & 0xF) + *(_DWORD *)(*(_DWORD *)(v6 + 24) + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v8 + 48) == 1 )
      {
        v9 = sqrtf(
               (float)((float)((float)(*(float *)(v8 + 64) - *((float *)this + 16))
                             * (float)(*(float *)(v8 + 64) - *((float *)this + 16)))
                     + (float)((float)(*(float *)(v8 + 68) - *((float *)this + 17))
                             * (float)(*(float *)(v8 + 68) - *((float *)this + 17))))
             + (float)((float)(*(float *)(v8 + 72) - *((float *)this + 18))
                     * (float)(*(float *)(v8 + 72) - *((float *)this + 18))));
        v6 = cur_mission;
        v10 = 1.0
            / (float)((float)*(int *)(24240 * (*v4 & 0xF)
                                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC))
                                    + 23176)
                    + 7.0);
        v11 = 100.0;
        if ( (float)(100.0 / (float)(v9 + 0.5)) < 100.0 )
          v11 = 100.0 / (float)(v9 + 0.5);
        if ( (float)(v11 * v10) > v5 )
        {
          v5 = v11 * v10;
          v2 = *v4;
        }
      }
      v4 += 12;
      ++v7;
    }
    while ( v7 < *v3 );
  }
  return v2;
}
