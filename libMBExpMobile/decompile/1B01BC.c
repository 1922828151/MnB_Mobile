/*
 * func-name: _ZN7rglMesh16set_vertex_colorEi
 * func-address: 0x1b01bc
 * export-type: decompile
 * callers: 0x1a0e74, 0x1ab668, 0x217ab8, 0x2184a8, 0x218960, 0x2194d0, 0x21a850, 0x2c0464, 0x2db46c, 0x308d3c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall rglMesh::set_vertex_color(rglMesh *this, int a2)
{
  int v4; // r0
  unsigned int v5; // r1
  int v6; // r2
  int result; // r0

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  v4 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v4 )
  {
    v5 = 0;
    v6 = 60;
    do
    {
      *(_DWORD *)(v4 + v6) = a2;
      v6 += 72;
      ++v5;
      v4 = *((_DWORD *)this + 85);
    }
    while ( v5 < 954437177 * ((*((_DWORD *)this + 86) - v4) >> 3) );
  }
  result = 1;
  *((_BYTE *)this + 528) = 1;
  return result;
}
