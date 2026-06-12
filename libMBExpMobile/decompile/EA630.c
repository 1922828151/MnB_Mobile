/*
 * func-name: _ZN7Mission26equip_agent_entity_weaponsEP19rglStrategic_entityiiPP12rglMeta_meshRjPK4Itemi
 * func-address: 0xea630
 * export-type: decompile
 * callers: 0x95c68, 0x9b558, 0xa70dc, 0xa7344, 0xa8aa8, 0xf2064, 0x108d3c
 * callees: 0x512bc, 0x6e824, 0x72bcc, 0xab188, 0xacf50, 0xae920, 0xcd948, 0xe9eb8, 0xe9fc4, 0x1aab3c, 0x1f75d4, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e318, 0x352e0c
 */

int __fastcall Mission::equip_agent_entity_weapons(
        int **this,
        rglStrategic_entity *a2,
        int a3,
        int a4,
        rglMeta_mesh **a5,
        unsigned int *a6,
        const Item *a7,
        int a8)
{
  int v8; // r9
  unsigned __int32 v9; // r6
  int v10; // r11
  unsigned __int32 v11; // r4
  int v12; // r0
  rglMeta_mesh *v13; // r5
  unsigned __int32 v14; // r4
  int v15; // r0
  rglMeta_mesh *v16; // r5
  unsigned __int32 v17; // r4
  int v18; // r0
  rglMeta_mesh *v19; // r5
  unsigned __int32 v20; // r10
  int v21; // r4
  int v22; // r7
  int v23; // r5
  rglMeta_mesh *v24; // r5
  rglMeta_mesh *v25; // r5
  unsigned __int32 v26; // r6
  rglMeta_mesh *v27; // r5
  int v28; // r0
  int v29; // r1
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  rglMeta_mesh *copy; // r2
  int v32; // r0
  int v33; // r1
  _DWORD *v34; // r7
  _DWORD *v35; // r7
  unsigned int v36; // t1
  int *v37; // r6
  int v38; // t1
  __int64 v39; // d20
  __int64 v40; // d21
  __int64 v41; // d16
  __int64 v42; // d17
  __int64 v43; // d18
  __int64 v44; // d19
  __int64 v45; // d23
  int v46; // r1
  rglMeta_mesh *v47; // r0
  rglMeta_mesh *v48; // r2
  rglSkeleton *v49; // r0
  rglSkeleton *v50; // r0
  int v51; // r0
  bool v52; // zf
  int v53; // r11
  int v54; // r9
  int v55; // r6
  int v56; // r4
  int v57; // r12
  unsigned int v58; // r1
  int v59; // r2
  int v60; // r3
  int v61; // r7
  int v62; // r0
  int v63; // r4
  _DWORD *v64; // r6
  int v65; // r0
  int v66; // r0
  rglMeta_mesh *meta_mesh_copy; // r0
  int v68; // r12
  unsigned int v69; // r3
  int v70; // r7
  int v71; // r5
  int v72; // r2
  _DWORD *v73; // r6
  int v74; // r4
  int v75; // r4
  int v76; // r4
  rglMeta_mesh **v77; // r4
  rglMeta_mesh *v78; // t1
  rglMeta_mesh *v79; // r5
  __int64 v80; // d16
  __int64 v81; // d17
  __int64 v82; // d18
  __int64 v83; // d19
  __int64 v84; // d20
  __int64 v85; // d21
  __int64 v86; // d23
  int v88; // [sp+38h] [bp-378h]
  _BYTE *v91; // [sp+44h] [bp-36Ch]
  int v92; // [sp+4Ch] [bp-364h]
  unsigned __int32 v93; // [sp+50h] [bp-360h]
  int v95; // [sp+58h] [bp-358h]
  rglMeta_mesh *v96; // [sp+5Ch] [bp-354h]
  int v97; // [sp+60h] [bp-350h] BYREF
  int v98; // [sp+64h] [bp-34Ch] BYREF
  float v99[36]; // [sp+68h] [bp-348h] BYREF
  int v100; // [sp+F8h] [bp-2B8h] BYREF
  int v101; // [sp+FCh] [bp-2B4h] BYREF
  _BYTE v102[144]; // [sp+100h] [bp-2B0h] BYREF
  _BYTE v103[144]; // [sp+190h] [bp-220h] BYREF
  _BYTE v104[144]; // [sp+220h] [bp-190h] BYREF
  _BYTE v105[144]; // [sp+2B0h] [bp-100h] BYREF
  int v106; // [sp+340h] [bp-70h] BYREF
  int v107; // [sp+344h] [bp-6Ch]
  __int64 v108; // [sp+348h] [bp-68h] BYREF
  __int64 v109; // [sp+350h] [bp-60h]
  __int64 v110; // [sp+358h] [bp-58h]
  __int64 v111; // [sp+360h] [bp-50h]
  __int64 v112; // [sp+368h] [bp-48h]
  __int64 v113; // [sp+370h] [bp-40h]
  __int64 v114; // [sp+378h] [bp-38h]
  __int64 v115; // [sp+380h] [bp-30h]

  v8 = a4;
  if ( !a2 )
  {
    v9 = 0;
    v88 = a3 >> 31;
    do
    {
      v10 = a6[2 * v9];
      v107 = a6[2 * v9 + 1];
      v106 = v10;
      if ( v10 >= 0 )
      {
        v20 = v9 + 9;
        v21 = *(_DWORD *)(v8 + 4 * (v9 + 9));
        v93 = v9;
        v22 = item_kinds;
        if ( !v21 )
          goto LABEL_29;
        Item::get_mesh_name__((Item *)v102, (int)&v106);
        v23 = rglString::same_as((rglString *)(v21 + 188), (const rglString *)v102);
        rglString::~rglString((rglString *)v102);
        if ( !v23 )
        {
          v24 = *(rglMeta_mesh **)(v8 + 4 * v20);
          if ( v24 )
          {
            rglSkeleton::remove_meta_mesh_without_delete(this[174], *(_DWORD *)(v8 + 4 * v20));
            rglMeta_mesh::~rglMeta_mesh(v24);
            operator delete(v24);
          }
          v25 = *(rglMeta_mesh **)(v8 + 4 * (v9 + 13));
          if ( v25 )
          {
            rglSkeleton::remove_meta_mesh_without_delete(this[174], *(_DWORD *)(v8 + 4 * (v9 + 13)));
            rglMeta_mesh::~rglMeta_mesh(v25);
            operator delete(v25);
          }
          v26 = v9 + 17;
          v27 = *(rglMeta_mesh **)(v8 + 4 * (v93 + 17));
          if ( v27 )
          {
            rglSkeleton::remove_meta_mesh_without_delete(this[174], *(_DWORD *)(v8 + 4 * v26));
            rglMeta_mesh::~rglMeta_mesh(v27);
            operator delete(v27);
          }
          *(_DWORD *)(v8 + 4 * v20) = 0;
          *(_DWORD *)(v8 + 4 * (v93 + 13)) = 0;
          *(_DWORD *)(v8 + 4 * v26) = 0;
LABEL_29:
          v92 = v22 + 3120 * v10;
          v28 = *(unsigned __int8 *)(v92 + 3016);
          v91 = (_BYTE *)(v92 + 3016);
          if ( (unsigned int)(v28 - 2) >= 3 && ((unsigned int)(v28 - 8) > 9 || ((0x307u >> (v28 - 8)) & 1) == 0) )
          {
            if ( (unsigned int)(v28 - 5) < 2 )
            {
              v29 = 0;
              if ( v106 >= 0 )
                v29 = HIBYTE(v107);
              meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                                                         (Item_kind *)(item_kinds + 3120 * v106),
                                                         v29);
              copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
              *(_DWORD *)(v8 + 4 * v20) = copy;
              v96 = copy;
              if ( *v91 == 6 )
              {
                v32 = *((_DWORD *)copy + 28);
                v33 = 0;
                if ( v32 < 1 )
                {
                  v8 = a4;
                }
                else
                {
                  do
                  {
                    v95 = v33;
                    v34 = (_DWORD *)((char *)copy + 12 * v33);
                    v36 = v34[14];
                    v35 = v34 + 14;
                    v37 = (int *)*(v35 - 1);
                    if ( (unsigned int)v37 < v36 )
                    {
                      do
                      {
                        v38 = *v37++;
                        v99[0] = -0.000000043711;
                        v99[1] = 0.0;
                        v99[2] = 1.0;
                        v99[4] = 0.0;
                        v99[5] = 1.0;
                        v99[6] = 0.0;
                        v99[8] = -1.0;
                        v99[9] = -0.0;
                        v99[10] = -0.000000043711;
                        v99[12] = -0.01;
                        v99[13] = 0.0;
                        v99[14] = -0.03;
                        rglMatrix_frame::transform_to_parent((float *)&v108, v99, (float *)(v38 + 444));
                        v39 = v108;
                        v40 = v109;
                        v41 = v112;
                        v42 = v113;
                        v43 = v110;
                        v44 = v111;
                        v45 = v115;
                        *(_QWORD *)(v38 + 492) = v114;
                        *(_QWORD *)(v38 + 500) = v45;
                        *(_QWORD *)(v38 + 476) = v41;
                        *(_QWORD *)(v38 + 484) = v42;
                        *(_QWORD *)(v38 + 460) = v43;
                        *(_QWORD *)(v38 + 468) = v44;
                        *(_QWORD *)(v38 + 444) = v39;
                        *(_QWORD *)(v38 + 452) = v40;
                      }
                      while ( (unsigned int)v37 < *v35 );
                      v32 = *((_DWORD *)v96 + 28);
                    }
                    copy = v96;
                    v33 = v95 + 1;
                  }
                  while ( v95 + 1 < v32 );
                  v8 = a4;
                  copy = *(rglMeta_mesh **)(a4 + 4 * v20);
                }
              }
              v50 = (rglSkeleton *)this[174];
              v100 = 19;
              rglSkeleton::add_meta_mesh_to_bone(v50, &v100, copy);
              *(_DWORD *)(*(_DWORD *)(v8 + 4 * v20) + 184) = 0;
              goto LABEL_49;
            }
            if ( v28 != 7 )
            {
LABEL_49:
              v9 = v93;
              if ( *(_DWORD *)(v92 + 3024) & 0xF0000000 | *(_DWORD *)(v92 + 3028) & 7 )
              {
                v51 = (unsigned __int8)*v91;
                v52 = v51 == 7;
                if ( v51 != 7 )
                  v52 = v51 == 9;
                if ( !v52 )
                {
                  v53 = v8;
                  v54 = v106;
                  if ( v106 < 0 || v106 >= num_item_kinds )
                  {
                    rglString::rglString((rglString *)v99, "");
                  }
                  else
                  {
                    v55 = HIBYTE(v107);
                    v56 = item_kinds;
                    rglString::rglString((rglString *)v99);
                    v57 = v56 + 3120 * v54;
                    v58 = 1u >> (32 - v55);
                    if ( v55 - 32 >= 0 )
                      v58 = 1 << (v55 - 32);
                    v59 = *(_DWORD *)(v57 + 516);
                    if ( v59 >= 1 )
                    {
                      v60 = -1;
                      v61 = 1 << v55;
                      v62 = v56 + 3120 * v54;
                      v63 = 0;
                      v64 = (_DWORD *)(v62 + 728);
                      do
                      {
                        v65 = v64[1];
                        if ( (v65 & 0xF0000000) == 0x30000000 )
                        {
                          v66 = v65 & v58;
                          if ( v60 == -1 )
                            v60 = v63;
                          if ( *v64 & v61 | v66 )
                            v60 = v63;
                        }
                        ++v63;
                        v64 += 38;
                      }
                      while ( v59 != v63 );
                      if ( v60 != -1 )
                        rglString::operator=(v99, v57 + 152 * v60 + 584);
                    }
                  }
                  v9 = v93;
                  if ( SLODWORD(v99[3]) >= 2 )
                  {
                    meta_mesh_copy = 0;
                    if ( v54 >= 0 && v54 < num_item_kinds )
                    {
                      v68 = item_kinds + 3120 * v54;
                      meta_mesh_copy = 0;
                      v69 = 1u >> (32 - HIBYTE(v107));
                      if ( HIBYTE(v107) - 32 >= 0 )
                        v69 = 1 << (HIBYTE(v107) - 32);
                      v70 = *(_DWORD *)(v68 + 516);
                      if ( v70 >= 1 )
                      {
                        v71 = 0;
                        v72 = -1;
                        v73 = (_DWORD *)(item_kinds + 3120 * v54 + 728);
                        do
                        {
                          v74 = v73[1];
                          if ( (v74 & 0xF0000000) == 0x30000000 )
                          {
                            v75 = v74 & v69;
                            if ( v72 == -1 )
                              v72 = v71;
                            if ( *v73 & (1 << SHIBYTE(v107)) | v75 )
                              v72 = v71;
                          }
                          ++v71;
                          v73 += 38;
                        }
                        while ( v70 != v71 );
                        meta_mesh_copy = 0;
                        if ( v72 >= 0 )
                        {
                          v76 = v68 + 4 * v72;
                          v78 = *(rglMeta_mesh **)(v76 + 520);
                          v77 = (rglMeta_mesh **)(v76 + 520);
                          meta_mesh_copy = v78;
                          if ( !v78 )
                          {
                            meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                                               (rglResource_manager *)&rgl_rm,
                                                               (const rglString *)(v68 + 152 * v72 + 584),
                                                               1);
                            *v77 = meta_mesh_copy;
                          }
                        }
                      }
                    }
                    v79 = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_copy, 0);
                    Item_kind::get_holster_frame(v92, (float *)&v108, &v98, &v97);
                    v80 = v108;
                    v81 = v109;
                    v82 = v112;
                    v83 = v113;
                    v84 = v110;
                    v85 = v111;
                    v9 = v93;
                    v86 = v115;
                    *((_QWORD *)v79 + 21) = v114;
                    *((_QWORD *)v79 + 22) = v86;
                    *((_QWORD *)v79 + 19) = v82;
                    *((_QWORD *)v79 + 20) = v83;
                    *((_QWORD *)v79 + 17) = v84;
                    *((_QWORD *)v79 + 18) = v85;
                    *((_QWORD *)v79 + 15) = v80;
                    *((_QWORD *)v79 + 16) = v81;
                    *(_DWORD *)(v53 + 4 * v93 + 68) = v79;
                    rglSkeleton::add_meta_mesh_to_bone((rglSkeleton *)this[174], &v98, v79);
                  }
                  rglString::~rglString((rglString *)v99);
                  v8 = v53;
                }
              }
              goto LABEL_86;
            }
          }
          v46 = 0;
          if ( v106 >= 0 )
            v46 = HIBYTE(v107);
          v47 = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier((Item_kind *)(item_kinds + 3120 * v106), v46);
          v48 = (rglMeta_mesh *)rglMeta_mesh::create_copy(v47, 0);
          *(_DWORD *)(v8 + 4 * v20) = v48;
          v49 = (rglSkeleton *)this[174];
          v101 = 19;
          rglSkeleton::add_meta_mesh_to_bone(v49, &v101, v48);
          *(_DWORD *)(*(_DWORD *)(v8 + 4 * v20) + 184) = 0;
          if ( *(int *)(v92 + 3108) >= 1 )
          {
            *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = (unsigned __int32)a7;
            *(_DWORD *)(cur_game + 103680) = a3;
            *(unsigned __int32 *)((char *)&stru_19508.st_value + cur_game) = v93;
            *(_DWORD *)(cur_game + 103684) = *(_DWORD *)(v8 + 4 * v20);
            *(_DWORD *)(cur_game + 103688) = 0;
            qword_7B2060 = (int)a7;
            LODWORD(qword_7B2068) = a3;
            HIDWORD(qword_7B2068) = v88;
            Simple_trigger_list::tick((Simple_trigger_list *)(v92 + 3108), -50);
          }
          goto LABEL_49;
        }
      }
      else
      {
        rglString::rglString((rglString *)v105, "---");
        v11 = v9 + 9;
        v12 = *(_DWORD *)(v8 + 4 * (v9 + 9));
        if ( v12 && !rglString::same_as((rglString *)(v12 + 188), (const rglString *)v105) )
        {
          v13 = *(rglMeta_mesh **)(v8 + 4 * v11);
          rglSkeleton::remove_meta_mesh_without_delete(this[174], (int)v13);
          if ( v13 )
          {
            rglMeta_mesh::~rglMeta_mesh(v13);
            operator delete(v13);
          }
          *(_DWORD *)(v8 + 4 * v11) = 0;
        }
        rglString::~rglString((rglString *)v105);
        rglString::rglString((rglString *)v104, "---");
        v14 = v9 + 13;
        v15 = *(_DWORD *)(v8 + 4 * (v9 + 13));
        if ( v15 && !rglString::same_as((rglString *)(v15 + 188), (const rglString *)v104) )
        {
          v16 = *(rglMeta_mesh **)(v8 + 4 * v14);
          rglSkeleton::remove_meta_mesh_without_delete(this[174], (int)v16);
          if ( v16 )
          {
            rglMeta_mesh::~rglMeta_mesh(v16);
            operator delete(v16);
          }
          *(_DWORD *)(v8 + 4 * v14) = 0;
        }
        rglString::~rglString((rglString *)v104);
        rglString::rglString((rglString *)v103, "---");
        v17 = v9 + 17;
        v18 = *(_DWORD *)(v8 + 4 * (v9 + 17));
        if ( v18 && !rglString::same_as((rglString *)(v18 + 188), (const rglString *)v103) )
        {
          v19 = *(rglMeta_mesh **)(v8 + 4 * v17);
          rglSkeleton::remove_meta_mesh_without_delete(this[174], (int)v19);
          if ( v19 )
          {
            rglMeta_mesh::~rglMeta_mesh(v19);
            operator delete(v19);
          }
          *(_DWORD *)(v8 + 4 * v17) = 0;
        }
        rglString::~rglString((rglString *)v103);
      }
LABEL_86:
      ++v9;
    }
    while ( v9 != 4 );
  }
  return _stack_chk_guard;
}
