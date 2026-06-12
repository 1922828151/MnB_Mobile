/*
 * func-name: _ZN16Inventory_window20create_itm_meta_meshERK4ItemRKfi
 * func-address: 0x303cc8
 * export-type: decompile
 * callers: 0x3039c4, 0x304890
 * callees: 0x512bc, 0x85124, 0xacf50, 0xcd948, 0xe9fc4, 0x11f068, 0x1aab3c, 0x1b03ec, 0x1d12d4, 0x1f75d4, 0x20ddcc, 0x20df1c, 0x20dff4, 0x2134a4, 0x352b90
 */

int __fastcall Inventory_window::create_itm_meta_mesh(Inventory_window *this, const Item *a2, const float *a3, int a4)
{
  int copy; // r10
  int v5; // lr
  int v6; // r5
  int v7; // r1
  unsigned int v8; // r3
  int v9; // r7
  _DWORD *v10; // r5
  int v11; // r6
  int v12; // r1
  int i; // r4
  int v14; // r0
  int v15; // r0
  int v16; // r2
  int v17; // r4
  rglMeta_mesh *meta_mesh_copy; // r0
  rglMeta_mesh **v19; // r4
  rglMeta_mesh *v20; // t1
  Item_kind *v21; // r0
  int v22; // r1
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  int v24; // r8
  int v25; // r0
  int v26; // r0
  int v27; // r1
  char *v28; // r0
  unsigned int v29; // r0
  int v30; // r0
  int v31; // r12
  unsigned int v32; // r4
  int v33; // r6
  int v34; // r0
  int *v35; // r6
  int v36; // t1
  float v37; // s0
  float v38; // s2
  float v39; // s10
  float v40; // s4
  float v41; // s6
  float v42; // s8
  int v43; // r0
  int v44; // r2
  int v45; // r0
  float v46; // s14
  float v47; // s3
  unsigned int v48; // r7
  float v49; // s7
  unsigned int v50; // r3
  float v51; // s12
  float v52; // s1
  float v53; // s5
  int j; // r0
  int v55; // r6
  int v56; // r0
  int v57; // r0
  float v58; // s15
  float v59; // s9
  float *v60; // r6
  float v61; // s18
  float v62; // s13
  unsigned int v63; // r5
  float v64; // s11
  float v65; // s16
  unsigned int v66; // r0
  bool v67; // fzf
  bool v68; // fnf
  int v69; // r0
  float v70; // s12
  float v71; // s14
  float v72; // s14
  float v73; // s1
  float v74; // s4
  int v75; // r6
  float v76; // s6
  float v77; // s0
  float v78; // s12
  float v79; // s12
  unsigned int v80; // r9
  int v81; // r7
  int v82; // r0
  int *v83; // r7
  int v84; // t1
  rglMesh *v85; // r4
  unsigned __int32 v86; // r1
  unsigned __int32 *v87; // r2
  float v91[4]; // [sp+8h] [bp-118h] BYREF
  int v92; // [sp+18h] [bp-108h] BYREF
  unsigned int v93; // [sp+1Ch] [bp-104h]
  int v94; // [sp+20h] [bp-100h]
  int v95; // [sp+28h] [bp-F8h]
  int v96; // [sp+2Ch] [bp-F4h]
  unsigned int v97; // [sp+30h] [bp-F0h]
  int v98; // [sp+38h] [bp-E8h]
  int v99; // [sp+3Ch] [bp-E4h]
  int v100; // [sp+40h] [bp-E0h]
  _BYTE v101[148]; // [sp+48h] [bp-D8h] BYREF

  copy = 0;
  v5 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 )
    return copy;
  if ( v5 >= num_item_kinds )
    goto LABEL_17;
  v6 = item_kinds + 3120 * v5;
  v7 = *((unsigned __int8 *)a2 + 7);
  v8 = 1u >> (32 - v7);
  v9 = *(_DWORD *)(v6 + 516);
  if ( v7 - 32 >= 0 )
    v8 = 1 << (v7 - 32);
  if ( v9 < 1 )
  {
LABEL_17:
    v21 = (Item_kind *)(item_kinds + 3120 * v5);
LABEL_18:
    v22 = *((unsigned __int8 *)a2 + 7);
    goto LABEL_19;
  }
  v10 = (_DWORD *)(v6 + 728);
  v11 = 1 << v7;
  v12 = -1;
  for ( i = 0; i != v9; ++i )
  {
    v14 = v10[1];
    if ( (v14 & 0xF0000000) == 0x10000000 )
    {
      v15 = v14 & v8;
      if ( v12 == -1 )
        v12 = i;
      if ( *v10 & v11 | v15 )
        v12 = i;
    }
    v10 += 38;
  }
  if ( v12 >= 0 )
  {
    v16 = item_kinds + 3120 * v5;
    v17 = v16 + 4 * v12;
    v20 = *(rglMeta_mesh **)(v17 + 520);
    v19 = (rglMeta_mesh **)(v17 + 520);
    meta_mesh_copy = v20;
    if ( v20
      || (meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                             (rglResource_manager *)rgl_rm,
                                             (const rglString *)(v16 + 152 * v12 + 584),
                                             1),
          (*v19 = meta_mesh_copy) != 0) )
    {
      copy = rglMeta_mesh::create_copy(meta_mesh_copy, 0);
      goto LABEL_20;
    }
    v5 = *(_DWORD *)a2;
  }
  v21 = (Item_kind *)(item_kinds + 3120 * v5);
  v22 = 0;
  if ( v5 >= 0 )
    goto LABEL_18;
