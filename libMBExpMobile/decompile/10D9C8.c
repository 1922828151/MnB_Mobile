/*
 * func-name: _ZN13Face_instance25apply_deform_to_meta_meshEP12rglMeta_meshPf
 * func-address: 0x10d9c8
 * export-type: decompile
 * callers: 0xe6180
 * callees: 0x104e4c, 0x10daf4, 0x10de54, 0x20df1c, 0x20e318, 0x352e0c
 */

int __fastcall Face_instance::apply_deform_to_meta_mesh(Face_instance *this, rglMeta_mesh *a2, float *a3)
{
  const rglString *v4; // r11
  int v6; // r4
  unsigned int v7; // r9
  int v8; // r0
  rglString *v9; // r5
  char *v10; // r2
  unsigned int v11; // r7
  int v12; // r1
  unsigned int v13; // r0
  unsigned int v14; // r1
  _BOOL4 v15; // r3
  rglString *v16; // r8
  rglString *v17; // r4
  void *v18; // r0
  char *v20; // [sp+4h] [bp-2Ch]

  v4 = (rglMeta_mesh *)((char *)a2 + 188);
  v6 = 0;
  v7 = 0;
  v20 = (char *)this + 352;
  while ( 1 )
  {
    v8 = *((_DWORD *)this + 88);
    v9 = (rglString *)*((_DWORD *)this + 89);
    v10 = (char *)v9 - v8;
    v11 = -1762037865 * (((int)v9 - v8) >> 2);
    if ( v7 >= v11 )
      break;
    v12 = rglString::same_as((rglString *)(v8 + v6), v4) ^ 1;
    v13 = v7 + 1;
    v6 += 156;
    if ( ++v7 )
    {
      v7 = v13;
      if ( !v12 )
      {
        v11 = v13 - 1;
        return Face_instance::apply_deform_vmap_to_meta_mesh_new(this, (int)a2, *((_DWORD *)this + 88) + 156 * v11, a3);
      }
    }
  }
  v14 = v11 + 1;
  v15 = v11 + 1 < v11;
  if ( v10 == (char *)-156 )
  {
    if ( v11 + 1 < v11 )
    {
      v16 = (rglString *)(v8 + 156 * v14);
      if ( v9 != v16 )
      {
        v17 = (rglString *)(v8 + 156 * v14);
        do
        {
          v18 = (void *)*((_DWORD *)v17 + 36);
          if ( v18 )
            operator delete(v18);
          rglString::~rglString(v17);
          v17 = (rglString *)((char *)v17 + 156);
        }
        while ( v9 != v17 );
      }
      *((_DWORD *)this + 89) = v16;
    }
  }
  else
  {
    std::vector<Vertex_map_rec_group>::_M_default_append(v20, 1, v10, v15);
  }
  Face_instance::produce_vertex_map_new(this, *((_DWORD *)this + 88) + 156 * v11, a2, v15);
  return Face_instance::apply_deform_vmap_to_meta_mesh_new(this, (int)a2, *((_DWORD *)this + 88) + 156 * v11, a3);
}
