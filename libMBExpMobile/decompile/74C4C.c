/*
 * func-name: _Z21world_raycast_closestRK7rglVec3S1_PP12rglBody_partPP9rglEntity
 * func-address: 0x74c4c
 * export-type: decompile
 * callers: 0x7508c, 0x804b8
 * callees: 0xae52c, 0xae7f8, 0x1d56c4
 */

int __fastcall world_raycast_closest(float *a1, __int64 *a2, rglBody_part **a3, _DWORD *a4)
{
  int v5; // r8
  __int64 v6; // d17
  __int64 v7; // d17
  int v8; // r4
  int v9; // r5
  float v10; // s16
  int v11; // r10
  rglBody_part **v12; // r7
  int v13; // r9
  rglBody_part *v14; // r4
  float v15; // s4
  float v16; // s2
  float v17; // s16
  int v18; // r9
  _DWORD *v19; // r7
  _DWORD *v20; // r5
  unsigned int v21; // r0
  unsigned int v22; // r1
  unsigned int v23; // r2
  int v24; // r4
  int v25; // r0
  _DWORD v29[8187]; // [sp+14h] [bp-200ECh] BYREF
  int v30; // [sp+8014h] [bp-180ECh] BYREF
  rglBody_part *v31[8186]; // [sp+8018h] [bp-180E8h] BYREF
  _BYTE v32[16]; // [sp+10018h] [bp-100E8h] BYREF
  float v33; // [sp+10028h] [bp-100D8h]
  float v34; // [sp+1002Ch] [bp-100D4h]
  float v35; // [sp+10030h] [bp-100D0h]
  _DWORD v36[8]; // [sp+10040h] [bp-100C0h] BYREF
  __int64 v37; // [sp+10060h] [bp-100A0h]
  __int64 v38; // [sp+10068h] [bp-10098h]
  int v39; // [sp+10074h] [bp-1008Ch]
  int v40; // [sp+10078h] [bp-10088h]
  int v41; // [sp+1007Ch] [bp-10084h]
  __int64 v42; // [sp+10084h] [bp-1007Ch]
  __int64 v43; // [sp+1008Ch] [bp-10074h]
  float v44; // [sp+10094h] [bp-1006Ch]
  float v45; // [sp+10098h] [bp-10068h]
  float v46; // [sp+1009Ch] [bp-10064h]
  int v47; // [sp+100A0h] [bp-10060h]
  __int64 v48; // [sp+100A4h] [bp-1005Ch]
  __int64 v49; // [sp+100ACh] [bp-10054h]
  __int64 v50; // [sp+100B4h] [bp-1004Ch]
  __int64 v51; // [sp+100BCh] [bp-10044h]
  int v52; // [sp+100C4h] [bp-1003Ch]
  int v53; // [sp+100CCh] [bp-10034h]
  int v54; // [sp+100D0h] [bp-10030h] BYREF

  v36[1] = -1;
  v36[2] = 8;
  v36[3] = -1;
  v5 = 0;
  v36[4] = 100000000;
  v36[5] = 100000000;
  v36[6] = -100000000;
  v36[7] = -100000000;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v37 = 0;
  v38 = 0;
  v36[0] = off_3D1938;
  v52 = 953267991;
  v6 = *((_QWORD *)a1 + 1);
  v48 = *(_QWORD *)a1;
  v49 = v6;
  v7 = a2[1];
  v50 = *a2;
  v51 = v7;
  v42 = v48;
  v43 = v49;
  v47 = *((_DWORD *)a2 + 3);
  *(float *)&v42 = (float)((float)(*(float *)&v48 + (float)(*((float *)&v48 + 1) * 0.0)) + (float)(*(float *)&v49 * 0.0))
                 + 0.0;
  *((float *)&v42 + 1) = (float)((float)((float)(*(float *)&v48 * 0.0) + *((float *)&v48 + 1))
                               + (float)(*(float *)&v49 * 0.0))
                       + 0.0;
  *(float *)&v43 = (float)(*(float *)&v49 + (float)((float)(*(float *)&v48 * 0.0) + (float)(*((float *)&v48 + 1) * 0.0)))
                 + 0.0;
  v44 = (float)((float)(*(float *)&v50 + (float)(*((float *)&v50 + 1) * 0.0)) + (float)(*(float *)&v7 * 0.0)) + 0.0;
  v45 = (float)((float)((float)(*(float *)&v50 * 0.0) + *((float *)&v50 + 1)) + (float)(*(float *)&v7 * 0.0)) + 0.0;
  v46 = (float)(*(float *)&v7 + (float)((float)(*(float *)&v50 * 0.0) + (float)(*((float *)&v50 + 1) * 0.0))) + 0.0;
  v8 = *(_DWORD *)cur_mission;
  rglScene_map::get_grid_points_on_ray(*(_DWORD *)cur_mission, a1);
  v9 = v53;
  v10 = 1000000000.0;
  v30 = 0;
  if ( v53 >= 1 )
  {
    v11 = -(int)&v54;
    v12 = v31;
    do
    {
      rglGrid_node::merge_body_parts_with_exclusion(
        (rglGrid_node *)(*(_DWORD *)(*(_DWORD *)(v8 + 40) + 4 * *(_DWORD *)-v11) + 36 * *(_DWORD *)(4 - v11)),
        2130192,
        v31,
        &v30);
      v11 -= 8;
      --v9;
    }
    while ( v9 );
    v13 = v30;
    if ( v30 < 1 )
    {
      v10 = 1000000000.0;
    }
    else
    {
      v10 = 1000000000.0;
      do
      {
        v14 = *v12;
        if ( (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)*v12 + 8))(*v12) == 2 )
        {
          if ( rgl_intersect_bodies(v14, v36, 1, v32) )
          {
            v15 = (float)(v34 - a1[1]) * (float)(v34 - a1[1]);
            v16 = (float)(v35 - a1[2]) * (float)(v35 - a1[2]);
            if ( (float)((float)((float)((float)(v33 - *a1) * (float)(v33 - *a1)) + v15) + v16) < v10 )
            {
              v10 = (float)((float)((float)(v33 - *a1) * (float)(v33 - *a1)) + v15) + v16;
              *a3 = v14;
            }
          }
        }
        --v13;
        ++v12;
      }
      while ( v13 );
    }
  }
  v17 = v10 + 0.25;
  v18 = *(_DWORD *)cur_mission;
  v19 = *(_DWORD **)(*(_DWORD *)cur_mission + 144);
  if ( (unsigned int)v19 < *(_DWORD *)(*(_DWORD *)cur_mission + 148) )
  {
    v20 = v29;
    do
    {
      v21 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v19 + 8))(*v19);
      if ( v21 == 9 )
        goto LABEL_19;
      v22 = 9;
      if ( (v21 & 1) != 0 )
      {
        do
        {
          v23 = v21 ^ v22;
          v22 >>= 1;
          v21 >>= 1;
        }
        while ( ((v23 >> 1) & 1) == 0 );
        if ( !v22 )
LABEL_19:
          v29[v5++] = *v19;
      }
      ++v19;
    }
    while ( (unsigned int)v19 < *(_DWORD *)(v18 + 148) );
    if ( v5 >= 1 )
    {
      do
      {
        v24 = *v20;
        if ( *(_DWORD *)(*v20 + 16) == 12 )
        {
          v25 = *(_DWORD *)(v24 + 152);
          if ( v25 )
          {
            if ( rgl_intersect_bodies(v25, v36, 1, v32)
              && (float)((float)((float)((float)(v33 - *a1) * (float)(v33 - *a1))
                               + (float)((float)(v34 - a1[1]) * (float)(v34 - a1[1])))
                       + (float)((float)(v35 - a1[2]) * (float)(v35 - a1[2]))) <= v17 )
            {
              v17 = (float)((float)((float)(v33 - *a1) * (float)(v33 - *a1))
                          + (float)((float)(v34 - a1[1]) * (float)(v34 - a1[1])))
                  + (float)((float)(v35 - a1[2]) * (float)(v35 - a1[2]));
              *a3 = 0;
              *a4 = v24;
            }
          }
        }
        --v5;
        ++v20;
      }
      while ( v5 );
    }
  }
  return LODWORD(v17);
}
