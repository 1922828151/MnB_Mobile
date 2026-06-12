/*
 * func-name: _ZN7rglMesh15add_face_cornerEiRK7rglVec2RKmRK11rglTrueVec3S4_
 * func-address: 0xf17c4
 * export-type: decompile
 * callers: 0xef92c, 0xf0190, 0xf09f8, 0xf105c, 0x112864, 0x115158, 0x136700, 0x1df68c, 0x1dfbcc, 0x1e0be0, 0x1e0f1c, 0x1e1724, 0x1e1c5c, 0x1e5ed4, 0x20539c, 0x30e76c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x10ce80
 */

unsigned int __fastcall rglMesh::add_face_corner(int a1, __int16 a2, _DWORD *a3, _DWORD *a4, __int64 *a5, _DWORD *a6)
{
  char **v7; // r4
  char *v11; // r0
  int v12; // r2
  unsigned int v13; // r7
  int v14; // r3
  int v15; // r0
  __int64 v16; // d16
  int v17; // r0
  __int64 v18; // d16

  v7 = (char **)(a1 + 340);
  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=(v7, (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v11 = *(char **)(a1 + 340);
  v12 = *(_DWORD *)(a1 + 344) - (_DWORD)v11;
  v13 = 954437177 * (v12 >> 3);
  if ( v12 == -72 )
  {
    if ( v13 + 1 < v13 )
      *(_DWORD *)(a1 + 344) = &v11[72 * v13 + 72];
  }
  else
  {
    std::vector<rglCorner>::_M_default_append(v7, 1, v12, v13 + 1 < v13);
    v11 = *v7;
  }
  *(_WORD *)&v11[72 * v13 + 56] = a2;
  v14 = a3[1];
  v15 = (int)&(*v7)[72 * v13];
  *(_DWORD *)(v15 + 48) = *a3;
  *(_DWORD *)(v15 + 52) = v14;
  *(_DWORD *)&(*v7)[72 * v13 + 60] = *a4;
  *(_DWORD *)&(*v7)[72 * v13 + 68] = *a6;
  v16 = *a5;
  v17 = (int)&(*v7)[72 * v13];
  *(_DWORD *)(v17 + 44) = *((_DWORD *)a5 + 2);
  *(_QWORD *)(v17 + 36) = v16;
  v18 = *a5;
  *(_DWORD *)(v17 + 8) = *((_DWORD *)a5 + 2);
  *(_QWORD *)v17 = v18;
  return v13;
}
