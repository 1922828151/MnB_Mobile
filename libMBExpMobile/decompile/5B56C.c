/*
 * func-name: _ZN5Agent12select_agentEjf
 * func-address: 0x5b56c
 * export-type: decompile
 * callers: 0x5fe0c
 * callees: 0x516b8, 0x5a1f4
 */

int __fastcall Agent::select_agent(Agent *this, __int16 a2, float a3)
{
  unsigned int i; // r7
  int v5; // r1
  int v6; // r10
  float v7; // s30
  float v8; // s21
  float v9; // s19
  int v10; // r0
  int v11; // s17
  float v12; // s0
  float v13; // s23
  float v14; // s25
  float v15; // s27
  float v16; // r0
  float v17; // s2
  float v18; // s4
  float v19; // s0
  float v20; // s2
  float v21; // s0
  float v25; // [sp+Ch] [bp-6Ch] BYREF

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
  v6 = -1;
  if ( (int)i < v5 )
  {
    v7 = 0.0;
    v6 = -1;
LABEL_7:
    if ( Agent::test_agent(this, i, a2, a3, &v25) )
    {
      v8 = v25;
      v9 = 1.0;
      v10 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC));
      v11 = *(_DWORD *)(v10 + 23176);
      if ( (float)(3.0 / (float)(v25 + 2.0)) < 1.0 )
        v9 = 3.0 / (float)(v25 + 2.0);
      v12 = 1.0;
      if ( *((int *)this + 68) >= 0 )
      {
        v12 = 1.0;
        if ( v25 < 40.0 )
        {
          v13 = *(float *)(v10 + 64) - *((float *)this + 16);
          v14 = *(float *)(v10 + 68) - *((float *)this + 17);
          v15 = *(float *)(v10 + 72) - *((float *)this + 18);
          v16 = sqrtf((float)((float)(v13 * v13) + (float)(v14 * v14)) + (float)(v15 * v15));
          v17 = 1.0;
          v18 = 0.0;
          v19 = 0.0;
          if ( v16 > 1.0e-10 )
          {
            v19 = v15 * (float)(1.0 / v16);
            v17 = v14 * (float)(1.0 / v16);
            v18 = v13 * (float)(1.0 / v16);
          }
          v20 = (float)((float)(v18 * *(float *)(*((_DWORD *)this + 318) + 104))
                      + (float)(v17 * *(float *)(*((_DWORD *)this + 318) + 108)))
              + (float)(v19 * *(float *)(*((_DWORD *)this + 318) + 112));
          v12 = 1.0;
          if ( v20 > 0.0 )
            v12 = (float)((float)(v20 * v20) * (float)(40.0 - v8)) + 1.0;
        }
      }
      v21 = (float)(v9 * (float)(1.0 / (float)((float)v11 + 7.0))) * v12;
      if ( v21 > v7 )
      {
        v7 = v21;
        v6 = i;
      }
    }
    while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return v6;
}
