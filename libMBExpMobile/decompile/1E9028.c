/*
 * func-name: _ZN11rglRenderer19create_postFX_nodesEiibb
 * func-address: 0x1e9028
 * export-type: decompile
 * callers: 0x1ebec4
 * callees: 0x512bc, 0x1e8dac, 0x1f49a4, 0x1f4d44, 0x1f54cc, 0x1fc628, 0x1fc754, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20ea94, 0x212894, 0x213044, 0x21304c, 0x2131cc, 0x2134a4
 */

int __fastcall rglRenderer::create_postFX_nodes(rglRenderer *this, int a2, int a3, int a4, int a5)
{
  bool v8; // zf
  rglTexture **v9; // r7
  int v10; // r5
  int free_render_target_texture; // r0
  rglTexture *v12; // r0
  int v13; // r4
  rglString *v14; // r0
  int v15; // r5
  int v16; // r0
  rglTexture *v17; // r0
  rglString *v18; // r0
  int v19; // r4
  rglTexture *v20; // r1
  char *v21; // r5
  int v22; // r8
  int v23; // r9
  int v24; // r0
  unsigned __int8 *v25; // r0
  int v26; // r4
  int v27; // r0
  rglTexture *v28; // r1
  char *v29; // r5
  int v30; // r0
  unsigned __int8 *v31; // r0
  int v32; // r5
  int v33; // r11
  rglTexture *v34; // r1
  char *v35; // r7
  int v36; // r0
  unsigned __int8 *v37; // r0
  int v38; // r6
  rglTexture *v39; // r1
  char *v40; // r7
  int v41; // r5
  int v42; // r0
  unsigned __int8 *v43; // r0
  int v44; // r6
  rglTexture *v45; // r1
  char *v46; // r7
  int v47; // r11
  int v48; // r0
  unsigned __int8 *v49; // r0
  int v50; // r5
  rglTexture *v51; // r1
  char *v52; // r7
  int v53; // r0
  unsigned __int8 *v54; // r0
  int v55; // r4
  int v56; // r5
  rglTexture **v57; // r5
  int v58; // r0
  rglTexture *v59; // r0
  int v60; // r6
  rglString *v61; // r0
  int v62; // r0
  rglTexture *v63; // r0
  int v64; // r11
  rglTexture *v65; // r1
  char *v66; // r7
  int v67; // r8
  int v68; // r0
  unsigned __int8 *v69; // r0
  int v70; // r5
  rglTexture *v71; // r1
  char *v72; // r7
  int v73; // r6
  int v74; // r0
  unsigned __int8 *v75; // r0
  int v76; // r4
  int v77; // r8
  rglTexture *v78; // r1
  char *v79; // r5
  int v80; // r6
  int v81; // r0
  unsigned __int8 *v82; // r0
  int v83; // r5
  rglTexture *v84; // r1
  char *v85; // r7
  int v86; // r0
  unsigned __int8 *v87; // r0
  int v88; // r4
  int v89; // r5
  int v90; // r5
  int v91; // r6
  int v92; // r8
  int v93; // r4
  char v94; // r1
  char v95; // r7
  rglTexture *v96; // r1
  rglTexture *v97; // r0
  int v98; // r1
  rglTexture *v99; // r0
  int v100; // r1
  rglTexture *v101; // r0
  int v102; // r1
  rglTexture *v103; // r0
  int v104; // r1
  rglTexture *v105; // r0
  int v106; // r1
  rglTexture *v107; // r0
  int v108; // r1
  rglTexture *v109; // r0
  int v110; // r1
  rglTexture *v111; // r0
  int v112; // r1
  rglTexture *v113; // r0
  int v114; // r1
  rglTexture *v115; // r0
  int v116; // r1
  rglTexture *v117; // r0
  int v118; // r1
  rglTexture *v119; // r0
  int v120; // r1
  int v123; // [sp+18h] [bp-8A0h]
  _BYTE v125[144]; // [sp+20h] [bp-898h] BYREF
  _BYTE v126[144]; // [sp+B0h] [bp-808h] BYREF
  _BYTE v127[144]; // [sp+140h] [bp-778h] BYREF
  _BYTE v128[144]; // [sp+1D0h] [bp-6E8h] BYREF
  _BYTE v129[144]; // [sp+260h] [bp-658h] BYREF
  _BYTE v130[144]; // [sp+2F0h] [bp-5C8h] BYREF
  _BYTE v131[144]; // [sp+380h] [bp-538h] BYREF
  _BYTE v132[144]; // [sp+410h] [bp-4A8h] BYREF
  _BYTE v133[144]; // [sp+4A0h] [bp-418h] BYREF
  _BYTE v134[144]; // [sp+530h] [bp-388h] BYREF
  _BYTE v135[144]; // [sp+5C0h] [bp-2F8h] BYREF
  _BYTE v136[144]; // [sp+650h] [bp-268h] BYREF
  _BYTE v137[144]; // [sp+6E0h] [bp-1D8h] BYREF
  _BYTE v138[144]; // [sp+770h] [bp-148h] BYREF
  _BYTE v139[144]; // [sp+800h] [bp-B8h] BYREF

  rglRenderer::return_postFX_nodes_rt(this);
  v8 = off_3D9110 == (_UNKNOWN *)a3;
  if ( off_3D9110 == (_UNKNOWN *)a3 )
    v8 = (a5 ^ 1) == 1;
  if ( !v8 || dword_3D9114 != a2 )
  {
    rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)&rgl_rm, 0);
    off_3D9110 = (_UNKNOWN *)a3;
    dword_3D9114 = a2;
  }
  if ( !rgl_DOF_mode_selected )
    goto LABEL_30;
  v9 = (rglTexture **)((char *)this + 46064);
  if ( rgl_HDR_mode_selected )
  {
    rglString::rglString((rglString *)v139, "postFX_DofBlurHDR_Depth");
    rglString::operator=((char *)this + 46076, v139);
    *((_DWORD *)this + 11555) = 0;
    v10 = a3 / 2;
    if ( *v9 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, *v9);
      *v9 = 0;
    }
    *((_DWORD *)this + 11562) = 0;
    *((_DWORD *)this + 11517) = a2 / 2;
    *((_DWORD *)this + 11518) = v10;
    free_render_target_texture = rglResource_manager::get_free_render_target_texture(&rgl_rm, a2 / 2, v10, 36, 1, 0, 0);
    *v9 = (rglTexture *)free_render_target_texture;
    if ( !free_render_target_texture )
      rgl_error("cannot get postFX render target w:%d h:%d", a2 / 2, v10);
    *(_DWORD *)(free_render_target_texture + 172) = 3145728;
    v12 = *v9;
    if ( !*((_BYTE *)*v9 + 160) )
    {
      rglTexture::restore_Imp(v12);
      v12 = *v9;
    }
    if ( v12 )
    {
      v13 = *((unsigned __int8 *)v12 + 160);
      v14 = (rglString *)v139;
      goto LABEL_23;
    }
    v18 = (rglString *)v139;
