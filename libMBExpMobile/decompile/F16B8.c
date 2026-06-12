/*
 * func-name: _ZN7rglMesh10add_vertexERK11rglTrueVec3
 * func-address: 0xf16b8
 * export-type: decompile
 * callers: 0xef92c, 0xf0190, 0xf09f8, 0xf105c, 0x104014, 0x112864, 0x114b14, 0x115158, 0x136700, 0x1df0a4, 0x1df68c, 0x1dfbcc, 0x1e0be0, 0x1e0f1c, 0x1e1724, 0x1e1c5c, 0x1e5ed4, 0x30e76c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xaca1c
 */

unsigned int __fastcall rglMesh::add_vertex(int a1, __int64 *a2)
{
  char *v4; // r6
  int v5; // r0
  int v6; // r2
  unsigned int v7; // r7
  __int64 v8; // d16
  int v9; // r0
  __int64 v10; // d16
  int v11; // r0

  if ( *(_BYTE *)(a1 + 401) )
  {
    v4 = (char *)(a1 + 364);
  }
  else
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    v4 = (char *)(a1 + 364);
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v5 = *(_DWORD *)v4;
  v6 = *(_DWORD *)(a1 + 368) - *(_DWORD *)v4;
  v7 = -1431655765 * (v6 >> 3);
  if ( v6 == -24 )
  {
    if ( v7 + 1 < v7 )
      *(_DWORD *)(a1 + 368) = v5 + 24 * (v7 + 1);
  }
  else
  {
    std::vector<rglMesh_vertex>::_M_default_append(v4, 1u);
    v5 = *(_DWORD *)v4;
  }
  v8 = *a2;
  v9 = v5 + 24 * v7;
  *(_DWORD *)(v9 + 8) = *((_DWORD *)a2 + 2);
  *(_QWORD *)v9 = v8;
  v10 = *a2;
  v11 = *(_DWORD *)v4 + 24 * v7;
  *(_DWORD *)(v11 + 20) = *((_DWORD *)a2 + 2);
  *(_QWORD *)(v11 + 12) = v10;
  return v7;
}
