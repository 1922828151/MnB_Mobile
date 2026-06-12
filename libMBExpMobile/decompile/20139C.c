/*
 * func-name: _ZN8rglScene31get_particle_mesh_with_materialEP11rglMaterial
 * func-address: 0x20139c
 * export-type: decompile
 * callers: 0x1e5cc4
 * callees: 0x50dac, 0x512bc, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xacce0, 0x1f6840, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglScene::get_particle_mesh_with_material(rglScene *this, rglMaterial *a2)
{
  rglMaterial *v3; // r6
  int v4; // r0
  unsigned int v5; // r2
  int v6; // r5
  char *v7; // r0
  int v8; // r1
  _BYTE *v9; // r10
  char *v10; // r7
  signed int v11; // r4
  __int64 v12; // r0
  unsigned int v13; // r6
  char *v14; // r11
  _BYTE v16[144]; // [sp+0h] [bp-B8h] BYREF

  v3 = a2;
  if ( !a2 )
  {
    v3 = (rglMaterial *)dword_3E5FB8;
    if ( !dword_3E5FB8 )
    {
      rglString::rglString((rglString *)v16, "default");
      dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v16);
      rglString::~rglString((rglString *)v16);
      v3 = (rglMaterial *)dword_3E5FB8;
    }
  }
  v4 = *((_DWORD *)this + 51);
  v5 = 0;
  while ( v5 < (*((_DWORD *)this + 52) - v4) >> 2 )
  {
    v6 = *(_DWORD *)(v4 + 4 * v5);
    if ( *(rglMaterial **)(v6 + 308) == v3 )
    {
      ++v5;
      if ( v6 && (unsigned int)(954437177 * ((*(_DWORD *)(v6 + 344) - *(_DWORD *)(v6 + 340)) >> 3)) >> 7 <= 0x7C )
        return v6;
    }
    else
    {
      ++v5;
    }
  }
  v6 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v6);
  *(_DWORD *)(v6 + 308) = v3;
  if ( *(_DWORD *)(v6 + 552) != 1 )
  {
    *(_DWORD *)(v6 + 552) = 1;
    *(_BYTE *)(v6 + 781) = 0;
  }
  if ( *(_DWORD *)(v6 + 520) != 1 )
  {
    *(_DWORD *)(v6 + 520) = 1;
    *(_BYTE *)(v6 + 781) = 0;
  }
  if ( !*(_BYTE *)(v6 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(v6 + 340), (char **)(*(_DWORD *)(v6 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(v6 + 352), (__int64 **)(*(_DWORD *)(v6 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(v6 + 364, (__int64 **)(*(_DWORD *)(v6 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(v6 + 376), (char **)(*(_DWORD *)(v6 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(v6 + 432, *(_DWORD *)(v6 + 160) + 432);
    *(_BYTE *)(v6 + 401) = 1;
  }
  v7 = (char *)*((_DWORD *)this + 52);
  if ( v7 == *((char **)this + 53) )
  {
    v9 = (_BYTE *)*((_DWORD *)this + 51);
    v10 = 0;
    v11 = v7 - v9;
    v12 = 0x100000001LL;
    if ( v11 >> 2 )
      HIDWORD(v12) = v11 >> 2;
    v13 = HIDWORD(v12) + (v11 >> 2);
    if ( !(v13 >> 30) )
      LODWORD(v12) = v13 >> 30;
    HIDWORD(v12) = v13 < v11 >> 2;
    if ( v12 )
      v13 = 0x3FFFFFFF;
    if ( v13 )
    {
      if ( v13 >= 0x40000000 )
        sub_3890B0();
      v10 = (char *)operator new(4 * v13);
    }
    v14 = &v10[4 * (v11 >> 2)];
    if ( v14 )
      *(_DWORD *)v14 = v6;
    if ( v11 >> 2 )
      memmove(v10, v9, v11);
    if ( v9 )
      operator delete(v9);
    *((_DWORD *)this + 51) = v10;
    *((_DWORD *)this + 52) = v14 + 4;
    *((_DWORD *)this + 53) = &v10[4 * v13];
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      *(_DWORD *)v7 = v6;
      v8 = *((_DWORD *)this + 52);
    }
    *((_DWORD *)this + 52) = v8 + 4;
  }
  return v6;
}
