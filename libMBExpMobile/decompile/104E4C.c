/*
 * func-name: _ZN13Face_instance34apply_deform_vmap_to_meta_mesh_newEP12rglMeta_meshRK20Vertex_map_rec_groupPf
 * func-address: 0x104e4c
 * export-type: decompile
 * callers: 0x102f90, 0x10d9c8
 * callees: 0x1050a4, 0x20e318
 */

int __fastcall Face_instance::apply_deform_vmap_to_meta_mesh_new(Face_instance *a1, int a2, int a3, float *a4)
{
  int v4; // r7
  int result; // r0
  unsigned int v10; // r6
  int v11; // r2
  int v12; // r1
  rglMesh *v13; // r4
  unsigned int i; // r8
  int v15; // r0
  bool v16; // zf
  int v17; // r0
  int v18; // r0
  int v19; // [sp+8h] [bp-28h] BYREF

  v4 = 0;
  v19 = 0;
  result = *(_DWORD *)(a2 + 112);
  if ( result >= 1 )
  {
    do
    {
      v10 = 0;
      v11 = a2 + 12 * v4;
      v12 = *(_DWORD *)(v11 + 52);
      if ( *(_DWORD *)(v11 + 56) != v12 )
      {
        do
        {
          v13 = *(rglMesh **)(v12 + 4 * v10);
          for ( i = 0; ; ++i )
          {
            v15 = *(_DWORD *)(a3 + 144);
            if ( i >= (*(_DWORD *)(a3 + 148) - v15) >> 2 )
              break;
            v16 = rglString::same_as(*(rglString **)(v15 + 4 * i), (const rglString *)(*((_DWORD *)v13 + 40) + 4)) == 0;
            v17 = i;
            if ( v16 )
              v17 = -1;
            if ( v17 != -1 )
            {
              Face_instance::apply_deform_vmap_to_mesh(
                a1,
                v13,
                *(const Vertex_map_rec **)(*(_DWORD *)(a3 + 144) + 4 * v17),
                &v19,
                a4);
              v4 = v19;
              break;
            }
          }
          ++v10;
          v18 = a2 + 12 * v4;
          v12 = *(_DWORD *)(v18 + 52);
        }
        while ( v10 < (*(_DWORD *)(v18 + 56) - v12) >> 2 );
        result = *(_DWORD *)(a2 + 112);
      }
      v19 = ++v4;
    }
    while ( v4 < result );
  }
  return result;
}
