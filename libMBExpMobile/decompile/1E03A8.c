/*
 * func-name: _ZN7rglMesh15rescale_mesh_2dERK7rglVec2S2_
 * func-address: 0x1e03a8
 * export-type: decompile
 * callers: 0x12f06c, 0x1340c8, 0x134104, 0x1341cc, 0x1344a8, 0x215a38, 0x2184a8, 0x218960, 0x2194d0, 0x21a850, 0x21bf8c, 0x27ded0, 0x2816d0, 0x2bc4dc, 0x2db46c, 0x2ee75c, 0x300f30, 0x307b2c, 0x308d3c, 0x317bfc, 0x318fdc, 0x31fe68
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::rescale_mesh_2d(int a1, float *a2, float *a3)
{
  int result; // r0
  float *v7; // r1
  float v8; // s0
  float v9; // s4
  float v10; // s6
  float *v11; // r2
  float v12; // s2
  float v13; // s10
  float v14; // s8
  float v15; // s8
  float v16; // s4
  float v17; // s6
  float v18; // s4
  float v19; // s12
  float v20; // s10
  __int64 v21; // d16

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  result = *(_DWORD *)(a1 + 364);
  v7 = *(float **)(a1 + 368);
  v8 = 9999.0;
  v9 = 0.0;
  if ( (float *)result == v7 )
  {
    v7 = *(float **)(a1 + 364);
    v10 = 0.0;
    v12 = 9999.0;
  }
  else
  {
    v10 = 0.0;
    v11 = *(float **)(a1 + 364);
    v12 = 9999.0;
    do
    {
      v13 = v11[1];
      v14 = *v11;
      v11 += 6;
      if ( v13 < v12 )
        v12 = v13;
      if ( v13 > v10 )
        v10 = v13;
      if ( v14 < v8 )
        v8 = v14;
      if ( v14 > v9 )
        v9 = v14;
    }
    while ( v11 != v7 );
  }
  v15 = v9 - v8;
  if ( (float)(v9 - v8) != 0.0 )
  {
    v16 = v10 - v12;
    if ( (float)(v10 - v12) != 0.0 )
    {
      if ( (float *)result != v7 )
      {
        v17 = (float)(*a3 - *a2) / v15;
        v18 = (float)(a3[1] - a2[1]) / v16;
        do
        {
          v19 = v17 * (float)(*(float *)result - v8);
          v20 = v18 * (float)(*(float *)(result + 4) - v12);
          *(float *)result = v19;
          *(float *)(result + 4) = v20;
          *(float *)(result + 8) = (float)((float)(v17 + v18) * 0.5) * *(float *)(result + 8);
          *(float *)result = *a2 + v19;
          *(float *)(result + 4) = a2[1] + v20;
          v21 = *(_QWORD *)result;
          *(_DWORD *)(result + 20) = *(_DWORD *)(result + 8);
          *(_QWORD *)(result + 12) = v21;
          result += 24;
        }
        while ( result != *(_DWORD *)(a1 + 368) );
      }
      result = 1;
      *(_BYTE *)(a1 + 528) = 1;
    }
  }
  return result;
}
