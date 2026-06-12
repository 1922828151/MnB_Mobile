/*
 * func-name: _ZN17rglWindow_manager16build_matte_meshEv
 * func-address: 0x318a24
 * export-type: decompile
 * callers: 0x318278
 * callees: 0x512bc, 0xad160, 0x103af4, 0x10d82c, 0x11e954, 0x1e0be0, 0x1f7274, 0x20ddf0, 0x20df1c, 0x352e0c
 */

int __fastcall rglWindow_manager::build_matte_mesh(rglWindow_manager *this)
{
  int v3; // r1
  _DWORD *v4; // r9
  int v5; // r0
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r0
  _DWORD *v10; // r6
  int v11; // t1
  int v12; // r10
  int v13; // r5
  int v14; // r4
  void *v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  rglMesh *mesh; // r0
  rglMesh **v20; // r11
  rglMesh *v21; // r0
  int v22; // r1
  int v23; // r2
  int v24; // r3
  rglMesh *v25; // r0
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r3
  rglMesh *v30; // r0
  int v31; // r0
  int v32; // r1
  int v33; // r2
  int v34; // r3
  rglMesh *v35; // r0
  int v36; // r0
  int v37; // r1
  int v38; // r2
  int v39; // r3
  float v41[4]; // [sp+10h] [bp-2D8h] BYREF
  _BYTE v42[144]; // [sp+20h] [bp-2C8h] BYREF
  float v43[4]; // [sp+B0h] [bp-238h] BYREF
  _BYTE v44[144]; // [sp+C0h] [bp-228h] BYREF
  float v45[4]; // [sp+150h] [bp-198h] BYREF
  _BYTE v46[144]; // [sp+160h] [bp-188h] BYREF
  float v47[4]; // [sp+1F0h] [bp-F8h] BYREF
  _BYTE v48[148]; // [sp+200h] [bp-E8h] BYREF
  int v49; // [sp+294h] [bp-54h] BYREF
  float v50[2]; // [sp+298h] [bp-50h] BYREF
  _DWORD v51[2]; // [sp+2A0h] [bp-48h] BYREF
  float v52[2]; // [sp+2A8h] [bp-40h] BYREF
  _DWORD v53[4]; // [sp+2B0h] [bp-38h] BYREF

  v4 = (_DWORD *)((char *)this + 16212);
  v3 = *((_DWORD *)this + 4053);
  v5 = *((_DWORD *)this + 4052);
  if ( v3 != v5 )
    *v4 = v5;
  v6 = *((_DWORD *)this + 4055);
  if ( *((_DWORD *)this + 4056) != v6 )
    *((_DWORD *)this + 4056) = v6;
  v7 = *((_DWORD *)this + 4061);
  if ( *((_DWORD *)this + 4062) != v7 )
    *((_DWORD *)this + 4062) = v7;
  v8 = *((_DWORD *)this + 4049);
  if ( *((_DWORD *)this + 4050) != v8 )
    *((_DWORD *)this + 4050) = v8;
  v11 = *((_DWORD *)this + 4059);
  v10 = (_DWORD *)((char *)this + 16236);
  v9 = v11;
  v12 = *(v10 - 1);
  if ( v11 != v12 )
  {
    v13 = -v12;
    v14 = -v9;
    do
    {
      v15 = *(void **)(4 - v13);
      if ( v15 )
        operator delete(v15);
      v13 -= 16;
    }
    while ( v14 != v13 );
    *v10 = v12;
  }
  memset(v53, 0, 12);
  v51[0] = 0;
  v52[0] = 0.1;
  v50[0] = 0.1;
  v51[1] = 0;
  v49 = -1593835521;
  v52[1] = 1.0;
  v50[1] = 1.0;
  rglMesh::add_rectangle((int)(v4 - 89), (int)v53, v52, (int)v51, v50, &v49);
  rglMesh::compute_corner_normals((rglMesh *)(v4 - 89), v16, v17, v18);
  rglString::rglString((rglString *)v48, "frame_corner_a");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v48);
  *((_DWORD *)this + 4160) = rglMesh::create_copy(mesh);
  v20 = (rglMesh **)((char *)this + 16640);
  rglString::~rglString((rglString *)v48);
  v21 = *v20;
  v47[0] = 1.3;
  v47[1] = 1.3;
  v47[2] = 1.0;
  rglMesh::scale_vertices((int)v21, v47, 0, 1.0);
  rglMesh::compute_corner_normals(*v20, v22, v23, v24);
  rglMesh::recompute_bounding_box(*v20);
  rglString::rglString((rglString *)v46, "frame_corner_b");
  v25 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v46);
  v20[1] = (rglMesh *)rglMesh::create_copy(v25);
  rglString::~rglString((rglString *)v46);
  v26 = (int)v20[1];
  v45[0] = 1.3;
  v45[1] = 1.3;
  v45[2] = 1.0;
  rglMesh::scale_vertices(v26, v45, 0, 1.0);
  rglMesh::compute_corner_normals(v20[1], v27, v28, v29);
  rglMesh::recompute_bounding_box(v20[1]);
  rglString::rglString((rglString *)v44, "frame_corner_c");
  v30 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v44);
  v20[2] = (rglMesh *)rglMesh::create_copy(v30);
  rglString::~rglString((rglString *)v44);
  v31 = (int)v20[2];
  v43[0] = 1.3;
  v43[1] = 1.3;
  v43[2] = 1.0;
  rglMesh::scale_vertices(v31, v43, 0, 1.0);
  rglMesh::compute_corner_normals(v20[2], v32, v33, v34);
  rglMesh::recompute_bounding_box(v20[2]);
  rglString::rglString((rglString *)v42, "frame_corner_d");
  v35 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v42);
  v20[3] = (rglMesh *)rglMesh::create_copy(v35);
  rglString::~rglString((rglString *)v42);
  v36 = (int)v20[3];
  v41[0] = 1.3;
  v41[1] = 1.3;
  v41[2] = 1.0;
  rglMesh::scale_vertices(v36, v41, 0, 1.0);
  rglMesh::compute_corner_normals(v20[3], v37, v38, v39);
  rglMesh::recompute_bounding_box(v20[3]);
  return _stack_chk_guard;
}
