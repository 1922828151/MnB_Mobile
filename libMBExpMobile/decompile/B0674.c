/*
 * func-name: _ZNK10rglAI_mesh29get_face_distance_to_positionEPK15rglAI_mesh_faceRK7rglVec3
 * func-address: 0xb0674
 * export-type: decompile
 * callers: 0x5e8fc, 0xb0214
 * callees: 0x516b8, 0x3a1134
 */

float __fastcall rglAI_mesh::get_face_distance_to_position(int a1, int a2, float *a3)
{
  char v5; // r8
  int v6; // r6
  float v7; // s16
  int v8; // r1
  int v9; // r0
  int v10; // r7
  int v11; // r0
  float v12; // s22
  float v13; // s24
  float v14; // r0
  float v15; // s2
  float v16; // s0
  float v17; // s0
  float v18; // s0

  v5 = 1;
  v6 = 0;
  v7 = 0.0;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a2 + 68);
    if ( v6 >= v8 )
      break;
    v9 = a2 + 4 * v6++;
    v10 = *(_DWORD *)(v9 + 52);
    v11 = *(_DWORD *)(a2 + 4 * (v6 % v8) + 52);
    v12 = *(float *)(v11 + 4) - *(float *)(v10 + 4);
    v13 = *(float *)(v11 + 8) - *(float *)(v10 + 8);
    v14 = sqrtf((float)(v12 * v12) + (float)(v13 * v13));
    v15 = 0.0;
    v16 = 1.0;
    if ( v14 > 0.0 )
    {
      v16 = v13 / v14;
      v15 = v12 / v14;
    }
    v17 = (float)(v16 * (float)(*a3 - *(float *)(v10 + 4))) - (float)(v15 * (float)(a3[1] - *(float *)(v10 + 8)));
    if ( v17 >= 0.0 )
    {
      v5 = 0;
      if ( v17 > v7 )
        v7 = v17;
    }
  }
  v18 = a3[2]
      - (float)(*(float *)(*(_DWORD *)(a2 + 52) + 12)
              - (float)((float)((float)((float)(*a3 - *(float *)(*(_DWORD *)(a2 + 52) + 4)) * *(float *)(a2 + 40))
                              + (float)((float)(a3[1] - *(float *)(*(_DWORD *)(a2 + 52) + 8)) * *(float *)(a2 + 44)))
                      / *(float *)(a2 + 48)));
  if ( v18 > -1.0 && v18 < 0.1 )
    v18 = 0.0;
  if ( (v5 & 1) != 0 )
    v7 = 0.0;
  return v7 + fabsf(v18);
}
