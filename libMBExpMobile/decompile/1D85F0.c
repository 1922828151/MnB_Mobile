/*
 * func-name: _ZN11rglSkeleton6renderEP17rglRender_contextRK15rglMatrix_frameRKf
 * func-address: 0x1d85f0
 * export-type: decompile
 * callers: 0x1d7d80, 0x203db8
 * callees: 0x6e824, 0x1ddd80, 0x1dea88, 0x20a3d4
 */

int __fastcall rglSkeleton::render(int a1, int a2, float *a3, float *a4)
{
  int result; // r0
  int v8; // r0
  int v9; // r8
  unsigned int v10; // r5
  int v11; // r2
  int v12; // r1
  int v13; // r2
  int v14; // r2
  unsigned int v15; // r9
  int v16; // r1
  int v17; // r0
  int v18; // r1
  bool v19; // zf
  int v20; // r1
  int v21; // r2
  int v22; // r0
  unsigned int v23; // r5
  unsigned int v24; // r5
  int v25; // r0
  int v26; // r1
  int v27; // r1
  int v28; // r8
  int v29; // r0
  int v30; // r0
  rglMesh **i; // r9
  rglMesh *v32; // t1
  _QWORD v34[8]; // [sp+8h] [bp-A8h] BYREF
  _QWORD v35[13]; // [sp+48h] [bp-68h] BYREF

  result = *(_DWORD *)a1;
  if ( result )
  {
    if ( result >= 1 )
    {
      v8 = *(_DWORD *)(a1 + 4);
      v9 = 0;
      do
      {
        rglMatrix_frame::transform_to_parent((float *)v34, a3, (float *)(v8 + 532 * v9 + 132));
        v10 = 0;
        v35[6] = v34[6];
        v35[7] = v34[7];
        v35[4] = v34[4];
        v35[5] = v34[5];
        v35[2] = v34[2];
        v35[3] = v34[3];
        v35[0] = v34[0];
        v35[1] = v34[1];
        v8 = *(_DWORD *)(a1 + 4);
        v11 = v8 + 532 * v9;
        v12 = *(_DWORD *)(v11 + 480);
        if ( *(_DWORD *)(v11 + 484) != v12 )
        {
          do
          {
            rglMesh::render(*(rglMesh **)(v12 + 4 * v10));
            v8 = *(_DWORD *)(a1 + 4);
            v13 = v8 + 532 * v9;
            ++v10;
            v12 = *(_DWORD *)(v13 + 480);
          }
          while ( v10 < (*(_DWORD *)(v13 + 484) - v12) >> 2 );
        }
        v14 = v8 + 532 * v9;
        v15 = 0;
        v16 = *(_DWORD *)(v14 + 492);
        if ( *(_DWORD *)(v14 + 496) != v16 )
        {
          do
          {
            v17 = *(_DWORD *)(v16 + 4 * v15);
            *(_DWORD *)(v17 + 116) = 0;
            if ( *a4 < 0.01 )
            {
              v18 = *(_DWORD *)(v17 + 112);
              if ( v18 >= 2 )
              {
                *(_DWORD *)(v17 + 116) = 1;
                if ( *a4 < 0.0025 && v18 >= 3 )
                {
                  *(_DWORD *)(v17 + 116) = 2;
                  if ( *a4 < 0.000625 && v18 >= 4 )
                  {
                    *(_DWORD *)(v17 + 116) = 3;
                    v19 = *a4 >= 0.00015625 || v18 <= 4;
                    v20 = 3;
                    if ( !v19 )
                      v20 = 4;
                    *(_DWORD *)(v17 + 116) = v20;
                  }
                }
              }
            }
            rglMeta_mesh::render(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 532 * v9 + 492) + 4 * v15), a2, v35);
            v8 = *(_DWORD *)(a1 + 4);
            v21 = v8 + 532 * v9;
            ++v15;
            v16 = *(_DWORD *)(v21 + 492);
          }
          while ( v15 < (*(_DWORD *)(v21 + 496) - v16) >> 2 );
        }
        ++v9;
      }
      while ( v9 < *(_DWORD *)a1 );
    }
    v22 = *(_DWORD *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 52) != v22 )
    {
      v23 = 0;
      do
      {
        if ( !*(_BYTE *)(a1 + 100) )
        {
          rglSkeleton::deform_mesh((rglSkeleton *)a1, *(rglMesh **)(v22 + 4 * v23), 0);
          v22 = *(_DWORD *)(a1 + 48);
        }
        rglMesh::render(*(rglMesh **)(v22 + 4 * v23));
        v22 = *(_DWORD *)(a1 + 48);
        ++v23;
      }
      while ( v23 < (*(_DWORD *)(a1 + 52) - v22) >> 2 );
    }
    result = *(_DWORD *)(a1 + 60);
    if ( *(_DWORD *)(a1 + 64) != result )
    {
      v24 = 0;
      do
      {
        v25 = *(_DWORD *)(result + 4 * v24);
        *(_DWORD *)(v25 + 116) = 0;
        if ( *a4 < 0.01 )
        {
          v26 = *(_DWORD *)(v25 + 112);
          if ( v26 >= 2 )
          {
            *(_DWORD *)(v25 + 116) = 1;
            if ( *a4 < 0.0025 && v26 >= 3 )
            {
              *(_DWORD *)(v25 + 116) = 2;
              if ( *a4 < 0.000625 && v26 >= 4 )
              {
                *(_DWORD *)(v25 + 116) = 3;
                v19 = *a4 >= 0.00015625 || v26 <= 4;
                v27 = 3;
                if ( !v19 )
                  v27 = 4;
                *(_DWORD *)(v25 + 116) = v27;
              }
            }
          }
        }
        if ( !*(_BYTE *)(a1 + 100) )
        {
          v28 = *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4 * v24);
          v29 = *(_DWORD *)(v28 + 116);
          if ( v29 < *(_DWORD *)(v28 + 112) )
          {
            v30 = v28 + 12 * v29;
            for ( i = *(rglMesh ***)(v30 + 52); (unsigned int)i < *(_DWORD *)(v30 + 56); ++i )
            {
              v32 = *i;
              rglSkeleton::deform_mesh((rglSkeleton *)a1, v32, 0);
              v30 = v28 + 12 * *(_DWORD *)(v28 + 116);
            }
          }
        }
        rglMeta_mesh::render(*(_DWORD *)(*(_DWORD *)(a1 + 60) + 4 * v24), a2, a3);
        result = *(_DWORD *)(a1 + 60);
        ++v24;
      }
      while ( v24 < (*(_DWORD *)(a1 + 64) - result) >> 2 );
    }
  }
  return result;
}
