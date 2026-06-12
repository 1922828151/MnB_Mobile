/*
 * func-name: _ZN5Agent4tickEf
 * func-address: 0x95c68
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x516b8, 0x51de4, 0x5a020, 0x6c204, 0x6faec, 0x7508c, 0x753c8, 0x75e04, 0x77998, 0x78fd4, 0x79104, 0x7bb98, 0x7ef68, 0x7f4fc, 0x7fb5c, 0x804b8, 0x809dc, 0x80c0c, 0x86880, 0x8fac0, 0x905f4, 0x94a8c, 0x94e94, 0x970e8, 0x9762c, 0x9780c, 0x97cdc, 0x97dec, 0x9b604, 0xa7b3c, 0xe6180, 0xea630, 0xf7980, 0x13f970, 0x1aab3c
 */

float __fastcall Agent::tick(Agent *this, float a2)
{
  __int64 v3; // r8
  int v5; // r1
  const Item *v6; // r11
  int v7; // r0
  int v8; // r1
  bool v9; // zf
  _BOOL4 v10; // r2
  float result; // r0
  int v12; // r1
  unsigned int v13; // r1
  int v14; // r1
  float v15; // s0
  float v16; // s4
  float v17; // s2
  float v18; // s4
  float v19; // s2
  float v20; // s6
  float v21; // s0
  float v22; // s2
  float v23; // s4
  int v24; // r1
  int v25; // r2
  int v26; // r0
  unsigned int v27; // r7
  unsigned int v28; // r3
  unsigned int v29; // r7
  int v30; // r6
  int *v31; // r3
  unsigned int v32; // r2
  int v33; // r7
  int v34; // t1
  float v35; // r0
  float *v36; // r1
  float v37; // s0
  float v38; // r1
  int v39; // r1
  int v40; // r2
  _DWORD *v41; // r9
  float v42; // r1
  int v43; // r0
  char *v44; // r1
  int v45; // r2
  bool v46; // cc
  char *v47; // r0
  _DWORD *v48; // r0
  int v49; // r1
  int v50; // t1
  unsigned int v51; // r2
  unsigned int v52; // r3
  unsigned int v53; // r2
  int v54; // r3
  int v55; // r3
  int v56; // r1
  int v57; // r0
  char *v58; // r2
  int v59; // r3
  bool v60; // cc
  int v61; // r0
  int v62; // r2
  char *v63; // r1
  int v64; // r3
  bool v65; // cc
  int v66; // r2
  char *v67; // r3
  int v68; // r7
  bool v69; // cc
  int *v70; // r1
  int *v71; // r2
  int v72; // r1
  int v73; // r0
  float *v74; // r0
  float v75; // s0
  float v76; // s2
  float v77; // s0
  float v78; // r0
  float v79; // s0
  _DWORD *v80; // r1
  int v81; // r3
  int v82; // r5
  int v83; // r0
  _DWORD *v84; // r6
  _DWORD *v85; // r5
  float v86; // s16
  int v87; // r3
  __int64 v88; // d17
  int v89; // [sp+Ch] [bp-CCh]
  const int *v90; // [sp+18h] [bp-C0h]
  Control_rec *v91; // [sp+20h] [bp-B8h]
  bool v92; // [sp+27h] [bp-B1h] BYREF
  int v93; // [sp+28h] [bp-B0h] BYREF
  int v94; // [sp+2Ch] [bp-ACh] BYREF
  int v95; // [sp+30h] [bp-A8h] BYREF
  bool v96; // [sp+37h] [bp-A1h] BYREF
  __int64 v97; // [sp+38h] [bp-A0h]
  __int64 v98; // [sp+40h] [bp-98h] BYREF
  int v99; // [sp+48h] [bp-90h] BYREF
  int v100; // [sp+4Ch] [bp-8Ch] BYREF
  bool v101; // [sp+53h] [bp-85h] BYREF
  float v102; // [sp+54h] [bp-84h] BYREF
  int v103; // [sp+58h] [bp-80h] BYREF
  int v104; // [sp+5Ch] [bp-7Ch] BYREF
  Agent *v105; // [sp+60h] [bp-78h] BYREF
  bool v106; // [sp+66h] [bp-72h] BYREF
  bool v107; // [sp+67h] [bp-71h] BYREF
  int v108; // [sp+68h] [bp-70h] BYREF
  int v109; // [sp+6Ch] [bp-6Ch] BYREF
  int v110; // [sp+70h] [bp-68h] BYREF
  int v111; // [sp+74h] [bp-64h] BYREF
  int v112; // [sp+78h] [bp-60h] BYREF
  int v113; // [sp+7Ch] [bp-5Ch] BYREF
  int v114; // [sp+80h] [bp-58h] BYREF
  int v115; // [sp+84h] [bp-54h] BYREF
  int v116; // [sp+88h] [bp-50h] BYREF
  int v117; // [sp+8Ch] [bp-4Ch] BYREF
  int v118; // [sp+90h] [bp-48h] BYREF
  bool v119; // [sp+97h] [bp-41h] BYREF
  float v120; // [sp+98h] [bp-40h] BYREF
  float v121[15]; // [sp+9Ch] [bp-3Ch] BYREF

  LODWORD(v3) = 3368;
  v121[0] = a2;
  v120 = a2;
  v6 = (Agent *)((char *)this + 8);
  v5 = *((_DWORD *)this + 2);
  v91 = (Agent *)((char *)this + 24196);
  v7 = *(_DWORD *)(cur_mission + 120);
  if ( v5 == v7 )
    goto LABEL_6;
  v8 = *((_DWORD *)this + 10);
  v9 = v8 == 1;
  if ( v8 == 1 )
    v9 = *((_DWORD *)this + 69) == v7;
  if ( v9 )
  {
LABEL_6:
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v10 = ((int)qword_7B18C0 - unk_1777DC8) >> 31 <= SHIDWORD(qword_1777E38);
      if ( HIDWORD(qword_1777E38) == ((int)qword_7B18C0 - unk_1777DC8) >> 31 )
        v10 = (int)qword_7B18C0 - unk_1777DC8 <= (unsigned int)qword_1777E38;
      if ( !v10 )
        v120 = (float)((float)qword_1777E38 / (float)(qword_7B18C0 - unk_1777DC8)) * a2;
    }
    Mission::update_last_control_record_dt((Mission *)cur_mission, &v120);
  }
  if ( *((_DWORD *)this + 5981) == 4 )
  {
    result = *(float *)&off_7B8FDC;
    if ( (unsigned int)off_7B8FDC >= 2 )
    {
      result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5944)] - *((_QWORD *)this + 2973));
      if ( (float)(result / 100000.0) > 30.0 )
      {
        v12 = *(_DWORD *)v6;
        v119 = 1;
        return COERCE_FLOAT(Mission::delete_agent((Mission *)cur_mission, v12, &v119));
      }
    }
    return result;
  }
  v13 = *((_DWORD *)this + 9);
  if ( v13 != -1 && ((*((_BYTE *)this + 24230) & 4) == 0 || !Agent::can_use_item(this, v13)) )
  {
    v14 = rgl_cur_msec[2 * *((_DWORD *)this + 94) + 1];
    *((_DWORD *)this + 96) = rgl_cur_msec[2 * *((_DWORD *)this + 94)];
    *((_DWORD *)this + 97) = v14;
    v118 = -1;
    Agent::set_currently_being_used_item_id(this, &v118);
  }
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v3 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 94)];
    if ( (float)((float)(v3 - *((_QWORD *)this + 48)) / 100000.0) >= 0.0 && *((_DWORD *)this + 9) != -1 )
    {
      *((_QWORD *)this + 48) = v3;
      qword_7B2060 = *((int *)this + 2);
      qword_7B2068 = *((int *)this + 9);
      Simple_trigger_list::tick(
        (Simple_trigger_list *)(mob_kinds
                              + 240
                              * *(_DWORD *)(664 * (*((_DWORD *)this + 9) & 0xF)
                                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976)
                                                      + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC))
                                          + 432)
                              + 228),
        -44);
      *((_DWORD *)this + 9) = -1;
      if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        flt_1777B28 = -1.0;
    }
  }
  if ( *((_BYTE *)this + 23960) )
  {
    Agent::refresh_label_banner(this);
    *((_BYTE *)this + 23960) = 0;
  }
  v15 = sqrtf(
          (float)((float)(*((float *)this + 20) * *((float *)this + 20))
                + (float)(*((float *)this + 21) * *((float *)this + 21)))
        + (float)(*((float *)this + 22) * *((float *)this + 22)));
  if ( v15 <= 5.0 )
  {
    v16 = *((float *)this + 24);
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v17 = v16 + (float)(a2 * 5.0);
      v18 = a2;
      v19 = v17 / v15;
      if ( v19 < a2 )
        v18 = v19;
      v20 = v15 * v18;
      v21 = 1.0 - v18;
    }
    else
    {
      v22 = a2 * 3.0;
      v23 = (float)(v16 + (float)(a2 * 3.0)) / v15;
      if ( v23 < (float)(a2 * 3.0) )
        v22 = v23;
      v20 = v15 * v22;
      v21 = 1.0 - v22;
    }
    *((float *)this + 24) = v20;
    *((float *)this + 20) = *((float *)this + 20) * v21;
    *((float *)this + 21) = *((float *)this + 21) * v21;
    *((float *)this + 22) = v21 * *((float *)this + 22);
    if ( (*((_BYTE *)this + 292) & 1) != 0 )
    {
      v24 = *(_DWORD *)(*((_DWORD *)this + 201) + 12);
      if ( v24 >= 0 && *((int *)this + 202) <= 0 )
      {
        v25 = *(_DWORD *)cur_mission;
        v26 = 0;
        v27 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
        v28 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
        if ( v27 >= v28 )
          goto LABEL_46;
        v29 = v27 + 4;
        v26 = 0;
        do
        {
          v30 = *(_DWORD *)(*(_DWORD *)(v29 - 4) + 8);
          if ( v30 == v24 )
            v26 = *(_DWORD *)(v29 - 4);
          if ( v29 >= v28 )
            break;
          v29 += 4;
        }
        while ( v30 != v24 );
        if ( v30 != v24 )
        {
LABEL_46:
          v31 = *(int **)(v25 + 156);
          v32 = *(_DWORD *)(v25 + 160);
          while ( (unsigned int)v31 < v32 )
          {
            v34 = *v31++;
            v33 = v34;
            if ( *(_DWORD *)(v34 + 8) == v24 )
              v26 = v33;
          }
        }
        if ( v26 && (*(int (__fastcall **)(int))(*(_DWORD *)v26 + 72))(v26) == 1 && a2 > 0.0 )
          *((_DWORD *)this + 22) = 0;
      }
      if ( (float)(*((float *)this + 22) * *((float *)this + 22)) > (float)((float)(*((float *)this + 20)
                                                                                  * *((float *)this + 20))
                                                                          + (float)(*((float *)this + 21)
                                                                                  * *((float *)this + 21))) )
      {
        v35 = sqrtf(
                (float)(*((float *)this + 20) * *((float *)this + 20))
              + (float)(*((float *)this + 21) * *((float *)this + 21)));
        v36 = &flt_96570;
        if ( *((float *)this + 22) > 0.0 )
          v36 = &flt_96574;
        *((float *)this + 22) = v35 * *v36;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 10) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 24) = 0;
  }
  v37 = (float)(a2 * -10.0) + 1.0;
  if ( v37 < 0.0 )
    v37 = 0.0;
  *((float *)this + 28) = *((float *)this + 28) * v37;
  *((float *)this + 29) = *((float *)this + 29) * v37;
  *((float *)this + 30) = *((float *)this + 30) * v37;
  *((float *)this + 198) = *((float *)this + 198) - a2;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    Agent::sample_simulation_params(this, (const float *)this + 6034);
  Agent::handle_channel_progress(this);
  if ( *((_DWORD *)this + 69) == -1 )
  {
    if ( *((_DWORD *)this + 152) == 1
      && off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)
      && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 47376)]
                                - *(_QWORD *)(cur_mission + 47384))
               / 100000.0) >= 0.0 )
    {
      Agent::tick_ai(this, v121);
      Agent::get_ai_input(this, v38, v91);
    }
    v39 = *((_DWORD *)this + 68);
    if ( v39 >= 0 && *(_DWORD *)(cur_mission + 8) > v39 )
    {
      v40 = 24240 * (*((_DWORD *)this + 68) & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v40 + 4) )
      {
        *(_DWORD *)(v40 + 24228) = *((_DWORD *)this + 6057);
        *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                  + 24224) = *((_DWORD *)this + 6056) & 0x1C;
      }
    }
  }
  if ( v121[0] > 0.0 )
  {
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      if ( *(_DWORD *)(cur_mission + 120) != *(_DWORD *)v6
        || *((int *)this + 68) < 0
        || (Agent::handle_couched_lance_readiness((int)this, v121), off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)) )
      {
        v41 = (_DWORD *)((char *)this + 40);
        goto LABEL_189;
      }
    }
    Agent::handle_pushes(this);
    Agent::handle_blows(this, v42);
    if ( *((int *)this + 68) >= 0 )
      Agent::handle_couched_lance_readiness((int)this, v121);
    v41 = (_DWORD *)((char *)this + 40);
    if ( !*((_DWORD *)this + 10) )
      Agent::check_update_weapons(this);
    if ( (*((_BYTE *)this + 24225) & 8) == 0 )
      goto LABEL_189;
    v43 = *((_DWORD *)this + 304);
    if ( v43 < 0 )
      goto LABEL_189;
    v44 = (char *)this + 8 * v43;
    v45 = *((_DWORD *)v44 + 281);
    v46 = v45 < 0;
    if ( v45 >= 0 )
    {
      LODWORD(v3) = *((_DWORD *)v44 + 281);
      v46 = (int)v3 < 0;
    }
    if ( v46 )
      goto LABEL_189;
    v47 = (char *)this + 4 * v43;
    v50 = *((_DWORD *)v47 + 309);
    v48 = v47 + 1236;
    v49 = v50;
    if ( v50 && (*(_BYTE *)(item_kinds + 3120 * v3 + 3019) & 0x20) != 0 )
    {
      if ( (int)v3 < -1 )
        goto LABEL_189;
      LODWORD(v3) = v3 + 1;
    }
    if ( *((int *)this + 68) >= 0 && (*(_BYTE *)(item_kinds + 3120 * v3 + 3019) & 0x80) != 0 )
    {
      if ( *((_DWORD *)this + 200) )
      {
        *((_DWORD *)this + 200) = 0;
      }
      else if ( *((float *)this + 199) > 0.95
             && *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                         + 688) > 6.5
             && !*((_DWORD *)this + 5797) )
      {
        *((_DWORD *)this + 200) = 1;
      }
      goto LABEL_189;
    }
    v51 = *((_DWORD *)this + 220);
    if ( v51 >> 3 <= 0x3A )
    {
      v52 = v51 >> 1;
      if ( v51 >> 1 > 0x98 )
      {
        v55 = 306;
      }
      else if ( v51 > 0x12C )
      {
        v55 = 301;
      }
      else
      {
        if ( v51 >> 3 > 0x24 )
        {
          if ( v51 == 296 )
            goto LABEL_189;
          goto LABEL_159;
        }
        if ( v51 > 0x122 )
        {
          v55 = 291;
        }
        else if ( v52 > 0x8E )
        {
          v55 = 286;
        }
        else if ( v51 > 0x118 )
        {
          v55 = 281;
        }
        else
        {
          if ( v51 >> 2 > 0x44 )
          {
            if ( v51 == 276 )
              goto LABEL_189;
            goto LABEL_159;
          }
          if ( v51 > 0x10E )
          {
            v55 = 271;
          }
          else if ( v52 > 0x84 )
          {
            v55 = 266;
          }
          else
          {
            if ( v51 <= 0x104 )
            {
              if ( v51 > 0xFF )
              {
                if ( v51 == 256 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xFA )
              {
                if ( v51 == 251 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xF5 )
              {
                if ( v51 == 246 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xF0 )
              {
                if ( v51 == 241 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xEB )
              {
                if ( v51 == 236 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xE6 )
              {
                if ( v51 == 231 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xE1 )
              {
                if ( v51 == 226 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xDC )
              {
                if ( v51 == 221 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xD7 )
              {
                if ( v51 == 216 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              if ( v51 > 0xD2 )
              {
                if ( v51 == 211 )
                  goto LABEL_189;
                goto LABEL_159;
              }
              v53 = v51 - 179;
              if ( v53 <= 0x1B )
              {
                v54 = 139023637;
                goto LABEL_119;
              }
              goto LABEL_159;
            }
            v55 = 261;
          }
        }
      }
      if ( v51 == v55 )
        goto LABEL_189;
      goto LABEL_159;
    }
    v53 = v51 - 472;
    if ( v53 <= 0x12 )
    {
      v54 = 270465;
LABEL_119:
      if ( (v54 & (1 << v53)) != 0 )
        goto LABEL_189;
    }
LABEL_159:
    *v48 = 1 - v49;
    v56 = *((_DWORD *)this + 304);
    v57 = -1;
    if ( v56 >= 0 )
    {
      v58 = (char *)this + 8 * v56;
      v59 = *((_DWORD *)v58 + 281);
      v60 = v59 < 0;
      if ( v59 >= 0 )
      {
        v57 = *((_DWORD *)v58 + 281);
        v60 = v57 < 0;
      }
      if ( !v60 && *((_DWORD *)this + v56 + 309) )
        v57 += (*(_DWORD *)(item_kinds + 3120 * v57 + 3016) >> 29) & 1;
    }
    if ( (_DWORD)v3 == v57 )
      goto LABEL_189;
    Mission::equip_agent_entity(
      *((Mission **)this + 318),
      (Agent *)((char *)this + 40),
      (const int *)this + 162,
      (const int *)this + 166,
      (const int *)this + 163,
      (Agent *)((char *)this + 948),
      (rglMeta_mesh **)this + 313,
      (int *)this + 281,
      v6,
      (const int *)this + 14,
      v90);
    Mission::equip_agent_entity_weapons(
      *((Mission **)this + 318),
      *((rglStrategic_entity **)this + 10),
      *((_DWORD *)this + 162),
      (int)this + 948,
      (rglMeta_mesh **)this + 234,
      (unsigned int *)this + 281,
      *((const Item **)this + 2),
      v89);
    Agent::set_hand_pose(this, 0, 20);
    Agent::set_hand_pose(this, 1, 20);
    *((_DWORD *)this + 316) = Agent::calculate_encumberance(this);
    Agent::update_weapons(this);
    if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
      Mission::reset_first_third_person_view((Mission *)cur_mission);
    *((_DWORD *)this + 5797) = 0;
    v116 = -12;
    v117 = 1;
    Agent::set_action_channel(this, &v117, &v116);
    v61 = *((_DWORD *)this + 304);
    v62 = -1;
    if ( v61 >= 0 )
    {
      v63 = (char *)this + 8 * v61;
      v64 = *((_DWORD *)v63 + 281);
      v65 = v64 < 0;
      if ( v64 >= 0 )
      {
        v62 = *((_DWORD *)v63 + 281);
        v65 = v62 < 0;
      }
      if ( !v65 && *((_DWORD *)this + v61 + 309) )
        v62 += (*(_DWORD *)(item_kinds + 3120 * v62 + 3016) >> 29) & 1;
    }
    v41 = (_DWORD *)((char *)this + 40);
    if ( (*(_BYTE *)(item_kinds + 3120 * v62 + 3021) & 0x20) != 0 )
    {
      v66 = -1;
      if ( v61 >= 0 )
      {
        v67 = (char *)this + 8 * v61;
        v68 = *((_DWORD *)v67 + 281);
        v69 = v68 < 0;
        if ( v68 >= 0 )
        {
          v66 = *((_DWORD *)v67 + 281);
          v69 = v66 < 0;
        }
        if ( !v69 && *((_DWORD *)this + v61 + 309) )
          v66 += (*(_DWORD *)(item_kinds + 3120 * v66 + 3016) >> 29) & 1;
      }
      if ( *(_DWORD *)(item_kinds + 3120 * v66 + 3024) & 0xF0000000 ^ 0xA0000000
         | *(_DWORD *)(item_kinds + 3120 * v66 + 3028) & 7 )
      {
        v70 = &v113;
        v113 = 1;
        v112 = 464;
        v71 = &v112;
      }
      else
      {
        v70 = &v115;
        v115 = 1;
        v114 = 494;
        v71 = &v114;
      }
    }
    else
    {
      if ( (*(_BYTE *)(item_kinds + 3120 * v3 + 3021) & 0x20) == 0 )
        goto LABEL_189;
      if ( *(_DWORD *)(item_kinds + 3120 * v3 + 3024) & 0xF0000000 ^ 0xA0000000
         | *(_DWORD *)(item_kinds + 3120 * v3 + 3028) & 7 )
      {
        v70 = &v109;
        v71 = &v108;
        v109 = 1;
        v108 = 465;
      }
      else
      {
        v70 = &v111;
        v111 = 1;
        v110 = 495;
        v71 = &v110;
      }
    }
    Agent::set_action_channel(this, v70, v71);
LABEL_189:
    v72 = *((unsigned __int8 *)this + 709);
    *((_WORD *)this + 354) = (unsigned __int8)v72;
    if ( !*v41
      && *((int *)this + 5908) >= 1
      && *((int *)this + 68) < 0
      && *((_DWORD *)this + 220) == -1
      && (unsigned int)(*((_DWORD *)this + 208) - 3) >= 4
      && (*((_BYTE *)this + 24229) & 1) == 0 )
    {
      *((_BYTE *)this + 709) = 1;
      if ( !v72 )
        *((_QWORD *)this + 92) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 182)] + 200000LL;
    }
    v107 = 0;
    Agent::handle_movement_actions(this, &v120, &v107);
    if ( *((int *)this + 68) < 0 )
    {
      *((_DWORD *)this + 5898) = 0;
    }
    else
    {
      v73 = 0;
      *((_DWORD *)this + 5897) = 0;
      if ( *((int *)this + 220) >= 0 )
      {
        v73 = (unsigned __int16)*((_DWORD *)this + 225) >> 12;
        *((_DWORD *)this + 5897) = v73;
      }
      v74 = &flt_3A1A40[2 * v73];
      v75 = v74[1];
      v76 = v120;
      *((float *)this + 6043) = *((float *)this + 6043)
                              + (float)(v120
                                      * (float)((float)(*v74 - *((float *)this + 6043))
                                              + (float)(*v74 - *((float *)this + 6043))));
      *((float *)this + 6044) = *((float *)this + 6044)
                              + (float)(v76
                                      * (float)((float)(v75 - *((float *)this + 6044))
                                              + (float)(v75 - *((float *)this + 6044))));
      Agent::compute_body_rotation(this, v76);
    }
    if ( !*v41 && (off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)(cur_mission + 120) == *(_DWORD *)v6) )
    {
      Agent::handle_order_actions(this);
      if ( *((_DWORD *)this + 68) == -1
        && off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)
        && *((_DWORD *)this + 208) == 24 )
      {
        if ( *((_DWORD *)this + 5813) )
        {
          v77 = *((float *)this + 215);
          if ( v77 >= 0.5 && v77 < 0.7 )
            Agent::handle_kick_land(this);
        }
      }
    }
    v78 = Agent::handle_turning(this, &v120);
    v79 = v121[0] * 20.0;
    if ( (float)(v121[0] * 20.0) > 1.0 )
      v79 = 1.0;
    *((float *)this + 6035) = v78 + (float)(*((float *)this + 6035) * (float)(1.0 - v79));
    Agent::handle_combat_actions(this, v121);
    *((_BYTE *)this + 60) = 0;
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
      Agent::set_foot_action_for_client((unsigned int)this);
    if ( *((_DWORD *)this + 68) == -1 && !*((_BYTE *)this + 23692) )
    {
      v106 = 0;
      Agent::do_single_step_move(this, &v120, &v106);
    }
  }
  if ( *((_DWORD *)this + 12) == 1 )
  {
    v105 = this;
    rglProximity_map_point<Agent *>::relocate_object(
      (int)&loc_56608 + cur_mission,
      &v105,
      (float *)this + 16,
      (int *)this + 6045);
  }
  else
  {
    v80 = (_DWORD *)*((_DWORD *)this + 6047);
    if ( v80 )
    {
      v81 = cur_mission;
      v82 = *((_DWORD *)this + 6046);
      v83 = *(_DWORD *)(*(_DWORD *)(cur_mission + 353828) + 4 * *((_DWORD *)this + 6045));
      v84 = *(_DWORD **)(v83 + 4 * v82);
      if ( v84 == v80 )
      {
        *(_DWORD *)(v83 + 4 * v82) = *v80;
LABEL_227:
        *v80 = *(_DWORD *)(v81 + 353852);
        *(_DWORD *)(v81 + 353852) = v80;
      }
      else
      {
        while ( 1 )
        {
          v85 = v84;
          if ( !v84 )
            break;
          v84 = (_DWORD *)*v84;
          if ( (_DWORD *)*v85 == v80 )
          {
            *v85 = *v80;
            goto LABEL_227;
          }
        }
      }
      *((_DWORD *)this + 6046) = 0;
      *((_DWORD *)this + 6045) = 0;
      *((_DWORD *)this + 6047) = 0;
    }
  }
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
    *((_DWORD *)this + 6056) = 0;
  v86 = v121[0];
  Agent::compute_slope(this, v121[0]);
  Agent::handle_aiming_error(this);
  *((float *)this + 6034) = v86;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    if ( *((_DWORD *)this + 10) )
    {
      v95 = 0;
      v94 = 1;
      v87 = *((_DWORD *)this + 8);
      v92 = 0;
      v93 = v87;
      Multiplayer_data::set_server_value(
        (Multiplayer_data *)multiplayer_data,
        &v95,
        (const int *)v6,
        &v94,
        (const float *)&v93,
        &v92);
    }
    else
    {
      v103 = 6;
      v104 = 0;
      v102 = *(float *)v91;
      v101 = 0;
      Multiplayer_data::set_server_value(
        (Multiplayer_data *)multiplayer_data,
        &v104,
        (const int *)v6,
        &v103,
        &v102,
        &v101);
      v100 = 0;
      v99 = 7;
      v88 = *((_QWORD *)this + 3026);
      v97 = *((_QWORD *)this + 3025);
      v98 = v88;
      v96 = 0;
      Multiplayer_data::set_server_value(
        (Multiplayer_data *)multiplayer_data,
        &v100,
        (const int *)v6,
        &v99,
        (const float *)&v98,
        &v96);
    }
  }
  result = *((float *)this + 202);
  if ( SLODWORD(result) >= 1 )
  {
    --LODWORD(result);
    *((float *)this + 202) = result;
  }
  return result;
}
