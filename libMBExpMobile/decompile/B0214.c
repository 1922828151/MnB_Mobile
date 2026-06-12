/*
 * func-name: _ZNK8rglScene48get_nearest_ai_mesh_face_for_position_using_gridERK7rglVec3
 * func-address: 0xb0214
 * export-type: decompile
 * callers: 0x5e8fc
 * callees: 0xb0674, 0x3a1134
 */

int __fastcall rglScene::get_nearest_ai_mesh_face_for_position_using_grid(int a1, float *a2)
{
  int v3; // r6
  float v5; // s22
  int v6; // r0
  int v7; // r1
  float v8; // s18
  float v9; // s24
  float v10; // s20
  float v11; // s16
  int v12; // r8
  int v13; // r8
  int *v14; // r11
  int *v15; // t1
  int v16; // r5
  int v17; // r4
  int v18; // r7
  int v19; // r0
  int v20; // r6
  float v21; // s0
  float v22; // s2
  int v23; // r0
  float v24; // s0
  int v25; // r12
  int v26; // r3
  int v27; // r5
  int v28; // r4
  int v29; // r7
  int v30; // r2
  int v31; // r11
  int v32; // r1
  int v33; // r0
  int v34; // r0
  bool v35; // cc
  int v36; // r7
  int *v37; // r5
  int *v38; // r0
  int v39; // r4
  int v40; // t1
  float face_distance_to_position; // s0
  bool v42; // zf
  int v44; // [sp+0h] [bp-70h]
  int v45; // [sp+4h] [bp-6Ch]
  int v46; // [sp+8h] [bp-68h]
  int v47; // [sp+Ch] [bp-64h]
  _BOOL4 v48; // [sp+10h] [bp-60h]
  int *v49; // [sp+14h] [bp-5Ch]
  int v50; // [sp+14h] [bp-5Ch]

  v3 = 0;
  if ( *(_DWORD *)(a1 + 188) )
  {
    v5 = *a2;
    v6 = 0;
    v7 = 0;
    v8 = (float)(v5 - *(float *)(a1 + 16)) / *(float *)(a1 + 32);
    if ( v8 > 0.0 )
    {
      v7 = *(_DWORD *)(a1 + 8) - 1;
      if ( v8 < (float)v7 )
        v7 = (int)v8 + 1;
    }
    v9 = a2[1];
    v10 = (float)(v9 - *(float *)(a1 + 20)) / *(float *)(a1 + 36);
    if ( v10 > 0.0 )
    {
      v6 = *(_DWORD *)(a1 + 12) - 1;
      if ( v10 < (float)v6 )
        v6 = (int)v10 + 1;
    }
    v11 = 10000.0;
    v12 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v7) + 36 * v6;
    v15 = *(int **)(v12 + 20);
    v13 = v12 + 20;
    v14 = v15;
    v49 = *(int **)(v13 + 4);
    if ( v15 == v49 )
      goto LABEL_18;
    do
    {
      v16 = *v14;
      v17 = 0;
      v18 = *(_DWORD *)(*v14 + 68);
      while ( v17 < v18 )
      {
        v19 = v16 + 4 * v17++;
        v20 = *(_DWORD *)(v19 + 52);
        v21 = *(float *)(v20 + 4);
        v22 = *(float *)(v20 + 8);
        v3 = 0;
        v23 = *(_DWORD *)(v16 + 4 * (v17 % v18) + 52);
        if ( (float)((float)((float)(*(float *)(v23 + 4) - v21) * (float)(v9 - v22))
                   - (float)((float)(*(float *)(v23 + 8) - v22) * (float)(v5 - v21))) < 0.0 )
          goto LABEL_15;
      }
      v24 = fabsf(
              a2[2]
            - (float)(*(float *)(*(_DWORD *)(v16 + 52) + 12)
                    - (float)((float)((float)((float)(v5 - *(float *)(*(_DWORD *)(v16 + 52) + 4)) * *(float *)(v16 + 40))
                                    + (float)((float)(v9 - *(float *)(*(_DWORD *)(v16 + 52) + 8)) * *(float *)(v16 + 44)))
                            / *(float *)(v16 + 48))));
      v3 = v24 < 1.5 && v24 < v11;
      if ( v24 < 1.5 && v24 < v11 )
      {
        v11 = v24;
        v3 = *v14;
      }
LABEL_15:
      ++v14;
    }
    while ( v14 != v49 && !v3 );
    if ( !v3 )
    {
LABEL_18:
      v25 = 0;
      v26 = 0;
      if ( v8 > 0.0 )
      {
        v26 = *(_DWORD *)(a1 + 8) - 1;
        if ( v8 < (float)v26 )
          v26 = (int)v8 + 1;
      }
      v50 = v26;
      if ( v10 > 0.0 )
      {
        v25 = *(_DWORD *)(a1 + 12) - 1;
        if ( v10 < (float)v25 )
          v25 = (int)v10 + 1;
      }
      v27 = v26 + 1;
      v28 = v26 - 1;
      v29 = v25 + 1;
      v30 = v25 - 1;
      v31 = 0;
      v47 = v26 + 1;
      v48 = v26 > 0 && v25 > 0;
      v46 = v26 - 1;
      v45 = v25 + 1;
      v44 = v25 - 1;
      do
      {
        switch ( v31 )
        {
          case 1:
            if ( v25 >= 1 )
            {
              v32 = 9 * v30;
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v26);
              goto LABEL_48;
            }
            break;
          case 2:
            if ( v29 < *(_DWORD *)(a1 + 12) )
            {
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v26);
              goto LABEL_47;
            }
            break;
          case 3:
            if ( v26 >= 1 )
            {
              v32 = 9 * v25;
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v28);
              goto LABEL_48;
            }
            break;
          case 4:
            if ( v27 < *(_DWORD *)(a1 + 8) )
            {
              v32 = 9 * v25;
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v27);
              goto LABEL_48;
            }
            break;
          case 5:
            if ( v48 )
            {
              v32 = 9 * v30;
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v28);
              goto LABEL_48;
            }
            break;
          case 6:
            if ( v26 >= 1 && v29 < *(_DWORD *)(a1 + 12) )
            {
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v28);
              goto LABEL_47;
            }
            break;
          case 7:
            if ( v27 < *(_DWORD *)(a1 + 8) && v25 >= 1 )
            {
              v32 = 9 * v30;
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v27);
              goto LABEL_48;
            }
            break;
          case 8:
            v34 = *(_DWORD *)(a1 + 8);
            v35 = v27 < v34;
            if ( v27 < v34 )
              v35 = v29 < *(_DWORD *)(a1 + 12);
            if ( v35 )
            {
              v33 = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v27);
LABEL_47:
              v32 = 9 * v29;
LABEL_48:
              v13 = v33 + 4 * v32 + 20;
            }
            break;
          default:
            break;
        }
        v36 = v25;
        v37 = *(int **)v13;
        v38 = *(int **)(v13 + 4);
        v3 = 0;
        while ( v37 != v38 )
        {
          v40 = *v37++;
          v39 = v40;
          face_distance_to_position = rglAI_mesh::get_face_distance_to_position(*(_DWORD *)(a1 + 188), v40, a2);
          v42 = face_distance_to_position >= 10.0 || face_distance_to_position >= v11;
          if ( face_distance_to_position < 10.0 && face_distance_to_position < v11 )
            v11 = face_distance_to_position;
          v38 = *(int **)(v13 + 4);
          if ( !v42 )
            v3 = v39;
        }
        v25 = v36;
        v26 = v50;
        v27 = v47;
        ++v31;
        v28 = v46;
        v30 = v44;
        v29 = v45;
      }
      while ( v31 <= 8 && !v3 );
    }
  }
  return v3;
}
