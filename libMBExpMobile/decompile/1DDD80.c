/*
 * func-name: _ZN7rglMesh6renderEP17rglRender_contextRK15rglMatrix_frame
 * func-address: 0x1ddd80
 * export-type: decompile
 * callers: 0x1369ec, 0x1d85f0, 0x1d899c, 0x1dea88, 0x1deb1c, 0x201e3c, 0x20489c, 0x21c4a8, 0x21d6b0, 0x2ca348, 0x307714
 * callees: 0x512bc, 0x6e824, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xabd64, 0x1de428, 0x1df0a4, 0x1e2498, 0x1e2770, 0x1e5cc4, 0x1f08ac, 0x1f6840, 0x20ddf0, 0x20df1c, 0x233dc0
 */

int __fastcall rglMesh::render(rglMesh *this, int a2, float *a3)
{
  int v6; // r0
  int v7; // r2
  int v8; // r1
  int v9; // r2
  int v10; // r7
  int v11; // r5
  int v12; // r3
  int v13; // r0
  rglMaterial *v14; // r0
  rglMesh *v15; // r3
  int v16; // r2
  int v17; // r7
  rglMesh *v18; // r3
  rglMesh *v19; // r1
  rglMesh *v20; // r0
  rglMaterial *v21; // r1
  int v22; // r12
  int v23; // r2
  int v24; // r2
  rglMesh *v25; // r0
  int lod_mesh_by_material; // r0
  int v27; // r1
  rglParticle_system **v28; // r5
  rglMesh *v29; // r3
  rglMesh *v30; // r3
  rglMesh *v31; // r0
  __int64 v32; // d18
  __int64 v33; // d19
  __int64 v34; // d20
  __int64 v35; // d21
  __int64 v36; // d23
  __int64 v37; // d16
  __int64 v38; // d17
  rglParticle_system *v39; // t1
  float *v40; // r0
  _DWORD *v41; // r1
  float v42; // s2
  float v43; // s4
  float v44; // s0
  float v45; // s8
  float v46; // s10
  float v47; // s4
  float v48; // s0
  float v49; // s2
  float v50; // s8
  float v51; // s12
  float v52; // s10
  float v53; // s4
  float v54; // s0
  float v55; // s2
  float v56; // s4
  _DWORD *v57; // r0
  int v58; // r2
  _QWORD v60[8]; // [sp+0h] [bp-F8h] BYREF
  _BYTE v61[148]; // [sp+40h] [bp-B8h] BYREF

  if ( (*((_DWORD *)this + 127) & *(_DWORD *)(a2 + 500)) == 0 )
    return 0;
  v6 = *((_DWORD *)this + 77);
  if ( !v6 )
  {
    v6 = dword_3E5FB8;
    if ( !dword_3E5FB8 )
    {
      rglString::rglString((rglString *)v61, "default");
      dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v61);
      rglString::~rglString((rglString *)v61);
      v6 = dword_3E5FB8;
    }
    *((_DWORD *)this + 77) = v6;
  }
  v7 = *(_DWORD *)(*(_DWORD *)(v6 + 332) + 160);
  v8 = 0;
  if ( (v7 & 0x20000000) != 0 )
  {
    if ( v7 < 0 )
      v8 = ((unsigned int)v7 >> 30) | 2;
    else
      v8 = (v7 & 0x40000000) != 0;
  }
  *((_DWORD *)this + 128) = v8;
  if ( !*((_BYTE *)this + 401) )
  {
    v9 = *((_DWORD *)this + 40);
    v10 = 0;
    v11 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v9 + 308) + 332) + 160);
    v12 = 0;
    if ( (v11 & 0x20000000) != 0 )
    {
      if ( v11 < 0 )
        v10 = ((unsigned int)v11 >> 30) | 2;
      else
        v10 = (v11 & 0x40000000) != 0;
    }
    v13 = *(_DWORD *)(*(_DWORD *)(v6 + 332) + 160);
    if ( (v13 & 0x20000000) != 0 )
    {
      if ( v13 < 0 )
        v12 = ((unsigned int)v13 >> 30) | 2;
      else
        v12 = (v13 & 0x40000000) != 0;
    }
    if ( v10 == v12 )
    {
      *(_DWORD *)(v9 + 512) = v8;
    }
    else
    {
      std::vector<rglCorner>::operator=((char **)this + 85, (char **)(v9 + 340));
      std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
      std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
      std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
      rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
      *((_BYTE *)this + 401) = 1;
    }
  }
  v14 = (rglMaterial *)*((_DWORD *)this + 77);
  if ( *(int *)(*((_DWORD *)v14 + 83) + 160) < 0 )
  {
    v15 = this;
    if ( !*((_BYTE *)this + 401) )
    {
      v15 = this;
      do
        v15 = (rglMesh *)*((_DWORD *)v15 + 40);
      while ( !*((_BYTE *)v15 + 401) );
    }
    v16 = *((_DWORD *)v15 + 88);
    v17 = *((_DWORD *)v15 + 89);
    v18 = this;
    if ( !*((_BYTE *)this + 401) )
    {
      v18 = this;
      do
        v18 = (rglMesh *)*((_DWORD *)v18 + 40);
      while ( !*((_BYTE *)v18 + 401) );
    }
    if ( -858993459 * ((v17 - v16) >> 2) < (unsigned int)(954437177
                                                        * ((*((_DWORD *)v18 + 86) - *((_DWORD *)v18 + 85)) >> 3)) )
    {
      v19 = this;
      if ( !*((_BYTE *)this + 401) )
      {
        v19 = this;
        do
          v19 = (rglMesh *)*((_DWORD *)v19 + 40);
        while ( !*((_BYTE *)v19 + 401) );
      }
      if ( -858993459 * ((*((_DWORD *)v19 + 89) - *((_DWORD *)v19 + 88)) >> 2) < (unsigned int)(954437177
                                                                                              * ((*((_DWORD *)v19 + 86)
                                                                                                - *((_DWORD *)v19 + 85)) >> 3)) )
      {
        rglMesh::generate_skin_data(v19);
        v14 = (rglMaterial *)*((_DWORD *)this + 77);
      }
    }
  }
  if ( *((int *)v14 + 89) >= 0 && !*(_DWORD *)(*((_DWORD *)v14 + 84) + 228) )
    tableau_manager_callback(v14);
  v20 = (rglMesh *)*((_DWORD *)this + 40);
  if ( v20 && !*((_BYTE *)this + 401) )
    rglMesh::check_deform_to_time(v20);
  rglMesh::check_deform_to_time(this);
  if ( !*(_BYTE *)(a2 + 426) )
    goto LABEL_63;
  v21 = (rglMaterial *)*((_DWORD *)this + 77);
  v22 = *(_DWORD *)(*((_DWORD *)v21 + 83) + 160);
  if ( (v22 & 0x2000) != 0 )
    goto LABEL_63;
  v23 = *((_DWORD *)v21 + 41);
  if ( (v23 & 0x40000) != 0 )
  {
    v24 = *((unsigned __int8 *)this + 401);
  }
  else
  {
    if ( (v23 & 0x80000) == 0 )
      goto LABEL_63;
    v24 = *((unsigned __int8 *)this + 401);
    v29 = this;
    if ( !*((_BYTE *)this + 401) )
    {
      v29 = this;
      do
        v29 = (rglMesh *)*((_DWORD *)v29 + 40);
      while ( !*((_BYTE *)v29 + 401) );
    }
    if ( *((_DWORD *)v29 + 92) == *((_DWORD *)v29 + 91) )
      goto LABEL_63;
    v30 = this;
    if ( !*((_BYTE *)this + 401) )
    {
      v30 = this;
      do
        v30 = (rglMesh *)*((_DWORD *)v30 + 40);
      while ( !*((_BYTE *)v30 + 401) );
    }
    if ( -1431655765 * ((*((_DWORD *)v30 + 92) - *((_DWORD *)v30 + 91)) >> 3) >= rgl_render_as_single_mesh_limit
                                                                               + ((v22 >> 31) & 0x46) )
      goto LABEL_63;
  }
  v25 = this;
  if ( !v24 )
  {
    v25 = this;
    do
      v25 = (rglMesh *)*((_DWORD *)v25 + 40);
    while ( !*((_BYTE *)v25 + 401) );
  }
  if ( *((_DWORD *)v25 + 92) == *((_DWORD *)v25 + 91) )
    goto LABEL_63;
  lod_mesh_by_material = rglRender_context::get_lod_mesh_by_material((rglRender_context *)a2, v21);
  v27 = lod_mesh_by_material;
  if ( !*(_BYTE *)(lod_mesh_by_material + 401) )
  {
    v27 = lod_mesh_by_material;
    do
      v27 = *(_DWORD *)(v27 + 160);
    while ( !*(_BYTE *)(v27 + 401) );
  }
  if ( (unsigned int)(-1431655765 * ((*(_DWORD *)(v27 + 368) - *(_DWORD *)(v27 + 364)) >> 3)) > 0x3E8 )
  {
LABEL_63:
    v31 = this;
    if ( !*((_BYTE *)this + 400) )
    {
      v31 = this;
      do
        v31 = (rglMesh *)*((_DWORD *)v31 + 40);
      while ( !*((_BYTE *)v31 + 400) );
    }
    if ( *((_DWORD *)v31 + 98) != *((_DWORD *)v31 + 97) )
    {
      rglMatrix_frame::transform_to_parent((float *)v60, a3, (float *)this + 111);
      v32 = v60[4];
      v33 = v60[5];
      v34 = v60[2];
      v35 = v60[3];
      v36 = v60[7];
      v37 = v60[0];
      v38 = v60[1];
      *((_QWORD *)this + 78) = v60[6];
      *((_QWORD *)this + 79) = v36;
      *((_QWORD *)this + 76) = v32;
      *((_QWORD *)this + 77) = v33;
      *((_QWORD *)this + 74) = v34;
      *((_QWORD *)this + 75) = v35;
      *((_QWORD *)this + 72) = v37;
      *((_QWORD *)this + 73) = v38;
      rglRenderer::add_mesh_to_render((rglRenderer *)&rgl_renderer, (rglRender_context *)a2, this);
    }
    v28 = (rglParticle_system **)*((_DWORD *)this + 102);
    goto LABEL_70;
  }
  rglMesh::render_mesh_to_mesh();
  v28 = (rglParticle_system **)*((_DWORD *)this + 102);