LABEL_29:
    rglString::~rglString(v18);
    goto LABEL_30;
  }
  rglString::rglString((rglString *)v138, "postFX_DofBlurLDR_Depth");
  rglString::operator=((char *)this + 46076, v138);
  *((_DWORD *)this + 11555) = 0;
  v15 = a3 / 2;
  if ( *v9 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, *v9);
    *v9 = 0;
  }
  *((_DWORD *)this + 11562) = 0;
  *((_DWORD *)this + 11517) = a2 / 2;
  *((_DWORD *)this + 11518) = v15;
  v16 = rglResource_manager::get_free_render_target_texture(&rgl_rm, a2 / 2, v15, 22, 1, 0, 0);
  *v9 = (rglTexture *)v16;
  if ( !v16 )
    rgl_error("cannot get postFX render target w:%d h:%d", a2 / 2, v15);
  *(_DWORD *)(v16 + 172) = 3145728;
  v17 = *v9;
  if ( !*((_BYTE *)*v9 + 160) )
  {
    rglTexture::restore_Imp(v17);
    v17 = *v9;
  }
  if ( !v17 )
  {
    v18 = (rglString *)v138;
    goto LABEL_29;
  }
  v13 = *((unsigned __int8 *)v17 + 160);
  v14 = (rglString *)v138;
LABEL_23:
  rglString::~rglString(v14);
  if ( !v13 )
  {
    v19 = 0;
    LODWORD(dbl_451220) = 0;
    rgl_DOF_mode_selected = 0;
    rgl_post_warning_line("Disabled \"Depth Effects\": Could not create required render target");
    return v19;
  }
