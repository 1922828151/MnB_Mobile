/*
 * func-name: _ZN15rglTable_widget8set_sizeERK7rglVec2
 * func-address: 0x218960
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c64, 0xab2b4, 0xacce0, 0xad160, 0x1b01bc, 0x1b85dc, 0x1e03a8, 0x1e1a60, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2184a8, 0x352b90
 */

int __fastcall rglTable_widget::set_size(int a1, int *a2)
{
  int v3; // r0
  int v4; // r1
  int v5; // r0
  _DWORD *v6; // r5
  int *v7; // r7
  float v8; // s0
  int v9; // r1
  float *v10; // r6
  int v11; // r0
  float v12; // s16
  float v13; // s0
  float v14; // s4
  int v15; // r0
  float v16; // s6
  void (__fastcall *v17)(int, float *); // r2
  int v18; // r5
  float v19; // s0
  float v20; // s2
  int v21; // r0
  int v22; // r0
  void (__fastcall *v23)(int, float *); // r2
  float v24; // s0
  _DWORD *v25; // r5
  int v26; // r0
  int v27; // r1
  int v28; // r0
  void (__fastcall *v29)(int, float *); // r2
  int v30; // r11
  int v31; // r2
  int v32; // r1
  int v33; // r0
  unsigned int v34; // r6
  int v35; // r0
  int v36; // r5
  int v37; // r5
  unsigned int v38; // r10
  int v39; // r6
  int v40; // r0
  float v41; // s0
  float v42; // s0
  int v43; // r0
  int v44; // r1
  rglTable_row *v45; // r0
  int v46; // r0
  void (__fastcall *v47)(int, int *, _BYTE *, _BYTE *, _DWORD *, int, float *); // r9
  rglMesh *mesh; // r0
  rglMesh *copy; // r5
  float v50; // s0
  int v51; // r0
  int v52; // r0
  rglMesh *v53; // r5
  int v54; // r5
  int v55; // r8
  int v56; // r10
  int v57; // r11
  int v58; // r9
  float v59; // s18
  float v60; // s0
  float v61; // s2
  int v62; // r0
  void (__fastcall *v63)(int, int *); // r2
  void (__fastcall *v64)(int, int *); // r2
  float v65; // s2
  void (__fastcall *v66)(int, float *); // r2
  float v67; // s0
  void (__fastcall *v68)(int, float *); // r2
  int v69; // r0
  float v70; // s0
  float v71; // s2
  int v72; // r0
  float v73; // s0
  float v74; // s0
  float v75; // s2
  int v76; // r5
  float v77; // s4
  float v78; // s0
  float v79; // s2
  int v80; // r1
  float v81; // s0
  int v82; // r0
  int v83; // r0
  float v84; // s0
  void (*v85)(void); // r2
  int v86; // r0
  rglMesh *v87; // r0
  rglMesh *v88; // r8
  int v89; // r9
  rglString *v90; // r7
  int v91; // r6
  _BOOL4 v92; // r0
  char *v93; // r0
  int v94; // r0
  int v95; // r1
  float v96; // s2
  float v97; // s0
  void (__fastcall *v98)(int, int, rglMesh *, float *, float *); // r7
  float v99; // s4
  float v100; // s0
  int v101; // r0
  int *v103; // [sp+1Ch] [bp-3E4h]
  float *v104; // [sp+1Ch] [bp-3E4h]
  float *v105; // [sp+20h] [bp-3E0h]
  float v106[2]; // [sp+28h] [bp-3D8h] BYREF
  float v107[2]; // [sp+30h] [bp-3D0h] BYREF
  _BYTE v108[144]; // [sp+38h] [bp-3C8h] BYREF
  _BYTE v109[144]; // [sp+C8h] [bp-338h] BYREF
  int v110; // [sp+158h] [bp-2A8h]
  float v111; // [sp+15Ch] [bp-2A4h]
  int v112; // [sp+160h] [bp-2A0h] BYREF
  float v113; // [sp+164h] [bp-29Ch] BYREF
  float v114; // [sp+168h] [bp-298h] BYREF
  int v115; // [sp+16Ch] [bp-294h] BYREF
  int v116; // [sp+170h] [bp-290h] BYREF
  float v117; // [sp+174h] [bp-28Ch] BYREF
  float v118; // [sp+178h] [bp-288h] BYREF
  int v119; // [sp+17Ch] [bp-284h] BYREF
  float v120[2]; // [sp+180h] [bp-280h] BYREF
  float v121[2]; // [sp+188h] [bp-278h] BYREF
  int v122; // [sp+190h] [bp-270h] BYREF
  int v123; // [sp+194h] [bp-26Ch] BYREF
  float v124[16]; // [sp+198h] [bp-268h] BYREF
  float v125[2]; // [sp+1D8h] [bp-228h] BYREF
  float v126[2]; // [sp+1E0h] [bp-220h] BYREF
  _BYTE v127[144]; // [sp+1E8h] [bp-218h] BYREF
  _DWORD v128[2]; // [sp+278h] [bp-188h] BYREF
  _BYTE v129[128]; // [sp+280h] [bp-180h] BYREF
  _BYTE v130[144]; // [sp+310h] [bp-F0h] BYREF
  int v131; // [sp+3A0h] [bp-60h] BYREF
  bool v132; // [sp+3A7h] [bp-59h] BYREF
  float v133[2]; // [sp+3A8h] [bp-58h] BYREF
  float v134[2]; // [sp+3B0h] [bp-50h] BYREF
  float v135[2]; // [sp+3B8h] [bp-48h] BYREF
  int v136; // [sp+3C0h] [bp-40h] BYREF

  v3 = *a2;
  v4 = a2[1];
  *(_DWORD *)(a1 + 428) = v3;
  *(_DWORD *)(a1 + 432) = v4;
  v5 = *(_DWORD *)(a1 + 680);
  if ( v5 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 112))(v5, a1);
  v6 = *(_DWORD **)(a1 + 876);
  if ( v6 )
  {
    v7 = (int *)(a1 + 5636);
    v103 = (int *)(a1 + 5640);
    v8 = *(float *)(a1 + 660) * (float)(unsigned int)((*(_DWORD *)(a1 + 5640) - *(_DWORD *)(a1 + 5636)) >> 2);
    v9 = *(_DWORD *)(a1 + 5660);
    v6[105] = v9;
    v6[106] = v9;
    v10 = (float *)(a1 + 5660);
    v11 = v6[170];
    v12 = v8 * 1.1;
    if ( v11 )
    {
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v11 + 112))(v11, v6);
    }
    else
    {
      v6[103] = v9;
      v6[104] = v9;
    }
    (*(void (__fastcall **)(_DWORD *))(*v6 + 116))(v6);
    v13 = *(float *)(a1 + 432);
    v14 = *(float *)(a1 + 660) * -1.7;
    v15 = *(_DWORD *)(a1 + 876);
    v16 = *v10 + *v10;
    v105 = (float *)(a1 + 5660);
    v17 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v15 + 120);
    v135[0] = (float)(*(float *)(a1 + 428) - *(float *)(a1 + 5656)) - v16;
    v135[1] = (float)(v13 + v14) - v16;
    v17(v15, v135);
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 876) + 1852) + 1584) = 1;
    v18 = *(_DWORD *)(*(_DWORD *)(a1 + 876) + 1852);
    v19 = *v10;
    v20 = (float)(*(float *)(a1 + 428) + (float)(*(float *)(a1 + 5656) * -0.9)) - *v10;
    *(float *)(v18 + 420) = v20;
    *(float *)(v18 + 424) = v19;
    v21 = *(_DWORD *)(v18 + 680);
    if ( v21 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v21 + 112))(v21, v18);
    }
    else
    {
      *(float *)(v18 + 412) = v20;
      *(float *)(v18 + 416) = v19;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 116))(v18);
    v22 = *(_DWORD *)(*(_DWORD *)(a1 + 876) + 1852);
    v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v22 + 120);
    v24 = (float)(*(float *)(a1 + 432) + (float)(*(float *)(a1 + 660) * -1.7)) + (float)(*v105 * -2.0);
    v134[0] = *(float *)(a1 + 5656) * 0.8;
    v134[1] = v24;
    v23(v22, v134);
    v25 = *(_DWORD **)(*(_DWORD *)(a1 + 876) + 1864);
    v25[105] = 0;
    v25[106] = 0;
    v26 = v25[170];
    if ( v26 )
    {
      (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v26 + 112))(v26, v25);
    }
    else
    {
      v25[103] = 0;
      v25[104] = 0;
    }
    (*(void (__fastcall **)(_DWORD *))(*v25 + 116))(v25);
    v27 = *(_DWORD *)(a1 + 876);
    v28 = *(_DWORD *)(v27 + 1864);
    v29 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v28 + 120);
    v133[0] = *(float *)(v27 + 428);
    v133[1] = v12;
    v29(v28, v133);
    v30 = -1;
    v31 = *v7;
    v32 = *v103;
    v33 = *v103;
    if ( *v103 != *v7 )
    {
      v34 = 0;
      v35 = 0;
      do
      {
        v36 = *(_DWORD *)(v31 + 4 * v34++);
        v35 += *(unsigned __int8 *)(v36 + 881);
      }
      while ( v34 < (v32 - v31) >> 2 );
      v30 = v35 - 1;
      v33 = *v7;
    }
    if ( v32 != v33 )
    {
      v37 = 0;
      v38 = 0;
      do
      {
        v39 = *(_DWORD *)(v33 + 4 * v38);
        if ( *(_BYTE *)(v39 + 881) )
        {
          v41 = *(float *)(a1 + 660);
          *(_DWORD *)(v39 + 420) = 0;
          v42 = (float)(v41 * 0.3) + (float)((float)((float)(v30 - v37) * v41) * 1.1);
          *(float *)(v39 + 424) = v42;
          v43 = *(_DWORD *)(v39 + 680);
          if ( v43 )
          {
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v43 + 112))(v43, v39);
          }
          else
          {
            *(_DWORD *)(v39 + 412) = 0;
            *(float *)(v39 + 416) = v42;
          }
          (*(void (__fastcall **)(int))(*(_DWORD *)v39 + 116))(v39);
          v44 = v37 % 2;
          v45 = *(rglTable_row **)(*v7 + 4 * v38);
          if ( v37 % 2 != 1 )
            LOBYTE(v44) = 0;
          v132 = v44;
          rglTable_row::set_alternating_style(v45, &v132);
          ++v37;
        }
        else
        {
          *(_DWORD *)(v39 + 420) = 1092616192;
          *(_DWORD *)(v39 + 424) = 1092616192;
          v40 = *(_DWORD *)(v39 + 680);
          if ( v40 )
          {
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v40 + 112))(v40, v39);
          }
          else
          {
            *(_DWORD *)(v39 + 412) = 1092616192;
            *(_DWORD *)(v39 + 416) = 1092616192;
          }
          (*(void (__fastcall **)(int))(*(_DWORD *)v39 + 116))(v39);
        }
        ++v38;
        v33 = *v7;
      }
      while ( v38 < (*v103 - *v7) >> 2 );
    }
    v46 = *(_DWORD *)(a1 + 448);
    if ( v46 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v46 + 4))(v46);
      *(_DWORD *)(a1 + 448) = 0;
    }
    v47 = *(void (__fastcall **)(int, int *, _BYTE *, _BYTE *, _DWORD *, int, float *))(*(_DWORD *)a1 + 168);
    v131 = 0;
    rglString::rglString((rglString *)v130, "mp_frame_a_h");
    rglString::rglString((rglString *)v129, "mp_frame_a_v");
    v128[0] = 0;
    v128[1] = 0;
    v47(a1, &v131, v130, v129, v128, a1 + 428, v105);
    rglString::~rglString((rglString *)v129);
    rglString::~rglString((rglString *)v130);
    rglString::rglString((rglString *)v127, "white_plane");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v127);
    copy = (rglMesh *)rglMesh::create_copy(mesh);
    rglString::~rglString((rglString *)v127);
    v126[0] = *v105;
    v126[1] = v126[0];
    v50 = *(float *)(a1 + 432) - v126[0];
    v125[0] = *(float *)(a1 + 428) - v126[0];
    v125[1] = v50;
    rglMesh::rescale_mesh_2d((int)copy, v126, v125);
    rglMesh::set_vertex_color(copy, 1711276032);
    v51 = *(_DWORD *)(a1 + 448);
    v124[0] = 1.0;
    v124[1] = 0.0;
    v124[2] = 0.0;
    v124[4] = 0.0;
    v124[5] = 1.0;
    v124[6] = 0.0;
    v124[8] = 0.0;
    v124[9] = 0.0;
    v124[10] = 1.0;
    memset(&v124[12], 0, 12);
    rglMesh::add_mesh_aux(v51, (int)copy, v124, -1, 0xFFFFFFFF, 0);
    if ( copy )
      (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)copy + 4))(copy);
    v52 = *(_DWORD *)(a1 + 484);
    if ( v52 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v52 + 4))(v52);
      *(_DWORD *)(a1 + 484) = 0;
    }
    v53 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v53);
    (*(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)a1 + 152))(a1, 9, v53);
    if ( *(int *)(a1 + 880) <= 0 )
    {
      v104 = (float *)(a1 + 412);
    }
    else
    {
      v54 = a1 + 5556;
      v55 = 0;
      v56 = 0;
      v104 = (float *)(a1 + 412);
      do
      {
        v57 = v54 + 4 * v56;
        v58 = *(_DWORD *)(v57 + 108);
        if ( v56 < 1 )
          v59 = 0.0;
        else
          v59 = *(float *)(a1 + v55 + 5568) * *(float *)(*(_DWORD *)(a1 + 876) + 428);
        v60 = v59 + *v105;
        v61 = (float)(*(float *)(a1 + 432) + (float)(*(float *)(a1 + 660) * -1.2)) - *v105;
        *(float *)(v58 + 420) = v60;
        *(float *)(v58 + 424) = v61;
        v62 = *(_DWORD *)(v58 + 680);
        if ( v62 )
        {
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v62 + 112))(v62, v58);
        }
        else
        {
          *(float *)(v58 + 412) = v60;
          *(float *)(v58 + 416) = v61;
        }
        (*(void (__fastcall **)(int))(*(_DWORD *)v58 + 116))(v58);
        v63 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v58 + 136);
        v123 = 4112;
        v63(v58, &v123);
        v64 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v58 + 196);
        v122 = -11141296;
        v64(v58, &v122);
        v65 = *(float *)(a1 + 660) * 1.3;
        v66 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v58 + 120);
        v121[0] = (float)(*(float *)(v54 + v55 + 16) * *(float *)(*(_DWORD *)(a1 + 876) + 428)) - v59;
        v121[1] = v65;
        v66(v58, v121);
        v67 = *(float *)(a1 + 660) * 0.3;
        v68 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v58 + 132);
        v120[0] = 0.0;
        v120[1] = v67;
        v68(v58, v120);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v58 + 128))(v58, a1 + 656);
        if ( *(_BYTE *)(v54 + v56) )
        {
          v69 = *(_DWORD *)(a1 + 484);
          v119 = 1;
          v70 = *v105;
          v118 = (float)(*(float *)(v54 + v55 + 16) * *(float *)(*(_DWORD *)(a1 + 876) + 428)) + *v105;
          v71 = *(float *)(a1 + 432);
          v116 = -16777216;
          v117 = v71 - v70;
          rglMesh::add_pixel_line(v69, &v119, v104, &v118, v105, &v117, &v116);
          *(_BYTE *)(a1 + 497) = 1;
        }
        else
        {
          (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v57 + 108) + 220))(*(_DWORD *)(v57 + 108));
        }
        v55 += 4;
        ++v56;
      }
      while ( v56 < *(_DWORD *)(a1 + 880) );
    }
    v72 = *(_DWORD *)(a1 + 484);
    v115 = 0;
    v73 = *v105;
    v114 = (float)(*(float *)(a1 + 432) + (float)(*(float *)(a1 + 660) * -1.6)) - *v105;
    v74 = *(float *)(a1 + 428) - v73;
    v75 = *(float *)(a1 + 5656);
    v112 = -16777216;
    v113 = v74 - v75;
    rglMesh::add_pixel_line(v72, &v115, v104, &v114, v105, &v113, &v112);
    *(_BYTE *)(a1 + 497) = 1;
    v76 = *(_DWORD *)(a1 + 876);
    v77 = 0.0;
    v78 = *(float *)(v76 + 424);
    v79 = *(float *)(v76 + 432) - v12;
    v80 = *(_DWORD *)(v76 + 420);
    *(_DWORD *)(v76 + 420) = v80;
    if ( v79 > 0.0 )
      v77 = v79;
    v81 = v78 + v77;
    *(float *)(v76 + 424) = v81;
    v82 = *(_DWORD *)(v76 + 680);
    if ( v82 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v82 + 112))(v82, v76);
    }
    else
    {
      *(_DWORD *)(v76 + 412) = v80;
      *(float *)(v76 + 416) = v81;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v76 + 116))(v76);
    v83 = *(_DWORD *)(a1 + 876);
    v84 = *(float *)(v83 + 432);
    v85 = *(void (**)(void))(*(_DWORD *)v83 + 120);
    v110 = *(_DWORD *)(v83 + 428);
    if ( v12 < v84 )
      v84 = v12;
    v111 = v84;
    v85();
    rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(a1 + 876));
    v86 = *(_DWORD *)(a1 + 476);
    if ( v86 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v86 + 4))(v86);
      *(_DWORD *)(a1 + 476) = 0;
    }
    rglString::rglString((rglString *)v109, "white_plane");
    v87 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v109);
    v88 = (rglMesh *)rglMesh::create_copy(v87);
    rglString::~rglString((rglString *)v109);
    rglString::rglString((rglString *)v108, "table_sort_color");
    v89 = 0;
    v90 = (rglString *)&game_variables_ini;
    v91 = -1;
    v136 = 0;
    while ( ++v91 < (int)off_7B1498 )
    {
      v92 = rglString::same_as(v90, (const rglString *)v108);
      v90 = (rglString *)((char *)v90 + 288);
      if ( v92 )
      {
        if ( v91 >= 0 )
        {
          v93 = rglString::char_p((rglString *)((char *)v90 - 144));
          sscanf(v93, "%x", &v136);
          v89 = v136;
        }
        break;
      }
    }
    rglMesh::set_vertex_color(v88, v89);
    rglString::~rglString((rglString *)v108);
    v94 = *(_DWORD *)(a1 + 5648);
    if ( v94 <= 0 )
    {
      v96 = 0.0;
      v95 = *(_DWORD *)(a1 + 876);
    }
    else
    {
      v95 = *(_DWORD *)(a1 + 876);
      v96 = *(float *)(a1 + 4 * v94 + 5568) * *(float *)(v95 + 428);
    }
    v97 = *v105;
    v98 = *(void (__fastcall **)(int, int, rglMesh *, float *, float *))(*(_DWORD *)a1 + 148);
    v107[0] = v96 + *v105;
    v107[1] = v97;
    v99 = (float)(*(float *)(a1 + 4 * v94 + 5572) * *(float *)(v95 + 428)) + v97;
    v100 = (float)(*(float *)(a1 + 432) + (float)(*(float *)(a1 + 660) * -1.6)) - v97;
    v106[0] = v99;
    v106[1] = v100;
    v98(a1, 7, v88, v107, v106);
  }
  v101 = *(_DWORD *)(a1 + 680);
  if ( v101 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v101 + 112))(v101, a1);
  return _stack_chk_guard;
}
