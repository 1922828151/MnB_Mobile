/*
 * func-name: _ZN7Mission15add_missile_auxERKbRK7rglVec3S4_S4_RK4ItemS7_ifi
 * func-address: 0xeafb4
 * export-type: decompile
 * callers: 0xf3038, 0xf50f0, 0x1555e0
 * callees: 0x512bc, 0x513d0, 0x51b44, 0x5cd20, 0x6e824, 0x78f90, 0x88afc, 0xacf50, 0xcd948, 0xd0f28, 0xd14b0, 0xd31ec, 0xe8ef8, 0xec11c, 0x102768, 0x102a40, 0x1ad754, 0x1f7488, 0x1f75d4, 0x200d6c, 0x2086e0, 0x20ddf0, 0x20df1c, 0x20e318
 */

unsigned int __fastcall Mission::add_missile_aux(
        int a1,
        _BYTE *a2,
        __int64 *a3,
        float *a4,
        _QWORD *a5,
        int *a6,
        int a7,
        unsigned int a8,
        float a9,
        int a10)
{
  float v10; // s24
  __int64 v12; // d17
  float v13; // s22
  float v14; // s20
  unsigned int v15; // r6
  float v16; // s18
  int v17; // r0
  int v18; // r2
  __int64 v19; // d16
  int v20; // r0
  int v21; // r0
  int v22; // r1
  int v23; // r5
  unsigned int v24; // r7
  int v25; // r8
  int v26; // r11
  int v27; // r1
  __int64 *v28; // r0
  __int64 v29; // d17
  int v30; // r0
  int v31; // r1
  int v32; // r2
  int v33; // r5
  int v34; // r4
  __int64 v35; // d16
  bool v36; // zf
  unsigned int v37; // r0
  int v38; // r5
  char *weapon_item_ref; // r8
  int v40; // r4
  int v41; // r7
  int v42; // r0
  float v43; // r0
  float v44; // s0
  int v45; // r0
  float v46; // r0
  float v47; // s0
  int v48; // r0
  int v49; // r1
  _DWORD *v50; // r4
  int v51; // r0
  int v52; // r3
  int v53; // r10
  int v54; // r12
  int v55; // r9
  rglMeta_mesh *meta_mesh_copy; // r5
  int v57; // r1
  int v58; // r7
  unsigned int v59; // r2
  int v60; // r3
  int v61; // r5
  _DWORD *v62; // r4
  int v63; // r1
  int i; // r7
  int v65; // r6
  int v66; // r6
  int v67; // r0
  int v68; // r4
  rglMeta_mesh **v69; // r4
  rglMeta_mesh *v70; // t1
  int v71; // r2
  int v72; // r1
  int v73; // r4
  rglMeta_mesh *copy; // r12
  int v75; // r7
  _DWORD *v76; // r3
  int v77; // r1
  int *v78; // r3
  int v79; // t1
  unsigned int v80; // r6
  _DWORD *v81; // r1
  int v82; // r4
  __int64 v83; // d17
  __int64 v84; // d17
  void (__fastcall *v85)(int, int *, int); // r3
  int v86; // s0
  __int64 v87; // d17
  __int64 v88; // d17
  __int64 v89; // d17
  __int64 v90; // d17
  __int64 v91; // d17
  int v92; // r10
  int v93; // r0
  int v94; // r1
  int v95; // r2
  int v96; // r1
  int v97; // r1
  int v98; // r1
  int v99; // r1
  int v100; // r1
  int v101; // r0
  __int16 v102; // r4
  int v103; // r7
  int v104; // r1
  int v105; // r1
  int v106; // r5
  int v107; // r4
  int v108; // r11
  int v109; // r0
  int v110; // r1
  _QWORD *v111; // r0
  __int64 v112; // d16
  __int64 v113; // d17
  __int64 v114; // d18
  __int64 v115; // d19
  __int64 v116; // d20
  __int64 v117; // d21
  __int64 v118; // d23
  _QWORD *v119; // r1
  _QWORD *v120; // r1
  _QWORD *v121; // r1
  int v122; // r8
  __int64 v123; // d16
  __int64 v124; // d17
  __int64 v125; // d18
  __int64 v126; // d19
  __int64 v127; // d20
  __int64 v128; // d21
  __int64 v129; // d23
  _QWORD *v130; // r0
  _QWORD *v131; // r0
  _QWORD *v132; // r0
  _QWORD *v133; // r0
  int v134; // r8
  int v135; // r0
  int v136; // r1
  int v137; // r5
  int v139; // [sp+Ch] [bp-230Ch]
  unsigned int v142; // [sp+18h] [bp-2300h]
  int v143; // [sp+1Ch] [bp-22FCh]
  int v144; // [sp+20h] [bp-22F8h]
  int v145; // [sp+28h] [bp-22F0h] BYREF
  _QWORD v146[8]; // [sp+30h] [bp-22E8h] BYREF
  int v147; // [sp+74h] [bp-22A4h] BYREF
  _BYTE v148[144]; // [sp+78h] [bp-22A0h] BYREF
  float v149[4]; // [sp+108h] [bp-2210h] BYREF
  __int128 v150; // [sp+118h] [bp-2200h] BYREF
  _QWORD v151[1055]; // [sp+128h] [bp-21F0h] BYREF
  __int64 v152; // [sp+2220h] [bp-F8h]
  __int64 v153; // [sp+2228h] [bp-F0h]
  int v154; // [sp+2234h] [bp-E4h] BYREF
  __int64 v155; // [sp+2238h] [bp-E0h] BYREF
  int v156; // [sp+2240h] [bp-D8h]
  int v157; // [sp+2244h] [bp-D4h]
  __int64 v158; // [sp+2248h] [bp-D0h]
  int v159; // [sp+2250h] [bp-C8h]
  int v160; // [sp+2254h] [bp-C4h]

  v12 = a3[1];
  v152 = *a3;
  v153 = v12;
  v13 = *a4 * a9;
  v14 = a4[1] * a9;
  v15 = a10;
  v16 = a4[2] * a9;
  if ( *a2 )
  {
    LODWORD(v150) = off_3D1CD8;
    LODWORD(v151[1028]) = 2;
    v151[1029] = qword_7B18C0;
    LODWORD(v151[1035]) = -1;
    v17 = 0;
    LOBYTE(v151[1]) = 0;
    HIDWORD(v151[1025]) = 0;
    HIDWORD(v151[1032]) = 0;
    LODWORD(v151[1031]) = -1;
    LODWORD(v151[1030]) = -1;
    HIDWORD(v151[1034]) = 0;
    v18 = *(_DWORD *)(a1 + 48);
    if ( v18 == *(_DWORD *)(a1 + 52) )
    {
      std::vector<Missile>::_M_emplace_back_aux<Missile const&>(a1 + 44, &v150);
      v20 = *(_DWORD *)(a1 + 48);
    }
    else
    {
      if ( v18 )
      {
        v19 = *(_QWORD *)((char *)&v150 + 4);
        *(_DWORD *)(v18 + 12) = HIDWORD(v150);
        *(_QWORD *)(v18 + 4) = v19;
        *(_DWORD *)v18 = off_3D1CD8;
        qmemcpy((void *)(v18 + 16), v151, 0x20F8u);
        v17 = *(_DWORD *)(a1 + 48);
      }
      v20 = v17 + 8456;
      *(_DWORD *)(a1 + 48) = v20;
    }
    v25 = a8;
    *(_BYTE *)(v20 - 8432) = 1;
    v144 = 1;
    v26 = v20 - 8456;
  }
  else
  {
    v21 = *(_DWORD *)(a1 + 44);
    v22 = *(_DWORD *)(a1 + 48);
    v144 = 1;
    if ( v22 != v21 )
    {
      v23 = 0;
      v24 = 0;
      while ( *(_DWORD *)(v21 + 8228 + v23) != a8 )
      {
        ++v24;
        v23 += 8456;
        if ( v24 >= 1072725985 * ((v22 - v21) >> 3) )
          goto LABEL_20;
      }
      v27 = v21 + v23;
      v28 = (__int64 *)(v21 + v23 + 140);
      v29 = v28[1];
      v152 = *v28;
      v153 = v29;
      Missile::get_velocity_vec(v149, v27);
      v13 = v149[0];
      v14 = v149[1];
      v16 = v149[2];
      v10 = v149[3];
      Missile::stick_and_remove_missile((Missile *)(*(_DWORD *)(a1 + 44) + v23));
      v30 = *(_DWORD *)(a1 + 44);
      v31 = *(_DWORD *)(a1 + 48);
      if ( v30 + 8456 - v31 + v23 )
      {
        v32 = v31 - (v30 + 8456 + v23);
        if ( v32 >= 1 )
        {
          v33 = v30 + v23;
          v34 = 1072725985 * (v32 >> 3);
          do
          {
            v35 = *(_QWORD *)(v33 + 8460);
            *(_DWORD *)(v33 + 12) = *(_DWORD *)(v33 + 8468);
            *(_QWORD *)(v33 + 4) = v35;
            qmemcpy((void *)(v33 + 16), (const void *)(v33 + 8472), 0x20F8u);
            --v34;
            v33 += 8456;
          }
          while ( v34 > 0 );
          v31 = *(_DWORD *)(a1 + 48);
        }
      }
      else
      {
        v31 = v30 + 8456 + v23;
      }
      *(_DWORD *)(a1 + 48) = v31 - 8456;
      (**(void (***)(void))(v31 - 8456))();
      v144 = 0;
    }
LABEL_20:
    v36 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
      v36 = *(_DWORD *)(a1 + 120) == a8;
    if ( v36 )
    {
      if ( *a6 >= 0 )
      {
        v37 = *(unsigned __int8 *)(item_kinds + 3120 * *a6 + 3016);
        if ( v37 <= 0x11 && ((unsigned int)"e" & (1 << v37)) != 0 )
        {
          v38 = 0;
          if ( Agent::get_weapon_item_ref(
                 (Agent *)(24240 * (a8 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (a8 >> 4))),
                 0) )
          {
            weapon_item_ref = Agent::get_weapon_item_ref(
                                (Agent *)(24240 * (a8 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (a8 >> 4))),
                                0);
            v40 = *((_DWORD *)weapon_item_ref + 1);
            if ( *(int *)weapon_item_ref >= 0 )
            {
              v41 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)weapon_item_ref + 3084);
              v42 = 0;
              if ( v41 )
              {
                v42 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)weapon_item_ref + 3084);
                if ( (v40 & 0xFF000000) == 0x2A000000 )
                {
                  v43 = floorf((float)v41 * 0.13);
                  v44 = (float)((float)v41 * 0.13) - v43;
                  v45 = (int)v43;
                  if ( v44 > 0.5 )
                    ++v45;
                  if ( v45 < 1 )
                    v45 = 1;
                  v42 = v45 + v41;
                }
              }
              v38 = (unsigned __int8)v40 + 1;
              if ( (unsigned __int8)v40 >= v42 )
              {
                v38 = 0;
                if ( v41 )
                {
                  if ( (v40 & 0xFF000000) == 0x2A000000 )
                  {
                    v46 = floorf((float)v41 * 0.13);
                    v47 = (float)((float)v41 * 0.13) - v46;
                    v48 = (int)v46;
                    if ( v47 > 0.5 )
                      ++v48;
                    if ( v48 < 1 )
                      v48 = 1;
                    v38 = v48 + v41;
                  }
                  else
                  {
                    v38 = v41;
                  }
                }
              }
            }
            *((_DWORD *)weapon_item_ref + 1) = v38 | v40 & 0xFFFFFF00;
          }
        }
      }
      v49 = HIDWORD(rgl_cur_msec[*(_DWORD *)(a1 + 1096)]);
      *(_DWORD *)(a1 + 1104) = rgl_cur_msec[*(_DWORD *)(a1 + 1096)];
      *(_DWORD *)(a1 + 1108) = v49;
    }
    v15 = a10;
    if ( a10 < 0 )
    {
      v51 = *(_DWORD *)(a1 + 68);
      if ( v51 == *(_DWORD *)(a1 + 64) )
      {
        rglStable_vector<Missile>::add_free_ids(a1 + 56);
        v51 = *(_DWORD *)(a1 + 68);
      }
      v15 = *(_DWORD *)(v51 - 4);
      *(_DWORD *)(a1 + 68) = v51 - 4;
      v50 = (_DWORD *)(a1 + 76);
      v52 = 8456 * (v15 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 76) + 4 * (v15 >> 4));
      *(_DWORD *)(v52 + 4) = 1;
      *(_DWORD *)(v52 + 12) = (*(_DWORD *)(a1 + 92))++;
      if ( (signed int)v15 >= *(_DWORD *)(a1 + 56) )
        *(_DWORD *)(a1 + 56) = v15 + 1;
      (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(*v50 + 4 * (v15 >> 4)) + 8456 * (v15 & 0xF)) + 8))();
    }
    else
    {
      rglStable_vector<Missile>::add_new_at_index(a1 + 56, a10);
      v50 = (_DWORD *)(a1 + 76);
    }
    v25 = a8;
    v26 = 8456 * (v15 & 0xF) + *(_DWORD *)(*v50 + ((v15 >> 2) & 0x3FFFFFFC));
  }
  v142 = v15;
  v53 = rglScene::add_entity(*(rglScene **)a1, 9);
  *(_DWORD *)(v53 + 16) = 2;
  v143 = item_kinds;
  v139 = *a6;
  v54 = *(_DWORD *)a7;
  v55 = *(unsigned __int8 *)(item_kinds + 3120 * *a6 + 3016);
  if ( *(int *)a7 < 0 )
  {
    meta_mesh_copy = 0;
  }
  else
  {
    meta_mesh_copy = 0;
    if ( v54 < num_item_kinds )
    {
      v57 = 0;
      meta_mesh_copy = 0;
      if ( v54 >= 0 )
        v57 = *(unsigned __int8 *)(a7 + 7);
      v58 = item_kinds + 3120 * v54;
      v59 = 1u >> (32 - v57);
      if ( v57 - 32 >= 0 )
        v59 = 1 << (v57 - 32);
      v60 = *(_DWORD *)(v58 + 516);
      if ( v60 >= 1 )
      {
        v61 = 1 << v57;
        v62 = (_DWORD *)(v58 + 728);
        v63 = -1;
        for ( i = 0; i != v60; ++i )
        {
          v65 = v62[1];
          if ( (v65 & 0xF0000000) == 0x20000000 )
          {
            v66 = v65 & v59;
            if ( v63 == -1 )
              v63 = i;
            if ( *v62 & v61 | v66 )
              v63 = i;
          }
          v62 += 38;
        }
        meta_mesh_copy = 0;
        if ( v63 >= 0 )
        {
          v67 = item_kinds + 3120 * v54;
          v68 = v67 + 4 * v63;
          v70 = *(rglMeta_mesh **)(v68 + 520);
          v69 = (rglMeta_mesh **)(v68 + 520);
          meta_mesh_copy = v70;
          if ( !v70 )
          {
            meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                               (rglResource_manager *)&rgl_rm,
                                               (const rglString *)(v67 + 152 * v63 + 584),
                                               1);
            *v69 = meta_mesh_copy;
          }
        }
      }
    }
  }
  if ( v55 != 0xA )
  {
    if ( !meta_mesh_copy )
    {
      rglString::rglString((rglString *)v148, "flying_missile");
      meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::get_reference_meta_mesh(
                                         (rglResource_manager *)&rgl_rm,
                                         (const rglString *)v148);
      rglString::~rglString((rglString *)v148);
LABEL_84:
      if ( !meta_mesh_copy )
        goto LABEL_91;
    }
  }
  else if ( !meta_mesh_copy )
  {
    v71 = *a6;
    if ( *a6 < 0 || v71 >= num_item_kinds )
      goto LABEL_91;
    v72 = 0;
    if ( v71 >= 0 )
      v72 = *((unsigned __int8 *)a6 + 7);
    meta_mesh_copy = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier((Item_kind *)(item_kinds + 3120 * v71), v72);
    goto LABEL_84;
  }
  v73 = 0;
  copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_copy, 0);
  v75 = *((_DWORD *)copy + 28);
  if ( v75 >= 1 )
  {
    do
    {
      v76 = (_DWORD *)((char *)copy + 12 * v73);
      v79 = v76[13];
      v78 = v76 + 13;
      v77 = v79;
      v80 = 0;
      if ( v78[1] != v79 )
      {
        do
        {
          v81 = *(_DWORD **)(v77 + 4 * v80++);
          v81[111] = 1065353216;
          v81[112] = 0;
          v81[113] = 0;
          v81[115] = 0;
          v81[116] = 1065353216;
          v81[117] = 0;
          v81[119] = 0;
          v81[120] = 0;
          v81[121] = 1065353216;
          v81[123] = 0;
          v81[124] = 0;
          v81[125] = 0;
          v77 = *v78;
        }
        while ( v80 < (v78[1] - *v78) >> 2 );
        v75 = *((_DWORD *)copy + 28);
      }
      ++v73;
    }
    while ( v73 < v75 );
  }
  rglEntity::add_meta_mesh((rglEntity *)v53, copy);
