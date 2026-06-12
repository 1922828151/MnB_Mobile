/*
 * func-name: _ZN14rglWidget_base36set_mesh_with_begin_mid_end_verticalE19rglWidget_mesh_kindRK9rglStringS3_S3_RK7rglVec2S6_
 * func-address: 0x1341cc
 * export-type: decompile
 * callers: none
 * callees: 0xab2b4, 0xad160, 0x10d82c, 0x1e03a8, 0x1e10a4, 0x1f7274
 */

float __fastcall rglWidget_base::set_mesh_with_begin_mid_end_vertical(
        int a1,
        int a2,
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
  float *v15; // r4
  float v16; // s6
  float v17; // s10
  float v18; // s18
  float v19; // s20
  float v20; // s4
  float v21; // s22
  float v22; // s26
  float v23; // s24
  float v24; // s28
  float v25; // s30
  float v26; // s16
  float v27; // s6
  float v28; // s18
  float v29; // s2
  float v30; // s4
  bool v31; // fzf
  bool v32; // fnf
  float v33; // s20
  float v34; // s2
  float v35; // s2
  float v37[16]; // [sp+8h] [bp-110h] BYREF
  float v38[16]; // [sp+48h] [bp-D0h] BYREF
  int v39; // [sp+88h] [bp-90h] BYREF
  int v40; // [sp+8Ch] [bp-8Ch] BYREF
  float v41[2]; // [sp+90h] [bp-88h] BYREF
  float v42[2]; // [sp+98h] [bp-80h] BYREF
  _DWORD v43[2]; // [sp+A0h] [bp-78h] BYREF
  float v44[2]; // [sp+A8h] [bp-70h] BYREF
  float v45[26]; // [sp+B0h] [bp-68h] BYREF

  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a3);
  copy = (float *)rglMesh::create_copy(mesh);
  v12 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a4);
  v13 = (rglMesh *)rglMesh::create_copy(v12);
  v14 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, a5);
  v15 = (float *)rglMesh::create_copy(v14);
  rglMesh::recompute_bounding_box((rglMesh *)copy);
  rglMesh::recompute_bounding_box(v13);
  rglMesh::recompute_bounding_box((rglMesh *)v15);
  v16 = copy[183];
  v17 = copy[187];
  v18 = *a7 - *a6;
  v19 = a6[1];
  v20 = copy[186] - copy[182];
  v21 = a7[1];
  v22 = v15[183];
  v23 = v15[182];
  v24 = v15[186];
  v25 = v15[187];
  v45[0] = *a7;
  v26 = (float)((float)(v17 - v16) * v18) / v20;
  v45[1] = v26 + v19;
  rglMesh::rescale_mesh_2d(copy, a6, v45);
  v27 = a7[1];
  v28 = (float)(v18 * (float)(v25 - v22)) / (float)(v24 - v23);
  v29 = v26 + a6[1];
  v44[0] = *a6;
  v30 = v28 + v29;
  v31 = v27 == (float)(v28 + v29);
  v32 = v27 < (float)(v28 + v29);
  if ( (float)(v27 - v28) > v29 )
    v29 = v27 - v28;
  v44[1] = v29;
  *(float *)v43 = *a7;
  if ( !v32 && !v31 )
    v30 = v27;
  *(float *)&v43[1] = v30;
  rglMesh::rescale_mesh_2d(v15, v44, v43);
  v33 = (float)((float)(v21 - v19) - v26) - v28;
  if ( v33 < 0.0 )
    v33 = 0.0;
  if ( v33 > 0.0 )
  {
    v34 = v26 + a6[1];
    v42[0] = *a6;
    v42[1] = v34;
    v35 = a7[1] - v28;
    v41[0] = *a7;
    v40 = 0;
    v39 = 0;
    v41[1] = v35;
    rglMesh::rescale_mesh_2d_repeat_y(v13, v42, v41, &v40, &v39);
    v38[0] = 1.0;
    v38[1] = 0.0;
    v38[2] = 0.0;
    v38[4] = 0.0;
    v38[5] = 1.0;
    v38[6] = 0.0;
    v38[8] = 0.0;
    v38[9] = 0.0;
    v38[10] = 1.0;
    memset(&v38[12], 0, 12);
    rglMesh::add_mesh_aux((int)copy, (int)v13, v38, -1, 0xFFFFFFFF, 0);
  }
  v37[0] = 1.0;
  v37[1] = 0.0;
  v37[2] = 0.0;
  v37[4] = 0.0;
  v37[5] = 1.0;
  v37[6] = 0.0;
  v37[8] = 0.0;
  v37[9] = 0.0;
  v37[10] = 1.0;
  memset(&v37[12], 0, 12);
  rglMesh::add_mesh_aux((int)copy, (int)v15, v37, -1, 0xFFFFFFFF, 0);
  rglMesh::recompute_bounding_box((rglMesh *)copy);
  (*(void (__fastcall **)(int, int, float *))(*(_DWORD *)a1 + 152))(a1, a2, copy);
  if ( v13 )
    (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v13 + 4))(v13);
  if ( v15 )
    (*(void (__fastcall **)(float *))(*(_DWORD *)v15 + 4))(v15);
  return v28 + (float)(v26 + v33);
}
