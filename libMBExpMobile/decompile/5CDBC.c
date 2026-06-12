/*
 * func-name: _ZN5Agent18select_destinationER7rglVec3RP7rglQuadRKS0_RKf
 * func-address: 0x5cdbc
 * export-type: decompile
 * callers: none
 * callees: 0x57fc0
 */

int __fastcall Agent::select_destination(int a1, int a2, _DWORD *a3, _QWORD *a4, float *a5)
{
  int v7; // r2
  __int64 v8; // d17
  float v9; // s2
  float v10; // s2
  int result; // r0
  _BOOL4 v12; // r1
  float v13; // s0
  _DWORD *v14; // r5
  int v16; // [sp+8h] [bp-40h]
  float v17[15]; // [sp+Ch] [bp-3Ch] BYREF

  v7 = 1;
  do
  {
    v16 = v7;
    v8 = a4[1];
    *(_QWORD *)a2 = *a4;
    *(_QWORD *)(a2 + 8) = v8;
    v9 = *a5;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *(float *)a2 = *(float *)a2
                 + (float)((float)(v9 + v9)
                         * (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5));
    v10 = *a5;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *(float *)(a2 + 4) = *(float *)(a2 + 4)
                       + (float)((float)(v10 + v10)
                               * (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5));
    *a3 = 0;
    result = cur_mission;
    v12 = 1;
    if ( *(float *)(cur_mission + 49576) <= *(float *)a2 )
    {
      v12 = 1;
      if ( *(float *)a2 < *(float *)(cur_mission + 49584) )
      {
        v13 = *(float *)(a2 + 4);
        v12 = 1;
        if ( *(float *)(cur_mission + 49580) <= v13 )
        {
          v12 = 1;
          if ( v13 < *(float *)(cur_mission + 49588) )
          {
            v14 = a3;
            rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)a2, v17, a3);
            a3 = v14;
            *(float *)(a2 + 8) = v17[0];
            result = *v14;
            v12 = *v14 == 0;
          }
        }
      }
    }
    if ( !v12 )
      break;
    result = v16 + 1;
    v7 = v16 + 1;
  }
  while ( v16 < 32 );
  return result;
}
