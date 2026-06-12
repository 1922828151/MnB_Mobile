/*
 * func-name: _ZN7rglMesh18translate_verticesERK11rglTrueVec3
 * func-address: 0x11f068
 * export-type: decompile
 * callers: 0x11b4f4, 0x1afeb4, 0x1c8cfc, 0x1c9cf4, 0x1cfc24, 0x1fd924, 0x1fda74, 0x1fdbc4, 0x1fdd18, 0x27ded0, 0x290b2c, 0x2bc4dc, 0x2db46c, 0x2ee75c, 0x300f30, 0x3039c4, 0x303cc8
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::translate_vertices(int a1, float *a2)
{
  int v4; // r3
  unsigned int v5; // r0
  int v6; // r1
  int v7; // r3
  float *v8; // r3
  int v9; // r12
  int v10; // r0
  int i; // r9
  unsigned int v12; // r6
  int v13; // r7
  int v14; // r1
  float *v15; // r2
  int result; // r0
  float v17; // s2
  float v18; // s0
  float v19; // s2
  float v20; // s0
  float v21; // s2
  float v22; // s0

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v4 = *(_DWORD *)(a1 + 364);
  if ( *(_DWORD *)(a1 + 368) != v4 )
  {
    v5 = 0;
    v6 = 12;
    do
    {
      v7 = v4 + v6;
      ++v5;
      *(float *)(v7 - 12) = *a2 + *(float *)(v7 - 12);
      *(float *)(v7 - 8) = a2[1] + *(float *)(v7 - 8);
      *(float *)(v7 - 4) = a2[2] + *(float *)(v7 - 4);
      v8 = (float *)(*(_DWORD *)(a1 + 364) + v6);
      v6 += 24;
      *v8 = *a2 + *v8;
      v8[1] = a2[1] + v8[1];
      v8[2] = a2[2] + v8[2];
      v4 = *(_DWORD *)(a1 + 364);
    }
    while ( v5 < -1431655765 * ((*(_DWORD *)(a1 + 368) - v4) >> 3) );
  }
  v9 = *(_DWORD *)(a1 + 440);
  if ( v9 > 0 )
  {
    v10 = *(_DWORD *)(a1 + 432);
    for ( i = 0; i < v9; ++i )
    {
      v12 = 0;
      v13 = *(_DWORD *)(v10 + 24 * i);
      v14 = 4;
      if ( *(_DWORD *)(v10 + 24 * i + 4) != v13 )
      {
        do
        {
          v15 = (float *)(v13 + v14);
          v14 += 12;
          ++v12;
          *(v15 - 1) = *a2 + *(v15 - 1);
          *v15 = a2[1] + *v15;
          v15[1] = a2[2] + v15[1];
          v10 = *(_DWORD *)(a1 + 432);
          v13 = *(_DWORD *)(v10 + 24 * i);
        }
        while ( v12 < -1431655765 * ((*(_DWORD *)(v10 + 24 * i + 4) - v13) >> 2) );
        v9 = *(_DWORD *)(a1 + 440);
      }
    }
  }
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  v17 = a2[1];
  v18 = a2[2];
  *(float *)(a1 + 728) = *a2 + *(float *)(a1 + 728);
  *(float *)(a1 + 732) = v17 + *(float *)(a1 + 732);
  *(float *)(a1 + 736) = v18 + *(float *)(a1 + 736);
  v19 = a2[1];
  v20 = a2[2];
  *(float *)(a1 + 744) = *a2 + *(float *)(a1 + 744);
  *(float *)(a1 + 748) = v19 + *(float *)(a1 + 748);
  *(float *)(a1 + 752) = v20 + *(float *)(a1 + 752);
  v21 = a2[1];
  v22 = a2[2];
  *(float *)(a1 + 760) = *a2 + *(float *)(a1 + 760);
  *(float *)(a1 + 764) = v21 + *(float *)(a1 + 764);
  *(float *)(a1 + 768) = v22 + *(float *)(a1 + 768);
  return result;
}
