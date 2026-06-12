/*
 * func-name: _ZN14rglWidget_base17set_mesh_as_frameERK19rglWidget_mesh_kindRK9rglStringS5_RK7rglVec2S8_RKf
 * func-address: 0x13477c
 * export-type: decompile
 * callers: none
 * callees: 0xab2b4, 0xad160, 0x10d82c, 0x1e0560, 0x1e10a4, 0x1f7274
 */

int __fastcall rglWidget_base::set_mesh_as_frame(
        int a1,
        _DWORD *a2,
        const rglString *a3,
        const rglString *a4,
        float *a5,
        float *a6,
        float *a7)
{
  rglMesh *mesh; // r0
  rglMesh *copy; // r10
  rglMesh *v11; // r0
  rglMesh *v12; // r5
  rglMesh *v13; // r0
  rglMesh *v14; // r11
  rglMesh *v15; // r0
  rglMesh *v16; // r6
  float v17; // s0
  float v18; // s4
  float v19; // s0
  float v20; // s2
  float v21; // s6
  float v22; // s4
  float v23; // s2
  float v24; // s4
  float v25; // s4
  float v26; // s0
  float v27; // s2
  float v28; // s4
  float v29; // s4
  int result; // r0
  float v33[16]; // [sp+18h] [bp-148h] BYREF
  float v34[16]; // [sp+58h] [bp-108h] BYREF
  float v35[17]; // [sp+98h] [bp-C8h] BYREF
  int v36; // [sp+DCh] [bp-84h] BYREF
  float v37[2]; // [sp+E0h] [bp-80h] BYREF
  float v38[3]; // [sp+E8h] [bp-78h] BYREF
  int v39; // [sp+F4h] [bp-6Ch] BYREF
  float v40[2]; // [sp+F8h] [bp-68h] BYREF
  float v41[3]; // [sp+100h] [bp-60h] BYREF
  int v42; // [sp+10Ch] [bp-54h] BYREF
  float v43[2]; // [sp+110h] [bp-50h] BYREF
  float v44[3]; // [sp+118h] [bp-48h] BYREF
  int v45; // [sp+124h] [bp-3Ch] BYREF
  float v46[2]; // [sp+128h] [bp-38h] BYREF
  float v47; // [sp+130h] [bp-30h] BYREF
  float v48; // [sp+134h] [bp-2Ch]

  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a4);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  v11 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a4);
  v12 = (rglMesh *)rglMesh::create_copy(v11);
  v13 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a3);
  v14 = (rglMesh *)rglMesh::create_copy(v13);
  v15 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a3);
  v16 = (rglMesh *)rglMesh::create_copy(v15);
  rglMesh::recompute_bounding_box(copy);
  rglMesh::recompute_bounding_box(v12);
  rglMesh::recompute_bounding_box(v14);
  rglMesh::recompute_bounding_box(v16);
  v17 = *a7;
  v47 = *a5 + *a7;
  v48 = a5[1];
  v18 = *a6;
  v45 = 0;
  v46[0] = v18 - v17;
  v46[1] = v17 + v48;
  rglMesh::rescale_mesh_2d_repeat_x(v16, &v47, v46, a7, &v45);
  v19 = *a7;
  v20 = a6[1];
  v21 = v20 - *a7;
  v44[0] = *a5 + *a7;
  v44[1] = v21;
  v22 = *a6;
  v42 = 1;
  v43[0] = v22 - v19;
  v43[1] = v20;
  rglMesh::rescale_mesh_2d_repeat_x(v14, v44, v43, a7, &v42);
  v23 = *a7;
  v24 = a5[1] + *a7;
  v41[0] = *a5;
  v41[1] = v24;
  v25 = a6[1];
  v40[0] = v41[0] + v23;
  v39 = 0;
  v40[1] = v25 - v23;
  rglMesh::rescale_mesh_2d_repeat_y(copy, v41, v40, a7, &v39);
  v26 = *a7;
  v27 = *a6;
  v28 = *a7 + a5[1];
  v38[0] = *a6 - *a7;
  v38[1] = v28;
  v29 = a6[1];
  v36 = 1;
  v37[0] = v27;
  v37[1] = v29 - v26;
  rglMesh::rescale_mesh_2d_repeat_y(v12, v38, v37, a7, &v36);
  v35[0] = 1.0;
  v35[1] = 0.0;
  v35[2] = 0.0;
  v35[4] = 0.0;
  v35[5] = 1.0;
  v35[6] = 0.0;
  v35[8] = 0.0;
  v35[9] = 0.0;
  v35[10] = 1.0;
  memset(&v35[12], 0, 12);
  rglMesh::add_mesh_aux((int)v16, (int)v14, v35, -1, 0xFFFFFFFF, 0);
  v34[0] = 1.0;
  v34[1] = 0.0;
  v34[2] = 0.0;
  v34[4] = 0.0;
  v34[5] = 1.0;
  v34[6] = 0.0;
  v34[8] = 0.0;
  v34[9] = 0.0;
  v34[10] = 1.0;
  memset(&v34[12], 0, 12);
  rglMesh::add_mesh_aux((int)v16, (int)copy, v34, -1, 0xFFFFFFFF, 0);
  v33[0] = 1.0;
  v33[1] = 0.0;
  v33[2] = 0.0;
  v33[4] = 0.0;
  v33[5] = 1.0;
  v33[6] = 0.0;
  v33[8] = 0.0;
  v33[9] = 0.0;
  v33[10] = 1.0;
  memset(&v33[12], 0, 12);
  rglMesh::add_mesh_aux((int)v16, (int)v12, v33, -1, 0xFFFFFFFF, 0);
  result = (*(int (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)a1 + 152))(a1, *a2, v16);
  if ( copy )
    result = (*(int (__fastcall **)(rglMesh *))(*(_DWORD *)copy + 4))(copy);
  if ( v12 )
    result = (*(int (__fastcall **)(rglMesh *))(*(_DWORD *)v12 + 4))(v12);
  if ( v14 )
    return (*(int (__fastcall **)(rglMesh *))(*(_DWORD *)v14 + 4))(v14);
  return result;
}
