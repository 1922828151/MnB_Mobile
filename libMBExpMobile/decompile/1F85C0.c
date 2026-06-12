/*
 * func-name: _ZN19rglResource_manager31create_meta_mesh_copy_with_lodsERK9rglStringP11rglMesh_lodib
 * func-address: 0x1f85c0
 * export-type: decompile
 * callers: none
 * callees: 0xa9fa0, 0xad160, 0x20ddcc, 0x20e0d8, 0x352b90
 */

int __fastcall rglResource_manager::create_meta_mesh_copy_with_lods(
        rglResource_manager *this,
        const rglString *a2,
        rglMesh_lod *a3,
        int a4,
        int a5)
{
  int v7; // r5
  int v8; // r11
  int v9; // r12
  int v10; // r3
  int v11; // r0
  int *v12; // r6
  _DWORD *v13; // r3
  int v14; // t1
  int v15; // r1
  int *v16; // r9
  unsigned int v17; // r5
  unsigned int v18; // r4
  unsigned int v19; // r10
  rglMesh *copy; // r0
  int v22; // [sp+4h] [bp-34h]
  int v23; // [sp+8h] [bp-30h]

  v7 = operator new(0x14Cu);
  v8 = 0;
  *(_QWORD *)v7 = 0;
  *(_DWORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 16) = 0;
  *(_DWORD *)(v7 + 20) = 0;
  *(_DWORD *)(v7 + 24) = 0;
  *(_DWORD *)(v7 + 32) = 0;
  *(_DWORD *)(v7 + 36) = 0;
  *(_DWORD *)(v7 + 40) = 0;
  *(_QWORD *)(v7 + 96) = 0;
  *(_QWORD *)(v7 + 104) = 0;
  *(_QWORD *)(v7 + 80) = 0;
  *(_QWORD *)(v7 + 88) = 0;
  *(_QWORD *)(v7 + 64) = 0;
  *(_QWORD *)(v7 + 72) = 0;
  *(_QWORD *)(v7 + 48) = 0;
  *(_QWORD *)(v7 + 56) = 0;
  v22 = v7;
  rglString::rglString((rglString *)(v7 + 188));
  *(_DWORD *)(v7 + 112) = 0;
  *(_DWORD *)(v7 + 120) = 1065353216;
  *(_DWORD *)(v7 + 124) = 0;
  *(_DWORD *)(v7 + 128) = 0;
  *(_DWORD *)(v7 + 136) = 0;
  *(_DWORD *)(v7 + 140) = 1065353216;
  *(_DWORD *)(v7 + 144) = 0;
  *(_DWORD *)(v7 + 152) = 0;
  *(_DWORD *)(v7 + 156) = 0;
  *(_DWORD *)(v7 + 160) = 1065353216;
  *(_DWORD *)(v7 + 184) = 0xFFFF;
  *(_DWORD *)(v7 + 168) = 0;
  *(_DWORD *)(v7 + 172) = 0;
  *(_DWORD *)(v7 + 176) = 0;
  *(_DWORD *)(v7 + 116) = 0;
  rglString::operator=(v7 + 188, a2);
  *(_DWORD *)(v7 + 112) = a4;
  if ( a4 >= 1 )
  {
    v23 = v7 + 52;
    do
    {
      v9 = *(_DWORD *)(v23 + 12 * v8);
      v10 = v23 + 12 * v8;
      v12 = (int *)((char *)a3 + 12 * v8);
      v11 = *v12;
      v14 = *(_DWORD *)(v10 + 4);
      v13 = (_DWORD *)(v10 + 4);
      v16 = v12 + 1;
      v15 = v12[1];
      v17 = (v14 - v9) >> 2;
      v18 = (v15 - *v12) >> 2;
      if ( v17 >= v18 )
      {
        if ( v17 > v18 )
          *v13 = v9 + 4 * v18;
      }
      else
      {
        std::vector<rglMesh *>::_M_default_append(v23 + 12 * v8, v18 - v17);
        v11 = *v12;
        v15 = *v16;
      }
      v19 = 0;
      if ( v15 != v11 )
      {
        do
        {
          copy = *(rglMesh **)(v11 + 4 * v19);
          if ( a5 != 1 )
            copy = (rglMesh *)rglMesh::create_copy(copy);
          *(_DWORD *)(*(_DWORD *)(v23 + 12 * v8) + 4 * v19++) = copy;
          v11 = *v12;
        }
        while ( v19 < (*v16 - *v12) >> 2 );
      }
      ++v8;
    }
    while ( v8 != a4 );
  }
  return v22;
}
