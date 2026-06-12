/*
 * func-name: _ZN17rglWindow_manager7displayEv
 * func-address: 0x21c4a8
 * export-type: decompile
 * callers: 0xcbb80
 * callees: 0x50dac, 0x512bc, 0x516b8, 0x51b44, 0xab188, 0xacce0, 0xe43b4, 0x107d64, 0x136700, 0x1bd1ec, 0x1ddd80, 0x1dea88, 0x1df68c, 0x1f6840, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x21d6b0, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglWindow_manager::display(rglWindow_manager *this)
{
  float v2; // r0
  float v3; // s0
  int v4; // r3
  int v5; // r1
  float v6; // s4
  float v7; // s2
  float v8; // s6
  int v9; // r0
  rglCamera *v10; // r0
  float v11; // s8
  float *v12; // r1
  float v13; // s6
  int v14; // r0
  int v15; // r0
  int v16; // r0
  unsigned int v17; // r11
  int v18; // r0
  void (__fastcall *v19)(int, char *, float *, _DWORD *, _DWORD *); // r7
  float v20; // s0
  float v21; // s2
  float v22; // s4
  float v23; // s2
  float v24; // s6
  float v25; // s4
  float v26; // s6
  void *v27; // r5
  _DWORD *v28; // r8
  int v29; // r0
  int v30; // r1
  int v31; // r0
  _BOOL4 v32; // r5
  float v33; // s18
  float v34; // s20
  float v35; // s6
  float v36; // s22
  float v37; // s20
  float v38; // s24
  float v39; // s18
  int v40; // r11
  int v41; // s0
  float v42; // s0
  const rglString *v43; // r5
  int v44; // s12
  float v45; // s26
  float v46; // s28
  float v47; // s4
  float v48; // s2
  float v49; // s20
  float v50; // s24
  float v51; // s18
  int material; // r0
  int v53; // r0
  int v54; // r4
  int v55; // r5
  int v56; // r6
  int *v57; // r0
  _BYTE *v58; // r8
  char *v59; // r6
  signed int v60; // r7
  int v61; // r0
  unsigned int v62; // r9
  int *v63; // r4
  _DWORD *v64; // r4
  int v65; // r2
  int i; // r0
  unsigned int v67; // r4
  _DWORD *v68; // r3
  int *v69; // r3
  int v70; // r5
  int v71; // t1
  int v72; // r2
  float v73; // s0
  float v74; // s4
  float v75; // s4
  float v76; // s6
  float v77; // s4
  _BYTE *v79; // [sp+10h] [bp-2E0h]
  float *v80; // [sp+14h] [bp-2DCh]
  int *v81; // [sp+18h] [bp-2D8h]
  char *v82; // [sp+1Ch] [bp-2D4h]
  rglRender_context *v83; // [sp+20h] [bp-2D0h]
  _BYTE v84[148]; // [sp+28h] [bp-2C8h] BYREF
  int v85; // [sp+BCh] [bp-234h] BYREF
  float v86[4]; // [sp+C0h] [bp-230h] BYREF
  float v87[5]; // [sp+D0h] [bp-220h] BYREF
  int v88; // [sp+E4h] [bp-20Ch] BYREF
  float v89[4]; // [sp+E8h] [bp-208h] BYREF
  _DWORD v90[5]; // [sp+F8h] [bp-1F8h] BYREF
  int v91; // [sp+10Ch] [bp-1E4h] BYREF
  float v92[4]; // [sp+110h] [bp-1E0h] BYREF
  _DWORD v93[5]; // [sp+120h] [bp-1D0h] BYREF
  int v94; // [sp+134h] [bp-1BCh] BYREF
  float v95[4]; // [sp+138h] [bp-1B8h] BYREF
  float v96[5]; // [sp+148h] [bp-1A8h] BYREF
  float v97; // [sp+15Ch] [bp-194h] BYREF
  _BYTE v98[148]; // [sp+160h] [bp-190h] BYREF
  int v99; // [sp+1F4h] [bp-FCh] BYREF
  _DWORD v100[2]; // [sp+1F8h] [bp-F8h] BYREF
  _DWORD v101[2]; // [sp+200h] [bp-F0h] BYREF
  float v102[4]; // [sp+208h] [bp-E8h] BYREF
  _DWORD v103[4]; // [sp+218h] [bp-D8h] BYREF
  float v104[2]; // [sp+228h] [bp-C8h] BYREF
  float v105[2]; // [sp+230h] [bp-C0h] BYREF
  float v106; // [sp+238h] [bp-B8h] BYREF
  float v107; // [sp+23Ch] [bp-B4h]
  float v108; // [sp+240h] [bp-B0h]
  float v109; // [sp+248h] [bp-A8h]
  float v110; // [sp+24Ch] [bp-A4h]
  float v111; // [sp+250h] [bp-A0h]
  float v112; // [sp+258h] [bp-98h]
  float v113; // [sp+25Ch] [bp-94h]
  int v114; // [sp+260h] [bp-90h]
  double v115; // [sp+268h] [bp-88h]
  float v116; // [sp+270h] [bp-80h]
  _DWORD v117[2]; // [sp+278h] [bp-78h] BYREF
  _DWORD v118[2]; // [sp+280h] [bp-70h] BYREF
  float v119[26]; // [sp+288h] [bp-68h] BYREF

  if ( *((_BYTE *)this + 2784) )
    return _stack_chk_guard;
  rglRender_context::reset_rc((rglWindow_manager *)((char *)this + 64));
  *((_DWORD *)this + 135) = 0;
  v81 = (int *)((char *)this + 2736);
  v2 = sqrtf((float)*((int *)this + 685) / (float)*((int *)this + 684));
  v3 = 1.0;
  *((float *)this + 687) = v2;
  *((float *)this + 686) = 1.0 / v2;
  v4 = *((_DWORD *)this + 684);
  v5 = *((_DWORD *)this + 685);
  v80 = (float *)((char *)this + 54312);
  v6 = (float)v4;
  v7 = (float)v5;
  v8 = (float)((float)v5 / (float)v4) / 0.75;
  *((float *)this + 13578) = v8;
  v9 = *((unsigned __int8 *)this + 54444);
  if ( *((_BYTE *)this + 54444) )
    *((_DWORD *)this + 135) |= 0x200u;
  if ( *((_BYTE *)this + 54445) )
    *((_DWORD *)this + 135) |= 0x100u;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = v4;
  *((_DWORD *)this + 35) = v5;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 1065353216;
  *((_DWORD *)this + 38) = v5;
  v79 = (char *)this + 18320;
  if ( *((_BYTE *)this + 18320) && (*((_BYTE *)this + 18321) || v8 <= 0.5) )
  {
    *((_DWORD *)this + 136) = -16777216;
    if ( !v9 )
      *((_DWORD *)this + 135) |= 0x300u;
    v11 = *((float *)this + 671);
    v12 = &flt_21C95C;
    if ( byte_3EA91A )
      v12 = &flt_21C960;
    v13 = v6 / (float)(v7 / v11);
    if ( v13 >= *v12 )
    {
      if ( byte_3EA91A )
        v13 = v13 / 1.3333;
    }
    else
    {
      v13 = 1.0;
      v3 = v7 / (float)(v11 * v6);
      if ( byte_3EA91A )
        v3 = v3 * 1.3333;
    }
    *((_BYTE *)this + 2092) = 0;
    *((_DWORD *)this + 593) = 0;
    *((_DWORD *)this + 594) = 1140490240;
    *((float *)this + 589) = v13 * -0.5;
    *((float *)this + 590) = v13 * 0.5;
    *((float *)this + 592) = v3 * -0.375;
    *((float *)this + 591) = v3 * 0.375;
    rglCamera::compute_clip_planes((rglWindow_manager *)((char *)this + 2092));
    *((_BYTE *)this + 2388) = 1;
    v10 = (rglWindow_manager *)((char *)this + 2388);
    *((_DWORD *)this + 667) = 1022739087;
    *((_DWORD *)this + 668) = 1120407388;
    *((float *)this + 663) = v13 * -0.5;
    *((float *)this + 664) = v13 * 0.5;
    *((float *)this + 666) = v3 * -0.375;
    *((float *)this + 665) = v3 * 0.375;
  }
  else
  {
    *((_BYTE *)this + 2092) = 0;
    *((_DWORD *)this + 589) = -1090519040;
    *((_DWORD *)this + 590) = 1056964608;
    *((_DWORD *)this + 591) = 1052770304;
    *((_DWORD *)this + 592) = -1094713344;
    *((_DWORD *)this + 593) = 0;
    *((_DWORD *)this + 594) = 1140490240;
    rglCamera::compute_clip_planes((rglWindow_manager *)((char *)this + 2092));
    *((_BYTE *)this + 2388) = 1;
    v10 = (rglWindow_manager *)((char *)this + 2388);
    *((_DWORD *)this + 663) = -1090519040;
    *((_DWORD *)this + 664) = 1056964608;
    *((_DWORD *)this + 665) = 1052770304;
    *((_DWORD *)this + 666) = -1094713344;
    *((_DWORD *)this + 667) = 1022739087;
    *((_DWORD *)this + 668) = 1120407388;
  }
  rglCamera::compute_clip_planes(v10);
  *((_DWORD *)this + 573) = 1065353216;
  *((_DWORD *)this + 574) = 0;
  *((_DWORD *)this + 575) = 0;
  *((_DWORD *)this + 577) = 0;
  *((_DWORD *)this + 578) = 1065353216;
  *((_DWORD *)this + 579) = 0;
  *((_DWORD *)this + 581) = 0;
  *((_DWORD *)this + 582) = 0;
  *((_DWORD *)this + 583) = 1065353216;
  *((_DWORD *)this + 585) = 1056964608;
  *((_DWORD *)this + 586) = 1052770304;
  *((_DWORD *)this + 587) = 1137180672;
  rglCamera::compute_clip_planes((rglWindow_manager *)((char *)this + 2092));
  *((_DWORD *)this + 647) = 1065353216;
  *((_DWORD *)this + 648) = 0;
  *((_DWORD *)this + 649) = 0;
  *((_DWORD *)this + 651) = 0;
  *((_DWORD *)this + 652) = 1065353216;
  *((_DWORD *)this + 653) = 0;
  *((_DWORD *)this + 655) = 0;
  *((_DWORD *)this + 656) = 0;
  *((_DWORD *)this + 657) = 1065353216;
  *((_DWORD *)this + 659) = 0;
  *((_DWORD *)this + 660) = 0;
  *((_DWORD *)this + 661) = 0;
  qmemcpy((char *)this + 184, (char *)this + 2092, 0x128u);
  v83 = (rglWindow_manager *)((char *)this + 740);
  rglRender_context::reset_rc((rglWindow_manager *)((char *)this + 740));
  *(_QWORD *)((char *)this + 804) = 0;
  *((_DWORD *)this + 203) = *((_DWORD *)this + 684);
  v14 = *((_DWORD *)this + 685);
  *((_DWORD *)this + 204) = v14;
  *((_DWORD *)this + 205) = 0;
  *((_DWORD *)this + 206) = 1065353216;
  *((_DWORD *)this + 207) = v14;
  *((_DWORD *)this + 304) |= 0x1000u;
  qmemcpy((char *)this + 860, (char *)this + 2092, 0x128u);
  v82 = (char *)this + 1416;
  rglRender_context::reset_rc((rglWindow_manager *)((char *)this + 1416));
  *((_QWORD *)this + 185) = 0;
  *((_DWORD *)this + 372) = *((_DWORD *)this + 684);
  v15 = *((_DWORD *)this + 685);
  *((_DWORD *)this + 373) = v15;
  *((_DWORD *)this + 374) = 0;
  *((_DWORD *)this + 375) = 1065353216;
  *((_DWORD *)this + 376) = v15;
  *((_DWORD *)this + 473) |= 0x1201u;
  qmemcpy((char *)this + 1536, (char *)this + 2388, 0x128u);
  v119[0] = 0.0;
  v16 = *(_DWORD *)this;
  if ( *((_DWORD *)this + 1) == *(_DWORD *)this )
  {
    v20 = 1.0;
  }
  else
  {
    v17 = 0;
    do
    {
      v18 = *(_DWORD *)(v16 + 4 * v17);
      v19 = *(void (__fastcall **)(int, char *, float *, _DWORD *, _DWORD *))(*(_DWORD *)v18 + 64);
      v118[0] = 0;
      v118[1] = 0;
      v117[0] = 1065353216;
      v117[1] = 1061158912;
      v19(v18, (char *)this + 64, v119, v118, v117);
      v16 = *(_DWORD *)this;
      ++v17;
    }
    while ( v17 < (*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2 );
    v20 = v119[0] + 1.0;
  }
  v119[0] = v20;
  rglWindow_manager::render_message_lines(this, v83, v119);
  if ( *((_DWORD *)this + 4487) )
  {
    v106 = 1.0;
    v107 = 0.0;
    v108 = 0.0;
    v109 = 0.0;
    v110 = 1.0;
    v111 = 0.0;
    v112 = 0.0;
    v113 = 0.0;
    v114 = 1065353216;
    v119[0] = v119[0] + 1.0;
    v116 = v119[0];
    v21 = *((float *)this + 4556);
    v115 = *((double *)this + 2278);
    if ( *v79 && (*((_BYTE *)this + 18321) || *v80 <= 0.5) )
    {
      v22 = (float)*v81 / (float)((float)*((int *)this + 685) / *((float *)this + 671));
      v23 = v21 + -0.5;
      if ( v22 < 1.0 )
        v22 = 1.0;
      *(float *)&v115 = (float)(v23 * v22) + 0.5;
    }
    rglMesh::render((rglWindow_manager *)((char *)this + 16656), (int)v83, &v106);
    rglMesh::render((rglWindow_manager *)((char *)this + 17440), (int)v83, &v106);
  }
  if ( *((_DWORD *)this + 697) && (!cur_game || !*(_DWORD *)(cur_game + 103704)) )
  {
    v116 = -4.75;
    v119[0] = v119[0] + 1.0;
    v24 = *((float *)this + 4572);
    v112 = v24 * 0.0;
    v113 = v24 * 0.0;
    v114 = LODWORD(v24);
    v106 = v24 * 158.33;
    v107 = (float)(v24 * 0.0) * 158.33;
    v108 = v107;
    v109 = v107;
    v110 = v24 * 158.33;
    v111 = v107;
    *(float *)&v115 = (float)(*((float *)this + 4570) + -0.5) * (float)(v24 * 158.33);
    *((float *)&v115 + 1) = (float)(*((float *)this + 4571) + -0.375) * (float)(v24 * 158.33);
    if ( *((_DWORD *)this + 4094) != 1 )
    {
      *((_DWORD *)this + 4094) = 1;
      *((_BYTE *)this + 16637) = 0;
    }
    rglMesh::render((rglWindow_manager *)((char *)this + 15856), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 4160), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 4161), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 4162), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 4163), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 697), (int)v82, &v106);
  }
  if ( *((_DWORD *)this + 702) )
  {
    v112 = 0.0;
    v113 = 0.0;
    v114 = 1065353216;
    v116 = -2.5;
    v106 = 83.333;
    v107 = 0.0;
    v108 = 0.0;
    v109 = 0.0;
    v110 = 83.333;
    v111 = 0.0;
    v119[0] = v119[0] + 1.0;
    v25 = (float)(*((float *)this + 4574) + -0.5) * 83.333;
    *(float *)&v115 = v25;
    *((float *)&v115 + 1) = (float)(*((float *)this + 4575) + -0.375) * 83.333;
    if ( *v79 && (*((_BYTE *)this + 18321) || *v80 <= 0.5) )
    {
      v26 = (float)*v81 / (float)((float)*((int *)this + 685) / *((float *)this + 671));
      if ( v26 < 1.0 )
        v26 = 1.0;
      *(float *)&v115 = (float)((float)(v25 + -0.5) * v26) + 0.5;
    }
    rglMesh::render((rglWindow_manager *)((char *)this + 2816), (int)v82, &v106);
    rglMesh::render(*((rglMesh **)this + 702), (int)v82, &v106);
  }
  if ( !*((_DWORD *)this + 693) )
  {
    v27 = (void *)*((_DWORD *)this + 692);
    if ( v27 )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)this + 692));
      operator delete(v27);
      *((_DWORD *)this + 692) = 0;
    }
  }
  v28 = (_DWORD *)*((_DWORD *)this + 689);
  if ( v28 )
    goto LABEL_102;
  if ( (unsigned int)(dword_4506A8 - 1) <= 1 )
  {
    v28 = (_DWORD *)*((_DWORD *)this + 692);
    if ( !v28 )
      goto LABEL_56;
    if ( *((_DWORD *)this + 693) != *((_DWORD *)this + 694) )
    {
      rglMeta_mesh::~rglMeta_mesh(*((rglMeta_mesh **)this + 692));
      operator delete(v28);
      *((_DWORD *)this + 692) = 0;
LABEL_56:
      v29 = *((_DWORD *)this + 693);
      if ( v29 )
      {
        v30 = (*(int (__fastcall **)(int))(*(_DWORD *)v29 + 236))(v29);
        v31 = *((_DWORD *)this + 693);
        v32 = 0;
        if ( *(_DWORD *)(v31 + 472) )
          v32 = (unsigned int)(v30 - 14) > 1 && v30 != 11 && v30 != 9 && v30 != 2 && v30 != 7 && v30 != 13;
        v33 = *(float *)(v31 + 412);
        v34 = *(float *)(v31 + 416);
        (*(void (__fastcall **)(int, float *, float *))(*(_DWORD *)v31 + 240))(v31, v105, v104);
        v35 = v34 + v105[1];
        v36 = (float)(v33 + v104[0]) * 0.9975;
        v37 = (float)(v34 + v104[1]) * 0.9975;
        v38 = (float)(v33 + v105[0]) * 0.9975;
        v39 = v35 * 0.9975;
      }
      else
      {
        v39 = -100.0;
        v32 = 0;
        v38 = -100.0;
        v37 = -100.0;
        v36 = -100.0;
      }
      v40 = operator new(0x310u);
      rglMesh::rglMesh((rglMesh *)v40);
      if ( dword_4506A8 == 2 )
      {
        v41 = *((_DWORD *)this + 685);
        v101[0] = 0;
        v42 = (float)v41;
        v100[0] = 1065353216;
        v101[1] = 1065353216;
        v103[0] = 0;
        v100[1] = 0;
        *(float *)&v103[1] = -32.0 / v42;
        v102[0] = 32.0 / v42;
        v102[1] = 0.0;
        v103[2] = 0;
        v102[2] = 0.0;
        v99 = -1;
        rglMesh::add_rect(v40, (int)v103, v102, v101, v100, &v99);
        v43 = (const rglString *)v98;
        rglString::rglString((rglString *)v98, "ui_cursor");
      }
      else
      {
        if ( v32 )
          goto LABEL_66;
        v44 = *(int *)((char *)&elf_hash_bucket[622] + (_DWORD)this);
        v45 = (float)SLODWORD(flt_3E6C3C);
        v94 = -15623919;
        v46 = 0.5 / (float)SLODWORD(flt_3E6C3C);
        v47 = 0.5 / (float)SLODWORD(flt_3E6C38);
        v48 = (float)(int)(float)(v37 * (float)SLODWORD(flt_3E6C3C)) / (float)SLODWORD(flt_3E6C3C);
        v49 = v47 + (float)((float)(int)(float)(v38 * (float)SLODWORD(flt_3E6C38)) / (float)SLODWORD(flt_3E6C38));
        v97 = 3.0 / (float)v44;
        v50 = (float)((float)(int)(float)(v36 * (float)SLODWORD(flt_3E6C38)) / (float)SLODWORD(flt_3E6C38)) + v47;
        v96[0] = v49 - v97;
        v96[1] = v48 + v46;
        v95[0] = v50 + v97;
        v95[1] = v48 + v46;
        v96[2] = 0.0;
        v95[2] = 0.0;
        rglMesh::add_line(v40, (int)v96, v95, &v94, &v97);
        *(float *)v93 = v50;
        *(float *)&v93[1] = v48 + v46;
        v93[2] = 0;
        v92[0] = v50;
        v91 = -15623919;
        v51 = v46 + (float)((float)(int)(float)(v39 * v45) / v45);
        v92[1] = v51;
        v92[2] = 0.0;
        rglMesh::add_line(v40, (int)v93, v92, &v91, &v97);
        *(float *)v90 = v49;
        *(float *)&v90[1] = v51;
        v89[0] = v50;
        v89[1] = v51;
        v90[2] = 0;
        v89[2] = 0.0;
        v88 = -15623919;
        rglMesh::add_line(v40, (int)v90, v89, &v88, &v97);
        v85 = -15623919;
        v87[0] = v49 - v97;
        v87[1] = v48 + v46;
        v86[0] = v49 - v97;
        v86[1] = v51;
        v87[2] = 0.0;
        v86[2] = 0.0;
        rglMesh::add_line(v40, (int)v87, v86, &v85, &v97);
        v43 = (const rglString *)v84;
        rglString::rglString((rglString *)v84, "matte");
      }
      material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, v43);
      rglMesh::set_material(v40, material);
      rglString::~rglString(v43);
LABEL_66:
      v53 = *(_DWORD *)(v40 + 308);
      if ( v53 )
      {
        *(_DWORD *)(v53 + 164) &= 0xF0FFFFFF;
        *(_DWORD *)(*(_DWORD *)(v40 + 308) + 164) |= 0x7000000u;
        *(_BYTE *)(v40 + 781) = 0;
      }
      v54 = 1;
      *(_DWORD *)(v40 + 704) = 255;
      *(_BYTE *)(v40 + 781) = 0;
      if ( *(_DWORD *)(v40 + 552) )
      {
        *(_DWORD *)(v40 + 552) = 0;
        *(_BYTE *)(v40 + 781) = 0;
      }
      if ( *(_DWORD *)(v40 + 520) )
      {
        *(_DWORD *)(v40 + 520) = 0;
        *(_BYTE *)(v40 + 781) = 0;
      }
      *(_DWORD *)(v40 + 712) = -1;
      *(_DWORD *)(v40 + 716) = -1;
      *(_BYTE *)(v40 + 781) = 1;
      v55 = operator new(0x14Cu);
      v56 = 0;
      *(_QWORD *)v55 = 0;
      *(_DWORD *)(v55 + 8) = 0;
      *(_DWORD *)(v55 + 16) = 0;
      *(_DWORD *)(v55 + 20) = 0;
      *(_DWORD *)(v55 + 24) = 0;
      *(_DWORD *)(v55 + 32) = 0;
      *(_DWORD *)(v55 + 36) = 0;
      *(_DWORD *)(v55 + 40) = 0;
      *(_QWORD *)(v55 + 96) = 0;
      *(_QWORD *)(v55 + 104) = 0;
      *(_QWORD *)(v55 + 80) = 0;
      *(_QWORD *)(v55 + 88) = 0;
      *(_QWORD *)(v55 + 64) = 0;
      *(_QWORD *)(v55 + 72) = 0;
      *(_QWORD *)(v55 + 48) = 0;
      *(_QWORD *)(v55 + 56) = 0;
      rglString::rglString((rglString *)(v55 + 188));
      *(_DWORD *)(v55 + 112) = 0;
      *(_DWORD *)(v55 + 120) = 1065353216;
      *(_DWORD *)(v55 + 124) = 0;
      *(_DWORD *)(v55 + 128) = 0;
      *(_DWORD *)(v55 + 136) = 0;
      *(_DWORD *)(v55 + 140) = 1065353216;
      *(_DWORD *)(v55 + 144) = 0;
      *(_DWORD *)(v55 + 152) = 0;
      *(_DWORD *)(v55 + 156) = 0;
      *(_DWORD *)(v55 + 160) = 1065353216;
      *(_DWORD *)(v55 + 184) = 0xFFFF;
      *(_DWORD *)(v55 + 168) = 0;
      *(_DWORD *)(v55 + 172) = 0;
      *(_DWORD *)(v55 + 176) = 0;
      *(_DWORD *)(v55 + 116) = 0;
      *((_DWORD *)this + 692) = v55;
      v57 = *(int **)(v55 + 56);
      if ( v57 == *(int **)(v55 + 60) )
      {
        v58 = *(_BYTE **)(v55 + 52);
        v59 = 0;
        v60 = (char *)v57 - v58;
        v61 = 1;
        if ( v60 >> 2 )
          v61 = v60 >> 2;
        v62 = v61 + (v60 >> 2);
        if ( !(v62 >> 30) )
          v54 = v62 >> 30;
        if ( (v62 < v60 >> 2) | v54 )
          v62 = 0x3FFFFFFF;
        if ( v62 )
        {
          if ( v62 >= 0x40000000 )
            sub_3890B0();
          v59 = (char *)operator new(4 * v62);
        }
        v63 = (int *)&v59[4 * (v60 >> 2)];
        if ( v63 )
          *v63 = v40;
        if ( v60 >> 2 )
          memmove(v59, v58, v60);
        v64 = v63 + 1;
        if ( v58 )
          operator delete(v58);
        *(_DWORD *)(v55 + 52) = v59;
        *(_DWORD *)(v55 + 56) = v64;
        *(_DWORD *)(v55 + 60) = &v59[4 * v62];
      }
      else
      {
        if ( v57 )
        {
          *v57 = v40;
          v56 = *(_DWORD *)(v55 + 56);
        }
        *(_DWORD *)(v55 + 56) = v56 + 4;
      }
      if ( *(int *)(v55 + 112) <= 0 )
        *(_DWORD *)(v55 + 112) = 1;
      v28 = (_DWORD *)*((_DWORD *)this + 692);
      v65 = v28[28];
      if ( v65 >= 1 )
      {
        for ( i = 0; i < v65; ++i )
        {
          v67 = 0;
          v68 = &v28[3 * i];
          v71 = v68[13];
          v69 = v68 + 13;
          v70 = v71;
          if ( v69[1] != v71 )
          {
            do
            {
              v72 = *(_DWORD *)(v70 + 4 * v67++);
              *(_DWORD *)(v72 + 336) = 2;
              v70 = *v69;
            }
            while ( v67 < (v69[1] - *v69) >> 2 );
            v65 = v28[28];
          }
        }
        v28 = (_DWORD *)*((_DWORD *)this + 692);
      }
      *((_DWORD *)this + 694) = *((_DWORD *)this + 693);
      if ( !v28 )
        goto LABEL_116;
    }
LABEL_102:
    v73 = v119[0] + 1.0;
    v119[0] = v119[0] + 1.0;
    v74 = *((float *)this + 690);
    v106 = 1.0;
    v107 = 0.0;
    v108 = 0.0;
    v109 = 0.0;
    v110 = 1.0;
    v111 = 0.0;
    v112 = 0.0;
    v113 = 0.0;
    v114 = 1065353216;
    if ( v74 >= 0.0 )
    {
      v116 = -v74;
      v106 = v74 / 0.03;
      v107 = (float)(v74 / 0.03) * 0.0;
      v108 = v107;
      v109 = v107;
      v110 = v74 / 0.03;
      v111 = v107;
      v75 = (float)(*((float *)this + 4) + -0.5) * (float)(v74 / 0.03);
      *(float *)&v115 = v75;
      *((float *)&v115 + 1) = (float)(*((float *)this + 5) + -0.375) * v106;
    }
    else
    {
      v116 = v73;
      v75 = *((float *)this + 4);
      v115 = *((double *)this + 2);
      v82 = (char *)this + 740;
    }
    if ( *v79 && (*((_BYTE *)this + 18321) || *v80 <= 0.5) )
    {
      v76 = (float)*v81 / (float)((float)*((int *)this + 685) / *((float *)this + 671));
      v77 = v75 + -0.5;
      if ( v76 < 1.0 )
        v76 = 1.0;
      *(float *)&v115 = (float)(v77 * v76) + 0.5;
    }
    if ( *((_DWORD *)this + 693) && v28 == *((_DWORD **)this + 692) && dword_4506A8 != 2 )
    {
      v115 = 0.0;
      v116 = v73;
    }
    rglMeta_mesh::render((int)v28, (int)v82, &v106);
  }
LABEL_116:
  if ( *((_BYTE *)this + 59320) )
  {
    v106 = 1.0;
    v107 = 0.0;
    v108 = 0.0;
    v109 = 0.0;
    v110 = 1.0;
    v111 = 0.0;
    v112 = 0.0;
    v113 = 0.0;
    v114 = 1065353216;
    v116 = v119[0] + 1.0;
    v119[0] = v119[0] + 1.0;
    v115 = 0.0;
    rglMesh::render((rglWindow_manager *)((char *)this + 59328), (int)v83, &v106);
  }
  return _stack_chk_guard;
}
