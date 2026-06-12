/*
 * func-name: _ZN5Agent26select_and_set_destinationERK7rglVec3RKf
 * func-address: 0x57c10
 * export-type: decompile
 * callers: 0x55bb4, 0x576ec, 0x5d494, 0x5fe0c
 * callees: 0x5e22c, 0x5e8fc, 0xb07f8, 0x3a1134
 */

int __fastcall Agent::select_and_set_destination(int a1, __int64 *a2, float *a3)
{
  float v3; // s0
  int v4; // r3
  unsigned int v5; // r2
  unsigned int v6; // r1
  __int64 v7; // d17
  float v8; // s18
  int result; // r0
  int v10; // r5
  _DWORD *v11; // r9
  int v12; // r6
  int v13; // r7
  int v14; // r0
  int v15; // r4
  int v16; // r0
  int v17; // r0
  int nearest_ai_mesh_face_for_position; // r2
  int v19; // r0
  int *v20; // r2
  int v21; // r3
  int i; // r3
  __int64 v25; // [sp+28h] [bp-58h] BYREF
  __int64 v26; // [sp+30h] [bp-50h]
  int v27; // [sp+38h] [bp-48h]
  int v28; // [sp+3Ch] [bp-44h]

  v3 = *a3;
  v4 = 0;
  v5 = vc_rand_seed;
  do
  {
    v6 = (unsigned int)&loc_269EC0 + v5 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v5 = (unsigned int)&loc_269EC0 + v6 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v7 = a2[1];
    v25 = *a2;
    v26 = v7;
    *(float *)&v25 = *(float *)&v25
                   + (float)((float)(v3 + v3)
                           * (float)((float)((float)((HIWORD(v6) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5));
    vc_rand_seed = v5;
    v8 = *((float *)&v25 + 1)
       + (float)((float)(v3 + v3) * (float)((float)((float)((HIWORD(v5) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5));
    *((float *)&v25 + 1) = v8;
    if ( *(float *)(cur_mission + 49576) <= *(float *)&v25
      && *(float *)&v25 < *(float *)(cur_mission + 49584)
      && *(float *)(cur_mission + 49580) <= v8
      && v8 < *(float *)(cur_mission + 49588) )
    {
      break;
    }
    ++v4;
    v3 = v3 * 0.9;
  }
  while ( v4 < 32 );
  if ( (float)((float)((float)((float)(*(float *)(a1 + 1284) - *(float *)&v25)
                             * (float)(*(float *)(a1 + 1284) - *(float *)&v25))
                     + (float)((float)(*(float *)(a1 + 1288) - v8) * (float)(*(float *)(a1 + 1288) - v8)))
             + (float)((float)(*(float *)(a1 + 1292) - *(float *)&v26) * (float)(*(float *)(a1 + 1292) - *(float *)&v26))) < 0.000001 )
  {
    result = 22040;
    *(_DWORD *)(a1 + 22040) = 1;
    return result;
  }
  v10 = *(_DWORD *)(a1 + 1316);
  v11 = (_DWORD *)cur_mission;
  if ( v10 )
  {
    v12 = *(_DWORD *)(v10 + 68);
    v13 = 0;
    while ( v13 < v12 )
    {
      v14 = v10 + 4 * v13++;
      v15 = *(_DWORD *)(v14 + 52);
      v16 = *(_DWORD *)(v10 + 4 * (v13 % v12) + 52);
      if ( (float)((float)((float)(*(float *)(v16 + 4) - *(float *)(v15 + 4)) * (float)(v8 - *(float *)(v15 + 8)))
                 - (float)((float)(*(float *)(v16 + 8) - *(float *)(v15 + 8))
                         * (float)(*(float *)&v25 - *(float *)(v15 + 4)))) < 0.0 )
        goto LABEL_16;
    }
    if ( fabsf(
           *(float *)&v26
         - (float)(*(float *)(*(_DWORD *)(v10 + 52) + 12)
                 - (float)((float)((float)((float)(*(float *)&v25 - *(float *)(*(_DWORD *)(v10 + 52) + 4))
                                         * *(float *)(v10 + 40))
                                 + (float)((float)(v8 - *(float *)(*(_DWORD *)(v10 + 52) + 8)) * *(float *)(v10 + 44)))
                         / *(float *)(v10 + 48)))) < 1.5 )
    {
      v17 = a1;
      nearest_ai_mesh_face_for_position = *(_DWORD *)(a1 + 1316);
      return Agent::set_ai_move_target_point(v17, &v25, nearest_ai_mesh_face_for_position, v4);
    }
LABEL_16:
    v19 = *(_DWORD *)cur_mission;
    v28 = 0;
    v27 = 1203982336;
    v20 = *(int **)(v19 + 188);
    v21 = *v20;
    if ( *v20 >= 1000000001 )
    {
      for ( i = v20[17]; i; i = *(_DWORD *)(i + 16) )
        *(_DWORD *)(i + 20) = 0;
      v21 = 0;
      *v20 = 0;
    }
    *v20 = v21 + 3;
    rglScene::get_neighbour_ai_mesh_face_for_position_aux(v19, &v25, v10);
    nearest_ai_mesh_face_for_position = v28;
    if ( v28 )
      goto LABEL_23;
    v11 = (_DWORD *)cur_mission;
  }
  nearest_ai_mesh_face_for_position = rglScene::get_nearest_ai_mesh_face_for_position(*v11, &v25);
LABEL_23:
  v17 = a1;
  return Agent::set_ai_move_target_point(v17, &v25, nearest_ai_mesh_face_for_position, v4);
}
