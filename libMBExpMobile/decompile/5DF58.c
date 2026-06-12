/*
 * func-name: _ZN5Agent24set_ai_move_target_agentEi
 * func-address: 0x5df58
 * export-type: decompile
 * callers: 0x5fe0c
 * callees: 0x516b8, 0x5d5f0
 */

int __fastcall Agent::set_ai_move_target_agent(Agent *this, unsigned int a2)
{
  int v3; // r0
  __int16 v5; // r11
  unsigned int v6; // r5
  float *v7; // r0
  float *v8; // r1
  float v9; // s20
  float v10; // s16
  float v11; // s18
  float v12; // r6
  float v13; // r0
  float v14; // s18
  float v15; // s16
  int ai_face; // r6
  _DWORD *v17; // r7
  float *v18; // r1
  __int64 v19; // d17
  __int64 v20; // d17
  int result; // r0

  v3 = *((_DWORD *)this + 5507);
  v5 = a2 & 0xF;
  v6 = a2 >> 4;
  if ( v3 < 1 )
  {
    v14 = 1.0;
    v15 = 0.0;
  }
  else
  {
    v7 = (float *)((char *)this + 16 * v3);
    v8 = (float *)(24240 * (a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6));
    v9 = v8[17];
    v10 = v8[16];
    v11 = v8[18];
    v12 = sqrtf(
            (float)((float)((float)(v7[1405] - v10) * (float)(v7[1405] - v10))
                  + (float)((float)(v7[1406] - v9) * (float)(v7[1406] - v9)))
          + (float)((float)(v7[1407] - v11) * (float)(v7[1407] - v11)));
    v13 = sqrtf(
            (float)((float)((float)(v10 - *((float *)this + 16)) * (float)(v10 - *((float *)this + 16)))
                  + (float)((float)(v9 - *((float *)this + 17)) * (float)(v9 - *((float *)this + 17))))
          + (float)((float)(v11 - *((float *)this + 18)) * (float)(v11 - *((float *)this + 18))));
    v14 = v12;
    v15 = v13 * 0.12;
  }
  ai_face = Agent::get_ai_face(this);
  v17 = (_DWORD *)((char *)this + 22020);
  if ( ai_face != Agent::get_ai_face((Agent *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6))) )
  {
    if ( *v17 )
    {
      if ( v14 < v15
        || (v18 = (float *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6)),
            sqrtf(
              (float)((float)((float)(v18[16] - pre_target_agent_position) * (float)(v18[16] - pre_target_agent_position))
                    + (float)((float)(v18[17] - flt_3D9544) * (float)(v18[17] - flt_3D9544)))
            + (float)((float)(v18[18] - flt_3D9548) * (float)(v18[18] - flt_3D9548))) < v15)
        || Agent::get_ai_face((Agent *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6))) == *((_DWORD *)this + 329) )
      {
        *((_DWORD *)this + 331) = 0;
        goto LABEL_12;
      }
    }
    *((_DWORD *)this + 331) = 1;
  }
  *v17 = 0;
LABEL_12:
  *((_DWORD *)this + 382) = a2;
  v19 = *(_QWORD *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6) + 72);
  *(_QWORD *)((char *)this + 1284) = *(_QWORD *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6) + 64);
  *(_QWORD *)((char *)this + 1292) = v19;
  v20 = *(_QWORD *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6) + 23576);
  *(_QWORD *)((char *)this + 1300) = *(_QWORD *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6) + 23568);
  *(_QWORD *)((char *)this + 1308) = v20;
  *((_DWORD *)this + 329) = Agent::get_ai_face((Agent *)(24240 * v5 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v6)));
  *((_DWORD *)this + 5510) = 2;
  result = 22032;
  *((_BYTE *)this + 22032) = 0;
  return result;
}
