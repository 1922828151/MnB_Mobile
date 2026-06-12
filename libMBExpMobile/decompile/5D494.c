/*
 * func-name: _ZN5Agent37select_and_set_destination_with_limitERK7rglVec3RKfP15rglAI_mesh_faceRKi
 * func-address: 0x5d494
 * export-type: decompile
 * callers: 0x55bb4, 0x5d390, 0x5fe0c
 * callees: 0x57c10, 0x5e3b4
 */

int __fastcall Agent::select_and_set_destination_with_limit(int a1, __int64 *a2, float *a3, float *a4)
{
  __int64 v5; // d17
  int v8; // r7
  int result; // r0
  bool v10; // zf
  float v11; // s2
  float v12; // s4
  float v13; // s0
  float v14; // s6
  __int64 vars0; // [sp+0h] [bp+0h] BYREF
  __int64 vars8; // [sp+8h] [bp+8h]

  v5 = a2[1];
  v8 = 0;
  vars0 = *a2;
  vars8 = v5;
  do
  {
    result = Agent::select_and_set_destination(a1, &vars0, a3);
    v10 = a4 == 0;
    if ( a4 )
      v10 = *(_DWORD *)(a1 + 1316) == 0;
    if ( v10 )
      break;
    result = rglAI_mesh::face_is_reachable_in_steps(cur_mission + 49996, a4);
    if ( result )
      break;
    ++v8;
    v11 = a4[8];
    v12 = a4[9];
    v13 = a4[7];
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    result = vc_rand_seed;
    v14 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.1) + 0.7;
    *(float *)&vars0 = v13 + (float)((float)(*(float *)&vars0 - v13) * v14);
    *((float *)&vars0 + 1) = v11 + (float)(v14 * (float)(*((float *)&vars0 + 1) - v11));
    *(float *)&vars8 = v12 + (float)(v14 * (float)(*(float *)&vars8 - v12));
  }
  while ( v8 < 8 );
  return result;
}
