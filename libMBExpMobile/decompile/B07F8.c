/*
 * func-name: _ZNK8rglScene43get_neighbour_ai_mesh_face_for_position_auxERK7rglVec3PK15rglAI_mesh_faceRKiiRPS3_Rf
 * func-address: 0xb07f8
 * export-type: decompile
 * callers: 0x57c10, 0x5d5f0, 0xb07f8
 * callees: 0xb07f8, 0x3a1134
 */

int __fastcall rglScene::get_neighbour_ai_mesh_face_for_position_aux(
        int a1,
        float *a2,
        int a3,
        _DWORD *a4,
        int a5,
        _DWORD *a6,
        float *a7)
{
  int v8; // r5
  int result; // r0
  _DWORD *v12; // r7
  int v13; // r8
  int v14; // r4
  int v15; // r0
  int v16; // r5
  int v17; // r7
  int v18; // r0
  int v19; // r11
  float v20; // s0

  v8 = a3;
  result = *(_DWORD *)(a1 + 188);
  if ( result )
  {
    v12 = a6;
    result = *a6;
    if ( !*a6 )
    {
      result = *(_DWORD *)(a3 + 68);
      if ( result >= 1 )
      {
        v13 = 0;
        for ( result = 1; (result & 1) != 0; result = *v12 == 0 )
        {
          v14 = *(_DWORD *)(v8 + 4 * v13 + 72);
          if ( v14 )
          {
            v15 = **(_DWORD **)(a1 + 188);
            if ( *(_DWORD *)(v8 + 20) < v15 )
            {
              *(_DWORD *)(v14 + 20) = v15;
              v16 = 0;
              v17 = *(_DWORD *)(v14 + 68);
              while ( v16 < v17 )
              {
                v18 = v14 + 4 * v16++;
                v19 = *(_DWORD *)(v18 + 52);
                if ( (float)((float)((float)(*(float *)(*(_DWORD *)(v14 + 4 * (v16 % v17) + 52) + 4)
                                           - *(float *)(v19 + 4))
                                   * (float)(a2[1] - *(float *)(v19 + 8)))
                           - (float)((float)(*(float *)(*(_DWORD *)(v14 + 4 * (v16 % v17) + 52) + 8)
                                           - *(float *)(v19 + 8))
                                   * (float)(*a2 - *(float *)(v19 + 4)))) < 0.0 )
                  goto LABEL_16;
              }
              v20 = fabsf(
                      a2[2]
                    - (float)(*(float *)(*(_DWORD *)(v14 + 52) + 12)
                            - (float)((float)((float)((float)(*a2 - *(float *)(*(_DWORD *)(v14 + 52) + 4))
                                                    * *(float *)(v14 + 40))
                                            + (float)((float)(a2[1] - *(float *)(*(_DWORD *)(v14 + 52) + 8))
                                                    * *(float *)(v14 + 44)))
                                    / *(float *)(v14 + 48))));
              if ( v20 < 1.5 && v20 < *a7 )
              {
                *a6 = v14;
                *a7 = v20;
              }
LABEL_16:
              v12 = a6;
              v8 = a3;
              if ( !*a6 && *a4 > a5 )
                rglScene::get_neighbour_ai_mesh_face_for_position_aux(a1, a2, v14);
            }
          }
          ++v13;
          result = *(_DWORD *)(v8 + 68);
          if ( v13 >= result )
            break;
        }
      }
    }
  }
  return result;
}
