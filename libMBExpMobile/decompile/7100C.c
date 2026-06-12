/*
 * func-name: _ZN5Agent20update_weapon_meshesEv
 * func-address: 0x7100c
 * export-type: decompile
 * callers: 0x5a020, 0x847a8, 0x9b604
 * callees: 0x512bc, 0x51c88, 0x728ec, 0x72a6c, 0x72bcc, 0x74a64, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318
 */

int __fastcall Agent::update_weapon_meshes(Agent *this)
{
  int v2; // lr
  int v3; // r2
  _DWORD *v4; // r8
  _DWORD *v5; // r1
  int v6; // r4
  int v7; // r2
  int v8; // r6
  int v9; // r5
  int v10; // r1
  int v11; // r2
  _DWORD *v12; // r2
  unsigned int v13; // t1
  int *v14; // r4
  int v15; // r7
  int i; // r1
  int v17; // r3
  float v18; // s0
  int v19; // r1
  int v20; // r1
  _DWORD *v21; // r8
  int v22; // t1
  int v23; // r6
  int v24; // r7
  int v25; // r1
  int v26; // r2
  _DWORD *v27; // r2
  unsigned int v28; // t1
  int *v29; // r5
  int v30; // r1
  int j; // r4
  int v32; // r3
  float v33; // s0
  int v35; // r0
  char *v36; // r4
  int v37; // r1
  _DWORD *v38; // r4
  int v39; // t1
  int *v40; // r0
  bool v41; // zf
  int v42; // r0
  int v43; // r6
  int v44; // r1
  int v45; // r0
  bool v46; // zf
  int v47; // r3
  int v48; // r0
  __int64 *v49; // r1
  int v50; // r2
  bool v51; // zf
  float v52; // s0
  __int64 *v53; // r3
  __int64 v54; // d16
  __int64 v55; // d17
  __int64 *v56; // r0
  __int64 *v57; // r1
  __int64 v58; // d20
  __int64 v59; // d21
  __int64 v60; // d23
  __int64 v61; // d18
  __int64 v62; // d19
  rglString *v63; // r6
  int v64; // r4
  int v65; // r0
  const char *v66; // r0
  float v67; // s0
  rglString *v68; // r6
  int v69; // r4
  int v70; // r0
  const char *v71; // r0
  float v72; // s0
  rglString *v73; // r6
  int v74; // r4
  int v75; // r0
  const char *v76; // r0
  float v77; // s0
  _DWORD *v78; // r11
  int v79; // r2
  int v80; // r1
  int v81; // r12
  int v82; // r7
  unsigned int v83; // r5
  int v84; // r2
  int *v85; // r2
  int v86; // r6
  int v87; // t1
  int v88; // r4
  int v89; // r7
  int v90; // r1
  int v91; // r0
  int v92; // r7
  int v93; // r2
  _DWORD *v94; // r2
  unsigned int v95; // t1
  int *v96; // r3
  int v97; // r6
  int k; // r7
  int v99; // r5
  float v100; // s0
  int v101; // r0
  int v102; // r0
  int v103; // r1
  int v104; // r0
  int v105; // r7
  int v106; // r1
  int v107; // r2
  _DWORD *v108; // r2
  unsigned int v109; // t1
  int *v110; // r3
  int v111; // r6
  int m; // r7
  int v113; // r5
  float v114; // s0
  int v115; // r0
  int v116; // r5
  int v117; // r9
  int v118; // r11
  int v119; // r0
  int v120; // r7
  char *v121; // r4
  int v122; // r0
  int v123; // r0
  int v124; // r0
  char *v125; // r5
  int n; // r6
  int v127; // r0
  int v128; // r0
  int v129; // r0
  bool v130; // zf
  char *v131; // r0
  char *v132; // r1
  char *v133; // r0
  int v134; // r1
  int v135; // r0
  int v136; // r0
  _DWORD *v138; // [sp+14h] [bp-2D4h]
  _DWORD *v139; // [sp+18h] [bp-2D0h]
  int v140; // [sp+1Ch] [bp-2CCh]
  char v141[64]; // [sp+20h] [bp-2C8h] BYREF
  char v142[4]; // [sp+60h] [bp-288h] BYREF
  int v143; // [sp+64h] [bp-284h] BYREF
  _BYTE v144[64]; // [sp+68h] [bp-280h] BYREF
  int v145; // [sp+A8h] [bp-240h] BYREF
  char v146[4]; // [sp+ACh] [bp-23Ch] BYREF
  _BYTE v147[144]; // [sp+B0h] [bp-238h] BYREF
  _BYTE v148[144]; // [sp+140h] [bp-1A8h] BYREF
  _BYTE v149[144]; // [sp+1D0h] [bp-118h] BYREF
  _QWORD v150[6]; // [sp+260h] [bp-88h] BYREF
  __int64 v151; // [sp+290h] [bp-58h]
  __int64 v152; // [sp+298h] [bp-50h]
  _DWORD v153[2]; // [sp+2A0h] [bp-48h] BYREF
  _DWORD v154[2]; // [sp+2A8h] [bp-40h]
  __int16 v155; // [sp+2B0h] [bp-38h]
  char v156; // [sp+2B2h] [bp-36h]

  if ( !*((_DWORD *)this + 318) )
    return _stack_chk_guard;
  v2 = 3;
  v154[1] = 0;
  v154[0] = 0;
  v156 = 0;
  v155 = 0;
  do
  {
    v3 = *((_DWORD *)this + 2 * v2 + 281);
    if ( v3 >= 0 )
    {
      v4 = (_DWORD *)((char *)this + 4 * v2);
      v5 = v4 + 246;
      v6 = v4[246];
      if ( v6 )
      {
        v7 = item_kinds + 3120 * v3;
        *(_DWORD *)(v6 + 184) = 0;
        if ( *(_BYTE *)(v7 + 3016) == 7 )
        {
          v8 = *v5;
          v9 = 0;
          v10 = *(_DWORD *)(*v5 + 112);
          if ( v10 >= 1 )
          {
            do
            {
              v11 = v8 + 12 * v9;
              v13 = *(_DWORD *)(v11 + 56);
              v12 = (_DWORD *)(v11 + 56);
              v14 = (int *)*(v12 - 1);
              if ( (unsigned int)v14 < v13 )
              {
                do
                {
                  v15 = *v14;
                  for ( i = *v14; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
                    ;
                  v17 = *(_DWORD *)(i + 440);
                  if ( v17 >= 1 )
                  {
                    v18 = (float)*(int *)(*(_DWORD *)(i + 436) + 4 * v17 - 4);
                    if ( v18 < 300.0 )
                      *(float *)(v15 + 428) = v18;
                    else
                      *(_DWORD *)(v15 + 428) = 1133903872;
                  }
                  ++v14;
                }
                while ( (unsigned int)v14 < *v12 );
                v10 = *(_DWORD *)(v8 + 112);
              }
              ++v9;
            }
            while ( v9 < v10 );
          }
        }
      }
      v19 = v4[250];
      if ( v19 )
        *(_DWORD *)(v19 + 184) = 0;
      v22 = v4[254];
      v21 = v4 + 254;
      v20 = v22;
      if ( v22 )
      {
        v23 = 0;
        *(_DWORD *)(v20 + 184) = 0;
        v24 = *v21;
        v25 = *(_DWORD *)(*v21 + 112);
        if ( v25 >= 1 )
        {
          do
          {
            v26 = v24 + 12 * v23;
            v28 = *(_DWORD *)(v26 + 56);
            v27 = (_DWORD *)(v26 + 56);
            v29 = (int *)*(v27 - 1);
            if ( (unsigned int)v29 < v28 )
            {
              do
              {
                v30 = *v29;
                for ( j = *v29; !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
                  ;
                v32 = *(_DWORD *)(j + 440);
                if ( v32 >= 1 )
                {
                  v33 = (float)*(int *)(*(_DWORD *)(j + 436) + 4 * v32 - 4);
                  if ( v33 < 0.0 )
                    *(float *)(v30 + 428) = v33;
                  else
                    *(_DWORD *)(v30 + 428) = 0;
                }
                ++v29;
              }
              while ( (unsigned int)v29 < *v27 );
              v25 = *(_DWORD *)(v24 + 112);
            }
            ++v23;
          }
          while ( v23 < v25 );
        }
      }
      *((_BYTE *)&v153[1] + v2) = 0;
    }
  }
  while ( v2-- > 0 );
  v35 = 0;
  do
  {
    v36 = (char *)this + 4 * v35;
    v140 = v35;
    v39 = *((_DWORD *)v36 + 304);
    v38 = v36 + 1216;
    v37 = v39;
    if ( v39 < 0 )
      goto LABEL_128;
    v40 = (int *)((char *)this + 8 * v37);
    if ( v40[281] < 0 )
      goto LABEL_128;
    v41 = v140 == 0;
    if ( v140 )
      v41 = *((_DWORD *)this + 308) == 0;
    if ( !v41 )
      goto LABEL_128;
    v42 = v40[281];
    if ( v42 < 0 )
      goto LABEL_128;
    if ( *((_DWORD *)this + v37 + 309) && (*(_BYTE *)(item_kinds + 3120 * v42 + 3019) & 0x20) != 0 )
      ++v42;
    v43 = 14;
    v139 = (_DWORD *)(item_kinds + 3120 * v42);
    v44 = v139[754];
    v45 = v44 & 0xF00;
    if ( (v44 & 0xF00) == 0 )
    {
      if ( (unsigned __int8)v44 == 8 )
        goto LABEL_50;
      v43 = -1;
      if ( (unsigned int)(unsigned __int8)v44 - 2 < 3
        || (unsigned __int8)v44 == 9
        || (unsigned __int8)v44 == 10
        || (unsigned __int8)v44 == 16
        || (unsigned __int8)v44 == 17 )
      {
        v43 = 19;
      }
      v46 = (unsigned __int8)v44 == 7;
      goto LABEL_55;
    }
    if ( v45 != 256 )
    {
      if ( v45 == 512 )
      {
        v43 = 19;
        goto LABEL_50;
      }
      v46 = v45 == 768;
      v43 = -1;
LABEL_55:
      if ( v46 )
        v43 = 12;
      v153[0] = v43;
      if ( v43 < 0 )
        goto LABEL_128;
      goto LABEL_58;
    }
LABEL_50:
    v153[0] = v43;
LABEL_58:
    Item_kind::get_weapon_frame((Item_kind *)v150);
    v48 = *v38;
    v49 = (__int64 *)*((_DWORD *)this + *v38 + 246);
    if ( v49 )
    {
      if ( v43 == 19 )
      {
        v50 = *((_DWORD *)this + 220);
        v51 = v50 == -1;
        if ( v50 != -1 )
        {
          v47 = *((_DWORD *)this + 222);
          v51 = v47 == -1;
        }
        if ( !v51 && (*(_BYTE *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v50 + 144) + 284 * v47 + 7) & 4) != 0 )
        {
          v52 = *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 232);
          if ( v52 >= 0.01 && v52 < 0.99 )
          {
            v53 = v49 + 19;
            v153[0] = 14;
            v54 = v49[17];
            v55 = v49[18];
            v56 = v49 + 15;
            v57 = v49 + 21;
            v58 = *v53;
            v59 = v53[1];
            v60 = v57[1];
            v61 = *v56;
            v62 = v56[1];
            v151 = *v57;
            v152 = v60;
            v150[4] = v58;
            v150[5] = v59;
            v138 = v38;
            v150[2] = v54;
            v150[3] = v55;
            v150[0] = v61;
            v150[1] = v62;
            rglString::rglString((rglString *)v149, "musket_left_hand_x_dif");
            v63 = (rglString *)&game_variables_ini;
            v64 = -1;
            do
            {
              if ( ++v64 >= (int)off_7B1498 )
              {
                v67 = 0.0;
                goto LABEL_73;
              }
              v65 = rglString::same_as(v63, (const rglString *)v149);
              v63 = (rglString *)((char *)v63 + 288);
            }
            while ( v65 != 1 );
            if ( v64 < 0 )
            {
              v67 = 0.0;
            }
            else
            {
              v66 = (const char *)rglString::char_p((rglString *)((char *)v63 - 144));
              v67 = strtod(v66, 0);
            }
LABEL_73:
            *(float *)&v151 = v67;
            rglString::~rglString((rglString *)v149);
            rglString::rglString((rglString *)v148, "musket_left_hand_y_dif");
            v68 = (rglString *)&game_variables_ini;
            v69 = -1;
            do
            {
              if ( ++v69 >= (int)off_7B1498 )
              {
                v72 = 0.0;
                goto LABEL_80;
              }
              v70 = rglString::same_as(v68, (const rglString *)v148);
              v68 = (rglString *)((char *)v68 + 288);
            }
            while ( v70 != 1 );
            if ( v69 < 0 )
            {
              v72 = 0.0;
            }
            else
            {
              v71 = (const char *)rglString::char_p((rglString *)((char *)v68 - 144));
              v72 = strtod(v71, 0);
            }
LABEL_80:
            *((float *)&v151 + 1) = v72;
            rglString::~rglString((rglString *)v148);
            rglString::rglString((rglString *)v147, "musket_left_hand_z_dif");
            v73 = (rglString *)&game_variables_ini;
            v74 = -1;
            do
            {
              if ( ++v74 >= (int)off_7B1498 )
              {
                v77 = 0.0;
                goto LABEL_87;
              }
              v75 = rglString::same_as(v73, (const rglString *)v147);
              v73 = (rglString *)((char *)v73 + 288);
            }
            while ( v75 != 1 );
            if ( v74 < 0 )
            {
              v77 = 0.0;
            }
            else
            {
              v76 = (const char *)rglString::char_p((rglString *)((char *)v73 - 144));
              v77 = strtod(v76, 0);
            }
LABEL_87:
            *(float *)&v152 = v77;
            rglString::~rglString((rglString *)v147);
            v38 = v138;
            v48 = *v138;
          }
        }
      }
      v78 = v38;
      *(_DWORD *)(*((_DWORD *)this + v48 + 246) + 184) = 0xFFFF;
      v79 = *v38;
      v80 = 0;
      v81 = *((_DWORD *)this + *v38 + 246);
      v82 = *(_DWORD *)(v81 + 112);
      if ( v82 >= 1 )
      {
        do
        {
          v83 = 0;
          v84 = v81 + 12 * v80;
          v87 = *(_DWORD *)(v84 + 52);
          v85 = (int *)(v84 + 52);
          v86 = v87;
          v88 = v85[1];
          if ( v88 != v87 )
          {
            do
            {
              v89 = *(_DWORD *)(v86 + 4 * v83++);
              if ( *(_DWORD *)(v89 + 520) )
              {
                *(_DWORD *)(v89 + 520) = 0;
                *(_BYTE *)(v89 + 781) = 0;
                v86 = *v85;
                v88 = v85[1];
              }
            }
            while ( v83 < (v88 - v86) >> 2 );
            v82 = *(_DWORD *)(v81 + 112);
          }
          ++v80;
        }
        while ( v80 < v82 );
        v79 = *v78;
      }
      v90 = 0;
      v91 = *((_DWORD *)this + v79 + 246);
      v92 = *(_DWORD *)(v91 + 112);
      if ( v92 >= 1 )
      {
        do
        {
          v93 = v91 + 12 * v90;
          v95 = *(_DWORD *)(v93 + 56);
          v94 = (_DWORD *)(v93 + 56);
          v96 = (int *)*(v94 - 1);
          if ( (unsigned int)v96 < v95 )
          {
            do
            {
              v97 = *v96;
              for ( k = *v96; !*(_BYTE *)(k + 401); k = *(_DWORD *)(k + 160) )
                ;
              v99 = *(_DWORD *)(k + 440);
              if ( v99 >= 1 )
              {
                v100 = (float)*(int *)(*(_DWORD *)(k + 436) + 4 * v99 - 4);
                if ( v100 < 0.0 )
                  *(float *)(v97 + 428) = v100;
                else
                  *(_DWORD *)(v97 + 428) = 0;
              }
              ++v96;
            }
            while ( (unsigned int)v96 < *v94 );
            v92 = *(_DWORD *)(v91 + 112);
          }
          ++v90;
        }
        while ( v90 < v92 );
        v79 = *v78;
      }
      rglSkeleton::reloc_meta_mesh_to_bone(
        *(_DWORD *)(*((_DWORD *)this + 318) + 696),
        v153,
        *((_DWORD *)this + v79 + 246),
        v150);
      v38 = v78;
      v48 = *v78;
    }
    v101 = *((_DWORD *)this + v48 + 250);
    if ( v101 )
    {
      *(_DWORD *)(v101 + 184) = 0xFFFF;
      rglSkeleton::reloc_meta_mesh_to_bone(
        *(_DWORD *)(*((_DWORD *)this + 318) + 696),
        v153,
        *((_DWORD *)this + *v38 + 250),
        v150);
    }
    v102 = *v38;
    v103 = v139[757] & 8;
    if ( v139[756] & 0xF0000000 | v139[757] & 7 && !v103 )
      *((_BYTE *)&v153[1] + v102) = 1;
    v104 = *((_DWORD *)this + v102 + 254);
    if ( v104 )
    {
      if ( v103 )
      {
        v105 = *(_DWORD *)(v104 + 112);
        v106 = 0;
        if ( v105 >= 1 )
        {
          do
          {
            v107 = v104 + 12 * v106;
            v109 = *(_DWORD *)(v107 + 56);
            v108 = (_DWORD *)(v107 + 56);
            v110 = (int *)*(v108 - 1);
            if ( (unsigned int)v110 < v109 )
            {
              do
              {
                v111 = *v110;
                for ( m = *v110; !*(_BYTE *)(m + 401); m = *(_DWORD *)(m + 160) )
                  ;
                v113 = *(_DWORD *)(m + 440);
                if ( v113 >= 1 )
                {
                  v114 = (float)*(int *)(*(_DWORD *)(m + 436) + 4 * v113 - 4);
                  if ( v114 < 10.0 )
                    *(float *)(v111 + 428) = v114;
                  else
                    *(_DWORD *)(v111 + 428) = 1092616192;
                }
                ++v110;
              }
              while ( (unsigned int)v110 < *v108 );
              v105 = *(_DWORD *)(v104 + 112);
            }
            ++v106;
          }
          while ( v106 < v105 );
        }
      }
      else
      {
        *(_DWORD *)(v104 + 184) = 0;
      }
    }
LABEL_128:
    v35 = v140 + 1;
  }
  while ( v140 != 1 );
  v115 = 144;
  v116 = 0;
  v117 = 0;
  do
  {
    v118 = v115;
    v119 = *(_DWORD *)((char *)this + v116 + 1148);
    if ( v119 >= 0 )
    {
      v120 = item_kinds + 3120 * v119;
      if ( *(_DWORD *)(v120 + 3024) & 0xF0000000 | *(_DWORD *)(v120 + 3028) & 7 )
      {
        Item_kind::get_holster_frame(item_kinds + 3120 * v119, v144, v146, &v145);
        if ( !*((_BYTE *)v154 + v145)
          && !v149[v118 + 71]
          && (*(_BYTE *)(v120 + 3016) != 7 || *(_WORD *)((char *)this + v116 + 1152)) )
        {
          v121 = (char *)this + v117;
          *((_BYTE *)v154 + v145) = 1;
          v122 = *(_DWORD *)((char *)this + v117 + 1028);
          if ( v122 )
          {
            *(_DWORD *)(v122 + 184) = 0xFFFF;
          }
          else
          {
            v123 = *((_DWORD *)v121 + 249);
            if ( v123 )
            {
              *(_DWORD *)(v123 + 184) = 0xFFFF;
              rglSkeleton::reloc_meta_mesh_to_bone(
                *(_DWORD *)(*((_DWORD *)this + 318) + 696),
                v146,
                *((_DWORD *)v121 + 249),
                v144);
            }
            v124 = *((_DWORD *)v121 + 253);
            if ( v124 )
            {
              *(_DWORD *)(v124 + 184) = 0xFFFF;
              rglSkeleton::reloc_meta_mesh_to_bone(
                *(_DWORD *)(*((_DWORD *)this + 318) + 696),
                v146,
                *((_DWORD *)v121 + 253),
                v144);
            }
          }
        }
      }
    }
    v116 -= 8;
    v117 -= 4;
    v115 = v118 - 1;
  }
  while ( v118 - 141 > 0 );
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) && *(_DWORD *)(cur_game + 82104) )
  {
    v125 = (char *)this + 1124;
    for ( n = 0; n != 4; ++n )
    {
      v127 = *(_DWORD *)&v125[8 * n];
      if ( v127 >= 0 )
      {
        v128 = item_kinds + 3120 * v127;
        if ( *(_DWORD *)(v128 + 3024) & 0xF0000000 | *(_DWORD *)(v128 + 3028) & 7 )
        {
          Item_kind::get_holster_frame(v128, v141, &v143, v142);
          if ( (unsigned int)(v143 - 7) <= 2 )
          {
            if ( n != *((_DWORD *)this + 304) )
            {
              v129 = *((_DWORD *)this + 305);
              v130 = n == v129;
              if ( n == v129 )
                v130 = *((_DWORD *)this + 308) == 0;
              if ( !v130 )
              {
                v131 = &v125[4 * n];
                v132 = v131 - 140;
                v133 = v131 - 124;
                v134 = *(_DWORD *)v132;
                if ( v134 )
                  *(_DWORD *)(v134 + 184) &= 0x2000u;
                v135 = *(_DWORD *)v133;
                if ( v135 )
                  *(_DWORD *)(v135 + 184) &= 0x2000u;
              }
            }
            v136 = *(_DWORD *)&v125[4 * n - 108];
            if ( v136 )
              *(_DWORD *)(v136 + 184) &= 0x2000u;
          }
        }
      }
    }
  }
  Agent::update_quiver_meshes(this);
  return _stack_chk_guard;
}
