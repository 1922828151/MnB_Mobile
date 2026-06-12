/*
 * func-name: _ZN5Agent8start_upEv
 * func-address: 0x6eaa4
 * export-type: decompile
 * callers: 0x108d3c, 0x1555e0
 * callees: 0x57fc0, 0x6ef8c, 0x6f118, 0x6faec, 0xa9c4c
 */

int __fastcall Agent::start_up(Agent *this)
{
  int v2; // r0
  int *v3; // r6
  __int64 v4; // d19
  int v5; // r0
  void (__fastcall *v6)(int, int *, int); // r3
  int v7; // r1
  int v8; // r7
  bool v9; // zf
  __int64 v10; // d17
  unsigned int v11; // r5
  unsigned int v12; // r2
  __int64 v13; // d17
  int result; // r0
  float v15; // s0
  float v16; // s2
  float v17; // s0
  int v18; // r9
  int *v19; // r1
  int **v20; // r6
  int v21; // r5
  int v22; // r7
  float *v23; // [sp+4h] [bp-64h]
  Agent *v24; // [sp+8h] [bp-60h] BYREF
  int v25; // [sp+Ch] [bp-5Ch] BYREF
  __int64 v26; // [sp+10h] [bp-58h]
  __int64 v27; // [sp+18h] [bp-50h]
  float v28; // [sp+24h] [bp-44h] BYREF

  v2 = 0;
  *((_DWORD *)this + 201) = 0;
  v3 = (int *)((char *)this + 804);
  v23 = (float *)((char *)this + 64);
  v4 = *((_QWORD *)this + 9);
  v26 = *((_QWORD *)this + 8);
  v27 = v4;
  *((_QWORD *)this + 2953) = 0;
  *((_QWORD *)this + 2954) = 0;
  if ( *((_BYTE *)this + 23692) )
  {
    *((_DWORD *)this + 201) = rglScene::get_first_quad_part_for_ground(*(rglScene **)cur_mission);
    v5 = *((_DWORD *)this + 318);
    v6 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v5 + 28);
    v25 = 1287568416;
    v6(v5, &v25, 1);
    *(_DWORD *)(*((_DWORD *)this + 318) + 296) |= 0x10u;
  }
  else
  {
    v7 = 0;
    while ( !v2 && v7 <= 99 )
    {
      v8 = v7 + 1;
      v9 = v7 == 29;
      if ( v7 != 29 )
        v9 = v7 == 59;
      if ( v9 )
      {
        v10 = v27;
        *(_QWORD *)v23 = v26;
        *((_QWORD *)this + 9) = v10;
      }
      rglScene::get_ground_height_at(*(_DWORD *)cur_mission, v23, &v28, (_DWORD *)this + 201);
      v2 = *v3;
      v7 = v8;
      if ( !*v3 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        *((float *)this + 16) = *((float *)this + 16)
                              + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                              + -0.5)
                                      * 0.01);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v7 = v8;
        *((float *)this + 17) = *((float *)this + 17)
                              + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                              + -0.5)
                                      * 0.01);
        v2 = *((_DWORD *)this + 201);
      }
    }
    if ( v2 )
    {
      *((float *)this + 18) = v28;
    }
    else
    {
      *v3 = rglScene::get_first_quad_part_for_ground(*(rglScene **)cur_mission);
      v28 = 10.0;
      *((float *)this + 18) = 10.0;
    }
  }
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 5512) = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
                          + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 5513) = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
                          + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
  v11 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 5514) = (float)((float)((float)(v11 % 0x3DC9) / 15817.0) + -0.5)
                          + (float)((float)((float)(v11 % 0x3DC9) / 15817.0) + -0.5);
  v12 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 5515) = (float)((float)((float)(v12 % 0x3DC9) / 15817.0) + -0.5)
                          + (float)((float)((float)(v12 % 0x3DC9) / 15817.0) + -0.5);
  *((_DWORD *)this + 333) = 1084227584;
  v13 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 2915) = *(_QWORD *)v23;
  *((_QWORD *)this + 2916) = v13;
  Agent::update_entity_parameters(this);
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 71) = *((_DWORD *)this + 11) == 0;
    *((_DWORD *)this + 72) = 74;
  }
  if ( *((_DWORD *)this + 6047) )
  {
    v24 = this;
    return rglProximity_map_point<Agent *>::relocate_object(
             (char *)&loc_56608 + cur_mission,
             &v24,
             v23,
             (char *)this + 24180);
  }
  else
  {
    v15 = *(float *)((char *)&loc_56618 + cur_mission);
    v16 = *v23 / v15;
    if ( v16 <= 0.0 )
      v16 = v16 + -1.0;
    v17 = *((float *)this + 17) / v15;
    if ( v17 <= 0.0 )
      v17 = v17 + -1.0;
    v18 = (int)v16 & *(_DWORD *)((_BYTE *)&loc_56628 + cur_mission);
    v20 = (int **)(cur_mission + 353852);
    v19 = *(int **)(cur_mission + 353852);
    v21 = *(_DWORD *)(*(_DWORD *)(cur_mission + 353828) + 4 * v18);
    v22 = (int)v17 & *(_DWORD *)(cur_mission + 353836);
    if ( !v19 )
    {
      rglPool<rglBasic_list_element<Agent *>>::allocate_new_chunk(cur_mission + 353840);
      v19 = *v20;
    }
    *v20 = (int *)*v19;
    result = *(_DWORD *)(v21 + 4 * v22);
    *v19 = result;
    v19[1] = (int)this;
    *(_DWORD *)(v21 + 4 * v22) = v19;
    *((_DWORD *)this + 6045) = v18;
    *((_DWORD *)this + 6046) = v22;
    *((_DWORD *)this + 6047) = v19;
  }
  return result;
}
