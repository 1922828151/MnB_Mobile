/*
 * func-name: _ZN14rglWidget_base38set_mesh_with_begin_mid_end_horizontalERK19rglWidget_mesh_kindRK9rglStringS5_S5_RK7rglVec2S8_
 * func-address: 0x1344a8
 * export-type: decompile
 * callers: none
 * callees: 0xab2b4, 0xad160, 0x10d82c, 0x1e03a8, 0x1e10a4, 0x1f7274
 */

float __fastcall rglWidget_base::set_mesh_with_begin_mid_end_horizontal(
        int a1,
        _DWORD *a2,
        const rglString *a3,
        const rglString *a4,
        rglString *a5,
        float *a6,
        float *a7)
{
  rglMesh *mesh; // r0
  float *copy; // r6
  rglMesh *v12; // r0
  rglMesh *v13; // r10
  rglMesh *v14; // r0
  float *v15; // r5
  float v16; // s0
  float v17; // s18
  float v18; // s20
  float v19; // s22
  float v20; // s24
  float v21; // s26
  float v22; // s28
  float v23; // s30
  float v24; // s16
  float v25; // s4
  float v26; // s18
  float v27; // s0
  float v28; // s2
  bool v29; // fzf
  bool v30; // fnf
  float v31; // s20
  float v33[16]; // [sp+8h] [bp-110h] BYREF
  float v34[16]; // [sp+48h] [bp-D0h] BYREF
  int v35; // [sp+88h] [bp-90h] BYREF
  int v36; // [sp+8Ch] [bp-8Ch] BYREF
  float v37[2]; // [sp+90h] [bp-88h] BYREF
  float v38[2]; // [sp+98h] [bp-80h] BYREF
  float v39[2]; // [sp+A0h] [bp-78h] BYREF
  float v40[2]; // [sp+A8h] [bp-70h] BYREF
  float v41[26]; // [sp+B0h] [bp-68h] BYREF

  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a3);
  copy = (float *)rglMesh::create_copy(mesh);
  v12 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a4);
  v13 = (rglMesh *)rglMesh::create_copy(v12);
  v14 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a5);
  v15 = (float *)rglMesh::create_copy(v14);
  rglMesh::recompute_bounding_box((rglMesh *)copy);
  rglMesh::recompute_bounding_box(v13);
  rglMesh::recompute_bounding_box((rglMesh *)v15);
  v16 = a7[1];
  v17 = v16 - a6[1];
  v18 = *a6;
  v19 = *a7;
  v20 = v15[183];
  v21 = v15[182];
  v22 = v15[186];
  v23 = v15[187];
  v24 = (float)((float)(copy[186] - copy[182]) * v17) / (float)(copy[187] - copy[183]);
  v41[0] = v24 + *a6;
  v41[1] = v16;
  rglMesh::rescale_mesh_2d(copy, a6, v41);
  v25 = *a7;
  v26 = (float)(v17 * (float)(v22 - v21)) / (float)(v23 - v20);
  v27 = v24 + *a6;
  v28 = v26 + v27;
  v29 = *a7 == (float)(v26 + v27);
  v30 = *a7 < (float)(v26 + v27);
  if ( (float)(*a7 - v26) > v27 )
    v27 = *a7 - v26;
  v40[0] = v27;
  v40[1] = a6[1];
  if ( !v30 && !v29 )
    v28 = v25;
  v39[0] = v28;
  v39[1] = a7[1];
  rglMesh::rescale_mesh_2d(v15, v40, v39);
  v31 = (float)((float)(v19 - v18) - v24) - v26;
  if ( v31 < 0.0 )
    v31 = 0.0;
  if ( v31 > 0.0 )
  {
    v38[0] = v24 + *a6;
    v38[1] = a6[1];
    v37[0] = *a7 - v26;
    v37[1] = a7[1];
    v36 = 0;
    v35 = 0;
    rglMesh::rescale_mesh_2d_repeat_y(v13, v38, v37, &v36, &v35);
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
    rglMesh::add_mesh_aux((int)copy, (int)v13, v34, -1, 0xFFFFFFFF, 0);
  }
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
  rglMesh::add_mesh_aux((int)copy, (int)v15, v33, -1, 0xFFFFFFFF, 0);
  (*(void (__fastcall **)(int, _DWORD, float *))(*(_DWORD *)a1 + 152))(a1, *a2, copy);
  if ( v13 )
    (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v13 + 4))(v13);
  if ( v15 )
    (*(void (__fastcall **)(float *))(*(_DWORD *)v15 + 4))(v15);
  return v26 + (float)(v24 + v31);
}
