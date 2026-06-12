/*
 * func-name: _ZN18Terrain_gen_window13update_cameraEf
 * func-address: 0x297538
 * export-type: decompile
 * callers: 0x295acc
 * callees: 0x50ec0, 0x5113c, 0x51b44, 0x107d64, 0x297714
 */

int __fastcall Terrain_gen_window::update_camera(Terrain_gen_window *this, float a2)
{
  float v3; // r5
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float v7; // s26
  float v8; // r0
  unsigned int v9; // s6
  unsigned int v10; // s10
  float v11; // s4
  float v12; // s14
  float v13; // s30
  float v14; // s26
  float v15; // r5
  float v16; // s28
  float v17; // s17
  float v18; // r0
  float v19; // s0
  unsigned int v20; // s2
  unsigned int v21; // s4
  __int64 v22; // d18
  __int64 v23; // d19
  __int64 v24; // d20
  __int64 v25; // d21
  __int64 v26; // d23
  __int64 v27; // d17
  unsigned __int64 v29; // [sp+0h] [bp-90h] BYREF
  __int64 v30; // [sp+8h] [bp-88h]
  __int64 v31; // [sp+10h] [bp-80h]
  __int64 v32; // [sp+18h] [bp-78h]
  __int64 v33; // [sp+20h] [bp-70h]
  __int64 v34; // [sp+28h] [bp-68h]
  unsigned __int64 v35; // [sp+30h] [bp-60h]
  __int64 v36; // [sp+38h] [bp-58h]

  v29 = 1065353216;
  v3 = *((float *)this + 205);
  v4 = *((float *)this + 202);
  v5 = *((float *)this + 203);
  v6 = *((float *)this + 201);
  v7 = sinf(COERCE_FLOAT(LODWORD(v3) ^ 0x80000000));
  v8 = cosf(v3);
  *(float *)&v9 = (float)(v8 * 1.0) - (float)(v7 * -0.0);
  *(float *)&v10 = (float)(v8 * 0.0) + v7;
  v11 = v7 * 0.0;
  v12 = (float)(v8 * 0.0) - (float)(v7 * -0.000000043711);
  v13 = (float)(v7 * 0.0) - v8;
  v14 = (float)(v7 * 1.0) + (float)(v8 * -0.0);
  v29 = __PAIR64__(v10, v9);
  *(float *)&v30 = v12;
  v15 = *((float *)this + 206);
  v16 = v11 + (float)(v8 * -0.000000043711);
  v17 = sinf(COERCE_FLOAT(LODWORD(v15) ^ 0x80000000));
  v18 = cosf(v15);
  *(float *)&v33 = (float)(v18 * v14) - (float)(v17 * 0.0);
  *((float *)&v33 + 1) = (float)(v18 * v13) - (float)(v17 * -0.000000043711);
  *(float *)&v34 = (float)(v18 * v16) - v17;
  *(float *)&v31 = (float)(v18 * 0.0) + (float)(v17 * v14);
  *((float *)&v31 + 1) = (float)(v18 * -0.000000043711) + (float)(v17 * v13);
  *(float *)&v32 = v18 + (float)(v17 * v16);
  v19 = *((float *)this + 207);
  *(float *)&v20 = (float)(*(float *)&v33 * v19) + v6;
  *(float *)&v21 = (float)(v19 * *((float *)&v33 + 1)) + v4;
  v35 = __PAIR64__(v21, v20);
  *(float *)&v36 = (float)(v19 * *(float *)&v34) + v5;
  v22 = v33;
  v23 = v34;
  v24 = v31;
  v25 = v32;
  v26 = v36;
  v27 = v30;
  *(_QWORD *)((char *)this + 756) = __PAIR64__(v21, v20);
  *(_QWORD *)((char *)this + 764) = v26;
  *(_QWORD *)((char *)this + 740) = v22;
  *(_QWORD *)((char *)this + 748) = v23;
  *(_QWORD *)((char *)this + 724) = v24;
  *(_QWORD *)((char *)this + 732) = v25;
  *(_QWORD *)((char *)this + 708) = __PAIR64__(v10, v9);
  *(_QWORD *)((char *)this + 716) = v27;
  rglCamera::compute_clip_planes((Terrain_gen_window *)((char *)this + 508));
  qmemcpy((void *)(*((_DWORD *)this + 126) + 840), (char *)this + 508, 0x128u);
  return Terrain_generator::update_grass(&terrain_gen, &v29);
}
