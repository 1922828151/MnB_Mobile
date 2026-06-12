/*
 * func-name: _ZN5Agent7tick_aiERKf
 * func-address: 0x6c204
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x51190, 0x51de4, 0x55bb4, 0x5b400, 0x5fe0c, 0x65324, 0xa9d1c, 0x352b90
 */

float __fastcall Agent::tick_ai(Agent *this, const float *a2)
{
  float result; // r0
  float *v4; // r0
  float v5; // s0
  float v6; // s0
  __int64 v7; // r6
  unsigned int v8; // r3
  int v9; // r0
  unsigned int v10; // r1
  int v11; // r0
  int v12; // r7
  signed int v13; // r1
  int v14; // r8
  int v15; // r0
  float v16; // s0
  float v17; // r0
  __int64 v18; // kr00_8
  int v19; // r0
  float *v20; // r4
  int v21; // r1
  float **v22; // r6
  float *v23; // r7
  float v24; // r0
  float *v25; // r1
  _DWORD *v26; // [sp+4h] [bp-54h]
  __int64 v27; // [sp+8h] [bp-50h]
  __int64 v28; // [sp+10h] [bp-48h]
  __int64 v29; // [sp+18h] [bp-40h]
  __int64 v30; // [sp+20h] [bp-38h]

  result = 0.0;
  dword_3D9560 = 0;
  dword_3D9558 = 0;
  *((_DWORD *)this + 5544) = 0;
  v26 = (_DWORD *)((char *)this + 22176);
  if ( *((_DWORD *)this + 12) == 1 )
  {
    v4 = (float *)((char *)this + 1352);
    v5 = *((float *)this + 338) + (float)(*a2 * -0.002);
    *((float *)this + 338) = v5;
    if ( v5 > 1.0 )
    {
      v5 = v5 + (float)(*a2 * -0.05);
      *v4 = v5;
    }
    if ( v5 < 0.5 )
      *v4 = 0.5;
    v6 = *((float *)this + 333);
    if ( v6 < 9.0 )
      *((float *)this + 333) = v6 + *a2;
    v7 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 344)];
    if ( (float)((float)(v7 - *((_QWORD *)this + 173)) / 100000.0) > *((float *)this + 348) )
    {
      *((_QWORD *)this + 173) = v7;
      v8 = (((unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3) >> 16)
         & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((float *)this + 348) = (float)((float)((float)(v8 % 0x3DC9) / 15817.0) + (float)((float)(v8 % 0x3DC9) / 15817.0))
                             + 5.0;
      Agent::decide_ai_simple_behavior(this);
    }
    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 362)] - *((_QWORD *)this + 182))
               / 100000.0) > *((float *)this + 360) )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((_DWORD *)this + 5782) = HIWORD(vc_rand_seed) & 0x7FFF;
      Agent::do_ai_simple_behavior(this);
      v9 = rgl_cur_msec[2 * *((_DWORD *)this + 362) + 1];
      *((_DWORD *)this + 364) = rgl_cur_msec[2 * *((_DWORD *)this + 362)];
      *((_DWORD *)this + 365) = v9;
      v10 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((float *)this + 360) = average_sb_check_interval * (float)((float)((float)(v10 % 0x3DC9) / 15817.0) + 0.5);
    }
    result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 366)] - *((_QWORD *)this + 184));
    if ( (float)(result / 100000.0) >= *((float *)this + 370) )
    {
      Agent::check_alarm(this);
      *v26 = 0;
      *((_DWORD *)this + 5545) = 0;
      dword_3D9564 = *((_DWORD *)this + 5547);
      *((_DWORD *)this + 5547) = 0;
      Agent::do_ai_movement(this);
      v11 = rgl_cur_msec[2 * *((_DWORD *)this + 366) + 1];
      *((_DWORD *)this + 368) = rgl_cur_msec[2 * *((_DWORD *)this + 366)];
      *((_DWORD *)this + 369) = v11;
      v12 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 712);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((float *)this + 370) = (float)((float)((float)(0.2 / (float)(v12 + 10)) + 0.05)
                                     + (float)((float)dword_451144 * 0.02))
                             + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.03);
      v13 = ((((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF)
          % 0x3DC9;
      v14 = *((_DWORD *)this + 5547);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v15 = *((_DWORD *)this + 162);
      v16 = (float)((float)((float)dword_451144 * 0.1) + 0.1) + (float)((float)((float)v13 / 15817.0) * 0.1);
      if ( v15 >= 0 )
        v16 = v16 * (float)(40.0 / (float)((float)*(int *)(*(_DWORD *)(cur_game + 82132) + 4040 * v15 + 712) + 30.0));
      v17 = (float)qword_7B18C0;
      *v26 |= dword_3D9558;
      *((_DWORD *)this + 5545) |= dword_3D9560;
      v18 = (__int64)(float)((float)(v16 * 100000.0) + v17);
      v20 = (float *)((char *)this + 22216);
      v19 = *((_DWORD *)this + 5554);
      if ( v19 == *((_DWORD *)this + 5556) - 48 )
      {
        v22 = (float **)((char *)this + 22228);
        v23 = (float *)*((_DWORD *)this + 5557);
        if ( (unsigned int)(*((_DWORD *)this + 5549) - (((int)v23 - *((_DWORD *)this + 5548)) >> 2)) <= 1 )
        {
          std::deque<Control_stream_element>::_M_reallocate_map((char *)this + 22192, 1, 0);
          v23 = *v22;
        }
        *((_DWORD *)v23 + 1) = operator new(0x1E0u);
        v24 = *v20;
        if ( *(_DWORD *)v20 )
        {
          *(_QWORD *)LODWORD(v24) = v27;
          *(_QWORD *)(LODWORD(v24) + 8) = v28;
          *(_QWORD *)(LODWORD(v24) + 16) = v29;
          *(_QWORD *)(LODWORD(v24) + 24) = v30;
          *(_DWORD *)(LODWORD(v24) + 32) = v14;
          *(_QWORD *)(LODWORD(v24) + 40) = v18;
        }
        v25 = *v22 + 1;
        *v22 = v25;
        result = *v25;
        *((float *)this + 5555) = *v25;
        *((_DWORD *)this + 5556) = LODWORD(result) + 480;
      }
      else
      {
        v21 = 0;
        if ( v19 )
        {
          *(_QWORD *)v19 = v27;
          *(_QWORD *)(v19 + 8) = v28;
          *(_QWORD *)(v19 + 16) = v29;
          *(_QWORD *)(v19 + 24) = v30;
          *(_DWORD *)(v19 + 32) = v14;
          *(_QWORD *)(v19 + 40) = v18;
          v21 = *(_DWORD *)v20;
        }
        LODWORD(result) = v21 + 48;
      }
      *v20 = result;
    }
  }
  else
  {
    *((_DWORD *)this + 5545) = 0;
  }
  return result;
}