LABEL_30:
  if ( !rgl_HDR_mode_selected )
    goto LABEL_161;
  rglString::rglString((rglString *)v137, "postFX_Convert_FP2I");
  rglString::operator=((char *)this + 44920, v137);
  *((_DWORD *)this + 11266) = 0;
  v21 = (char *)this + 44908;
  v20 = (rglTexture *)*((_DWORD *)this + 11227);
  v22 = a3 / 2;
  v23 = a2 / 2;
  if ( v20 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v20);
    *(_DWORD *)v21 = 0;
  }
  *((_DWORD *)this + 11273) = 0;
  *((_DWORD *)this + 11228) = v23;
  *((_DWORD *)this + 11229) = v22;
  v24 = rglResource_manager::get_free_render_target_texture(&rgl_rm, a2 / 2, v22, 36, 1, 0, 0);
  *(_DWORD *)v21 = v24;
  if ( !v24 )
    rgl_error("cannot get postFX render target w:%d h:%d", a2 / 2, v22);
  *(_DWORD *)(v24 + 172) = 3145728;
  v25 = *(unsigned __int8 **)v21;
  if ( !*(_BYTE *)(*(_DWORD *)v21 + 160) )
  {
    rglTexture::restore_Imp((rglTexture *)v25);
    v25 = *(unsigned __int8 **)v21;
  }
  v26 = 1;
  if ( v25 )
  {
    v26 = v25[160];
    if ( v25[160] )
      v26 = 1;
  }
  v123 = a2;
  rglString::~rglString((rglString *)v137);
  v27 = dword_451228;
  if ( v26 == 1 && dword_451228 )
  {
    rglString::rglString((rglString *)v136, "postFX_Average");
    rglString::operator=((char *)this + 46264, v136);
    *((_DWORD *)this + 11602) = 0;
    v29 = (char *)this + 46252;
    v28 = (rglTexture *)*((_DWORD *)this + 11563);
    if ( v28 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v28);
      *(_DWORD *)v29 = 0;
    }
    *((_DWORD *)this + 11609) = 0;
    *((_DWORD *)this + 11564) = 64;
    *((_DWORD *)this + 11565) = 64;
    v30 = rglResource_manager::get_free_render_target_texture(&rgl_rm, 64, 64, 112, 1, 0, 0);
    *(_DWORD *)v29 = v30;
    if ( !v30 )
      rgl_error("cannot get postFX render target w:%d h:%d", 64, 64);
    *(_DWORD *)(v30 + 172) = 3145728;
    v31 = *(unsigned __int8 **)v29;
    if ( !*(_BYTE *)(*(_DWORD *)v29 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v31);
      v31 = *(unsigned __int8 **)v29;
    }
    v32 = 1;
    if ( v31 )
    {
      v32 = v31[160];
      if ( v31[160] )
        v32 = 1;
    }
    rglString::~rglString((rglString *)v136);
    rglString::rglString((rglString *)v135, "postFX_AverageAvgMax");
    rglString::operator=((char *)this + 46452, v135);
    *((_DWORD *)this + 11649) = 0;
    v35 = (char *)this + 46440;
    v34 = (rglTexture *)*((_DWORD *)this + 11610);
    if ( v34 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v34);
      *(_DWORD *)v35 = 0;
    }
    *((_DWORD *)this + 11656) = 0;
    *((_DWORD *)this + 11611) = 16;
    *((_DWORD *)this + 11612) = 16;
    v36 = rglResource_manager::get_free_render_target_texture(&rgl_rm, 16, 16, 112, 1, 0, 0);
    *(_DWORD *)v35 = v36;
    if ( !v36 )
      rgl_error("cannot get postFX render target w:%d h:%d", 16, 16);
    *(_DWORD *)(v36 + 172) = 3145728;
    v37 = *(unsigned __int8 **)v35;
    if ( !*(_BYTE *)(*(_DWORD *)v35 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v37);
      v37 = *(unsigned __int8 **)v35;
    }
    v38 = 1;
    if ( v37 )
    {
      v38 = v37[160];
      if ( v37[160] )
        v38 = 1;
    }
    rglString::~rglString((rglString *)v135);
    rglString::rglString((rglString *)v134, "postFX_AverageAvgMax");
    rglString::operator=((char *)this + 46640, v134);
    *((_DWORD *)this + 11696) = 0;
    v40 = (char *)this + 46628;
    v39 = (rglTexture *)*((_DWORD *)this + 11657);
    if ( v39 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v39);
      *(_DWORD *)v40 = 0;
    }
    *((_DWORD *)this + 11703) = 0;
    *((_DWORD *)this + 11658) = 4;
    v41 = v32 & v38;
    *((_DWORD *)this + 11659) = 4;
    v42 = rglResource_manager::get_free_render_target_texture(&rgl_rm, 4, 4, 112, 1, 0, 0);
    *(_DWORD *)v40 = v42;
    if ( !v42 )
      rgl_error("cannot get postFX render target w:%d h:%d", 4, 4);
    *(_DWORD *)(v42 + 172) = 3145728;
    v43 = *(unsigned __int8 **)v40;
    if ( !*(_BYTE *)(*(_DWORD *)v40 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v43);
      v43 = *(unsigned __int8 **)v40;
    }
    v44 = 1;
    if ( v43 )
    {
      v44 = v43[160];
      if ( v43[160] )
        v44 = 1;
    }
    rglString::~rglString((rglString *)v134);
    rglString::rglString((rglString *)v133, "postFX_AverageAvgMax_Smooth");
    rglString::operator=((char *)this + 46828, v133);
    *((_DWORD *)this + 11743) = 0;
    v46 = (char *)this + 46816;
    v45 = (rglTexture *)*((_DWORD *)this + 11704);
    if ( v45 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v45);
      *(_DWORD *)v46 = 0;
    }
    *((_DWORD *)this + 11750) = 0;
    *((_DWORD *)this + 11705) = 1;
    v47 = v41 & v44;
    *((_DWORD *)this + 11706) = 1;
    v48 = rglResource_manager::get_free_render_target_texture(&rgl_rm, 1, 1, 112, 1, 0, 0);
    *(_DWORD *)v46 = v48;
    if ( !v48 )
      rgl_error("cannot get postFX render target w:%d h:%d", 1, 1);
    *(_DWORD *)(v48 + 172) = 3145728;
    v49 = *(unsigned __int8 **)v46;
    if ( !*(_BYTE *)(*(_DWORD *)v46 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v49);
      v49 = *(unsigned __int8 **)v46;
    }
    v50 = 1;
    if ( v49 )
    {
      v50 = v49[160];
      if ( v49[160] )
        v50 = 1;
    }
    rglString::~rglString((rglString *)v133);
    rglString::rglString((rglString *)v132, "postFX_AverageAvgMax_Smooth");
    rglString::operator=((char *)this + 47016, v132);
    *((_DWORD *)this + 11790) = 0;
    v52 = (char *)this + 47004;
    v51 = (rglTexture *)*((_DWORD *)this + 11751);
    if ( v51 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v51);
      *(_DWORD *)v52 = 0;
    }
    *((_DWORD *)this + 11797) = 0;
    *((_DWORD *)this + 11752) = 1;
    *((_DWORD *)this + 11753) = 1;
    v53 = rglResource_manager::get_free_render_target_texture(&rgl_rm, 1, 1, 112, 1, 0, 0);
    *(_DWORD *)v52 = v53;
    if ( !v53 )
      rgl_error("cannot get postFX render target w:%d h:%d", 1, 1);
    *(_DWORD *)(v53 + 172) = 3145728;
    v54 = *(unsigned __int8 **)v52;
    if ( !*(_BYTE *)(*(_DWORD *)v52 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v54);
      v54 = *(unsigned __int8 **)v52;
    }
    v55 = v47 & v50;
    v56 = 1;
    if ( v54 )
    {
      v56 = v54[160];
      if ( v54[160] )
        v56 = 1;
    }
    rglString::~rglString((rglString *)v132);
    v33 = 0;
    if ( (v55 & v56) != 1 )
      goto LABEL_139;
    v27 = dword_451228;
    goto LABEL_95;
  }
  v33 = 0;
  if ( v26 == 1 )
  {
LABEL_95:
    v57 = (rglTexture **)((char *)this + 45096);
    if ( v27 )
    {
      rglString::rglString((rglString *)v131, "postFX_brightPass_WithLuminance");
      rglString::operator=((char *)this + 45108, v131);
      *((_DWORD *)this + 11313) = 0;
      if ( *v57 )
      {
        rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, *v57);
        *v57 = 0;
      }
      *((_DWORD *)this + 11320) = 0;
      *((_DWORD *)this + 11275) = v23;
      *((_DWORD *)this + 11276) = v22;
      v58 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v23, v22, 36, 1, 0, 0);
      *v57 = (rglTexture *)v58;
      if ( !v58 )
        rgl_error("cannot get postFX render target w:%d h:%d", v23, v22);
      *(_DWORD *)(v58 + 172) = 3145728;
      v59 = *v57;
      if ( !*((_BYTE *)*v57 + 160) )
      {
        rglTexture::restore_Imp(v59);
        v59 = *v57;
      }
      v60 = 1;
      if ( v59 )
      {
        v60 = *((unsigned __int8 *)v59 + 160);
        if ( *((_BYTE *)v59 + 160) )
          v60 = 1;
      }
      v61 = (rglString *)v131;
    }
    else
    {
      rglString::rglString((rglString *)v130, "postFX_brightPass");
      rglString::operator=((char *)this + 45108, v130);
      *((_DWORD *)this + 11313) = 0;
      if ( *v57 )
      {
        rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, *v57);
        *v57 = 0;
      }
      *((_DWORD *)this + 11320) = 0;
      *((_DWORD *)this + 11275) = v23;
      *((_DWORD *)this + 11276) = v22;
      v62 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v23, v22, 36, 1, 0, 0);
      *v57 = (rglTexture *)v62;
      if ( !v62 )
        rgl_error("cannot get postFX render target w:%d h:%d", v23, v22);
      *(_DWORD *)(v62 + 172) = 3145728;
      v63 = *v57;
      if ( !*((_BYTE *)*v57 + 160) )
      {
        rglTexture::restore_Imp(v63);
        v63 = *v57;
      }
      v60 = 1;
      if ( v63 )
      {
        v60 = *((unsigned __int8 *)v63 + 160);
        if ( *((_BYTE *)v63 + 160) )
          v60 = 1;
      }
      v61 = (rglString *)v130;
    }
    rglString::~rglString(v61);
    rglString::rglString((rglString *)v129, "postFX_blurX");
    rglString::operator=((char *)this + 45296, v129);
    *((_DWORD *)this + 11360) = 0;
    v64 = a3 / 4;
    v66 = (char *)this + 45284;
    v65 = (rglTexture *)*((_DWORD *)this + 11321);
    v67 = v123 / 4;
    if ( v65 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v65);
      *(_DWORD *)v66 = 0;
    }
    *((_DWORD *)this + 11367) = 0;
    *((_DWORD *)this + 11322) = v67;
    *((_DWORD *)this + 11323) = v64;
    v68 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v67, v64, 36, 1, 0, 0);
    *(_DWORD *)v66 = v68;
    if ( !v68 )
      rgl_error("cannot get postFX render target w:%d h:%d", v67, v64);
    *(_DWORD *)(v68 + 172) = 3145728;
    v69 = *(unsigned __int8 **)v66;
    if ( !*(_BYTE *)(*(_DWORD *)v66 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v69);
      v69 = *(unsigned __int8 **)v66;
    }
    v70 = 1;
    if ( v69 )
    {
      v70 = v69[160];
      if ( v69[160] )
        v70 = 1;
    }
    rglString::~rglString((rglString *)v129);
    rglString::rglString((rglString *)v128, "postFX_blurY");
    rglString::operator=((char *)this + 45484, v128);
    *((_DWORD *)this + 11407) = 0;
    v72 = (char *)this + 45472;
    v71 = (rglTexture *)*((_DWORD *)this + 11368);
    if ( v71 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v71);
      *(_DWORD *)v72 = 0;
    }
    *((_DWORD *)this + 11414) = 0;
    *((_DWORD *)this + 11369) = v67;
    v73 = v60 & v70;
    *((_DWORD *)this + 11370) = v64;
    v74 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v67, v64, 36, 1, 0, 0);
    *(_DWORD *)v72 = v74;
    if ( !v74 )
      rgl_error("cannot get postFX render target w:%d h:%d", v67, v64);
    *(_DWORD *)(v74 + 172) = 3145728;
    v75 = *(unsigned __int8 **)v72;
    if ( !*(_BYTE *)(*(_DWORD *)v72 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v75);
      v75 = *(unsigned __int8 **)v72;
    }
    v76 = 1;
    if ( v75 )
    {
      v76 = v75[160];
      if ( v75[160] )
        v76 = 1;
    }
    rglString::~rglString((rglString *)v128);
    v33 = v73 & v76;
  }
