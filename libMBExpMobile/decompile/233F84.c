/*
 * func-name: _Z28tableau_manager_callback_ImpP11rglMaterial
 * func-address: 0x233f84
 * export-type: decompile
 * callers: 0x233dc0, 0x25a1a4
 * callees: 0x51358, 0x51afc, 0x51b44, 0x107d64, 0x121220, 0x1ad754, 0x1bd2bc, 0x1ec694, 0x1f2d64, 0x1f497c, 0x201654, 0x201e3c, 0x202c04, 0x2120a4, 0x212894, 0x212d3c, 0x2133ac, 0x2344e8, 0x352e0c
 */

void __fastcall tableau_manager_callback_Imp(rglMaterial *a1)
{
  rglTexture *v2; // r0
  int v3; // r5
  int v4; // r9
  int v5; // r10
  int v6; // r10
  __int64 *v7; // r9
  int *v8; // r10
  int v9; // t1
  rglMaterial *v10; // r8
  __int64 v11; // d16
  __int64 v12; // d17
  rglTexture *v13; // r0
  int v14; // r1
  int v15; // r2
  rglTexture *free_depth_stencil_surface; // r0
  int v17; // r4
  int v18; // r0
  int v19; // r0
  rglScene *v20; // r5
  GLuint cur_handle0; // r0
  int v22; // [sp+1Ch] [bp-36Ch] BYREF
  __int64 v23[16]; // [sp+20h] [bp-368h] BYREF
  _BYTE v24[16]; // [sp+A0h] [bp-2E8h] BYREF
  int v25; // [sp+B0h] [bp-2D8h]
  double v26; // [sp+B4h] [bp-2D4h]
  rglTexture *v27; // [sp+BCh] [bp-2CCh]
  int v28; // [sp+C0h] [bp-2C8h]
  rglTexture *v29; // [sp+C4h] [bp-2C4h]
  int v30; // [sp+C8h] [bp-2C0h]
  char v31; // [sp+CCh] [bp-2BCh]
  int v32; // [sp+D0h] [bp-2B8h]
  int v33; // [sp+D4h] [bp-2B4h]
  int v34; // [sp+D8h] [bp-2B0h]
  int v35; // [sp+DCh] [bp-2ACh]
  int v36; // [sp+E0h] [bp-2A8h]
  int v37; // [sp+E4h] [bp-2A4h]
  __int64 v38; // [sp+E8h] [bp-2A0h]
  int v39; // [sp+F0h] [bp-298h]
  int v40; // [sp+F4h] [bp-294h]
  int v41; // [sp+F8h] [bp-290h]
  __int64 v42; // [sp+FCh] [bp-28Ch]
  __int64 v43; // [sp+104h] [bp-284h]
  int v44; // [sp+10Ch] [bp-27Ch]
  int v45; // [sp+110h] [bp-278h]
  int v46; // [sp+114h] [bp-274h]
  _DWORD v47[74]; // [sp+118h] [bp-270h] BYREF
  int v48; // [sp+240h] [bp-148h]
  int v49; // [sp+244h] [bp-144h]
  char v50; // [sp+248h] [bp-140h]
  char v51; // [sp+249h] [bp-13Fh]
  char v52; // [sp+24Ah] [bp-13Eh]
  __int64 v53; // [sp+24Ch] [bp-13Ch]
  __int64 v54; // [sp+254h] [bp-134h]
  __int64 v55; // [sp+25Ch] [bp-12Ch]
  __int64 v56; // [sp+264h] [bp-124h]
  __int64 v57; // [sp+26Ch] [bp-11Ch]
  __int64 v58; // [sp+274h] [bp-114h]
  int v59; // [sp+27Ch] [bp-10Ch]
  int v60; // [sp+280h] [bp-108h]
  _DWORD v61[3]; // [sp+284h] [bp-104h] BYREF
  char v62; // [sp+290h] [bp-F8h]
  char v63; // [sp+291h] [bp-F7h]
  int v64; // [sp+294h] [bp-F4h]
  char v65; // [sp+298h] [bp-F0h]
  char v66; // [sp+299h] [bp-EFh]
  int v67; // [sp+29Ch] [bp-ECh]
  int v68; // [sp+2A0h] [bp-E8h]
  int v69; // [sp+2A4h] [bp-E4h]
  int v70; // [sp+2A8h] [bp-E0h]
  int v71; // [sp+2ACh] [bp-DCh]
  int v72; // [sp+2B0h] [bp-D8h]
  int v73; // [sp+2B4h] [bp-D4h]
  int v74; // [sp+2B8h] [bp-D0h]
  int v75; // [sp+2BCh] [bp-CCh]
  int v76; // [sp+2C0h] [bp-C8h]

  v2 = (rglTexture *)*((_DWORD *)a1 + 84);
  if ( !*((_BYTE *)v2 + 160) )
    rglTexture::restore(v2);
  v3 = Tableau_manager::push_new_data((Tableau_manager *)&tableau_manager);
  v4 = tableau_manager;
  v5 = *((_DWORD *)a1 + 89);
  v25 = 0;
  v26 = 0.0;
  v38 = 0;
  v39 = 0;
  v40 = 1065353216;
  v41 = -1;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 1065353216;
  v46 = -1;
  v47[50] = 1065353216;
  v47[51] = 0;
  v47[52] = 0;
  v47[54] = 0;
  v47[55] = 1065353216;
  v47[56] = 0;
  v47[58] = 0;
  v47[59] = 0;
  v47[60] = 1065353216;
  memset(&v47[62], 0, 12);
  LOWORD(v47[0]) = 1;
  v47[66] = -1082130432;
  v47[67] = 1065353216;
  v47[69] = -1082130432;
  v47[68] = 1065353216;
  v47[70] = 1065353216;
  v47[71] = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)v47);
  memset(v61, 0, sizeof(v61));
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v28 = 0;
  v32 = 0;
  v60 = 0;
  v49 = 0;
  v48 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0x3F8000003F800000LL;
  v56 = 0x3F8000003F800000LL;
  v57 = 0x3F8000003F800000LL;
  v58 = 0x3F8000003F800000LL;
  v71 = 0;
  v59 = 0;
  v50 = 0;
  v67 = 0;
  v63 = 0;
  v51 = 0;
  v52 = 0;
  v65 = 1;
  v66 = 1;
  v27 = 0;
  v29 = 0;
  v62 = 0;
  v31 = 0;
  v33 = 0;
  v34 = 0;
  v76 = 0;
  v35 = 0;
  v75 = 0;
  memset(v24, 0, sizeof(v24));
  v30 = -1;
  v64 = 0x2000;
  v6 = v4 + 356 * v5;
  v36 = 0;
  v37 = 0;
  v7 = (__int64 *)(v6 + 160);
  LODWORD(v38) = *(_DWORD *)(v6 + 160);
  v9 = *(_DWORD *)(v6 + 164);
  v8 = (int *)(v6 + 164);
  HIDWORD(v38) = v9;
  v39 = 0;
  v40 = 1065353216;
  v41 = *v8;
  v43 = *v7;
  v44 = 0;
  v45 = 1065353216;
  v46 = *v8;
  v63 = 1;
  v65 = 0;
  v59 = 768;
  v52 = 0;
  *(_DWORD *)(v3 + 1192) = 0;
  dword_7BABC0 = 0;
  *(_DWORD *)(v3 + 1196) = 1065353216;
  *(_DWORD *)(v3 + 1200) = 1065353216;
  *(_DWORD *)(v3 + 1204) = 1065353216;
  *(_QWORD *)(v3 + 848) = 0;
  rglScene::clear_all((void ****)v3);
  *(_BYTE *)(v3 + 896) = 0;
  *(_DWORD *)(v3 + 1160) = -1090519040;
  *(_DWORD *)(v3 + 1164) = 1056964608;
  *(_DWORD *)(v3 + 1168) = 1052770304;
  *(_DWORD *)(v3 + 1172) = -1094713344;
  *(_DWORD *)(v3 + 1176) = 0;
  *(_DWORD *)(v3 + 1180) = 1140490240;
  rglCamera::compute_clip_planes((rglCamera *)(v3 + 896));
  *(_DWORD *)(v3 + 1096) = 1065353216;
  *(_DWORD *)(v3 + 1100) = 0;
  *(_DWORD *)(v3 + 1104) = 0;
  *(_DWORD *)(v3 + 1112) = 0;
  *(_DWORD *)(v3 + 1116) = 1065353216;
  *(_DWORD *)(v3 + 1120) = 0;
  *(_DWORD *)(v3 + 1128) = 0;
  *(_DWORD *)(v3 + 1132) = 0;
  *(_DWORD *)(v3 + 1136) = 1065353216;
  *(_DWORD *)(v3 + 1144) = 0;
  *(_DWORD *)(v3 + 1148) = 0;
  *(_DWORD *)(v3 + 1152) = 1137180672;
  v10 = a1;
  rglCamera::compute_clip_planes((rglCamera *)(v3 + 896));
  LODWORD(v23[0]) = *((_DWORD *)a1 + 90);
  v22 = 1;
  v23[0] = SLODWORD(v23[0]);
  Statement_block::run_aux((Statement_block *)(v8 + 5), -65, 0, &v22, v23, -1);
  qmemcpy(v47, (const void *)(v3 + 896), sizeof(v47));
  v60 = *(_DWORD *)(v3 + 1192);
  v67 = v3 + 216;
  LOBYTE(v48) = 1;
  std::vector<rglLight *>::operator=((int)v61, (char **)(v3 + 192));
  v11 = *(_QWORD *)(v3 + 1196);
  *(_DWORD *)(v3 + 100) = *(_DWORD *)(v3 + 1204);
  *(_QWORD *)(v3 + 92) = v11;
  *(_DWORD *)(v3 + 104) = 1065353216;
  v12 = *(_QWORD *)(v3 + 100);
  *(_QWORD *)(v3 + 108) = *(_QWORD *)(v3 + 92);
  *(_QWORD *)(v3 + 116) = v12;
  rglScene::tick((rglScene *)v3, 0.0);
  if ( dword_7BABC0 )
    v49 = 1;
  v13 = (rglTexture *)*((_DWORD *)a1 + 84);
  v27 = v13;
  if ( !*((_BYTE *)v13 + 160) )
    rglTexture::restore_Imp(v13);
  v14 = *(_DWORD *)v7;
  v15 = *v8;
  if ( *(int *)v7 <= 512 )
    v14 = 512;
  if ( v15 <= 512 )
    v15 = 512;
  free_depth_stencil_surface = (rglTexture *)rglResource_manager::get_free_depth_stencil_surface(
                                               (int)rgl_rm,
                                               v14,
                                               v15,
                                               80,
                                               0);
  if ( free_depth_stencil_surface )
  {
    v29 = free_depth_stencil_surface;
    rglTexture::restore_Imp(free_depth_stencil_surface);
  }
  if ( *(_BYTE *)(*((_DWORD *)a1 + 84) + 160) )
  {
    v17 = 19;
    do
    {
      rglScene::render((rglScene *)v3, (rglRender_context *)v24, 0);
      v18 = rglRenderer::render_all((rglRenderer *)&rgl_renderer, (rglRender_context *)v24);
      if ( v17 < 1 )
        break;
      --v17;
    }
    while ( v18 != 1 );
    ++*(_DWORD *)(*((_DWORD *)v10 + 84) + 228);
    v19 = dword_7BABB8;
    v20 = *(rglScene **)(((dword_7BABB8 - dword_7BABB4) & 0xFFFFFFFC) + dword_7BABB4 - 4);
    if ( v20 )
    {
      rglScene::~rglScene(v20);
      operator delete(v20);
      v19 = dword_7BABB8;
    }
    dword_7BABB8 = v19 - 4;
    cur_handle0 = rglTexture::get_cur_handle0(*((rglTexture **)v10 + 84));
    glBindTexture(0xDE1u, cur_handle0);
    glGenerateMipmap();
  }
  else
  {
    rgl_warning("!mater->textures[rgl_mtk_diffusemap]->valid");
  }
  v27 = 0;
  tableau_rendered_this_frame = 1;
  rglRender_context::~rglRender_context((rglRender_context *)v24);
}
