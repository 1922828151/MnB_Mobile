/*
 * func-name: _ZN5Agent11get_ai_faceEv
 * func-address: 0x5d5f0
 * export-type: decompile
 * callers: 0x55bb4, 0x5df58, 0x5e22c, 0x5ea50, 0x5fe0c, 0x64fbc, 0x65324, 0xec2bc, 0x10eae0
 * callees: 0x5e8fc, 0xb07f8, 0x3a1134
 */

int __fastcall Agent::get_ai_face(Agent *this)
{
  int v2; // r5
  int *v3; // r10
  _QWORD *v4; // r9
  char *v5; // r0
  float v6; // s18
  float v7; // s16
  __int64 v8; // d17
  int v9; // r7
  int v10; // r4
  int v11; // r0
  int v12; // r6
  int v13; // r0
  int v14; // r0
  int *v15; // r2
  int v16; // r3
  int i; // r3
  int result; // r0
  int v19; // r2
  bool v20; // zf
  bool v21; // zf
  int v22; // r2
  int v23; // r7
  int v24; // r3
  int v25; // r4

  v3 = (int *)((char *)this + 23964);
  v2 = *((_DWORD *)this + 5991);
  v4 = (_QWORD *)((char *)this + 64);
  v5 = (char *)this + 816;
  v6 = *((float *)v3 - 5974);
  v7 = *((float *)v3 - 5975);
  if ( (float)((float)((float)((float)(*(float *)v5 - v7) * (float)(*(float *)v5 - v7))
                     + (float)((float)(*((float *)v3 - 5786) - v6) * (float)(*((float *)v3 - 5786) - v6)))
             + (float)((float)(*((float *)v3 - 5785) - *((float *)v3 - 5973))
                     * (float)(*((float *)v3 - 5785) - *((float *)v3 - 5973)))) <= 1.0e-13 )
    return v2;
  v8 = v4[1];
  *(_QWORD *)v5 = *v4;
  *((_QWORD *)v5 + 1) = v8;
  if ( v2 )
  {
    v9 = *(_DWORD *)(v2 + 68);
    v10 = 0;
    do
    {
      if ( v10 >= v9 )
      {
        result = v2;
        goto LABEL_14;
      }
      v11 = v2 + 4 * v10++;
      v12 = *(_DWORD *)(v11 + 52);
      v13 = *(_DWORD *)(v2 + 4 * (v10 % v9) + 52);
    }
    while ( (float)((float)((float)(*(float *)(v13 + 4) - *(float *)(v12 + 4)) * (float)(v6 - *(float *)(v12 + 8)))
                  - (float)((float)(*(float *)(v13 + 8) - *(float *)(v12 + 8)) * (float)(v7 - *(float *)(v12 + 4)))) >= 0.0 );
    v14 = *(_DWORD *)cur_mission;
    v15 = *(int **)(*(_DWORD *)cur_mission + 188);
    v16 = *v15;
    if ( *v15 >= 1000000001 )
    {
      for ( i = v15[17]; i; i = *(_DWORD *)(i + 16) )
        *(_DWORD *)(i + 20) = 0;
      v16 = 0;
      *v15 = 0;
    }
    *v15 = v16 + 3;
    rglScene::get_neighbour_ai_mesh_face_for_position_aux(v14, v4, v2);
    *v3 = 0;
  }
  result = rglScene::get_nearest_ai_mesh_face_for_position(*(_DWORD *)cur_mission, v4);
  *v3 = result;
LABEL_14:
  v19 = *((_DWORD *)this + 5505);
  v20 = v19 == 0;
  if ( v19 )
    v20 = result == 0;
  if ( !v20 )
  {
    v21 = v2 == 0;
    if ( v2 )
      v21 = result == v2;
    if ( !v21 )
    {
      v22 = *(_DWORD *)(v2 + 68);
      if ( v22 >= 1 )
      {
        v23 = *(_DWORD *)(result + 68);
        v24 = 0;
        if ( v23 > 0 )
        {
LABEL_22:
          v25 = 0;
          while ( *(_DWORD *)(v2 + 4 * v24 + 52) != *(_DWORD *)(result + 4 * v25 + 52) )
          {
            if ( ++v25 >= v23 )
            {
              if ( ++v24 >= v22 )
                goto LABEL_28;
              goto LABEL_22;
            }
          }
          return result;
        }
        do
          ++v24;
        while ( v24 < v22 );
      }
LABEL_28:
      *((_DWORD *)this + 331) = 1;
      *((_DWORD *)this + 5505) = 0;
    }
  }
  return result;
}
