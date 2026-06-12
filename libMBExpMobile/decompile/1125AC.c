/*
 * func-name: _ZN7rglMesh21multiply_vertex_colorERK7rglVec3
 * func-address: 0x1125ac
 * export-type: decompile
 * callers: 0x111750
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::multiply_vertex_color(int a1, float *a2)
{
  int v4; // r3
  unsigned int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r4
  float v9; // s10
  float v10; // s12
  float v11; // s14
  unsigned int v12; // r7
  unsigned int v13; // r6
  unsigned int v14; // r5
  int v15; // r7
  int v16; // r7
  int result; // r0

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v4 = *(_DWORD *)(a1 + 340);
  if ( *(_DWORD *)(a1 + 344) != v4 )
  {
    v5 = 0;
    v6 = 60;
    do
    {
      v7 = *(_DWORD *)(v4 + v6);
      v8 = 16711680;
      ++v5;
      v9 = *a2;
      v10 = a2[1];
      v11 = a2[2];
      *(_DWORD *)(v4 + v6) = v7 & 0xFF000000;
      v12 = (unsigned int)(float)((float)((float)((float)BYTE2(v7) / 255.0) * v9) * 256.0);
      v13 = (unsigned int)(float)((float)((float)((float)BYTE1(v7) / 255.0) * v10) * 256.0);
      v14 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)v7 / 255.0) * v11) * 256.0);
      if ( v12 < 0xFF )
        v8 = v12 << 16;
      v15 = 65280;
      if ( v13 < 0xFF )
        v15 = v13 << 8;
      v16 = v15 | v8;
      if ( v14 >= 0xFF )
        v14 = 255;
      *(_DWORD *)(*(_DWORD *)(a1 + 340) + v6) |= (v16 | v14) & 0xFFFFFF;
      v6 += 72;
      v4 = *(_DWORD *)(a1 + 340);
    }
    while ( v5 < 954437177 * ((*(_DWORD *)(a1 + 344) - v4) >> 3) );
  }
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  return result;
}
