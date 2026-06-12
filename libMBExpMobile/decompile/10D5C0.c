/*
 * func-name: _ZN11rglMesh_lod16set_vertex_colorERKj
 * func-address: 0x10d5c0
 * export-type: decompile
 * callers: 0xe6180
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

unsigned int __fastcall rglMesh_lod::set_vertex_color(rglMesh_lod *this, const unsigned int *a2)
{
  int *v4; // r6
  unsigned int result; // r0
  int v6; // r7
  int v7; // r5
  int v8; // r0
  int v9; // r1
  unsigned int v10; // r2

  v4 = *(int **)this;
  for ( result = *((_DWORD *)this + 1); (unsigned int)v4 < result; result = *((_DWORD *)this + 1) )
  {
    v6 = *v4;
    v7 = *a2;
    if ( !*(_BYTE *)(*v4 + 401) )
    {
      std::vector<rglCorner>::operator=((char **)(v6 + 340), (char **)(*(_DWORD *)(v6 + 160) + 340));
      std::vector<rglCorner_skin_data>::operator=((__int64 **)(v6 + 352), (__int64 **)(*(_DWORD *)(v6 + 160) + 352));
      std::vector<rglMesh_vertex>::operator=(v6 + 364, (__int64 **)(*(_DWORD *)(v6 + 160) + 364));
      std::vector<rglVertex_group>::operator=((int *)(v6 + 376), (char **)(*(_DWORD *)(v6 + 160) + 376));
      rglIpo<rglVertex_key>::operator=(v6 + 432, *(_DWORD *)(v6 + 160) + 432);
      *(_BYTE *)(v6 + 401) = 1;
    }
    v8 = *(_DWORD *)(v6 + 340);
    if ( *(_DWORD *)(v6 + 344) != v8 )
    {
      v9 = 60;
      v10 = 0;
      do
      {
        *(_DWORD *)(v8 + v9) = v7;
        v9 += 72;
        ++v10;
        v8 = *(_DWORD *)(v6 + 340);
      }
      while ( v10 < 954437177 * ((*(_DWORD *)(v6 + 344) - v8) >> 3) );
    }
    *(_BYTE *)(v6 + 528) = 1;
    ++v4;
  }
  return result;
}
