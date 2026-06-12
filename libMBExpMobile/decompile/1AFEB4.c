/*
 * func-name: _ZN17Game_mesh_manager17get_mesh_via_copyEi
 * func-address: 0x1afeb4
 * export-type: decompile
 * callers: 0x197358, 0x197aa4, 0x19b3fc, 0x19b9c4, 0x1ab668, 0x275d6c, 0x2c0464, 0x308d3c, 0x318fdc
 * callees: 0x50ec0, 0x5113c, 0xad160, 0x11e954, 0x11f068, 0x1b03ec, 0x1f7274
 */

rglMesh *__fastcall Game_mesh_manager::get_mesh_via_copy(Game_mesh_manager *this, int a2)
{
  rglMesh **v4; // r1
  rglMesh *mesh; // r0
  rglMesh **v6; // r4
  rglMesh *copy; // r4
  int v8; // r0
  float *v9; // r1
  float v10; // s16
  float v11; // s18
  float v12; // s20
  float v13; // s4
  float *v14; // r0
  float *v15; // r6
  float *v16; // r7
  float v17; // r5
  float v18; // s24
  float v19; // r0
  float v20; // r5
  float v21; // s23
  float v22; // r0
  float v23; // s19
  float v24; // s17
  float v25; // s30
  float v26; // r5
  float v27; // s22
  float v28; // r0
  float v30; // [sp+0h] [bp-A8h] BYREF
  float v31; // [sp+4h] [bp-A4h]
  float v32; // [sp+8h] [bp-A0h]
  float v33; // [sp+10h] [bp-98h]
  float v34; // [sp+14h] [bp-94h]
  float v35; // [sp+18h] [bp-90h]
  float v36; // [sp+20h] [bp-88h]
  float v37; // [sp+24h] [bp-84h]
  float v38; // [sp+28h] [bp-80h]
  float v39[4]; // [sp+30h] [bp-78h] BYREF
  float v40[26]; // [sp+40h] [bp-68h] BYREF

  v4 = (rglMesh **)(*(_DWORD *)this + 332 * a2);
  v6 = v4 + 36;
  mesh = v4[36];
  if ( !mesh )
  {
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v4);
    *v6 = mesh;
  }
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  v8 = *(_DWORD *)this;
  if ( (*(_BYTE *)(*(_DWORD *)this + 332 * a2 + 148) & 1) != 0 )
  {
    *((_DWORD *)copy + 176) += 0x2000;
    v8 = *(_DWORD *)this;
  }
  v9 = (float *)(v8 + 332 * a2);
  v10 = v9[74];
  v40[0] = v10;
  v11 = v9[75];
  v40[1] = v11;
  v12 = v9[76];
  v40[2] = v12;
  v39[0] = v9[80];
  v13 = v9[81];
  v39[1] = v13;
  v39[2] = v9[82];
  if ( v39[0] != 1.0 || v13 != 1.0 )
  {
    rglMesh::scale_vertices((int)copy, v39, 0, 1.0);
    v8 = *(_DWORD *)this;
  }
  v14 = (float *)(v8 + 332 * a2);
  if ( v14[77] != 0.0 || v14[78] != 0.0 || v14[79] != 0.0 )
  {
    v15 = v14 + 79;
    v16 = v14 + 78;
    v30 = 1.0;
    v31 = 0.0;
    v32 = 0.0;
    v33 = 0.0;
    v34 = 1.0;
    v35 = 0.0;
    v36 = 0.0;
    v37 = 0.0;
    v38 = 1.0;
    v17 = v14[77] * 0.017453;
    v18 = sinf(v17);
    v19 = cosf(v17);
    v36 = (float)(v19 * 0.0) - (float)(v18 * 0.0);
    v37 = (float)(v19 * 0.0) - v18;
    v38 = v19 - (float)(v18 * 0.0);
    v33 = (float)(v19 * 0.0) + (float)(v18 * 0.0);
    v34 = v19 + (float)(v18 * 0.0);
    v35 = v18 + (float)(v19 * 0.0);
    v20 = *v16 * 0.017453;
    v21 = sinf(v20);
    v22 = cosf(v20);
    v23 = v22 - (float)(v21 * v36);
    v24 = (float)(v22 * 0.0) - (float)(v21 * v37);
    v25 = (float)(v22 * 0.0) - (float)(v21 * v38);
    v30 = v23;
    v31 = v24;
    v32 = v25;
    v36 = v21 + (float)(v22 * v36);
    v37 = (float)(v21 * 0.0) + (float)(v22 * v37);
    v38 = (float)(v21 * 0.0) + (float)(v22 * v38);
    v26 = *v15 * 0.017453;
    v27 = sinf(v26);
    v28 = cosf(v26);
    v30 = (float)(v28 * v23) + (float)(v27 * v33);
    v31 = (float)(v28 * v24) + (float)(v27 * v34);
    v32 = (float)(v28 * v25) + (float)(v27 * v35);
    v33 = (float)(v28 * v33) - (float)(v27 * v23);
    v34 = (float)(v28 * v34) - (float)(v27 * v24);
    v35 = (float)(v28 * v35) - (float)(v27 * v25);
    rglMesh::rotate_vertices(copy, (const rglMat3 *)&v30);
  }
  if ( (float)((float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(v12 * v12)) != 0.0 )
    rglMesh::translate_vertices((int)copy, v40);
  return copy;
}
