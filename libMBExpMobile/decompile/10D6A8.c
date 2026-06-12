/*
 * func-name: _ZN7rglMesh17set_base_to_morphERKf
 * func-address: 0x10d6a8
 * export-type: decompile
 * callers: 0xe6180
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x10d82c, 0x1de428
 */

int __fastcall rglMesh::set_base_to_morph(rglMesh *this, float *a2)
{
  rglMesh *i; // r4
  int v3; // r2
  float v4; // s0
  int v5; // r1
  int v6; // r0
  unsigned int v7; // r3
  int v8; // r1
  __int64 v9; // d16
  int v10; // r1
  int v11; // r0
  unsigned int v12; // r3
  int v13; // r1
  __int64 v14; // d16

  for ( i = this; !*((_BYTE *)this + 401); this = (rglMesh *)*((_DWORD *)this + 40) )
    ;
  v3 = *((_DWORD *)this + 110);
  if ( v3 >= 1 )
  {
    v4 = (float)*(int *)(*((_DWORD *)this + 109) + 4 * v3 - 4);
    if ( *a2 > v4 )
      *((float *)i + 107) = v4;
    else
      *((float *)i + 107) = *a2;
  }
  rglMesh::check_deform_to_time(i);
  if ( !*((_BYTE *)i + 401) )
  {
    std::vector<rglCorner>::operator=((char **)i + 85, (char **)(*((_DWORD *)i + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)i + 88, (__int64 **)(*((_DWORD *)i + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)i + 364, (__int64 **)(*((_DWORD *)i + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)i + 94, (char **)(*((_DWORD *)i + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)i + 432, *((_DWORD *)i + 40) + 432);
    *((_BYTE *)i + 401) = 1;
  }
  v5 = *((_DWORD *)i + 91);
  if ( *((_DWORD *)i + 92) != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = v5 + v6;
      v6 += 24;
      ++v7;
      v9 = *(_QWORD *)(v8 + 12);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 20);
      *(_QWORD *)v8 = v9;
      v5 = *((_DWORD *)i + 91);
    }
    while ( v7 < -1431655765 * ((*((_DWORD *)i + 92) - v5) >> 3) );
  }
  v10 = *((_DWORD *)i + 85);
  if ( *((_DWORD *)i + 86) != v10 )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = v10 + v11;
      v11 += 72;
      ++v12;
      v14 = *(_QWORD *)(v13 + 36);
      *(_DWORD *)(v13 + 8) = *(_DWORD *)(v13 + 44);
      *(_QWORD *)v13 = v14;
      v10 = *((_DWORD *)i + 85);
    }
    while ( v12 < 954437177 * ((*((_DWORD *)i + 86) - v10) >> 3) );
  }
  return rglMesh::recompute_bounding_box(i);
}
