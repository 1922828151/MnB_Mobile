/*
 * func-name: _ZN15rglTable_widget11sort_valuesERKi
 * func-address: 0x217ab8
 * export-type: decompile
 * callers: 0x12a454, 0x12b1bc, 0x12c630, 0x21a69c
 * callees: 0x512bc, 0x51c64, 0x51c88, 0xad160, 0x1b01bc, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2184a8, 0x352b90
 */

int __fastcall rglTable_widget::sort_values(rglTable_widget *this, const int *a2)
{
  char v2; // r7
  _BYTE *v3; // r2
  int v4; // r0
  int *v5; // r7
  int v6; // r1
  int *v7; // r9
  unsigned int v8; // r8
  int *v9; // r5
  unsigned int v10; // r4
  unsigned int v11; // r6
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r0
  unsigned int v16; // r6
  int v17; // r2
  int v18; // r5
  int v19; // r10
  unsigned int v20; // r11
  int v21; // r8
  int v22; // r6
  int v23; // r0
  float v24; // s0
  float v25; // s0
  int v26; // r0
  int v27; // r1
  rglTable_row *v28; // r0
  int v29; // r0
  int v30; // r6
  _DWORD *v31; // r10
  bool v32; // zf
  rglString *v33; // r5
  const char *v34; // r1
  rglMesh *mesh; // r0
  int copy; // r4
  int v37; // r6
  __int64 v38; // r0
  int v39; // r1
  __int64 *v40; // r7
  int v41; // r3
  bool v42; // cf
  int v43; // r0
  int *v44; // r9
  int v45; // r0
  float v46; // s2
  float v47; // s4
  int v48; // r0
  void (__fastcall *v49)(int, float *); // r2
  int v50; // r0
  int v51; // r11
  float v52; // s16
  float v53; // s18
  rglString *v54; // r5
  int v55; // r4
  _BOOL4 v56; // r0
  char *v57; // r0
  float v58; // s24
  float *v59; // r0
  float v60; // s20
  float v61; // s26
  float v62; // s22
  rglString *v63; // r5
  int v64; // r4
  float v65; // s16
  _BOOL4 v66; // r0
  char *v67; // r0
  float v68; // s0
  float v69; // s2
  float v70; // s0
  int v71; // r0
  int v72; // r0
  rglMesh *v73; // r0
  rglMesh *v74; // r8
  int v75; // r10
  rglString *v76; // r7
  int v77; // r4
  _BOOL4 v78; // r0
  char *v79; // r0
  int v80; // r0
  int v81; // r1
  float v82; // s2
  float v83; // s0
  void (__fastcall *v84)(rglTable_widget *, int, rglMesh *, float *, float *); // r7
  float v85; // s4
  float v86; // s0
  int v88; // [sp+10h] [bp-3F0h]
  int v89; // [sp+14h] [bp-3ECh]
  float v91[2]; // [sp+20h] [bp-3E0h] BYREF
  float v92[2]; // [sp+28h] [bp-3D8h] BYREF
  _BYTE v93[144]; // [sp+30h] [bp-3D0h] BYREF
  _BYTE v94[144]; // [sp+C0h] [bp-340h] BYREF
  _BYTE v95[144]; // [sp+150h] [bp-2B0h] BYREF
  _BYTE v96[144]; // [sp+1E0h] [bp-220h] BYREF
  float v97[2]; // [sp+270h] [bp-190h] BYREF
  char v98; // [sp+278h] [bp-188h] BYREF
  char v99; // [sp+308h] [bp-F8h] BYREF
  bool v100; // [sp+39Fh] [bp-61h] BYREF
  int v101; // [sp+3A0h] [bp-60h] BYREF

  if ( *a2 != -1 )
  {
    v2 = 0;
    v3 = (char *)this + 5652;
    if ( *((_DWORD *)this + 1412) == *a2 )
      v2 = *v3 ^ 1;
    *v3 = v2;
    *((_DWORD *)this + 1412) = *a2;
  }
  v5 = (int *)((char *)this + 5636);
  v4 = *((_DWORD *)this + 1409);
  v7 = v5 + 1;
  v6 = v5[1];
  if ( v6 != v4 )
  {
    v8 = 0;
    v9 = (int *)((char *)this + 5648);
    do
    {
      v10 = v8++;
      v11 = v8;
      if ( v8 < (v6 - v4) >> 2 )
      {
        do
        {
          if ( *((_BYTE *)this + 5652) )
          {
            v13 = *v9;
            v12 = *(_DWORD *)(v4 + 4 * v11);
            v14 = *(_DWORD *)(*(_DWORD *)(v4 + 4 * v10) + 860);
          }
          else
          {
            v12 = *(_DWORD *)(v4 + 4 * v10);
            v13 = *v9;
            v14 = *(_DWORD *)(*(_DWORD *)(v4 + 4 * v11) + 860);
          }
          if ( (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(v14 + 4 * v13) + 244))(
                 *(_DWORD *)(v14 + 4 * v13),
                 *(_DWORD *)(*(_DWORD *)(v12 + 860) + 4 * v13)) == 1 )
          {
            v15 = *(_DWORD *)(*v5 + 4 * v10);
            *(_DWORD *)(*v5 + 4 * v10) = *(_DWORD *)(*v5 + 4 * v11);
            *(_DWORD *)(*v5 + 4 * v11) = v15;
          }
          v4 = *v5;
          ++v11;
          v6 = *v7;
        }
        while ( v11 < (*v7 - *v5) >> 2 );
      }
    }
    while ( v8 < (v6 - v4) >> 2 );
    if ( v6 != v4 )
    {
      v16 = 0;
      v17 = 0;
      do
      {
        v18 = *(_DWORD *)(v4 + 4 * v16++);
        v17 += *(unsigned __int8 *)(v18 + 881);
      }
      while ( v16 < (v6 - v4) >> 2 );
      if ( v6 != v4 )
      {
        v19 = v17 - 1;
        v20 = 0;
        v21 = 0;
        do
        {
          v22 = *(_DWORD *)(v4 + 4 * v20);
          if ( *(_BYTE *)(v22 + 881) )
          {
            v24 = *((float *)this + 165);
            *(_DWORD *)(v22 + 420) = 0;
            v25 = (float)(v24 * 0.3) + (float)((float)((float)(v19 - v21) * v24) * 1.1);
            *(float *)(v22 + 424) = v25;
            v26 = *(_DWORD *)(v22 + 680);
            if ( v26 )
            {
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 112))(v26, v22);
            }
            else
            {
              *(_DWORD *)(v22 + 412) = 0;
              *(float *)(v22 + 416) = v25;
            }
            (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 116))(v22);
            v27 = v21 % 2;
            v28 = *(rglTable_row **)(*v5 + 4 * v20);
            if ( v21 % 2 != 1 )
              LOBYTE(v27) = 0;
            v100 = v27;
            rglTable_row::set_alternating_style(v28, &v100);
            ++v21;
          }
          else
          {
            *(_DWORD *)(v22 + 420) = 1092616192;
            *(_DWORD *)(v22 + 424) = 1092616192;
            v23 = *(_DWORD *)(v22 + 680);
            if ( v23 )
            {
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v23 + 112))(v23, v22);
            }
            else
            {
              *(_DWORD *)(v22 + 412) = 1092616192;
              *(_DWORD *)(v22 + 416) = 1092616192;
            }
            (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 116))(v22);
          }
          v4 = *v5;
          ++v20;
        }
        while ( v20 < (*v7 - *v5) >> 2 );
      }
    }
  }
  v29 = 5728;
  v31 = (_DWORD *)((char *)this + 5728);
  v30 = *((_DWORD *)this + 1432);
  v32 = v30 == 0;
  if ( v30 )
  {
    v29 = *(_DWORD *)(v30 + 484);
    v32 = v29 == 0;
  }
  if ( !v32 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v29 + 4))(v29);
    *(_DWORD *)(*v31 + 484) = 0;
  }
  if ( *((_BYTE *)this + 5652) )
  {
    v33 = (rglString *)&v99;
    v34 = "mp_table_arrow_down";
  }
  else
  {
    v33 = (rglString *)&v98;
    v34 = "mp_table_arrow_up";
  }
  rglString::rglString(v33, v34);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, v33);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString(v33);
  v88 = copy;
  v89 = v30;
  if ( !v30 )
  {
    v37 = operator new(0x2D0u);
    *(_DWORD *)v37 = off_3D36A8;
    *(_DWORD *)(v37 + 8) = 0;
    v38 = rgl_cur_msec[0];
    *(_QWORD *)(v37 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v37 + 24) = 0;
    *(_QWORD *)(v37 + 32) = v38;
    *(_DWORD *)(v37 + 40) = 0;
    *(_QWORD *)(v37 + 48) = v38;
    *(_DWORD *)(v37 + 56) = 0;
    *(_QWORD *)(v37 + 64) = v38;
    *(_DWORD *)(v37 + 72) = 0;
    *(_QWORD *)(v37 + 80) = v38;
    *(_DWORD *)(v37 + 88) = 0;
    *(_QWORD *)(v37 + 96) = v38;
    *(_DWORD *)(v37 + 104) = 0;
    *(_QWORD *)(v37 + 112) = v38;
    rglString::rglString((rglString *)(v37 + 232));
    *(_DWORD *)(v37 + 384) = 0;
    v39 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v37 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v37 + 396) = v39;
    rglString::rglString((rglString *)(v37 + 504));
    *(_BYTE *)(v37 + 400) = 1;
    v40 = &rgl_cur_msec[*(_DWORD *)(v37 + 8)];
    v41 = *((_DWORD *)v40 + 1);
    v42 = __CFADD__(*(_DWORD *)v40, -100000);
    *(_DWORD *)(v37 + 16) = *(_DWORD *)v40 - 100000;
    *(_DWORD *)(v37 + 20) = v41 - !v42;
    *(_DWORD *)(v37 + 680) = 0;
    *(_QWORD *)(v37 + 412) = 0;
    *(_QWORD *)(v37 + 420) = 0;
    *(_WORD *)(v37 + 496) = 0;
    *(_WORD *)(v37 + 494) = 0;
    *(_WORD *)(v37 + 492) = 0;
    *(_WORD *)(v37 + 490) = 0;
    *(_QWORD *)(v37 + 476) = 0;
    *(_QWORD *)(v37 + 484) = 0;
    *(_QWORD *)(v37 + 460) = 0;
    *(_QWORD *)(v37 + 468) = 0;
    *(_QWORD *)(v37 + 444) = 0;
    *(_QWORD *)(v37 + 452) = 0;
    *(_BYTE *)(v37 + 488) = 1;
    *(_BYTE *)(v37 + 492) = 1;
    *(_DWORD *)(v37 + 500) = 0;
    *(_DWORD *)(v37 + 668) = 17;
    *(_DWORD *)(v37 + 652) = 0;
    *(_DWORD *)(v37 + 648) = 1000593162;
    *(_DWORD *)(v37 + 660) = 1019517862;
    *(_DWORD *)(v37 + 656) = 1019517862;
    *(_DWORD *)(v37 + 672) = -16777216;
    *(_DWORD *)(v37 + 676) = -16777216;
    *(_BYTE *)(v37 + 664) = 0;
    *(_DWORD *)(v37 + 684) = 0;
    *(_DWORD *)(v37 + 688) = 0;
    *(_DWORD *)(v37 + 692) = 0;
    *(_QWORD *)(v37 + 216) = 0;
    *(_QWORD *)(v37 + 224) = 0;
    *(_DWORD *)(v37 + 696) = 1;
    *(_DWORD *)(v37 + 700) = 0;
    *(_DWORD *)(v37 + 704) = 0;
    *(_DWORD *)(v37 + 708) = 1065353216;
    *(_BYTE *)(v37 + 498) = 0;
    *(_BYTE *)(v37 + 499) = 0;
    *(_QWORD *)(v37 + 428) = 0;
    *(_QWORD *)(v37 + 436) = 0;
    *(_DWORD *)(v37 + 120) = -1082130432;
    *(_DWORD *)(v37 + 124) = -1082130432;
    *(_DWORD *)(v37 + 128) = -1082130432;
    *(_DWORD *)(v37 + 132) = -1082130432;
    *(_DWORD *)(v37 + 136) = -1082130432;
    *(_DWORD *)(v37 + 140) = -1082130432;
    *(_BYTE *)(v37 + 213) = 0;
    *(_BYTE *)(v37 + 212) = 0;
    *(_BYTE *)(v37 + 209) = 0;
    *(_BYTE *)(v37 + 208) = 0;
    *(_BYTE *)(v37 + 211) = 0;
    *(_BYTE *)(v37 + 210) = 0;
    *(_DWORD *)(v37 + 408) = 1065353216;
    *(_DWORD *)(v37 + 404) = 1065353216;
    *(_DWORD *)(v37 + 376) = 0;
    *(_DWORD *)(v37 + 712) = 0;
    *v31 = v37;
  }
  v44 = (int *)((char *)this + 5648);
  v43 = *((_DWORD *)this + 1412);
  if ( v43 >= 0 )
  {
    v45 = *((_DWORD *)this + v43 + 1416);
    v46 = *(float *)(v45 + 656);
    v47 = *(float *)(v45 + 660);
    v48 = *v31;
    v49 = *(void (__fastcall **)(int, float *))(*(_DWORD *)*v31 + 120);
    v97[0] = v46 * 0.8;
    v97[1] = v47 * 0.4;
    v49(v48, v97);
    v50 = *((_DWORD *)this + *v44 + 1416);
    v51 = *v31;
    v52 = *(float *)(v50 + 412);
    v53 = *(float *)(v50 + 656);
    rglString::rglString((rglString *)v96, "mp_server_table_icon_widget_pos_x_multiplier");
    v54 = (rglString *)&game_variables_ini;
    v55 = -1;
    while ( ++v55 < (int)off_7B1498 )
    {
      v56 = rglString::same_as(v54, (const rglString *)v96);
      v54 = (rglString *)((char *)v54 + 288);
      if ( v56 )
      {
        if ( v55 >= 0 )
        {
          v57 = rglString::char_p((rglString *)((char *)v54 - 144));
          v58 = strtod(v57, 0);
          goto LABEL_48;
        }
        break;
      }
    }
    v58 = 0.0;
LABEL_48:
    v59 = (float *)*((_DWORD *)this + *v44 + 1416);
    v60 = v59[104];
    v61 = v59[107];
    v62 = v59[165];
    rglString::rglString((rglString *)v95, "mp_server_table_icon_widget_pos_y_multiplier");
    v63 = (rglString *)&game_variables_ini;
    v64 = -1;
    v65 = (float)(v52 + (float)(v53 * v58)) + (float)(v61 * 0.5);
    do
    {
      if ( ++v64 >= (int)off_7B1498 )
      {
        v68 = 0.0;
        goto LABEL_55;
      }
      v66 = rglString::same_as(v63, (const rglString *)v95);
      v63 = (rglString *)((char *)v63 + 288);
    }
    while ( !v66 );
    if ( v64 < 0 )
    {
      v68 = 0.0;
    }
    else
    {
      v67 = rglString::char_p((rglString *)((char *)v63 - 144));
      v68 = strtod(v67, 0);
    }
LABEL_55:
    v69 = *((float *)this + 1433);
    *(float *)(v51 + 420) = v65;
    v70 = v69 + (float)(v60 + (float)(v62 * v68));
    *(float *)(v51 + 424) = v70;
    v71 = *(_DWORD *)(v51 + 680);
    if ( v71 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v71 + 112))(v71, v51);
    }
    else
    {
      *(float *)(v51 + 412) = v65;
      *(float *)(v51 + 416) = v70;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v51 + 116))(v51);
    rglString::~rglString((rglString *)v95);
    rglString::~rglString((rglString *)v96);
  }
  (*(void (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v31 + 144))(*v31, 9, v88);
  *(_BYTE *)(*v31 + 497) = 1;
  if ( !v89 )
    (*(void (__fastcall **)(rglTable_widget *, _DWORD))(*(_DWORD *)this + 252))(this, *v31);
  if ( *v44 >= 0 )
  {
    v72 = *((_DWORD *)this + 119);
    if ( v72 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v72 + 4))(v72);
      *((_DWORD *)this + 119) = 0;
    }
    rglString::rglString((rglString *)v94, "white_plane");
    v73 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v94);
    v74 = (rglMesh *)rglMesh::create_copy(v73);
    rglString::~rglString((rglString *)v94);
    rglString::rglString((rglString *)v93, "table_sort_color");
    v75 = 0;
    v76 = (rglString *)&game_variables_ini;
    v77 = -1;
    v101 = 0;
    while ( ++v77 < (int)off_7B1498 )
    {
      v78 = rglString::same_as(v76, (const rglString *)v93);
      v76 = (rglString *)((char *)v76 + 288);
      if ( v78 )
      {
        if ( v77 >= 0 )
        {
          v79 = rglString::char_p((rglString *)((char *)v76 - 144));
          sscanf(v79, "%x", &v101);
          v75 = v101;
        }
        break;
      }
    }
    rglMesh::set_vertex_color(v74, v75);
    rglString::~rglString((rglString *)v93);
    v80 = *v44;
    if ( *v44 <= 0 )
    {
      v82 = 0.0;
      v81 = *((_DWORD *)this + 219);
    }
    else
    {
      v81 = *((_DWORD *)this + 219);
      v82 = *((float *)this + v80 + 1392) * *(float *)(v81 + 428);
    }
    v83 = *((float *)this + 1415);
    v84 = *(void (__fastcall **)(rglTable_widget *, int, rglMesh *, float *, float *))(*(_DWORD *)this + 148);
    v92[0] = v82 + v83;
    v92[1] = v83;
    v85 = (float)(*((float *)this + v80 + 1393) * *(float *)(v81 + 428)) + v83;
    v86 = (float)(*((float *)this + 108) + (float)(*((float *)this + 165) * -1.6)) - v83;
    v91[0] = v85;
    v91[1] = v86;
    v84(this, 7, v74, v92, v91);
    *((_BYTE *)this + 495) = 1;
  }
  return _stack_chk_guard;
}
