/*
 * func-name: _ZN7rglFont21add_character_to_meshEiRK7rglVec3RKfS4_RK7rglVec2R7rglMeshRKm
 * func-address: 0x136554
 * export-type: decompile
 * callers: 0x135ad4, 0x1d9d7c, 0x28a054
 * callees: 0x136700, 0x3a1088
 */

float *__fastcall rglFont::add_character_to_mesh(
        int a1,
        int a2,
        _QWORD *a3,
        float *a4,
        float *a5,
        float *a6,
        int a7,
        int a8)
{
  _DWORD *i; // r0
  float *result; // r0
  __int64 v11; // d17
  float v12; // s8
  float v13; // s0
  float v14; // s4
  float v15; // s2
  float v16; // s10
  float v17; // s2
  float v18; // s4
  float v19; // s6
  float v20; // s8
  float v21[2]; // [sp+8h] [bp-58h] BYREF
  float v22[2]; // [sp+10h] [bp-50h] BYREF
  float v23[4]; // [sp+18h] [bp-48h] BYREF
  _QWORD v24[7]; // [sp+28h] [bp-38h] BYREF

  if ( a2 < 512 )
  {
    result = (float *)(a1 + 28 * a2 + 88);
  }
  else
  {
    for ( i = *(_DWORD **)(*(_DWORD *)(a1 + 72)
                         + 4 * (a2 % (unsigned int)((*(_DWORD *)(a1 + 76) - *(_DWORD *)(a1 + 72)) >> 2)));
          i;
          i = (_DWORD *)*i )
    {
      if ( i[1] == a2 )
      {
        result = (float *)(i + 2);
        goto LABEL_9;
      }
    }
    result = (float *)(a1 + 40);
  }
LABEL_9:
  v11 = a3[1];
  v24[0] = *a3;
  v24[1] = v11;
  v12 = a6[1];
  v13 = *result;
  v14 = v12 * (float)(result[3] - result[1]);
  v15 = *a6 * (float)(result[2] - *result);
  *((float *)v24 + 1) = *((float *)v24 + 1) + (float)((float)(v12 * result[5]) - v14);
  v16 = *(float *)v24;
  v17 = v15 + *(float *)v24;
  v23[0] = v17;
  v23[1] = v14 + *((float *)v24 + 1);
  v23[2] = *(float *)&v11 + 0.0;
  v18 = *a4;
  if ( *a4 < v17 )
  {
    v19 = *a5;
    if ( *a5 > *(float *)v24 )
    {
      v20 = result[2];
      if ( *(float *)v24 >= v18 )
      {
        v18 = *(float *)v24;
      }
      else
      {
        *(float *)v24 = *a4;
        v13 = v20 - (float)((float)((float)(v17 - v18) * (float)(v20 - v13)) / (float)(v17 - v16));
      }
      if ( v17 > v19 )
      {
        v23[0] = v19;
        v20 = v13 + (float)((float)((float)(v20 - v13) * (float)(v19 - v18)) / (float)(v17 - v18));
      }
      v22[0] = v13;
      v22[1] = result[1];
      v21[0] = v20;
      v21[1] = result[3];
      return (float *)((int (__fastcall *)(int, _QWORD *, float *, float *, float *, int))rglMesh::add_rect)(
                        a7,
                        v24,
                        v23,
                        v22,
                        v21,
                        a8);
    }
  }
  return result;
}
