/*
 * func-name: _ZN8rglScene37get_nearest_ai_mesh_face_for_positionERK7rglVec3
 * func-address: 0x5e8fc
 * export-type: decompile
 * callers: 0x57c10, 0x5d5f0, 0xec2bc, 0x1555e0, 0x22a720
 * callees: 0xb0214, 0xb0674
 */

int __fastcall rglScene::get_nearest_ai_mesh_face_for_position(int a1, float *a2)
{
  int nearest_ai_mesh_face_for_position_using_grid; // r6
  int v5; // r0
  int v6; // r7
  float v7; // s16
  char v8; // r5
  float face_distance_to_position; // r0
  float v10; // s0
  char v11; // r1

  nearest_ai_mesh_face_for_position_using_grid = 0;
  if ( *(_DWORD *)(a1 + 188) )
  {
    nearest_ai_mesh_face_for_position_using_grid = rglScene::get_nearest_ai_mesh_face_for_position_using_grid(a1, a2);
    if ( !nearest_ai_mesh_face_for_position_using_grid )
    {
      v5 = *(_DWORD *)(a1 + 188);
      nearest_ai_mesh_face_for_position_using_grid = 0;
      v6 = *(_DWORD *)(v5 + 68);
      if ( v6 )
      {
        v7 = 10000.0;
        nearest_ai_mesh_face_for_position_using_grid = 0;
        v8 = 0;
        while ( 1 )
        {
          face_distance_to_position = rglAI_mesh::get_face_distance_to_position(v5, v6, a2);
          if ( face_distance_to_position <= 0.0 )
          {
            v10 = fabsf(
                    a2[2]
                  - (float)(*(float *)(*(_DWORD *)(v6 + 52) + 12)
                          - (float)((float)((float)((float)(*a2 - *(float *)(*(_DWORD *)(v6 + 52) + 4))
                                                  * *(float *)(v6 + 40))
                                          + (float)((float)(a2[1] - *(float *)(*(_DWORD *)(v6 + 52) + 8))
                                                  * *(float *)(v6 + 44)))
                                  / *(float *)(v6 + 48))));
            if ( v10 < 1.5 )
            {
              v11 = ~v8;
              v8 = 1;
              if ( (v10 < v7) | v11 & 1 )
              {
                v7 = v10;
                nearest_ai_mesh_face_for_position_using_grid = v6;
              }
            }
          }
          else if ( ((face_distance_to_position < 10.0) & (unsigned __int8)~v8 & (face_distance_to_position < v7)) != 0 )
          {
            v7 = face_distance_to_position;
            nearest_ai_mesh_face_for_position_using_grid = v6;
          }
          v6 = *(_DWORD *)(v6 + 16);
          if ( !v6 )
            break;
          v5 = *(_DWORD *)(a1 + 188);
        }
      }
    }
  }
  return nearest_ai_mesh_face_for_position_using_grid;
}
