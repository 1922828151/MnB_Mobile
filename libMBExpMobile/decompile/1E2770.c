/*
 * func-name: _ZN17rglRender_context24get_lod_mesh_by_materialEP11rglMaterial
 * func-address: 0x1e2770
 * export-type: decompile
 * callers: 0x1ddd80
 * callees: 0x50dac, 0xacce0, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglRender_context::get_lod_mesh_by_material(rglRender_context *this, rglMaterial *a2)
{
  _DWORD *v4; // r5
  unsigned int v5; // r10
  unsigned int v6; // r0
  bool v7; // zf
  rglMaterial *v8; // r2
  unsigned int v9; // r1
  int v10; // r6
  __int64 v11; // r0
  void *v12; // r8
  signed int v13; // r7
  int v14; // r1
  unsigned int v15; // r4
  _DWORD *v16; // r11

  v4 = (_DWORD *)*((_DWORD *)this + 132);
  v5 = (*((_DWORD *)this + 133) - (int)v4) >> 2;
  v6 = 0;
  while ( v6 < v5 )
  {
    v7 = v6 == -1;
    v8 = *(rglMaterial **)(v4[v6] + 308);
    v9 = ++v6;
    if ( !v7 )
    {
      v6 = v9;
      if ( v8 == a2 )
      {
        v5 = v9 - 1;
        return v4[v5];
      }
    }
  }
  v10 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v10);
  *(_DWORD *)(v10 + 308) = a2;
  if ( *(_DWORD *)(v10 + 552) != 1 )
  {
    *(_DWORD *)(v10 + 552) = 1;
    *(_BYTE *)(v10 + 781) = 0;
  }
  if ( *(_DWORD *)(v10 + 520) != 1 )
  {
    *(_DWORD *)(v10 + 520) = 1;
    *(_BYTE *)(v10 + 781) = 0;
  }
  LODWORD(v11) = 1;
  *(_BYTE *)(v10 + 320) = 1;
  HIDWORD(v11) = *((_DWORD *)this + 133);
  if ( HIDWORD(v11) == *((_DWORD *)this + 134) )
  {
    v12 = (void *)*((_DWORD *)this + 132);
    v4 = 0;
    v13 = HIDWORD(v11) - (_DWORD)v12;
    v14 = 1;
    if ( v13 >> 2 )
      v14 = v13 >> 2;
    v15 = v14 + (v13 >> 2);
    if ( !(v15 >> 30) )
      LODWORD(v11) = v15 >> 30;
    HIDWORD(v11) = v15 < v13 >> 2;
    if ( v11 )
      v15 = 0x3FFFFFFF;
    if ( v15 )
    {
      if ( v15 >= 0x40000000 )
        sub_3890B0();
      v4 = (_DWORD *)operator new(4 * v15);
    }
    v16 = &v4[v13 >> 2];
    if ( v16 )
      *v16 = v10;
    if ( v13 >> 2 )
      memmove(v4, v12, v13);
    if ( v12 )
      operator delete(v12);
    *((_DWORD *)this + 132) = v4;
    *((_DWORD *)this + 133) = v16 + 1;
    *((_DWORD *)this + 134) = &v4[v15];
  }
  else
  {
    LODWORD(v11) = 0;
    if ( HIDWORD(v11) )
    {
      *(_DWORD *)HIDWORD(v11) = v10;
      LODWORD(v11) = *((_DWORD *)this + 133);
    }
    *((_DWORD *)this + 133) = v11 + 4;
    v4 = (_DWORD *)*((_DWORD *)this + 132);
  }
  return v4[v5];
}
