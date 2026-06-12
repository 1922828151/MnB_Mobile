/*
 * func-name: _ZN14Mission_object16set_mob_positionERK15rglMatrix_frame
 * func-address: 0x1223b8
 * export-type: decompile
 * callers: 0xb7998, 0x1555e0
 * callees: 0x57fc0, 0x88afc, 0x122710
 */

int *__fastcall Mission_object::set_mob_position(int a1, _QWORD *a2)
{
  __int64 v3; // d16
  __int64 v4; // d17
  __int64 v5; // d18
  __int64 v6; // d19
  __int64 v7; // d21
  __int64 v8; // d22
  __int64 v9; // d23
  int *result; // r0
  int v11; // r7
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d20
  __int64 v15; // d21
  __int64 v16; // d23
  __int64 v17; // d18
  __int64 v18; // d19
  int v19; // r0
  unsigned int v20; // r5
  int v21; // r0
  __int64 v22; // d17
  _QWORD *v23; // r0
  int v24; // r0
  unsigned int i; // r7
  int v26; // r1
  unsigned int v27; // r9
  int v28; // r1
  int v29; // r0
  int v30; // [sp+0h] [bp-78h] BYREF
  float v31; // [sp+4h] [bp-74h] BYREF
  _QWORD v32[14]; // [sp+8h] [bp-70h] BYREF

  v3 = a2[4];
  v4 = a2[5];
  v5 = a2[2];
  v6 = a2[3];
  v7 = a2[1];
  v8 = a2[6];
  v9 = a2[7];
  *(_QWORD *)(a1 + 24) = *a2;
  *(_QWORD *)(a1 + 32) = v7;
  *(_QWORD *)(a1 + 72) = v8;
  *(_QWORD *)(a1 + 80) = v9;
  *(_QWORD *)(a1 + 56) = v3;
  *(_QWORD *)(a1 + 64) = v4;
  *(_QWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 48) = v6;
  result = *(int **)(a1 + 600);
  if ( result )
  {
    (*(void (__fastcall **)(int *))(*result + 104))(result);
    v11 = *(_DWORD *)(a1 + 600);
    v12 = *(_QWORD *)(v11 + 104);
    v13 = *(_QWORD *)(v11 + 112);
    v14 = *(_QWORD *)(v11 + 120);
    v15 = *(_QWORD *)(v11 + 128);
    v16 = *(_QWORD *)(v11 + 144);
    v17 = *(_QWORD *)(v11 + 88);
    v18 = *(_QWORD *)(v11 + 96);
    v32[6] = *(_QWORD *)(v11 + 136);
    v32[7] = v16;
    v32[4] = v14;
    v32[5] = v15;
    v32[2] = v12;
    v32[3] = v13;
    v32[0] = v17;
    v32[1] = v18;
    rglMat3::ortogonalize((rglMat3 *)v32);
    v19 = *(_DWORD *)(v11 + 268);
    if ( *(_DWORD *)(v11 + 272) != v19 )
    {
      v20 = 0;
      do
      {
        (*(void (__fastcall **)(_DWORD, _QWORD *))(**(_DWORD **)(v19 + 4 * v20) + 36))(*(_DWORD *)(v19 + 4 * v20), v32);
        rglScene_map::relocate_body(*(rglScene_map **)(v11 + 4), *(rglBody_part **)(*(_DWORD *)(v11 + 268) + 4 * v20));
        v19 = *(_DWORD *)(v11 + 268);
        ++v20;
      }
      while ( v20 < (*(_DWORD *)(v11 + 272) - v19) >> 2 );
    }
    v21 = *(_DWORD *)(v11 + 676);
    if ( v21 )
    {
      v22 = *(_QWORD *)(v11 + 144);
      v23 = (_QWORD *)(v21 + 36);
      *v23 = *(_QWORD *)(v11 + 136);
      v23[1] = v22;
    }
    v24 = *(_DWORD *)(v11 + 316);
    if ( v24 )
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v24 + 96))(v24, v11 + 88);
    result = (int *)*(unsigned __int8 *)(mob_kinds + 240 * *(_DWORD *)(a1 + 432) + 146);
    if ( ((unsigned __int8)result & 0x20) != 0 )
    {
      i = 0;
      result = (int *)cur_mission;
      v26 = *(_DWORD *)(cur_mission + 4);
      if ( v26 >= 1 )
      {
        for ( i = 0; (int)i < v26; ++i )
        {
          if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
      }
      if ( (int)i < v26 )
      {
LABEL_15:
        v27 = i >> 4;
        v28 = 24240 * (i & 0xF) + *(_DWORD *)(result[6] + 4 * (i >> 4));
        if ( *(_DWORD *)(*(_DWORD *)(v28 + 804) + 12) == *(_DWORD *)(*(_DWORD *)(a1 + 600) + 8) )
        {
          rglScene::get_ground_height_at(*result, (float *)(v28 + 64), &v31, &v30);
          if ( v30 )
          {
            *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v27) + 804) = v30;
            *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v27) + 808) = 5;
          }
          if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) && i == *(_DWORD *)(cur_mission + 120) )
          {
            *(_QWORD *)(cur_mission + 328920) = 0;
            v29 = cur_mission;
            *(_DWORD *)(cur_mission + 353504) = 0;
            *(_DWORD *)(v29 + 353508) = 0;
          }
        }
        result = (int *)cur_mission;
        while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
        {
          if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            goto LABEL_15;
        }
      }
    }
  }
  return result;
}
