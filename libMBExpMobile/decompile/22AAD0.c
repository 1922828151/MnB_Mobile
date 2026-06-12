/*
 * func-name: _ZNK14Server_network29get_agent_priority_multiplierERKiS1_
 * func-address: 0x22aad0
 * export-type: decompile
 * callers: 0x22d038
 * callees: 0x516b8
 */

int __fastcall Server_network::get_agent_priority_multiplier(Server_network *this, int *a2, int *a3)
{
  float v3; // s16
  float v4; // s18
  float v5; // s20
  float v6; // s0
  int v7; // r4
  int v8; // r3
  int v9; // r0
  __int16 v10; // r12
  int v11; // lr
  int v12; // r2
  int v13; // r5
  bool v14; // cc
  int v15; // r5
  float *v16; // r2
  float *v17; // r0
  float *v18; // r3
  int v19; // r4
  int *v20; // r1
  float *v21; // r1
  float v22; // s22
  float v23; // s24
  float v24; // s26
  float v25; // r0
  float v26; // s2
  float v27; // s4
  float v28; // s6
  float v29; // s2

  v6 = 10.0;
  v7 = *a2;
  if ( *a2 >= 0 )
  {
    v8 = *(_DWORD *)(cur_mission + 8);
    if ( v8 > v7 )
    {
      v9 = *(_DWORD *)(cur_mission + 24);
      v10 = v7 & 0xF;
      v11 = *(_DWORD *)(v9 + (((unsigned int)v7 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(24240 * (*a2 & 0xF) + v11 + 4) )
      {
        if ( *(_DWORD *)(cur_mission + 120) == v7 )
        {
          v6 = 10000.0;
        }
        else
        {
          v12 = *a3;
          v13 = multiplayer_data[16502 * v12 + 15563];
          v14 = v13 <= 0;
          if ( v13 >= 0 )
            v14 = v8 <= v13;
          if ( v14
            || (v15 = 24240 * (multiplayer_data[16502 * v12 + 15563] & 0xF)
                    + *(_DWORD *)(v9 + (((unsigned int)multiplayer_data[16502 * v12 + 15563] >> 2) & 0x3FFFFFFC)),
                !*(_DWORD *)(v15 + 4)) )
          {
            v19 = 0;
            v20 = &multiplayer_data[16502 * v12];
            v16 = (float *)(v20 + 15626);
            v17 = (float *)(v20 + 15625);
            v18 = (float *)(v20 + 15624);
          }
          else
          {
            v16 = (float *)(v15 + 72);
            v3 = *(float *)(v15 + 24208);
            v17 = (float *)(v15 + 68);
            v18 = (float *)(v15 + 64);
            v4 = *(float *)(v15 + 24204);
            v19 = 1;
            v5 = *(float *)(v15 + 24200);
          }
          v21 = (float *)(24240 * v10 + v11);
          v22 = v21[16] - *v18;
          v23 = v21[17] - *v17;
          v24 = v21[18] - *v16;
          v25 = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24));
          v26 = 1.0;
          if ( v25 <= 1.0e-10 )
          {
            v28 = 0.0;
            v27 = 0.0;
          }
          else
          {
            v27 = v24 * (float)(1.0 / v25);
            v26 = v23 * (float)(1.0 / v25);
            v28 = v22 * (float)(1.0 / v25);
          }
          if ( v25 >= 10.0 )
          {
            v6 = (float)(70.0 / (float)(v25 + 10.0)) * (float)(70.0 / (float)(v25 + 10.0));
            if ( v19 == 1 )
            {
              v29 = (float)((float)(v4 * v26) + (float)(v5 * v28)) + (float)(v3 * v27);
              if ( v29 <= 0.5 )
              {
                if ( v29 < 0.0 )
                  v6 = v6 * 0.2;
              }
              else
              {
                v6 = (float)((float)(v29 * 3.0) + 1.0) * v6;
              }
            }
          }
          else
          {
            v6 = 1000.0;
          }
        }
      }
    }
  }
  return LODWORD(v6);
}
