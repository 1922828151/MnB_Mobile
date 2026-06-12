/*
 * func-name: _ZN5Agent10test_agentEijfRf
 * func-address: 0x5a1f4
 * export-type: decompile
 * callers: 0x5b2dc, 0x5b400, 0x5b56c
 * callees: 0x516b8, 0x559d8, 0x5a490, 0x5a688
 */

bool __fastcall Agent::test_agent(Agent *this, unsigned int a2, __int16 a3, float a4, float *a5)
{
  __int16 v7; // r10
  int v10; // r6
  int v11; // r11
  int v12; // r1
  int v13; // r0
  float *v14; // r0
  float v15; // s18
  float v16; // s20
  float v17; // s22
  float v18; // r0
  float v19; // s0
  float v20; // s2
  float v21; // s4
  bool v22; // cc

  v7 = a2 & 0xF;
  v10 = 0;
  v11 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((a2 >> 2) & 0x3FFFFFFC));
  if ( *(_DWORD *)(24240 * (a2 & 0xF) + v11 + 48) == 1
    && ((a3 & 1) == 0 || !Agent::is_enemy(this, (_DWORD *)(24240 * (a2 & 0xF) + v11)))
    && ((a3 & 2) == 0 || !Agent::is_friend(this, (const Agent *)(24240 * (a2 & 0xF) + v11)))
    && ((a3 & 4) == 0
     || Agent::is_enemy(this, (_DWORD *)(24240 * (a2 & 0xF) + v11))
     || Agent::is_friend(this, (const Agent *)(24240 * (a2 & 0xF) + v11)) == 1)
    && ((a3 & 0x10) == 0 || *(_DWORD *)(24240 * v7 + v11 + 40) == 1)
    && ((a3 & 0x20) == 0 || *(_DWORD *)(24240 * v7 + v11 + 40) != 1) )
  {
    v12 = *((_DWORD *)this + 2);
    v13 = *(_DWORD *)(24240 * v7 + v11 + 8);
    if ( ((v13 <= v12) & ((unsigned __int16)(a3 & 0x200) >> 9)) != 0 )
    {
      return 0;
    }
    else if ( v13 == v12 )
    {
      return 0;
    }
    else if ( v13 == *((_DWORD *)this + 68) )
    {
      return 0;
    }
    else if ( (a3 & 0x2000) == 0 || (v10 = 0, Agent::agent_is_visible(this, a2, 0) == 1) )
    {
      v14 = (float *)(24240 * v7 + v11);
      v15 = v14[16] - *((float *)this + 16);
      v16 = v14[17] - *((float *)this + 17);
      v17 = v14[18] - *((float *)this + 18);
      v18 = sqrtf((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v17 * v17));
      if ( v18 <= 1.0e-10 )
      {
        v21 = 0.0;
        v20 = 1.0;
        v19 = 0.0;
      }
      else
      {
        v19 = v17 * (float)(1.0 / v18);
        v20 = v16 * (float)(1.0 / v18);
        v21 = v15 * (float)(1.0 / v18);
      }
      *a5 = v18;
      v22 = a4 <= 0.0;
      if ( a4 >= 0.0 )
        v22 = v18 <= a4;
      if ( v22 )
        return (a3 & 0x1000) == 0
            || (float)((float)((float)(v21 * *((float *)this + 6050)) + (float)(v20 * *((float *)this + 6051)))
                     + (float)(v19 * *((float *)this + 6052))) >= -0.1;
      else
        return 0;
    }
  }
  return v10;
}
