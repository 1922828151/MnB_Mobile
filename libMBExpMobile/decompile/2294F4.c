/*
 * func-name: _ZN14Server_network26process_pick_up_item_eventERKiS1_
 * func-address: 0x2294f4
 * export-type: decompile
 * callers: 0x2230f0, 0x2c3f78
 * callees: 0x6bc30, 0xadec4, 0xb14b4, 0xc20e4, 0xeeba0
 */

float __fastcall Server_network::process_pick_up_item_event(Server_network *this, unsigned int *a2, float *a3)
{
  float result; // r0
  __int16 v5; // r9
  int v6; // r10
  int v7; // r1
  __int16 v8; // r1
  int v9; // r2
  int v10; // r3
  float *v11; // r5
  bool v12; // zf
  int v13; // r4
  int v14; // r3
  _DWORD *v15; // r4
  int v16; // t1
  float *v17; // r8
  float v18; // s4
  int v19; // r4
  _DWORD *v20; // r4
  int v21; // t1
  _DWORD *v22; // r5
  int v23; // r6
  int v24; // r7
  float v25; // r1
  bool v27; // [sp+7h] [bp-31h] BYREF
  _DWORD v28[12]; // [sp+8h] [bp-30h] BYREF

  result = *a3;
  if ( *(int *)a3 >= 0 && *(_DWORD *)(cur_mission + 49960) > SLODWORD(result) )
  {
    v5 = LOBYTE(result) & 0xF;
    v6 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((LODWORD(result) >> 2) & 0x3FFFFFFC));
    v7 = 664 * (*(_DWORD *)a3 & 0xF) + v6;
    result = *(float *)(v7 + 4);
    if ( result != 0.0 )
    {
      LODWORD(result) = Basic_game::is_mission_object_meta_type_spawned_item(
                          (Basic_game *)&basic_game,
                          (const int *)(v7 + 428));
      if ( LODWORD(result) == 1 )
      {
        result = *(float *)a2;
        if ( (*a2 & 0x80000000) == 0 && *(_DWORD *)(cur_mission + 8) > SLODWORD(result) )
        {
          v8 = LOBYTE(result) & 0xF;
          v9 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((LODWORD(result) >> 2) & 0x3FFFFFFC));
          LODWORD(result) = 24240 * (*a2 & 0xF) + v9;
          if ( *(_DWORD *)(LODWORD(result) + 4) )
          {
            if ( *(_DWORD *)(LODWORD(result) + 48) == 1 && !*(_DWORD *)(24240 * v8 + v9 + 40) )
            {
              v10 = 664 * v5 + v6;
              v11 = *(float **)(v10 + 600);
              v12 = v11 == 0;
              if ( !v11 )
                v11 = (float *)(v10 + 72);
              v13 = 664 * v5 + v6;
              if ( !v12 )
                v11 += 34;
              v16 = *(_DWORD *)(v13 + 432);
              v15 = (_DWORD *)(v13 + 432);
              v14 = v16;
              if ( v16 >= 0 && v14 < num_item_kinds )
              {
                v17 = (float *)(24240 * v8 + v9);
                result = Agent::get_eye_height((Agent *)LODWORD(result));
                v18 = (float)(v17[16] + 0.0) - *v11;
                if ( (float)((float)((float)(v18 * v18)
                                   + (float)((float)((float)(v17[17] + 0.0) - v11[1])
                                           * (float)((float)(v17[17] + 0.0) - v11[1])))
                           + (float)((float)((float)(result + v17[18]) - v11[2])
                                   * (float)((float)(result + v17[18]) - v11[2]))) < 12.25 )
                {
                  v28[0] = *v15;
                  v28[1] = *(_DWORD *)(664 * v5 + v6 + 580);
                  result = COERCE_FLOAT(Mission::agent_equip_dropped_item((Mission *)cur_mission, a2, (const Item *)v28));
                  if ( LODWORD(result) == 1 )
                  {
                    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
                    {
                      qword_7B2060 = (int)*a2;
                      qword_7B2068 = v28[0];
                      *(float *)&qword_7B2070 = *a3;
                      qword_7B2070 = (int)qword_7B2070;
                      v19 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                      v21 = *(_DWORD *)(v19 + 460);
                      v20 = (_DWORD *)(v19 + 460);
                      if ( v21 >= 1 )
                      {
                        v22 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                        v23 = 0;
                        v24 = 0;
                        do
                        {
                          Trigger::tick((Trigger *)(*v22 + v23), -53);
                          v23 += 376;
                          ++v24;
                        }
                        while ( v24 < *v20 );
                      }
                    }
                    v25 = *a3;
                    v27 = 1;
                    return COERCE_FLOAT(Mission::delete_mission_object((Mission *)cur_mission, LODWORD(v25), &v27));
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
