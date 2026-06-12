/*
 * func-name: _ZN13Face_instance15build_meta_meshERP12rglMeta_meshS2_S2_Pfiiiiff
 * func-address: 0x102f90
 * export-type: decompile
 * callers: 0xe93c4, 0x271474, 0x2bf210
 * callees: 0x50dac, 0x512bc, 0x51b44, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xacb9c, 0xacf50, 0x103968, 0x103af4, 0x104014, 0x104668, 0x104e4c, 0x104f38, 0x1f6840, 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x389350, 0x3a1134
 */

int __fastcall Face_instance::build_meta_mesh(
        Face_instance *this,
        rglMeta_mesh **a2,
        rglMeta_mesh **a3,
        rglMeta_mesh **a4,
        float *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        float a10,
        float a11)
{
  int v13; // r1
  int v15; // r4
  int v16; // r7
  int v17; // r11
  int *copy; // r5
  int v19; // r1
  int v20; // r0
  int v21; // r4
  int v22; // r0
  int v23; // r7
  bool v24; // zf
  int v25; // r0
  int v26; // r0
  unsigned int v27; // r11
  _BYTE *v28; // r6
  _BYTE *v29; // r4
  char *v30; // r5
  int v31; // r0
  int v32; // r1
  int v33; // r1
  unsigned int v34; // r5
  char *v35; // r9
  char *v36; // r11
  char *v37; // r6
  char *v38; // r0
  char *v39; // r5
  char *v40; // r4
  int v41; // r2
  int v42; // r0
  int v43; // r0
  unsigned int v44; // r11
  char *v45; // r5
  char *v46; // r4
  _QWORD *v47; // r6
  void *v48; // r0
  _QWORD *v49; // r0
  char *v50; // r1
  __int64 v51; // d17
  __int64 v52; // d18
  int v53; // r4
  Face_instance *v54; // r0
  unsigned int v55; // r4
  int hair_color; // r0
  int v57; // r11
  unsigned int v58; // r1
  int v59; // r2
  int v60; // r9
  int *v61; // r3
  int v62; // r1
  int v63; // r2
  int v64; // r3
  int v65; // r7
  bool v66; // cc
  int v67; // r1
  bool v68; // cc
  rglMeta_mesh *v69; // r0
  int v70; // r5
  int v71; // r0
  _DWORD **v72; // r2
  int v73; // r0
  int v74; // r1
  int v75; // r2
  char *v76; // r2
  int v77; // r0
  int v78; // r1
  int v79; // r2
  int v81; // [sp+Ch] [bp-400F4h]
  int v82; // [sp+10h] [bp-400F0h]
  int v84; // [sp+18h] [bp-400E8h]
  int v85; // [sp+1Ch] [bp-400E4h]
  void **v86; // [sp+1Ch] [bp-400E4h]
  char **v87; // [sp+20h] [bp-400E0h]
  int v88; // [sp+24h] [bp-400DCh]
  _BYTE v90[148]; // [sp+30h] [bp-400D0h] BYREF
  int v91; // [sp+C4h] [bp-4003Ch] BYREF
  int v92[65486]; // [sp+C8h] [bp-40038h] BYREF
  float v93; // [sp+400C8h] [bp-38h] BYREF

  v93 = a11;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v13 = *((_DWORD *)this + 94);
  if ( !v13 )
    a7 = -1;
  if ( a7 >= 0 )
    a7 %= v13;
  v15 = *((_DWORD *)this + 160);
  v16 = *((_DWORD *)this + 161);
  v17 = *((_DWORD *)this + 162);
  copy = (int *)rglMeta_mesh::create_copy(*((rglMeta_mesh **)this + 78), 0);
  *a2 = (rglMeta_mesh *)copy;
  v81 = a8 % v15;
  v19 = -1;
  v20 = a9;
  v21 = a9;
  if ( !v16 )
    v21 = -1;
  if ( !v17 )
    v20 = -1;
  v84 = v20;
  if ( a7 >= 0 && a7 < *((_DWORD *)this + 94) )
  {
    *a3 = (rglMeta_mesh *)rglMeta_mesh::create_copy(*(rglMeta_mesh **)(*((_DWORD *)this + 81) + 156 * a7 + 148), 0);
    v19 = a7;
    copy = (int *)*a2;
  }
  v22 = copy[13];
  v82 = v21;
  v88 = v19;
  v23 = *(_DWORD *)v22;
  v24 = *(_BYTE *)(*(_DWORD *)v22 + 400) == 0;
  v25 = *(_DWORD *)v22;
  if ( v24 )
  {
    v25 = v23;
    do
      v25 = *(_DWORD *)(v25 + 160);
    while ( !*(_BYTE *)(v25 + 400) );
  }
  v26 = -1431655765 * ((*(_DWORD *)(v25 + 392) - *(_DWORD *)(v25 + 388)) >> 1);
  v27 = 2 * v26;
  if ( (unsigned int)(2 * v26) >= 0x2AAAAAAB )
    goto LABEL_99;
  v28 = *(_BYTE **)(v23 + 388);
  if ( -1431655765 * ((*(_DWORD *)(v23 + 396) - (int)v28) >> 1) < v27 )
  {
    v29 = *(_BYTE **)(v23 + 392);
    v30 = 0;
    if ( v27 )
      v30 = (char *)operator new(12 * v26);
    if ( v29 != v28 )
      memmove(v30, v28, v29 - v28);
    if ( v28 )
      operator delete(v28);
    *(_DWORD *)(v23 + 388) = v30;
    *(_DWORD *)(v23 + 392) = &v30[2 * ((v29 - v28) >> 1)];
    *(_DWORD *)(v23 + 396) = &v30[6 * v27];
  }
  v31 = *(unsigned __int8 *)(v23 + 401);
  v32 = v23;
  if ( !*(_BYTE *)(v23 + 401) )
  {
    v32 = v23;
    do
      v32 = *(_DWORD *)(v32 + 160);
    while ( !*(_BYTE *)(v32 + 401) );
  }
  v33 = 954437177 * ((*(_DWORD *)(v32 + 344) - *(_DWORD *)(v32 + 340)) >> 3);
  v34 = 2 * v33;
  if ( (unsigned int)(2 * v33) >= 0x38E38E4 )
    goto LABEL_99;
  v87 = (char **)(v23 + 340);
  v35 = *(char **)(v23 + 340);
  if ( 954437177 * ((*(_DWORD *)(v23 + 348) - (int)v35) >> 3) < v34 )
  {
    v36 = *(char **)(v23 + 344);
    v37 = 0;
    v85 = 2 * v33;
    if ( v34 )
      v37 = (char *)operator new(144 * v33);
    v38 = v35;
    if ( v35 != v36 )
    {
      v39 = v37;
      v40 = v35;
      do
      {
        if ( v39 )
          qmemcpy(v39, v40, 0x48u);
        v40 += 72;
        v39 += 72;
      }
      while ( v36 != v40 );
      v38 = *v87;
    }
    if ( v38 )
      operator delete(v38);
    *(_DWORD *)(v23 + 340) = v37;
    *(_DWORD *)(v23 + 344) = &v37[8 * ((v36 - v35) >> 3)];
    *(_DWORD *)(v23 + 348) = &v37[72 * v85];
    v31 = *(unsigned __int8 *)(v23 + 401);
  }
  v41 = -1431655765;
  v24 = v31 == 0;
  v42 = v23;
  if ( v24 )
  {
    v42 = v23;
    do
      v42 = *(_DWORD *)(v42 + 160);
    while ( !*(_BYTE *)(v42 + 401) );
  }
  v43 = -1431655765 * ((*(_DWORD *)(v42 + 368) - *(_DWORD *)(v42 + 364)) >> 3);
  v44 = 2 * v43;
  if ( (unsigned int)(2 * v43) >= 0xAAAAAAB )
LABEL_99:
    sub_389350("vector::reserve");
  v86 = (void **)(v23 + 364);
  v45 = *(char **)(v23 + 364);
  if ( -1431655765 * ((*(_DWORD *)(v23 + 372) - (int)v45) >> 3) < v44 )
  {
    v46 = *(char **)(v23 + 368);
    v47 = 0;
    if ( v44 )
      v47 = (_QWORD *)operator new(48 * v43);
    v48 = v45;
    if ( v45 != v46 )
    {
      v49 = v47;
      v50 = v45;
      do
      {
        if ( v49 )
        {
          v51 = *((_QWORD *)v50 + 1);
          v52 = *((_QWORD *)v50 + 2);
          *v49 = *(_QWORD *)v50;
          v49[1] = v51;
          v49[2] = v52;
        }
        v50 += 24;
        v49 += 3;
      }
      while ( v46 != v50 );
      v48 = *v86;
    }
    v53 = -1431655765 * ((v46 - v45) >> 3);
    if ( v48 )
      operator delete(v48);
    *(_DWORD *)(v23 + 364) = v47;
    *(_DWORD *)(v23 + 368) = &v47[3 * v53];
    *(_DWORD *)(v23 + 372) = &v47[3 * v44];
  }
  if ( !*(_BYTE *)(v23 + 400) )
  {
    std::vector<rglMesh_face>::operator=(v23 + 388, (char **)(*(_DWORD *)(v23 + 160) + 388));
    *(_BYTE *)(v23 + 400) = 1;
  }
  if ( !*(_BYTE *)(v23 + 401) )
  {
    std::vector<rglCorner>::operator=(v87, (char **)(*(_DWORD *)(v23 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(v23 + 352), (__int64 **)(*(_DWORD *)(v23 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=((int)v86, (__int64 **)(*(_DWORD *)(v23 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(v23 + 376), (char **)(*(_DWORD *)(v23 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(v23 + 432, *(_DWORD *)(v23 + 160) + 432);
    *(_BYTE *)(v23 + 401) = 1;
  }
  Face_instance::apply_deform(this, (rglMesh *)v23, v41, a5);
  rglMesh::compute_corner_normals((rglMesh *)v23);
  Face_instance::mirror_copy_mesh(
    (Face_instance *)((char *)&dword_0 + 1),
    (rglMesh *)v23,
    v92,
    &v91,
    (bool)&dword_0 + 1);
  rglMesh::compute_tangents((rglMesh *)v23);
  if ( *a3 )
  {
    Face_instance::apply_deform_vmap_to_meta_mesh_new(this, *a3, *((_DWORD *)this + 82) + 156 * v88, a5);
    v54 = (Face_instance *)*((_DWORD *)*a3 + 13);
    if ( *((Face_instance **)*a3 + 14) != v54 )
    {
      v55 = 0;
      do
      {
        Face_instance::mirror_copy_mesh(v54, *((rglMesh **)v54 + v55++), v92, &v91, 0);
        v54 = (Face_instance *)*((_DWORD *)*a3 + 13);
      }
      while ( v55 < (*((_DWORD *)*a3 + 14) - (int)v54) >> 2 );
    }
  }
  hair_color = *(_DWORD *)(v23 + 340);
  v57 = (int)(float)((float)(a10 * a10) * 255.0) << 24;
  if ( *(_DWORD *)(v23 + 344) != hair_color )
  {
    v58 = 0;
    v59 = 60;
    do
    {
      ++v58;
      *(_DWORD *)(hair_color + v59) &= 0xFFFFFFu;
      *(_DWORD *)(*(_DWORD *)(v23 + 340) + v59) |= v57;
      v59 += 72;
      hair_color = *(_DWORD *)(v23 + 340);
    }
    while ( v58 < 954437177 * ((*(_DWORD *)(v23 + 344) - hair_color) >> 3) );
  }
  v60 = -1;
  if ( v81 >= 0 )
  {
    *(_DWORD *)(v23 + 308) = *(_DWORD *)(*((_DWORD *)this + 169) + 300 * v81 + 144);
    v61 = (int *)*a2;
    if ( *((int *)*a2 + 28) >= 2 )
    {
      v62 = 1;
      v63 = 16;
      do
      {
        ++v62;
        *(_DWORD *)(*(_DWORD *)v61[v63] + 308) = *(_DWORD *)(*((_DWORD *)this + 169) + 300 * v81 + 148);
        v64 = *(_DWORD *)((char *)*a2 + v63 * 4);
        v63 += 3;
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v64 + 160) + 308) = *(_DWORD *)(*((_DWORD *)this + 169) + 300 * v81 + 148);
        v61 = (int *)*a2;
      }
      while ( v62 < *((_DWORD *)*a2 + 28) );
    }
    hair_color = Face_texture::get_hair_color((Face_texture *)(*((_DWORD *)this + 169) + 300 * v81), &v93);
    v60 = hair_color;
  }
  v65 = v82;
  v66 = a6 < 0;
  if ( a6 >= 0 )
  {
    hair_color = *((_DWORD *)this + 159);
    v66 = hair_color < 1;
  }
  if ( !v66 )
  {
    v67 = *((_DWORD *)this + 161);
    v68 = v67 <= 1;
    if ( v67 >= 1 )
      v68 = hair_color <= a6;
    if ( !v68 && v82 >= 0 )
    {
      v69 = (rglMeta_mesh *)rglMeta_mesh::create_copy(*((rglMeta_mesh **)this + a6 + 95), 0);
      *a4 = v69;
      Face_instance::apply_deform_vmap_to_meta_mesh_new(this, v69, *((_DWORD *)this + 85) + 156 * a6, a5);
    }
  }
  v70 = v57 | 0xFFFFFF;
  if ( *a4 )
  {
    v71 = 0;
    if ( v82 >= 0 )
    {
      if ( v82 > *((_DWORD *)this + 161) - 1 )
        v65 = *((_DWORD *)this + 161) - 1;
      v71 = v65;
    }
    *(_DWORD *)(**((_DWORD **)*a4 + 13) + 308) = rglResource_manager::get_material(
                                                   (rglResource_manager *)&rgl_rm,
                                                   (const rglString *)(*((_DWORD *)this + 163) + 144 * v71));
    *(_DWORD *)(**((_DWORD **)*a4 + 13) + 324) = v60;
    *(_DWORD *)(**((_DWORD **)*a4 + 13) + 328) = v70;
    v72 = (_DWORD **)*a4;
    if ( *((int *)*a4 + 28) >= 2 )
    {
      v73 = 1;
      v74 = 16;
      do
      {
        ++v73;
        *(_DWORD *)(*v72[v74] + 308) = *(_DWORD *)(*v72[13] + 308);
        *(_DWORD *)(**(_DWORD **)((char *)*a4 + v74 * 4) + 324) = v60;
        v75 = *(_DWORD *)((char *)*a4 + v74 * 4);
        v74 += 3;
        *(_DWORD *)(*(_DWORD *)v75 + 328) = v70;
        v72 = (_DWORD **)*a4;
      }
      while ( v73 < *((_DWORD *)*a4 + 28) );
    }
  }
  if ( *a3 && (v88 | v84) >= 0 && (v88 < 0 || !*(_BYTE *)(*((_DWORD *)this + 81) + 156 * v88 + 152)) )
  {
    rglString::rglString((rglString *)v90, (const rglString *)(*((_DWORD *)this + 166) + 144 * v84));
    *(_DWORD *)(**((_DWORD **)*a3 + 13) + 308) = rglResource_manager::get_material(
                                                   (rglResource_manager *)&rgl_rm,
                                                   (const rglString *)v90);
    *(_DWORD *)(**((_DWORD **)*a3 + 13) + 324) = v60;
    *(_DWORD *)(**((_DWORD **)*a3 + 13) + 328) = v70;
    v76 = (char *)*a3;
    if ( *((int *)*a3 + 28) >= 2 )
    {
      v77 = 1;
      v78 = 64;
      do
      {
        ++v77;
        *(_DWORD *)(**(_DWORD **)&v76[v78] + 308) = *(_DWORD *)(**((_DWORD **)v76 + 13) + 308);
        *(_DWORD *)(**(_DWORD **)((char *)*a3 + v78) + 324) = v60;
        v79 = *(_DWORD *)((char *)*a3 + v78);
        v78 += 12;
        *(_DWORD *)(*(_DWORD *)v79 + 328) = v70;
        v76 = (char *)*a3;
      }
      while ( v77 < *((_DWORD *)*a3 + 28) );
    }
    rglString::~rglString((rglString *)v90);
  }
  return _stack_chk_guard;
}