LABEL_19:
  meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(v21, v22);
  copy = rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
  if ( *(_DWORD *)(copy + 52) != *(_DWORD *)(copy + 56) )
  {
LABEL_20:
    v24 = 0;
    v25 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
    v92 = 1065353216;
    v93 = 0;
    v94 = 0;
    v95 = 0;
    v96 = 1065353216;
    v97 = 0;
    v98 = 0;
    v99 = 0;
    v100 = 1065353216;
    switch ( (char)v25 )
    {
      case 1:
        v98 = 0;
        v99 = 1065353216;
        v100 = -1287930578;
        v92 = -1287930578;
        v93 = -1287930578;
        v94 = -1082130432;
        v95 = -1082130432;
        v96 = 654945773;
        v29 = 859553070;
        goto LABEL_40;
      case 2:
      case 3:
      case 4:
        v26 = 1060439283;
        v92 = 1060439283;
        v93 = -1087044365;
        v27 = 0;
        v94 = 0;
        goto LABEL_32;
      case 5:
      case 6:
      case 10:
        v26 = 1060439283;
        v27 = 0;
        v92 = 1060439283;
        v93 = 1060439283;
        goto LABEL_34;
      case 7:
        v30 = -1287930578;
        v92 = -1287930578;
        v93 = 1065353216;
        v94 = 0;
        v95 = -1082130432;
        goto LABEL_30;
      case 8:
        v30 = -1087044365;
        v92 = -1087044365;
        v93 = 1060439283;
        v94 = 0;
        v95 = -1087044365;
LABEL_30:
        v96 = v30;
        v29 = 0x80000000;
        goto LABEL_40;
      case 9:
        v92 = -1287930578;
        v93 = 0x80000000;
        v94 = -1082130432;
        v26 = -1087044365;
        v98 = -1087044365;
        v99 = 1060439283;
        v27 = 855949411;
        v100 = 855949411;
LABEL_32:
        v95 = v26;
        goto LABEL_35;
      case 11:
        v27 = -1087624995;
        v98 = 0;
        v99 = 1064532081;
        v100 = 1050556281;
        v92 = 1060439283;
        v26 = 1046462607;
        v93 = 1046462607;
LABEL_34:
        v94 = v27;
        v95 = -1087044365;
LABEL_35:
        v96 = v26;
        v97 = v27;
        break;
      case 12:
        v92 = 1063524609;
        v93 = 0;
        v94 = 1055420787;
        v98 = -1094972180;
        v99 = -1089046248;
        v100 = 1060669679;
        v95 = -1098342291;
        v96 = 1062149053;
        v29 = 1057362572;
        goto LABEL_40;
      case 13:
        v98 = 0;
        v29 = 1065353216;
        v99 = 1065353216;
        v100 = -1287930578;
        v92 = -1082130432;
        v93 = 663334381;
        v94 = 867941678;
        v95 = 867941678;
        v96 = 859553070;
        goto LABEL_40;
      case 14:
        v92 = -1083959038;
        v93 = -1297451360;
        v94 = -1092062867;
        v98 = -1106270112;
        v99 = 1064532081;
        v100 = 1049426140;
        v95 = -1092808442;
        v96 = -1096927367;
        v29 = 1062792973;
        goto LABEL_40;
      case 20:
        v98 = 0;
        v99 = 1058437400;
        v100 = 1062149053;
        v92 = 1063524609;
        v93 = -1094972180;
        v94 = 1049141357;
        v95 = 1055420787;
        v96 = 1060669679;
        v29 = -1090121076;
LABEL_40:
        v97 = v29;
        break;
      default:
        break;
    }
    v31 = *(_DWORD *)(copy + 112);
    if ( v31 < 1 )
    {
      v37 = 1000000.0;
      v38 = -1000000.0;
    }
    else
    {
      do
      {
        v32 = 0;
        v33 = copy + 12 * v24;
        v36 = *(_DWORD *)(v33 + 52);
        v35 = (int *)(v33 + 52);
        v34 = v36;
        if ( v35[1] != v36 )
        {
          do
          {
            rglMesh::rotate_vertices(*(rglMesh **)(v34 + 4 * v32), (const rglMat3 *)&v92);
            v34 = *v35;
            ++v32;
          }
          while ( v32 < (v35[1] - *v35) >> 2 );
          v31 = *(_DWORD *)(copy + 112);
        }
        ++v24;
      }
      while ( v24 < v31 );
      v37 = 1000000.0;
      v24 = 0;
      v38 = -1000000.0;
      if ( v31 > 0 )
      {
        v39 = -1000000.0;
        v40 = -1000000.0;
        v41 = 1000000.0;
        v42 = 1000000.0;
        do
        {
          v43 = copy + 12 * v24;
          v44 = *(_DWORD *)(v43 + 52);
          v45 = *(_DWORD *)(v43 + 56);
          if ( v45 != v44 )
          {
            v46 = v38;
            v47 = v39;
            v48 = 0;
            v49 = v40;
            v50 = (v45 - v44) >> 2;
            v51 = v37;
            v52 = v41;
            v53 = v42;
            do
            {
              for ( j = *(_DWORD *)(v44 + 4 * v48); !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
                ;
              v55 = *(_DWORD *)(j + 364);
              v56 = *(_DWORD *)(j + 368);
              if ( v56 == v55 )
              {
                v40 = -10000000.0;
                v42 = 10000000.0;
                v39 = -10000000.0;
                v41 = 10000000.0;
                v37 = 10000000.0;
                v38 = -10000000.0;
              }
              else
              {
                v57 = v56 - v55;
                v58 = -10000000.0;
                v59 = 10000000.0;
                v60 = (float *)(v55 + 4);
                v61 = -10000000.0;
                v62 = 10000000.0;
                v63 = -1431655765 * (v57 >> 3);
                v64 = 10000000.0;
                v65 = -10000000.0;
                v66 = 0;
                do
                {
                  v42 = v60[1];
                  ++v66;
                  v41 = *v60;
                  v37 = *(v60 - 1);
                  v40 = v42;
                  v67 = v61 == *v60;
                  v68 = v61 < *v60;
                  v60 += 6;
                  v39 = v41;
                  v38 = v37;
                  if ( v58 > v42 )
                    v40 = v58;
                  v58 = v40;
                  if ( !v68 && !v67 )
                    v39 = v61;
                  v61 = v39;
                  if ( v65 > v37 )
                    v38 = v65;
                  v65 = v38;
                  if ( v59 < v42 )
                    v42 = v59;
                  v59 = v42;
                  if ( v62 < v41 )
                    v41 = v62;
                  v62 = v41;
                  if ( v64 < v37 )
                    v37 = v64;
                  v64 = v37;
                }
                while ( v66 < v63 );
              }
              ++v48;
              if ( v49 > v40 )
                v40 = v49;
              v49 = v40;
              if ( v47 > v39 )
                v39 = v47;
              v47 = v39;
              if ( v46 > v38 )
                v38 = v46;
              v46 = v38;
              if ( v53 < v42 )
                v42 = v53;
              v53 = v42;
              if ( v52 < v41 )
                v41 = v52;
              v52 = v41;
              if ( v51 < v37 )
                v37 = v51;
              v51 = v37;
            }
            while ( v48 < v50 );
          }
          ++v24;
        }
        while ( v24 != v31 );
        v24 = 1;
        goto LABEL_86;
      }
    }
    v39 = -1000000.0;
    v40 = -1000000.0;
    v41 = 1000000.0;
    v42 = 1000000.0;
LABEL_86:
    v69 = item_kinds + 3120 * *(_DWORD *)a2;
    if ( (unsigned int)*(unsigned __int8 *)(v69 + 3016) - 2 > 2 )
    {
      v70 = 1.0;
    }
    else
    {
      v70 = 0.5;
      v71 = (float)((float)((float)*(int *)(v69 + 3080) * 0.01) / 1.6) + 0.3;
      if ( v71 >= 0.5 )
      {
        v70 = (float)((float)((float)*(int *)(v69 + 3080) * 0.01) / 1.6) + 0.3;
        if ( v71 > 1.0 )
          v70 = 1.0;
      }
    }
    if ( v24 == 1 )
    {
      v72 = v39 - v41;
      v73 = v38 - v37;
      v74 = v40 + v42;
      v75 = 0;
      v76 = v39 + v41;
      v77 = v38 + v37;
      v78 = (float)(v70 * 0.95) * 0.088;
      if ( v73 > v72 )
        v72 = v73;
      v79 = v78 / v72;
      do
      {
        v80 = 0;
        v81 = copy + 12 * v75;
        v84 = *(_DWORD *)(v81 + 52);
        v83 = (int *)(v81 + 52);
        v82 = v84;
        if ( v83[1] != v84 )
        {
          do
          {
            v85 = *(rglMesh **)(v82 + 4 * v80);
            v91[0] = v77 * -0.5;
            v91[1] = v76 * -0.5;
            v91[2] = v74 * -0.5;
            rglMesh::translate_vertices((int)v85, v91);
            rglMesh::scale_vertices(v85, v79);
            rglMesh::shade_vertices(v85);
            v82 = *v83;
            ++v80;
          }
          while ( v80 < (v83[1] - *v83) >> 2 );
          v31 = *(_DWORD *)(copy + 112);
        }
        ++v75;
      }
      while ( v75 < v31 );
    }
    goto LABEL_100;
  }
  Item::get_mesh_name__((Item *)v101, (int)a2);
  v28 = rglString::char_p((rglString *)v101);
  rgl_post_warning_line("Unable to find mesh %s", v28);
  rglString::~rglString((rglString *)v101);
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
LABEL_100:
  *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = -1;
  *(_DWORD *)(cur_game + 103680) = a4;
  *(unsigned __int32 *)((char *)&stru_19508.st_value + cur_game) = -10000;
  v86 = 0;
  v87 = *(unsigned __int32 **)(copy + 52);
  if ( *(unsigned __int32 **)(copy + 56) != v87 )
    v86 = *v87;
  *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = v86;
  *(_DWORD *)(cur_game + 103684) = copy;
  qword_7B2060 = -1;
  qword_7B2068 = a4;
  Simple_trigger_list::tick((Simple_trigger_list *)(item_kinds + 3120 * *(_DWORD *)a2 + 3108), -50);
  return copy;
}
