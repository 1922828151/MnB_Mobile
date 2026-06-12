/*
 * func-name: _ZN11rglMesh_lod20insert_mesh_lod_copyERKS_iRK15rglMatrix_frameRKj
 * func-address: 0x10d364
 * export-type: decompile
 * callers: 0xea1d4
 * callees: 0xab2b4, 0xacce0, 0xad160, 0xe43b4, 0x10d4fc, 0x352b90
 */

unsigned int __fastcall rglMesh_lod::insert_mesh_lod_copy(int a1, int a2, int a3, float *a4, unsigned int *a5)
{
  rglMesh **v7; // r6
  unsigned int result; // r0
  int copy; // r0
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d23
  __int64 v17; // d20
  __int64 v18; // d21
  int *v19; // r1
  int v20; // r4
  __int64 v21; // d16
  __int64 v22; // d17
  __int64 v23; // d18
  __int64 v24; // d19
  __int64 v25; // d23
  __int64 v26; // d20
  __int64 v27; // d21
  int *v28; // r0
  int v29; // r2
  int v30; // r1
  int v31; // [sp+Ch] [bp-2Ch] BYREF
  int v32[10]; // [sp+10h] [bp-28h] BYREF

  v7 = *(rglMesh ***)a2;
  result = *(_DWORD *)(a2 + 4);
  if ( *(_DWORD *)a2 < result )
  {
    do
    {
      if ( a3 == -1 )
      {
        copy = rglMesh::create_copy(*v7);
        v32[0] = copy;
        v12 = *(_QWORD *)((char *)*v7 + 476);
        v13 = *(_QWORD *)((char *)*v7 + 484);
        v14 = *(_QWORD *)((char *)*v7 + 460);
        v15 = *(_QWORD *)((char *)*v7 + 468);
        v16 = *(_QWORD *)((char *)*v7 + 500);
        v17 = *(_QWORD *)((char *)*v7 + 444);
        v18 = *(_QWORD *)((char *)*v7 + 452);
        *(_QWORD *)(copy + 492) = *(_QWORD *)((char *)*v7 + 492);
        *(_QWORD *)(copy + 500) = v16;
        *(_QWORD *)(copy + 476) = v12;
        *(_QWORD *)(copy + 484) = v13;
        *(_QWORD *)(copy + 460) = v14;
        *(_QWORD *)(copy + 468) = v15;
        *(_QWORD *)(copy + 444) = v17;
        *(_QWORD *)(copy + 452) = v18;
        v19 = *(int **)(a1 + 4);
        if ( v19 == *(int **)(a1 + 8) )
        {
          std::vector<rglMesh *>::_M_emplace_back_aux<rglMesh * const&>(a1, v32);
        }
        else
        {
          v29 = 0;
          if ( v19 )
          {
            *v19 = copy;
            v29 = *(_DWORD *)(a1 + 4);
          }
          *(_DWORD *)(a1 + 4) = v29 + 4;
        }
      }
      else
      {
        v20 = operator new(0x310u);
        rglMesh::rglMesh((rglMesh *)v20);
        v31 = v20;
        rglMesh::set_material(v20, *((_DWORD *)*v7 + 77));
        v21 = *(_QWORD *)((char *)*v7 + 476);
        v22 = *(_QWORD *)((char *)*v7 + 484);
        v23 = *(_QWORD *)((char *)*v7 + 460);
        v24 = *(_QWORD *)((char *)*v7 + 468);
        v25 = *(_QWORD *)((char *)*v7 + 500);
        v26 = *(_QWORD *)((char *)*v7 + 444);
        v27 = *(_QWORD *)((char *)*v7 + 452);
        *(_QWORD *)(v20 + 492) = *(_QWORD *)((char *)*v7 + 492);
        *(_QWORD *)(v20 + 500) = v25;
        *(_QWORD *)(v20 + 476) = v21;
        *(_QWORD *)(v20 + 484) = v22;
        *(_QWORD *)(v20 + 460) = v23;
        *(_QWORD *)(v20 + 468) = v24;
        *(_QWORD *)(v20 + 444) = v26;
        *(_QWORD *)(v20 + 452) = v27;
        v28 = *(int **)(a1 + 4);
        if ( v28 == *(int **)(a1 + 8) )
        {
          std::vector<rglMesh *>::_M_emplace_back_aux<rglMesh * const&>(a1, &v31);
          v20 = v31;
        }
        else
        {
          v30 = 0;
          if ( v28 )
          {
            *v28 = v20;
            v30 = *(_DWORD *)(a1 + 4);
          }
          *(_DWORD *)(a1 + 4) = v30 + 4;
        }
        rglMesh::add_mesh_aux(v20, (int)*v7, a4, a3, *a5, 0);
      }
      ++v7;
      result = *(_DWORD *)(a2 + 4);
    }
    while ( (unsigned int)v7 < result );
  }
  return result;
}
