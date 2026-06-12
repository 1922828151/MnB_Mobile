/*
 * func-name: _ZN12rglMeta_mesh16insert_meta_meshEPKS_iRK15rglMatrix_frameRKj
 * func-address: 0xea1d4
 * export-type: decompile
 * callers: 0xe6180
 * callees: 0x50dac, 0xad160, 0x10d364, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglMeta_mesh::insert_meta_mesh(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v7; // r6
  int v8; // r2
  unsigned int v9; // r1
  rglMesh **v10; // r10
  int v11; // r0
  void **v12; // r7
  int **v13; // r5
  int **v14; // r9
  int copy; // r4
  __int64 v16; // d16
  __int64 v17; // d17
  __int64 v18; // d18
  __int64 v19; // d19
  __int64 v20; // d23
  __int64 v21; // d20
  __int64 v22; // d21
  int *v23; // r0
  void *v24; // r5
  char *v25; // r6
  int v26; // r1
  signed int v27; // r7
  int v28; // r0
  unsigned int v29; // r11
  int *v30; // r8
  int *v31; // r1
  int v32; // r1
  int v33; // r9
  int v34; // r10
  int v35; // r5
  int v36; // r4
  int v37; // r5
  int v38; // r4
  int v39; // r7
  int v40; // [sp+8h] [bp-48h]
  int v41; // [sp+Ch] [bp-44h]
  int v42; // [sp+10h] [bp-40h]
  rglMesh ***v43; // [sp+14h] [bp-3Ch]
  int v44; // [sp+18h] [bp-38h]
  int v45; // [sp+1Ch] [bp-34h]
  unsigned int *v46; // [sp+20h] [bp-30h]
  int **v47; // [sp+24h] [bp-2Ch]
  void **v48; // [sp+28h] [bp-28h]

  result = *(_DWORD *)(a2 + 112);
  v7 = *(_DWORD *)(a1 + 112);
  v44 = a1;
  if ( v7 >= result )
  {
    v40 = a2;
    v41 = a3;
    v42 = a4;
    result = *(_DWORD *)(a1 + 112);
  }
  else
  {
    v40 = a2;
    v41 = a3;
    v42 = a4;
    *(_DWORD *)(a1 + 112) = result;
    if ( v7 >= 1 )
    {
      v8 = a1 + 12 * v7;
      v9 = *(_DWORD *)(v8 + 44);
      v46 = (unsigned int *)(v8 + 44);
      v43 = (rglMesh ***)(v8 + 40);
      do
      {
        v10 = *v43;
        if ( (unsigned int)*v43 < v9 )
        {
          v45 = v7;
          v11 = a1 + 12 * v7;
          v12 = (void **)(v11 + 52);
          v13 = (int **)(v11 + 60);
          v14 = (int **)(v11 + 56);
          v48 = (void **)(v11 + 52);
          v47 = (int **)(v11 + 60);
          do
          {
            copy = rglMesh::create_copy(*v10);
            v16 = *(_QWORD *)((char *)*v10 + 476);
            v17 = *(_QWORD *)((char *)*v10 + 484);
            v18 = *(_QWORD *)((char *)*v10 + 460);
            v19 = *(_QWORD *)((char *)*v10 + 468);
            v20 = *(_QWORD *)((char *)*v10 + 500);
            v21 = *(_QWORD *)((char *)*v10 + 444);
            v22 = *(_QWORD *)((char *)*v10 + 452);
            *(_QWORD *)(copy + 492) = *(_QWORD *)((char *)*v10 + 492);
            *(_QWORD *)(copy + 500) = v20;
            *(_QWORD *)(copy + 476) = v16;
            *(_QWORD *)(copy + 484) = v17;
            *(_QWORD *)(copy + 460) = v18;
            *(_QWORD *)(copy + 468) = v19;
            *(_QWORD *)(copy + 444) = v21;
            *(_QWORD *)(copy + 452) = v22;
            v23 = *v14;
            if ( *v14 == *v13 )
            {
              v24 = *v12;
              v25 = 0;
              v26 = 1;
              v27 = (char *)v23 - (_BYTE *)*v12;
              v28 = 1;
              if ( v27 >> 2 )
                v28 = v27 >> 2;
              v29 = v28 + (v27 >> 2);
              if ( !(v29 >> 30) )
                v26 = v29 >> 30;
              if ( (v29 < v27 >> 2) | v26 )
                v29 = 0x3FFFFFFF;
              if ( v29 )
              {
                if ( v29 >= 0x40000000 )
                  sub_3890B0();
                v25 = (char *)operator new(4 * v29);
              }
              v30 = (int *)&v25[4 * (v27 >> 2)];
              if ( v30 )
                *v30 = copy;
              if ( v27 >> 2 )
                memmove(v25, v24, v27);
              v12 = v48;
              if ( v24 )
                operator delete(v24);
              v13 = v47;
              *v48 = v25;
              *v14 = v30 + 1;
              *v47 = (int *)&v25[4 * v29];
            }
            else
            {
              v31 = 0;
              if ( v23 )
              {
                *v23 = copy;
                v31 = *v14;
              }
              *v14 = v31 + 1;
            }
            ++v10;
            v9 = *v46;
          }
          while ( (unsigned int)v10 < *v46 );
          a1 = v44;
          v7 = v45;
          result = *(_DWORD *)(v44 + 112);
        }
        ++v7;
      }
      while ( v7 < result );
    }
  }
  v32 = *(_DWORD *)(v40 + 112);
  if ( v32 >= result )
  {
    v33 = v42;
    v34 = v41;
  }
  else
  {
    v33 = v42;
    v34 = v41;
    if ( v32 >= 1 )
    {
      v35 = *(_DWORD *)(v40 + 112);
      v36 = a1 + 12 * v32 + 52;
      do
      {
        rglMesh_lod::insert_mesh_lod_copy(v36, v40 + 12 * v32 + 40, v41, v42, a5);
        v32 = *(_DWORD *)(v40 + 112);
        v36 += 12;
        ++v35;
        result = *(_DWORD *)(a1 + 112);
      }
      while ( v35 < result );
    }
  }
  if ( v32 >= 1 )
  {
    v37 = a1 + 52;
    v38 = v40 + 52;
    v39 = 0;
    do
    {
      rglMesh_lod::insert_mesh_lod_copy(v37, v38, v34, v33, a5);
      v38 += 12;
      v37 += 12;
      ++v39;
      result = *(_DWORD *)(v40 + 112);
    }
    while ( v39 < result );
  }
  return result;
}
