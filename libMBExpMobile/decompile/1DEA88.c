/*
 * func-name: _ZN12rglMeta_mesh6renderEP17rglRender_contextRK15rglMatrix_frame
 * func-address: 0x1dea88
 * export-type: decompile
 * callers: 0x1d85f0, 0x1d899c, 0x21c4a8, 0x21d6b0
 * callees: 0x6e824, 0x1ddd80
 */

int __fastcall rglMeta_mesh::render(int a1, int a2, float *a3)
{
  int result; // r0
  int v6; // r6
  int v7; // r6
  unsigned int v8; // r1
  unsigned int *v9; // r6
  unsigned int v10; // t1
  int *v11; // r7
  float v12[22]; // [sp+0h] [bp-58h] BYREF

  result = *(_DWORD *)(a2 + 500);
  if ( (*(_DWORD *)(a1 + 184) & result) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 116);
    result = *(_DWORD *)(a1 + 112);
    if ( v6 < result )
    {
      rglMatrix_frame::transform_to_parent(v12, a3, (float *)(a1 + 120));
      v7 = a1 + 12 * v6;
      v10 = *(_DWORD *)(v7 + 56);
      v9 = (unsigned int *)(v7 + 56);
      v8 = v10;
      result = (int)(v9 - 1);
      v11 = (int *)*(v9 - 1);
      if ( (unsigned int)v11 < v10 )
      {
        do
        {
          result = *v11;
          if ( *v11 )
          {
            result = rglMesh::render((rglMesh *)result, a2, v12);
            v8 = *v9;
          }
          ++v11;
        }
        while ( (unsigned int)v11 < v8 );
      }
    }
  }
  return result;
}
