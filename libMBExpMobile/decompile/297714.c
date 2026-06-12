/*
 * func-name: _ZN17Terrain_generator12update_grassERK15rglMatrix_frame
 * func-address: 0x297714
 * export-type: decompile
 * callers: 0x297538, 0x2b4598
 * callees: 0x516b8, 0x2979c8
 */

int *__fastcall Terrain_generator::update_grass(Terrain_generator *a1, float *a2)
{
  int *result; // r0
  int v4; // r1
  int v5; // t1
  float *v6; // r7
  char *v7; // r5
  int v8; // r6
  float *v9; // r9
  _DWORD *v10; // r8
  int v11; // r7
  int v12; // r0
  _DWORD *v13; // r10
  float v14; // r5
  float v15; // s0
  int v16; // r0
  int v17; // r0
  __int64 v18; // d18
  __int64 v19; // d19
  __int64 v20; // d21
  __int64 v21; // d16
  __int64 v22; // d17
  int *v23; // [sp+0h] [bp-50h]
  char *v24; // [sp+4h] [bp-4Ch]
  float *v25; // [sp+8h] [bp-48h]
  int *v26; // [sp+10h] [bp-40h]

  v5 = *(_DWORD *)((char *)&unk_FB4D1C + (_DWORD)a1);
  result = (int *)((char *)&unk_FB4D1C + (_DWORD)a1);
  v4 = v5;
  v23 = result;
  if ( v5 >= 1 )
  {
    result = *(int **)((char *)&unk_FB4D18 + (_DWORD)a1);
    v6 = (float *)((char *)&unk_FB4D18 + (_DWORD)a1 - 119764);
    v7 = (char *)&unk_FB4D18 + (_DWORD)a1 - 129028;
    v8 = 0;
    v26 = (int *)((char *)&unk_FB4D18 + (_DWORD)a1);
    do
    {
      v24 = v7;
      v25 = v6;
      v9 = v6;
      v10 = v7;
      v11 = 0;
      if ( (int)result >= 1 )
      {
        do
        {
          if ( !*v10
            && sqrtf(
                 (float)((float)(*(v9 - 4) - a2[12]) * (float)(*(v9 - 4) - a2[12]))
               + (float)((float)(*(v9 - 3) - a2[13]) * (float)(*(v9 - 3) - a2[13]))) < (float)(*v9 + 40.0) )
          {
            Terrain_generator::setup_grass_entity_for_sector(a1, v11, v8);
          }
          v13 = v10 - 2304;
          v12 = *(v10 - 2304);
          if ( *(_DWORD *)(v12 + 260) != *(_DWORD *)(v12 + 256) )
          {
            v14 = sqrtf(
                    (float)((float)(*(float *)(v12 + 224) - a2[12]) * (float)(*(float *)(v12 + 224) - a2[12]))
                  + (float)((float)(*(float *)(v12 + 228) - a2[13]) * (float)(*(float *)(v12 + 228) - a2[13])));
            v15 = *(float *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v13 + 24))(*v13);
            v16 = *v13;
            if ( v14 <= (float)(v15 + 40.0) )
            {
              *(_BYTE *)(v16 + 288) = 1;
              if ( !rgl_HLSL_mode )
              {
                v17 = **(_DWORD **)(*v13 + 256);
                *(_DWORD *)(v17 + 652) = 0;
                *(_DWORD *)(v17 + 668) = 0;
                *(_DWORD *)(v17 + 684) = 0;
                *(_DWORD *)(v17 + 700) = 1065353216;
                v18 = *((_QWORD *)a2 + 2);
                v19 = *((_QWORD *)a2 + 3);
                v20 = *((_QWORD *)a2 + 5);
                v21 = *(_QWORD *)a2;
                v22 = *((_QWORD *)a2 + 1);
                *(_QWORD *)(v17 + 672) = *((_QWORD *)a2 + 4);
                *(_QWORD *)(v17 + 680) = v20;
                *(_QWORD *)(v17 + 656) = v18;
                *(_QWORD *)(v17 + 664) = v19;
                *(_QWORD *)(v17 + 640) = v21;
                *(_QWORD *)(v17 + 648) = v22;
                *(float *)(v17 + 640) = *(float *)(v17 + 640) * 0.0125;
                *(float *)(v17 + 644) = *(float *)(v17 + 644) * 0.0125;
                *(float *)(v17 + 648) = *(float *)(v17 + 648) * 0.0125;
                *(float *)(v17 + 656) = *(float *)(v17 + 656) * 0.0125;
                *(float *)(v17 + 660) = *(float *)(v17 + 660) * 0.0125;
                *(float *)(v17 + 664) = *(float *)(v17 + 664) * 0.0125;
                *(float *)(v17 + 672) = *(float *)(v17 + 672) * 0.0125;
                *(float *)(v17 + 676) = *(float *)(v17 + 676) * 0.0125;
                *(float *)(v17 + 680) = *(float *)(v17 + 680) * 0.0125;
                *(_DWORD *)(v17 + 688) = 1056964608;
                *(_DWORD *)(v17 + 692) = 1056964608;
                *(_DWORD *)(v17 + 696) = 1056964608;
              }
            }
            else
            {
              *(_BYTE *)(v16 + 288) = 0;
            }
          }
          v9 += 624;
          v10 += 48;
          ++v11;
          result = (int *)*v26;
        }
        while ( v11 < *v26 );
        v4 = *v23;
      }
      ++v8;
      v6 = v25 + 13;
      v7 = v24 + 4;
    }
    while ( v8 < v4 );
  }
  return result;
}
