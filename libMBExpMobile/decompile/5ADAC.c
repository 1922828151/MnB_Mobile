/*
 * func-name: _ZN8rglScene25check_point_can_see_pointERK7rglVec3S2_fPP12rglBody_part
 * func-address: 0x5adac
 * export-type: decompile
 * callers: 0x5a688, 0xf3b1c, 0x10e55c, 0x1121f0, 0x1555e0, 0x1f0d60
 * callees: 0x516b8, 0xae52c, 0xae7f8, 0xb0dc4, 0x1d56c4
 */

int __fastcall rglScene::check_point_can_see_point(int a1, float *a2, float *a3, float a4, _DWORD *a5)
{
  int v9; // r0
  int v10; // r6
  float v11; // s18
  float v12; // s20
  float v13; // s22
  float v14; // r0
  float v15; // s0
  float v16; // s2
  float v17; // s4
  float v18; // s6
  float v19; // s10
  float v20; // s8
  float v21; // s2
  float v22; // s4
  float v23; // s6
  float v24; // s0
  __int64 v25; // d17
  __int64 v26; // d17
  int v27; // r11
  int v28; // r10
  rglBody_part **v29; // r5
  int v30; // r7
  int v31; // r4
  int v32; // t1
  int v33; // r0
  int v34; // r1
  int v36; // [sp+Ch] [bp-180ECh] BYREF
  rglBody_part *v37[8188]; // [sp+10h] [bp-180E8h] BYREF
  _DWORD v38[8]; // [sp+8010h] [bp-100E8h] BYREF
  __int64 v39; // [sp+8030h] [bp-100C8h]
  __int64 v40; // [sp+8038h] [bp-100C0h]
  int v41; // [sp+8044h] [bp-100B4h]
  int v42; // [sp+8048h] [bp-100B0h]
  int v43; // [sp+804Ch] [bp-100ACh]
  __int64 v44; // [sp+8054h] [bp-100A4h]
  __int64 v45; // [sp+805Ch] [bp-1009Ch]
  __int64 v46; // [sp+8064h] [bp-10094h]
  __int64 v47; // [sp+806Ch] [bp-1008Ch]
  __int64 v48; // [sp+8074h] [bp-10084h]
  __int64 v49; // [sp+807Ch] [bp-1007Ch]
  __int64 v50; // [sp+8084h] [bp-10074h]
  __int64 v51; // [sp+808Ch] [bp-1006Ch]
  int v52; // [sp+8094h] [bp-10064h]
  __int64 v53; // [sp+8098h] [bp-10060h]
  float v54[3]; // [sp+80A0h] [bp-10058h]
  int v55; // [sp+80ACh] [bp-1004Ch]
  int v56; // [sp+80B0h] [bp-10048h] BYREF

  if ( a5 )
    *a5 = 0;
  v9 = *(_DWORD *)(a1 + 88);
  if ( !v9 || (v10 = 0, rglTerrain_map::check_point_can_see_point(v9, a2, a3) == 1) )
  {
    v11 = *a3 - *a2;
    v12 = a3[1] - a2[1];
    v13 = a3[2] - a2[2];
    v14 = sqrtf((float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v13 * v13));
    v15 = v14;
    v16 = 1.0;
    if ( v14 <= 1.0e-10 )
    {
      v18 = 0.0;
      v17 = 0.0;
    }
    else
    {
      v17 = v13 * (float)(1.0 / v14);
      v16 = v12 * (float)(1.0 / v14);
      v18 = v11 * (float)(1.0 / v14);
    }
    v19 = a2[1];
    v20 = a2[2];
    if ( v14 > a4 )
      v15 = a4;
    v21 = v15 * v16;
    v22 = v15 * v17;
    v23 = v15 * v18;
    v24 = *a2;
    v38[1] = -1;
    v38[2] = 8;
    v38[3] = -1;
    v38[4] = 100000000;
    v38[5] = 100000000;
    v38[6] = -100000000;
    v38[7] = -100000000;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v39 = 0;
    v40 = 0;
    v38[0] = off_3D1938;
    *(float *)&v53 = v23 + v24;
    *((float *)&v53 + 1) = v21 + v19;
    v52 = 1014350479;
    v54[0] = v22 + v20;
    v25 = *((_QWORD *)a2 + 1);
    v48 = *(_QWORD *)a2;
    v49 = v25;
    v50 = v53;
    v51 = *(_QWORD *)v54;
    v26 = *((_QWORD *)a2 + 1);
    v44 = *(_QWORD *)a2;
    v45 = v26;
    v46 = v53;
    v47 = *(_QWORD *)v54;
    rglScene_map::get_grid_points_on_ray(a1, a2);
    v27 = v55;
    v10 = 1;
    v36 = 0;
    if ( v55 >= 1 )
    {
      v28 = -(int)&v56;
      v29 = v37;
      do
      {
        rglGrid_node::merge_body_parts_with_exclusion(
          (rglGrid_node *)(*(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * *(_DWORD *)-v28) + 36 * *(_DWORD *)(4 - v28)),
          (int)&loc_200114,
          v37,
          &v36);
        v28 -= 8;
        --v27;
      }
      while ( v27 );
      v30 = v36;
      if ( v36 >= 1 )
      {
        v31 = 1;
        do
        {
          v32 = (int)*v29++;
          v33 = rgl_intersect_bodies(v32, v38, 0, 0);
          v10 = 0;
          v34 = v33;
          if ( v33 )
            v34 = 1;
          else
            v10 = 1;
          if ( v31 >= v30 )
            break;
          ++v31;
        }
        while ( v34 != 1 );
        if ( v33 && a5 )
        {
          v10 = 0;
          *a5 = *(v29 - 1);
        }
      }
    }
  }
  return v10;
}