LABEL_139:
  if ( HIDWORD(dbl_451220) == 2 )
  {
    rglString::rglString((rglString *)v127, "postFX_blurX");
    rglString::operator=((char *)this + 45672, v127);
    *((_DWORD *)this + 11454) = 0;
    v77 = a3 / 8;
    v79 = (char *)this + 45660;
    v78 = (rglTexture *)*((_DWORD *)this + 11415);
    v80 = v123 / 8;
    if ( v78 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v78);
      *(_DWORD *)v79 = 0;
    }
    *((_DWORD *)this + 11461) = 0;
    *((_DWORD *)this + 11416) = v80;
    *((_DWORD *)this + 11417) = v77;
    v81 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v80, v77, 36, 1, 0, 0);
    *(_DWORD *)v79 = v81;
    if ( !v81 )
      rgl_error("cannot get postFX render target w:%d h:%d", v80, v77);
    *(_DWORD *)(v81 + 172) = 3145728;
    v82 = *(unsigned __int8 **)v79;
    if ( !*(_BYTE *)(*(_DWORD *)v79 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v82);
      v82 = *(unsigned __int8 **)v79;
    }
    v83 = 1;
    if ( v82 )
    {
      v83 = v82[160];
      if ( v82[160] )
        v83 = 1;
    }
    rglString::~rglString((rglString *)v127);
    rglString::rglString((rglString *)v126, "postFX_blurY");
    rglString::operator=((char *)this + 45860, v126);
    *((_DWORD *)this + 11501) = 0;
    v85 = (char *)this + 45848;
    v84 = (rglTexture *)*((_DWORD *)this + 11462);
    if ( v84 )
    {
      rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v84);
      *(_DWORD *)v85 = 0;
    }
    *((_DWORD *)this + 11508) = 0;
    *((_DWORD *)this + 11463) = v80;
    *((_DWORD *)this + 11464) = v77;
    v86 = rglResource_manager::get_free_render_target_texture(&rgl_rm, v80, v77, 36, 1, 0, 0);
    *(_DWORD *)v85 = v86;
    if ( !v86 )
      rgl_error("cannot get postFX render target w:%d h:%d", v80, v77);
    *(_DWORD *)(v86 + 172) = 3145728;
    v87 = *(unsigned __int8 **)v85;
    if ( !*(_BYTE *)(*(_DWORD *)v85 + 160) )
    {
      rglTexture::restore_Imp((rglTexture *)v87);
      v87 = *(unsigned __int8 **)v85;
    }
    v88 = v33 & v83;
    v89 = 1;
    if ( v87 )
    {
      v89 = v87[160];
      if ( v87[160] )
        v89 = 1;
    }
    rglString::~rglString((rglString *)v126);
    if ( (v88 & v89) != 0 )
      goto LABEL_161;