LABEL_70:
  while ( v28 != *((rglParticle_system ***)this + 103) )
  {
    v39 = *v28++;
    rglParticle_system::render(v39, (rglRender_context *)a2);
  }
  v41 = (_DWORD *)((char *)this + 420);
  v40 = (float *)*((_DWORD *)this + 105);
  if ( v40 )
  {
    v42 = v40[13];
    v43 = v40[14];
    v44 = v40[15];
    v45 = (float)((float)(*((float *)this + 111) * v42) + (float)(*((float *)this + 115) * v43))
        + (float)(*((float *)this + 119) * v44);
    v46 = (float)((float)(v42 * *((float *)this + 113)) + (float)(v43 * *((float *)this + 117)))
        + (float)(v44 * *((float *)this + 121));
    v47 = *((float *)this + 124)
        + (float)((float)((float)(v42 * *((float *)this + 112)) + (float)(v43 * *((float *)this + 116)))
                + (float)(v44 * *((float *)this + 120)));
    v48 = *((float *)this + 123) + v45;
    v49 = *((float *)this + 125) + v46;
    v50 = (float)(v48 * a3[1]) + (float)(v47 * a3[5]);
    v51 = (float)(v48 * *a3) + (float)(v47 * a3[4]);
    v52 = v49 * a3[10];
    v53 = (float)(v48 * a3[2]) + (float)(v47 * a3[6]);
    v54 = v51 + (float)(v49 * a3[8]);
    v55 = a3[13] + (float)(v50 + (float)(v49 * a3[9]));
    v56 = a3[14] + (float)(v53 + v52);
    v40[9] = a3[12] + v54;
    v40[10] = v55;
    v40[11] = v56;
    v57 = *(_DWORD **)(a2 + 488);
    if ( v57 == *(_DWORD **)(a2 + 492) )
    {
      std::vector<rglLight *>::_M_emplace_back_aux<rglLight * const&>(a2 + 484, v41);
    }
    else
    {
      v58 = 0;
      if ( v57 )
      {
        *v57 = *v41;
        v58 = *(_DWORD *)(a2 + 488);
      }
      *(_DWORD *)(a2 + 488) = v58 + 4;
    }
  }
  return 0;
}