LABEL_91:
  v82 = 0;
  v83 = *((_QWORD *)a4 + 1);
  *(_QWORD *)(v53 + 104) = *(_QWORD *)a4;
  *(_QWORD *)(v53 + 112) = v83;
  *(_DWORD *)(v53 + 120) = 0;
  *(_DWORD *)(v53 + 124) = 0;
  *(_DWORD *)(v53 + 128) = 1065353216;
  rglMat3::ortogonalize((rglMat3 *)(v53 + 88));
  v84 = a3[1];
  *(_QWORD *)(v53 + 136) = *a3;
  *(_QWORD *)(v53 + 144) = v84;
  v85 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v53 + 28);
  v147 = 1056964608;
  v85(v53, &v147, 1);
  v86 = *(_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)v53 + 24))(v53);
  *(_DWORD *)(v53 + 224) = 0;
  *(_DWORD *)(v53 + 228) = v86;
  *(_DWORD *)(v53 + 232) = 0;
  *(_BYTE *)(v53 + 288) = 0;
  *(_DWORD *)(v26 + 8220) = v53;
  v87 = a3[1];
  *(_QWORD *)(v26 + 140) = *a3;
  *(_QWORD *)(v26 + 148) = v87;
  v88 = v153;
  *(_QWORD *)(v26 + 108) = v152;
  *(_QWORD *)(v26 + 116) = v88;
  v89 = a3[1];
  *(_QWORD *)(v26 + 124) = *a3;
  *(_QWORD *)(v26 + 132) = v89;
  v90 = *((_QWORD *)a4 + 1);
  *(_QWORD *)(v26 + 172) = *(_QWORD *)a4;
  *(_QWORD *)(v26 + 180) = v90;
  *(float *)(v26 + 188) = v13;
  *(float *)(v26 + 192) = v14;
  *(float *)(v26 + 196) = v16;
  *(float *)(v26 + 200) = v10;
  v91 = a5[1];
  *(_QWORD *)(v26 + 204) = *a5;
  *(_QWORD *)(v26 + 212) = v91;
  if ( *a6 < 0 )
  {
    v92 = v25;
  }
  else
  {
    v92 = v25;
    v93 = *(unsigned __int8 *)(item_kinds + 3120 * *a6 + 3088);
    if ( *(_BYTE *)(item_kinds + 3120 * *a6 + 3088) )
    {
      v82 = *(unsigned __int8 *)(item_kinds + 3120 * *a6 + 3088);
      switch ( *((_BYTE *)a6 + 7) )
      {
        case 1:
          v82 = v93 - 5;
          break;
        case 2:
        case 3:
          v82 = v93 - 3;
          break;
        case 4:
          v82 = v93 - 1;
          break;
        case 7:
          v82 = v93 - 2;
          break;
        case 0xA:
          v82 = v93 + 1;
          break;
        case 0xD:
        case 0x13:
          v82 = v93 + 3;
          break;
        case 0xE:
          v82 = v93 + 4;
          break;
        case 0x11:
          v82 = v93 + 5;
          break;
        case 0x12:
          v82 = v93 + 2;
          break;
        default:
          break;
      }
    }
  }
  *(float *)(v26 + 8236) = (float)v82;
  if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * *a6 + 3016) - 8 <= 1 )
  {
    v94 = 0;
    if ( *(int *)a7 >= 0 )
    {
      v95 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a7 + 3088);
      if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a7 + 3088) )
      {
        v94 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a7 + 3088);
        switch ( *(_BYTE *)(a7 + 7) )
        {
          case 1:
            v94 = v95 - 5;
            break;
          case 2:
          case 3:
            v94 = v95 - 3;
            break;
          case 4:
            v94 = v95 - 1;
            break;
          case 7:
            v94 = v95 - 2;
            break;
          case 0xA:
            v94 = v95 + 1;
            break;
          case 0xD:
          case 0x13:
            v94 = v95 + 3;
            break;
          case 0xE:
            v94 = v95 + 4;
            break;
          case 0x11:
            v94 = v95 + 5;
            break;
          case 0x12:
            v94 = v95 + 2;
            break;
          default:
            break;
        }
      }
    }
    *(float *)(v26 + 8236) = (float)v82 + (float)v94;
  }
  *(float *)(v26 + 8232) = a9;
  *(_DWORD *)(v26 + 8228) = v92;
  v96 = *a6;
  *(_DWORD *)(v26 + 8260) = a6[1];
  *(_DWORD *)(v26 + 8256) = v96;
  v97 = *(_DWORD *)a7;
  *(_DWORD *)(v26 + 8268) = *(_DWORD *)(a7 + 4);
  *(_DWORD *)(v26 + 8264) = v97;
  v98 = rgl_cur_msec[*(_DWORD *)(v26 + 8240)];
  *(_DWORD *)(v26 + 8252) = HIDWORD(rgl_cur_msec[*(_DWORD *)(v26 + 8240)]);
  *(_DWORD *)(v26 + 8248) = v98;
  Missile::start_up((Missile *)v26);
  v99 = *(_DWORD *)(v143 + 3120 * v139 + 3024) & 0xFF000;
  if ( v99 != 0x30000 )
  {
    if ( v99 != 0x20000 )
      v100 = 0;
    else
      v100 = 1094713344;
    *(_DWORD *)(v26 + 8276) = v100;
  }
  else
  {
    *(_DWORD *)(v26 + 8276) = 1086324736;
  }
  if ( v144 == 1 && v92 >= 0 )
  {
    v101 = cur_mission;
    if ( *(_DWORD *)(cur_mission + 8) > v92 )
    {
      v102 = v92 & 0xF;
      v103 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)v92 >> 4));
      v104 = 24240 * (v92 & 0xF) + v103;
      if ( *(_DWORD *)(v104 + 4) )
      {
        v105 = *(_DWORD *)(v104 + 1272);
        if ( v105 )
        {
          v106 = *(_DWORD *)(v105 + 696);
          if ( !*(_BYTE *)(v106 + 88) )
          {
            if ( *(_DWORD *)(v106 + 112) )
            {
              if ( *(int *)v106 >= 1 )
              {
                v107 = 0;
                v108 = 504;
                do
                {
                  v109 = *(_DWORD *)(v106 + 4);
                  v110 = *(_DWORD *)(v109 + v108);
                  if ( v110 == -1 )
                  {
                    v111 = (_QWORD *)(v109 + v108);
                    v112 = *(_QWORD *)((char *)v111 - 404);
                    v113 = *(_QWORD *)((char *)v111 - 396);
                    v114 = *(_QWORD *)((char *)v111 - 420);
                    v115 = *(_QWORD *)((char *)v111 - 412);
                    v116 = *(_QWORD *)((char *)v111 - 436);
                    v117 = *(_QWORD *)((char *)v111 - 428);
                    v118 = *(_QWORD *)((char *)v111 - 380);
                    v119 = (_QWORD *)((char *)v111 - 324);
                    *v119 = *(_QWORD *)((char *)v111 - 388);
                    v119[1] = v118;
                    v120 = (_QWORD *)((char *)v111 - 340);
                    *v120 = v112;
                    v120[1] = v113;
                    v121 = (_QWORD *)((char *)v111 - 356);
                    v111 = (_QWORD *)((char *)v111 - 372);
                    *v121 = v114;
                    v121[1] = v115;
                    *v111 = v116;
                    v111[1] = v117;
                  }
                  else
                  {
                    v122 = v109 + v108;
                    rglMatrix_frame::transform_to_parent(
                      (float *)&v150,
                      (float *)(v109 + 532 * v110 + 132),
                      (float *)(v109 + v108 - 436));
                    v123 = v150;
                    v124 = *((_QWORD *)&v150 + 1);
                    v125 = v151[2];
                    v126 = v151[3];
                    v127 = v151[0];
                    v128 = v151[1];
                    v129 = v151[5];
                    v130 = (_QWORD *)(v122 - 324);
                    *v130 = v151[4];
                    v130[1] = v129;
                    v131 = (_QWORD *)(v122 - 340);
                    *v131 = v125;
                    v131[1] = v126;
                    v132 = (_QWORD *)(v122 - 356);
                    *v132 = v127;
                    v132[1] = v128;
                    v133 = (_QWORD *)(v122 - 372);
                    *v133 = v123;
                    v133[1] = v124;
                  }
                  v108 += 532;
                  ++v107;
                }
                while ( v107 < *(_DWORD *)v106 );
              }
              *(_DWORD *)(v106 + 92) = 0;
              *(_BYTE *)(v106 + 88) = 1;
              v102 = v92 & 0xF;
            }
            else
            {
              rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v105 + 696));
            }
          }
          rglMatrix_frame::transform_to_parent(
            (float *)v146,
            (float *)(24240 * v102 + v103 + 196),
            (float *)(*(_DWORD *)(v106 + 4) + 10240));
          *(_QWORD *)&dword_7B2590 = v146[6];
          *(_QWORD *)&flt_7B2598 = v146[7];
          *(_QWORD *)&dword_7B2580 = v146[4];
          *(_QWORD *)&dword_7B2588 = v146[5];
          *(_QWORD *)&dword_7B2570 = v146[2];
          *(_QWORD *)&dword_7B2578 = v146[3];
          *(_QWORD *)&dword_7B2560 = v146[0];
          *(_QWORD *)&dword_7B2568 = v146[1];
          v101 = cur_mission;
        }
        else
        {
          dword_7B2560 = 1065353216;
          dword_7B2564 = 0;
          dword_7B2568 = 0;
          dword_7B2570 = 0;
          dword_7B2574 = 1065353216;
          dword_7B2578 = 0;
          dword_7B2580 = 0;
          dword_7B2584 = 0;
          dword_7B2588 = 1065353216;
          dword_7B2590 = 0;
          dword_7B2594 = 0;
          flt_7B2598 = 0.0;
        }
        v134 = cur_game;
        Agent::get_weapon_item(
          &v145,
          24240 * v102 + *(_DWORD *)(*(_DWORD *)(v101 + 24) + 4 * ((unsigned int)v92 >> 4)),
          0);
        v135 = *(_DWORD *)a7;
        v136 = *a6;
        v160 = *(int *)a7 >> 31;
        v155 = v92;
        v156 = v145;
        v137 = -1;
        v157 = v145 >> 31;
        v158 = v136;
        v159 = v135;
        v154 = 4;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + v134)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 15712), (const rglString *)(v134 + 102980)) == 1 )
        {
          v137 = *(_DWORD *)(v134 + 103124) | 0x330000;
        }
        if ( dword_7BACD4 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACD4 + 152),
            0x200000,
            0,
            &v154,
            &v155,
            v137);
      }
    }
  }
  return v142;
}