LABEL_176:
    v19 = 0;
    HIDWORD(dbl_451220) = 0;
    dword_451228 = 0;
    rgl_HDR_mode_selected = 0;
    rgl_post_warning_line("Disabled \"HDR Mode\": Could not create required render target");
    rglResource_manager::delete_image_textures_for_newconfig((rglResource_manager *)&rgl_rm, 0, 1);
    rglResource_manager::init_image_textures((rglResource_manager *)&rgl_rm, 0);
    return v19;
  }
  if ( !v33 )
    goto LABEL_176;
LABEL_161:
  v90 = (unsigned __int8)rgl_DOF_mode_selected;
  v91 = HIDWORD(dbl_451220);
  v92 = dword_451228;
  v93 = (unsigned __int8)rgl_HDR_mode_selected;
  rglString::rglString((rglString *)v125, "postFX_final_");
  v94 = 48;
  if ( v90 )
    v94 = 49;
  v95 = 48;
  rglString::append((rglString *)v125, v94);
  rglString::append((rglString *)v125, 95);
  if ( !v93 )
    v91 = 0;
  rglString::append((rglString *)v125, v91 + 48);
  rglString::append((rglString *)v125, 95);
  if ( v91 )
  {
    v95 = 48;
    if ( v92 > 0 )
      v95 = 49;
  }
  rglString::append((rglString *)v125, v95);
  rglString::operator=((char *)this + 47204, v125);
  *((_DWORD *)this + 11837) = 0;
  v96 = (rglTexture *)*((_DWORD *)this + 11798);
  if ( v96 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v96);
    *((_DWORD *)this + 11798) = 0;
  }
  *((_DWORD *)this + 11844) = 0;
  *(_QWORD *)((char *)this + 47196) = 0;
  if ( a4 == 1 )
  {
    if ( rgl_DOF_mode_selected )
    {
      v97 = (rglTexture *)*((_DWORD *)this + 11516);
      if ( v97 )
      {
        v98 = *((_DWORD *)v97 + 42);
        if ( v98 == 2 )
        {
          rglTexture::get_depth_stencil_handle(v97);
        }
        else if ( v98 == 1 )
        {
          rglTexture::get_top_surface(v97);
        }
      }
    }
    if ( rgl_HDR_mode_selected )
    {
      v99 = (rglTexture *)*((_DWORD *)this + 11227);
      if ( v99 )
      {
        v100 = *((_DWORD *)v99 + 42);
        if ( v100 == 2 )
        {
          rglTexture::get_depth_stencil_handle(v99);
        }
        else if ( v100 == 1 )
        {
          rglTexture::get_top_surface(v99);
        }
      }
      v101 = (rglTexture *)*((_DWORD *)this + 11274);
      if ( v101 )
      {
        v102 = *((_DWORD *)v101 + 42);
        if ( v102 == 2 )
        {
          rglTexture::get_depth_stencil_handle(v101);
        }
        else if ( v102 == 1 )
        {
          rglTexture::get_top_surface(v101);
        }
      }
      v103 = (rglTexture *)*((_DWORD *)this + 11321);
      if ( v103 )
      {
        v104 = *((_DWORD *)v103 + 42);
        if ( v104 == 2 )
        {
          rglTexture::get_depth_stencil_handle(v103);
        }
        else if ( v104 == 1 )
        {
          rglTexture::get_top_surface(v103);
        }
      }
      v105 = (rglTexture *)*((_DWORD *)this + 11368);
      if ( v105 )
      {
        v106 = *((_DWORD *)v105 + 42);
        if ( v106 == 2 )
        {
          rglTexture::get_depth_stencil_handle(v105);
        }
        else if ( v106 == 1 )
        {
          rglTexture::get_top_surface(v105);
        }
      }
      if ( HIDWORD(dbl_451220) == 2 )
      {
        v107 = (rglTexture *)*((_DWORD *)this + 11415);
        if ( v107 )
        {
          v108 = *((_DWORD *)v107 + 42);
          if ( v108 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v107);
          }
          else if ( v108 == 1 )
          {
            rglTexture::get_top_surface(v107);
          }
        }
        v109 = (rglTexture *)*((_DWORD *)this + 11462);
        if ( v109 )
        {
          v110 = *((_DWORD *)v109 + 42);
          if ( v110 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v109);
          }
          else if ( v110 == 1 )
          {
            rglTexture::get_top_surface(v109);
          }
        }
      }
      if ( dword_451228 )
      {
        v111 = (rglTexture *)*((_DWORD *)this + 11563);
        if ( v111 )
        {
          v112 = *((_DWORD *)v111 + 42);
          if ( v112 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v111);
          }
          else if ( v112 == 1 )
          {
            rglTexture::get_top_surface(v111);
          }
        }
        v113 = (rglTexture *)*((_DWORD *)this + 11610);
        if ( v113 )
        {
          v114 = *((_DWORD *)v113 + 42);
          if ( v114 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v113);
          }
          else if ( v114 == 1 )
          {
            rglTexture::get_top_surface(v113);
          }
        }
        v115 = (rglTexture *)*((_DWORD *)this + 11657);
        if ( v115 )
        {
          v116 = *((_DWORD *)v115 + 42);
          if ( v116 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v115);
          }
          else if ( v116 == 1 )
          {
            rglTexture::get_top_surface(v115);
          }
        }
        v117 = (rglTexture *)*((_DWORD *)this + 11704);
        if ( v117 )
        {
          v118 = *((_DWORD *)v117 + 42);
          if ( v118 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v117);
          }
          else if ( v118 == 1 )
          {
            rglTexture::get_top_surface(v117);
          }
        }
        v119 = (rglTexture *)*((_DWORD *)this + 11751);
        if ( v119 )
        {
          v120 = *((_DWORD *)v119 + 42);
          if ( v120 == 2 )
          {
            rglTexture::get_depth_stencil_handle(v119);
          }
          else if ( v120 == 1 )
          {
            rglTexture::get_top_surface(v119);
          }
        }
      }
    }
  }
  rglString::~rglString((rglString *)v125);
  return 1;
}
