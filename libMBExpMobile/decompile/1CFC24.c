/*
 * func-name: _ZN22Presentation_container28add_mesh_object_with_item_idEi
 * func-address: 0x1cfc24
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x51be0, 0x85124, 0xab188, 0xacf50, 0xcd948, 0x11f068, 0x1aab3c, 0x1b03ec, 0x1d12d4, 0x1f75d4, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x2134a4, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_mesh_object_with_item_id(Presentation_container *this, int a2)
{
  __int64 v4; // r0
  int v5; // r1
  __int64 *v6; // r4
  int v7; // r7
  bool v8; // cf
  int v9; // r6
  void (__fastcall *v10)(int, int *); // r2
  int v11; // r1
  int v12; // r2
  _DWORD *v13; // r3
  int v14; // r1
  int i; // r7
  int v16; // r2
  int v17; // r5
  rglMeta_mesh *meta_mesh_copy; // r0
  rglMeta_mesh **v19; // r5
  rglMeta_mesh *v20; // t1
  int copy; // r11
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  int v23; // r8
  int v24; // r0
  int v25; // r0
  int v26; // r1
  int v27; // r1
  int v28; // r3
  _DWORD *v29; // r7
  int v30; // r2
  int k; // r5
  const rglString *v32; // r1
  const char *v33; // r0
  unsigned int v34; // r0
  int v35; // r0
  int v36; // r12
  int v37; // r9
  unsigned int v38; // r5
  int v39; // r6
  int v40; // r0
  int *v41; // r6
  int v42; // t1
  float v43; // s0
  float v44; // s2
  float v45; // s10
  float v46; // s4
  float v47; // s6
  float v48; // s8
  int v49; // r0
  int v50; // r2
  int v51; // r0
  float v52; // s14
  float v53; // s3
  unsigned int v54; // r6
  float v55; // s7
  unsigned int v56; // r3
  float v57; // s12
  float v58; // s1
  float v59; // s5
  int j; // r0
  int v61; // r7
  int v62; // r0
  float v63; // s15
  float v64; // s9
  float v65; // s18
  float v66; // s13
  unsigned int v67; // r4
  float v68; // s11
  float v69; // s16
  float *v70; // r0
  unsigned int v71; // r7
  bool v72; // fzf
  bool v73; // fnf
  int v74; // r0
  float v75; // s12
  float v76; // s14
  float v77; // s14
  float v78; // s1
  float v79; // s4
  int v80; // r7
  float v81; // s6
  float v82; // s0
  float v83; // s12
  float v84; // s12
  unsigned int v85; // r10
  int v86; // r4
  int v87; // r0
  int *v88; // r4
  int v89; // t1
  rglMesh *v90; // r5
  unsigned __int32 v91; // r1
  unsigned __int32 *v92; // r2
  int v93; // r7
  int m; // r6
  int v95; // r0
  int v96; // r5
  int v97; // r0
  int v98; // r0
  _DWORD *v99; // r0
  int v100; // r1
  char *v101; // r4
  char *v102; // r6
  void *v103; // r8
  signed int v104; // r4
  __int64 v105; // r0
  unsigned int v106; // r5
  char *v107; // r9
  int v109; // [sp+4h] [bp-13Ch]
  int v111; // [sp+Ch] [bp-134h]
  float v112[3]; // [sp+10h] [bp-130h] BYREF
  int v113; // [sp+1Ch] [bp-124h] BYREF
  _DWORD v114[2]; // [sp+20h] [bp-120h] BYREF
  float v115[4]; // [sp+28h] [bp-118h] BYREF
  int v116; // [sp+38h] [bp-108h] BYREF
  unsigned int v117; // [sp+3Ch] [bp-104h]
  int v118; // [sp+40h] [bp-100h]
  int v119; // [sp+48h] [bp-F8h]
  int v120; // [sp+4Ch] [bp-F4h]
  unsigned int v121; // [sp+50h] [bp-F0h]
  int v122; // [sp+58h] [bp-E8h]
  int v123; // [sp+5Ch] [bp-E4h]
  int v124; // [sp+60h] [bp-E0h]
  _BYTE v125[148]; // [sp+68h] [bp-D8h] BYREF

  v109 = operator new(0x2D0u);
  memset((void *)v109, 0, 0x2D0u);
  *(_DWORD *)v109 = off_3D36A8;
  *(_DWORD *)(v109 + 8) = 0;
  v4 = rgl_cur_msec[0];
  *(_QWORD *)(v109 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v109 + 24) = 0;
  *(_QWORD *)(v109 + 32) = v4;
  *(_DWORD *)(v109 + 40) = 0;
  *(_QWORD *)(v109 + 48) = v4;
  *(_DWORD *)(v109 + 56) = 0;
  *(_QWORD *)(v109 + 64) = v4;
  *(_DWORD *)(v109 + 72) = 0;
  *(_QWORD *)(v109 + 80) = v4;
  *(_DWORD *)(v109 + 88) = 0;
  *(_QWORD *)(v109 + 96) = v4;
  *(_DWORD *)(v109 + 104) = 0;
  *(_QWORD *)(v109 + 112) = v4;
  rglString::rglString((rglString *)(v109 + 232));
  *(_DWORD *)(v109 + 384) = 0;
  v5 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v109 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v109 + 396) = v5;
  rglString::rglString((rglString *)(v109 + 504));
  *(_BYTE *)(v109 + 400) = 1;
  v6 = &rgl_cur_msec[*(_DWORD *)(v109 + 8)];
  v7 = *((_DWORD *)v6 + 1);
  v8 = __CFADD__(*(_DWORD *)v6, -100000);
  *(_DWORD *)(v109 + 16) = *(_DWORD *)v6 - 100000;
  *(_DWORD *)(v109 + 20) = v7 - !v8;
  *(_DWORD *)(v109 + 680) = 0;
  *(_QWORD *)(v109 + 412) = 0;
  *(_QWORD *)(v109 + 420) = 0;
  *(_WORD *)(v109 + 496) = 0;
  *(_WORD *)(v109 + 494) = 0;
  *(_WORD *)(v109 + 492) = 0;
  *(_WORD *)(v109 + 490) = 0;
  *(_QWORD *)(v109 + 476) = 0;
  *(_QWORD *)(v109 + 484) = 0;
  *(_QWORD *)(v109 + 460) = 0;
  *(_QWORD *)(v109 + 468) = 0;
  *(_QWORD *)(v109 + 444) = 0;
  *(_QWORD *)(v109 + 452) = 0;
  *(_BYTE *)(v109 + 488) = 1;
  *(_BYTE *)(v109 + 492) = 1;
  *(_DWORD *)(v109 + 500) = 0;
  *(_DWORD *)(v109 + 668) = 17;
  *(_DWORD *)(v109 + 652) = 0;
  *(_DWORD *)(v109 + 648) = 1000593162;
  *(_DWORD *)(v109 + 660) = 1019517862;
  *(_DWORD *)(v109 + 656) = 1019517862;
  *(_DWORD *)(v109 + 672) = -16777216;
  *(_DWORD *)(v109 + 676) = -16777216;
  *(_BYTE *)(v109 + 664) = 0;
  *(_DWORD *)(v109 + 684) = 0;
  *(_DWORD *)(v109 + 688) = 0;
  *(_DWORD *)(v109 + 692) = 0;
  *(_QWORD *)(v109 + 216) = 0;
  *(_QWORD *)(v109 + 224) = 0;
  *(_DWORD *)(v109 + 696) = 1;
  *(_DWORD *)(v109 + 700) = 0;
  *(_DWORD *)(v109 + 704) = 0;
  *(_DWORD *)(v109 + 708) = 1065353216;
  *(_BYTE *)(v109 + 498) = 0;
  *(_BYTE *)(v109 + 499) = 0;
  *(_QWORD *)(v109 + 428) = 0;
  *(_QWORD *)(v109 + 436) = 0;
  *(_DWORD *)(v109 + 120) = -1082130432;
  *(_DWORD *)(v109 + 124) = -1082130432;
  *(_DWORD *)(v109 + 128) = -1082130432;
  *(_DWORD *)(v109 + 132) = -1082130432;
  *(_DWORD *)(v109 + 136) = -1082130432;
  *(_DWORD *)(v109 + 140) = -1082130432;
  *(_BYTE *)(v109 + 213) = 0;
  *(_BYTE *)(v109 + 212) = 0;
  *(_BYTE *)(v109 + 209) = 0;
  *(_BYTE *)(v109 + 208) = 0;
  *(_BYTE *)(v109 + 211) = 0;
  *(_BYTE *)(v109 + 210) = 0;
  *(_DWORD *)(v109 + 408) = 1065353216;
  *(_DWORD *)(v109 + 404) = 1065353216;
  *(_DWORD *)(v109 + 376) = 0;
  *(_DWORD *)(v109 + 712) = 0;
  *(_DWORD *)v109 = off_3D2A08;
  v114[0] = 0;
  v114[1] = 0;
  v9 = a2;
  rglWidget_base::set_position(v109, v114);
  v10 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v109 + 136);
  v113 = (*((_DWORD *)this + 4) >> 7) & 0x100 ^ 0x300;
  v10(v109, &v113);
  if ( a2 >= 0 && num_item_kinds > a2 )
  {
    v11 = item_kinds + 3120 * a2;
    v12 = *(_DWORD *)(v11 + 516);
    if ( v12 >= 1 )
    {
      v13 = (_DWORD *)(v11 + 728);
      v14 = -1;
      for ( i = 0; i != v12; ++i )
      {
        if ( (v13[1] & 0xF0000000) == 0x10000000 )
        {
          if ( v14 == -1 )
            v14 = i;
          if ( (*v13 & 1) != 0 )
            v14 = i;
        }
        v13 += 38;
      }
      v9 = a2;
      if ( v14 >= 0 )
      {
        v16 = item_kinds + 3120 * a2;
        v17 = v16 + 4 * v14;
        v20 = *(rglMeta_mesh **)(v17 + 520);
        v19 = (rglMeta_mesh **)(v17 + 520);
        meta_mesh_copy = v20;
        if ( v20
          || (meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                                 (rglResource_manager *)&rgl_rm,
                                                 (const rglString *)(v16 + 152 * v14 + 584),
                                                 1),
              (*v19 = meta_mesh_copy) != 0) )
        {
          copy = rglMeta_mesh::create_copy(meta_mesh_copy, 0);
LABEL_16:
          v23 = 0;
          v24 = *(_DWORD *)(item_kinds + 3120 * v9 + 3016);
          v116 = 1065353216;
          v117 = 0;
          v118 = 0;
          v119 = 0;
          v120 = 1065353216;
          v121 = 0;
          v122 = 0;
          v123 = 0;
          v124 = 1065353216;
          switch ( (char)v24 )
          {
            case 1:
              v122 = 0;
              v123 = 1065353216;
              v124 = -1287930578;
              v116 = -1287930578;
              v117 = -1287930578;
              v118 = -1082130432;
              v119 = -1082130432;
              v120 = 654945773;
              v34 = 859553070;
              goto LABEL_48;
            case 2:
            case 3:
            case 4:
              v25 = 1060439283;
              v116 = 1060439283;
              v117 = -1087044365;
              v26 = 0;
              v118 = 0;
              goto LABEL_40;
            case 5:
            case 6:
            case 10:
              v25 = 1060439283;
              v26 = 0;
              v116 = 1060439283;
              v117 = 1060439283;
              goto LABEL_42;
            case 7:
              v35 = -1287930578;
              v116 = -1287930578;
              v117 = 1065353216;
              v118 = 0;
              v119 = -1082130432;
              goto LABEL_38;
            case 8:
              v35 = -1087044365;
              v116 = -1087044365;
              v117 = 1060439283;
              v118 = 0;
              v119 = -1087044365;
LABEL_38:
              v120 = v35;
              v34 = 0x80000000;
              goto LABEL_48;
            case 9:
              v116 = -1287930578;
              v117 = 0x80000000;
              v25 = -1087044365;
              v118 = -1082130432;
              v122 = -1087044365;
              v123 = 1060439283;
              v26 = 855949411;
              v124 = 855949411;
LABEL_40:
              v119 = v25;
              goto LABEL_43;
            case 11:
              v26 = -1087624995;
              v122 = 0;
              v123 = 1064532081;
              v124 = 1050556281;
              v116 = 1060439283;
              v25 = 1046462607;
              v117 = 1046462607;
LABEL_42:
              v118 = v26;
              v119 = -1087044365;
LABEL_43:
              v120 = v25;
              v121 = v26;
              break;
            case 12:
              v116 = 1063524609;
              v117 = 0;
              v118 = 1055420787;
              v122 = -1094972180;
              v123 = -1089046248;
              v124 = 1060669679;
              v119 = -1098342291;
              v120 = 1062149053;
              v34 = 1057362572;
              goto LABEL_48;
            case 13:
              v122 = 0;
              v34 = 1065353216;
              v123 = 1065353216;
              v124 = -1287930578;
              v116 = -1082130432;
              v117 = 663334381;
              v118 = 867941678;
              v119 = 867941678;
              v120 = 859553070;
              goto LABEL_48;
            case 14:
              v116 = -1083959038;
              v117 = -1297451360;
              v118 = -1092062867;
              v122 = -1106270112;
              v123 = 1064532081;
              v124 = 1049426140;
              v119 = -1092808442;
              v120 = -1096927367;
              v34 = 1062792973;
              goto LABEL_48;
            case 20:
              v122 = 0;
              v123 = 1058437400;
              v124 = 1062149053;
              v116 = 1063524609;
              v117 = -1094972180;
              v118 = 1049141357;
              v119 = 1055420787;
              v120 = 1060669679;
              v34 = -1090121076;
LABEL_48:
              v121 = v34;
              break;
            default:
              break;
          }
          v36 = *(_DWORD *)(copy + 112);
          if ( v36 < 1 )
          {
            v43 = 1000000.0;
            v44 = -1000000.0;
            v47 = 1000000.0;
            v45 = -1000000.0;
            v46 = -1000000.0;
            v48 = 1000000.0;
          }
          else
          {
            v37 = v9;
            do
            {
              v38 = 0;
              v39 = copy + 12 * v23;
              v42 = *(_DWORD *)(v39 + 52);
              v41 = (int *)(v39 + 52);
              v40 = v42;
              if ( v41[1] != v42 )
              {
                do
                {
                  rglMesh::rotate_vertices(*(rglMesh **)(v40 + 4 * v38), (const rglMat3 *)&v116);
                  v40 = *v41;
                  ++v38;
                }
                while ( v38 < (v41[1] - *v41) >> 2 );
                v36 = *(_DWORD *)(copy + 112);
              }
              ++v23;
            }
            while ( v23 < v36 );
            v43 = 1000000.0;
            v23 = 0;
            v44 = -1000000.0;
            if ( v36 <= 0 )
            {
              v45 = -1000000.0;
              v46 = -1000000.0;
              v47 = 1000000.0;
              v48 = 1000000.0;
            }
            else
            {
              v45 = -1000000.0;
              v46 = -1000000.0;
              v47 = 1000000.0;
              v48 = 1000000.0;
              do
              {
                v49 = copy + 12 * v23;
                v50 = *(_DWORD *)(v49 + 52);
                v51 = *(_DWORD *)(v49 + 56);
                if ( v51 != v50 )
                {
                  v52 = v44;
                  v53 = v45;
                  v54 = 0;
                  v55 = v46;
                  v56 = (v51 - v50) >> 2;
                  v57 = v43;
                  v58 = v47;
                  v59 = v48;
                  do
                  {
                    for ( j = *(_DWORD *)(v50 + 4 * v54); !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
                      ;
                    v61 = *(_DWORD *)(j + 364);
                    v62 = *(_DWORD *)(j + 368);
                    if ( v62 == v61 )
                    {
                      v46 = -10000000.0;
                      v48 = 10000000.0;
                      v45 = -10000000.0;
                      v47 = 10000000.0;
                      v43 = 10000000.0;
                      v44 = -10000000.0;
                    }
                    else
                    {
                      v63 = -10000000.0;
                      v64 = 10000000.0;
                      v65 = -10000000.0;
                      v66 = 10000000.0;
                      v67 = -1431655765 * ((v62 - v61) >> 3);
                      v68 = 10000000.0;
                      v69 = -10000000.0;
                      v70 = (float *)(v61 + 4);
                      v71 = 0;
                      do
                      {
                        v48 = v70[1];
                        ++v71;
                        v47 = *v70;
                        v43 = *(v70 - 1);
                        v46 = v48;
                        v72 = v65 == *v70;
                        v73 = v65 < *v70;
                        v70 += 6;
                        v45 = v47;
                        v44 = v43;
                        if ( v63 > v48 )
                          v46 = v63;
                        v63 = v46;
                        if ( !v73 && !v72 )
                          v45 = v65;
                        v65 = v45;
                        if ( v69 > v43 )
                          v44 = v69;
                        v69 = v44;
                        if ( v64 < v48 )
                          v48 = v64;
                        v64 = v48;
                        if ( v66 < v47 )
                          v47 = v66;
                        v66 = v47;
                        if ( v68 < v43 )
                          v43 = v68;
                        v68 = v43;
                      }
                      while ( v71 < v67 );
                    }
                    ++v54;
                    if ( v55 > v46 )
                      v46 = v55;
                    v55 = v46;
                    if ( v53 > v45 )
                      v45 = v53;
                    v53 = v45;
                    if ( v52 > v44 )
                      v44 = v52;
                    v52 = v44;
                    if ( v59 < v48 )
                      v48 = v59;
                    v59 = v48;
                    if ( v58 < v47 )
                      v47 = v58;
                    v58 = v47;
                    if ( v57 < v43 )
                      v43 = v57;
                    v57 = v43;
                  }
                  while ( v54 < v56 );
                }
                ++v23;
              }
              while ( v23 != v36 );
              v23 = 1;
            }
            v9 = v37;
          }
          v74 = item_kinds + 3120 * v9;
          if ( (unsigned int)*(unsigned __int8 *)(v74 + 3016) - 2 > 2 )
          {
            v75 = 1.0;
          }
          else
          {
            v75 = 0.5;
            v76 = (float)((float)((float)*(int *)(v74 + 3080) * 0.01) / 1.6) + 0.3;
            if ( v76 >= 0.5 )
            {
              v75 = (float)((float)((float)*(int *)(v74 + 3080) * 0.01) / 1.6) + 0.3;
              if ( v76 > 1.0 )
                v75 = 1.0;
            }
          }
          v111 = v9;
          if ( v23 == 1 )
          {
            v77 = v45 - v47;
            v78 = v44 - v43;
            v79 = v46 + v48;
            v80 = 0;
            v81 = v45 + v47;
            v82 = v44 + v43;
            v83 = (float)(v75 * 0.95) * 0.088;
            if ( v78 > v77 )
              v77 = v78;
            v84 = v83 / v77;
            do
            {
              v85 = 0;
              v86 = copy + 12 * v80;
              v89 = *(_DWORD *)(v86 + 52);
              v88 = (int *)(v86 + 52);
              v87 = v89;
              if ( v88[1] != v89 )
              {
                do
                {
                  v90 = *(rglMesh **)(v87 + 4 * v85);
                  v115[0] = v82 * -0.5;
                  v115[1] = v81 * -0.5;
                  v115[2] = v79 * -0.5;
                  rglMesh::translate_vertices((int)v90, v115);
                  rglMesh::scale_vertices(v90, v84);
                  rglMesh::shade_vertices(v90);
                  v87 = *v88;
                  ++v85;
                }
                while ( v85 < (v88[1] - *v88) >> 2 );
                v36 = *(_DWORD *)(copy + 112);
              }
              ++v80;
            }
            while ( v80 < v36 );
          }
          goto LABEL_110;
        }
      }
    }
  }
  meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                                             (Item_kind *)(item_kinds + 3120 * v9),
                                             0);
  copy = rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
  if ( *(_DWORD *)(copy + 52) != *(_DWORD *)(copy + 56) )
    goto LABEL_16;
  if ( v9 < 0 || num_item_kinds <= v9 )
  {
    v111 = v9;
    rglString::rglString((rglString *)v125, "Error: Invalid item");
  }
  else
  {
    v111 = v9;
    v27 = item_kinds + 3120 * v9;
    v28 = *(_DWORD *)(v27 + 516);
    if ( v28 < 1 )
      goto LABEL_32;
    v29 = (_DWORD *)(v27 + 728);
    v30 = -1;
    for ( k = 0; k != v28; ++k )
    {
      if ( !(v29[1] >> 28) )
      {
        if ( v30 == -1 )
          v30 = k;
        if ( (*v29 & 1) != 0 )
          v30 = k;
      }
      v29 += 38;
    }
    if ( v30 < 0 )
LABEL_32:
      v32 = (const rglString *)(v27 + 288);
    else
      v32 = (const rglString *)(item_kinds + 3120 * v9 + 152 * v30 + 584);
    rglString::rglString((rglString *)v125, v32);
  }
  v33 = (const char *)rglString::char_p((rglString *)v125);
  rgl_post_warning_line("Unable to find mesh %s", v33);
  rglString::~rglString((rglString *)v125);
  copy = operator new(0x14Cu);
  *(_QWORD *)copy = 0;
  *(_DWORD *)(copy + 8) = 0;
  *(_DWORD *)(copy + 16) = 0;
  *(_DWORD *)(copy + 20) = 0;
  *(_DWORD *)(copy + 24) = 0;
  *(_DWORD *)(copy + 32) = 0;
  *(_DWORD *)(copy + 36) = 0;
  *(_DWORD *)(copy + 40) = 0;
  *(_QWORD *)(copy + 96) = 0;
  *(_QWORD *)(copy + 104) = 0;
  *(_QWORD *)(copy + 80) = 0;
  *(_QWORD *)(copy + 88) = 0;
  *(_QWORD *)(copy + 64) = 0;
  *(_QWORD *)(copy + 72) = 0;
  *(_QWORD *)(copy + 48) = 0;
  *(_QWORD *)(copy + 56) = 0;
  rglString::rglString((rglString *)(copy + 188));
  *(_DWORD *)(copy + 112) = 0;
  *(_DWORD *)(copy + 120) = 1065353216;
  *(_DWORD *)(copy + 124) = 0;
  *(_DWORD *)(copy + 128) = 0;
  *(_DWORD *)(copy + 136) = 0;
  *(_DWORD *)(copy + 140) = 1065353216;
  *(_DWORD *)(copy + 144) = 0;
  *(_DWORD *)(copy + 152) = 0;
  *(_DWORD *)(copy + 156) = 0;
  *(_DWORD *)(copy + 160) = 1065353216;
  *(_DWORD *)(copy + 184) = 0xFFFF;
  *(_DWORD *)(copy + 168) = 0;
  *(_DWORD *)(copy + 172) = 0;
  *(_DWORD *)(copy + 176) = 0;
  *(_DWORD *)(copy + 116) = 0;
LABEL_110:
  *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = -1;
  *(_DWORD *)(cur_game + 103680) = *(_DWORD *)(cur_game + 1756);
  *(unsigned __int32 *)((char *)&stru_19508.st_value + cur_game) = -10000;
  v91 = 0;
  v92 = *(unsigned __int32 **)(copy + 52);
  if ( *(unsigned __int32 **)(copy + 56) != v92 )
    v91 = *v92;
  *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = v91;
  *(_DWORD *)(cur_game + 103684) = copy;
  qword_7B2060 = -1;
  LODWORD(qword_7B2068) = *(_DWORD *)(cur_game + 1756);
  qword_7B2068 = (int)qword_7B2068;
  Simple_trigger_list::tick((Simple_trigger_list *)(item_kinds + 3120 * v111 + 3108), -50);
  if ( copy )
  {
    v93 = v109 + 452;
    for ( m = 0; m < 3; ++m )
    {
      v95 = *(_DWORD *)(copy + 52);
      if ( m >= (unsigned int)((*(_DWORD *)(copy + 56) - v95) >> 2) )
        break;
      v96 = *(_DWORD *)(v95 + 4 * m);
      v112[0] = 0.0;
      v112[1] = 0.0;
      v112[2] = -(float)m;
      rglMesh::translate_vertices(v96, v112);
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v109 + 152))(v109, m + 1, v96);
      *(_BYTE *)(v93 + m + 37) = 1;
      *(float *)(*(_DWORD *)(v93 + 4 * m) + 500) = *(float *)(*(_DWORD *)(v93 + 4 * m) + 500) + 2.0;
      *(_DWORD *)(*(_DWORD *)(copy + 52) + 4 * m) = 0;
    }
    rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)copy);
    operator delete((void *)copy);
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v109 + 36))(v109);
  *(_BYTE *)(v109 + 400) = 0;
  v97 = *((_DWORD *)this + 12);
  if ( v97 < 0 )
    v98 = *((_DWORD *)this + 11);
  else
    v98 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v97) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v98 + 252))(v98, v109);
  v99 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v99 == *((_DWORD **)this + 2) )
  {
    v103 = *(void **)this;
    v102 = 0;
    v104 = (signed int)v99 - *(_DWORD *)this;
    v105 = 0x100000001LL;
    if ( v104 >> 2 )
      HIDWORD(v105) = v104 >> 2;
    v106 = HIDWORD(v105) + (v104 >> 2);
    if ( !(v106 >> 30) )
      LODWORD(v105) = v106 >> 30;
    HIDWORD(v105) = v106 < v104 >> 2;
    if ( v105 )
      v106 = 0x3FFFFFFF;
    if ( v106 )
    {
      if ( v106 >= 0x40000000 )
        sub_3890B0();
      v102 = (char *)operator new(4 * v106);
    }
    v107 = &v102[4 * (v104 >> 2)];
    if ( v107 )
      *(_DWORD *)v107 = v109;
    if ( v104 >> 2 )
      memmove(v102, v103, v104);
    v101 = v107 + 4;
    if ( v103 )
      operator delete(v103);
    *(_DWORD *)this = v102;
    *((_DWORD *)this + 1) = v101;
    *((_DWORD *)this + 2) = &v102[4 * v106];
  }
  else
  {
    v100 = 0;
    if ( v99 )
    {
      *v99 = v109;
      v100 = *((_DWORD *)this + 1);
    }
    v101 = (char *)(v100 + 4);
    *((_DWORD *)this + 1) = v100 + 4;
    v102 = *(char **)this;
  }
  return ((v101 - v102) >> 2) - 1;
}
