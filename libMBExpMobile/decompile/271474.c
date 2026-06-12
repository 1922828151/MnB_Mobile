/*
 * func-name: _ZN15Face_gen_window18update_face_meshesEv
 * func-address: 0x271474
 * export-type: decompile
 * callers: 0x26fe58
 * callees: 0x6e824, 0xab188, 0xae920, 0xe9eb8, 0x102f90, 0x352e0c, 0x3a1088
 */

char *__fastcall Face_gen_window::update_face_meshes(Face_gen_window *this)
{
  rglMeta_mesh *v2; // r4
  rglMeta_mesh *v3; // r4
  rglMeta_mesh *v4; // r4
  bool v5; // zf
  int v6; // r0
  int *v7; // r0
  rglMeta_mesh *v8; // r2
  int v9; // r0
  int v10; // r1
  char *v11; // r8
  _DWORD *v12; // r8
  unsigned int v13; // t1
  int *v14; // r9
  int v15; // t1
  __int64 v16; // d20
  __int64 v17; // d21
  __int64 v18; // d16
  __int64 v19; // d17
  __int64 v20; // d18
  __int64 v21; // d19
  __int64 v22; // d23
  rglSkeleton *v23; // r0
  char *result; // r0
  rglMeta_mesh *v25; // r2
  int v26; // r0
  int v27; // r1
  _DWORD *v28; // r7
  _DWORD *v29; // r7
  unsigned int v30; // t1
  int *v31; // r9
  int v32; // t1
  __int64 v33; // d20
  __int64 v34; // d21
  __int64 v35; // d16
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d23
  rglSkeleton *v40; // r0
  rglMeta_mesh *v41; // r2
  int v42; // r0
  int v43; // r1
  _DWORD *v44; // r7
  _DWORD *v45; // r7
  unsigned int v46; // t1
  int *v47; // r9
  int v48; // t1
  __int64 v49; // d20
  __int64 v50; // d21
  __int64 v51; // d16
  __int64 v52; // d17
  __int64 v53; // d18
  __int64 v54; // d19
  __int64 v55; // d23
  rglSkeleton *v56; // r0
  int v57; // [sp+20h] [bp-C8h]
  int v58; // [sp+20h] [bp-C8h]
  int v59; // [sp+20h] [bp-C8h]
  int *v60; // [sp+24h] [bp-C4h]
  rglMeta_mesh *v61; // [sp+24h] [bp-C4h]
  rglMeta_mesh *v62; // [sp+24h] [bp-C4h]
  int v63; // [sp+28h] [bp-C0h] BYREF
  int v64; // [sp+2Ch] [bp-BCh] BYREF
  int v65; // [sp+30h] [bp-B8h] BYREF
  rglMeta_mesh *v66; // [sp+34h] [bp-B4h] BYREF
  rglMeta_mesh *v67; // [sp+38h] [bp-B0h] BYREF
  rglMeta_mesh *v68; // [sp+3Ch] [bp-ACh] BYREF
  __int64 v69; // [sp+40h] [bp-A8h] BYREF
  __int64 v70; // [sp+48h] [bp-A0h]
  __int64 v71; // [sp+50h] [bp-98h]
  __int64 v72; // [sp+58h] [bp-90h]
  __int64 v73; // [sp+60h] [bp-88h]
  __int64 v74; // [sp+68h] [bp-80h]
  __int64 v75; // [sp+70h] [bp-78h]
  __int64 v76; // [sp+78h] [bp-70h]
  int v77; // [sp+80h] [bp-68h] BYREF
  int v78; // [sp+84h] [bp-64h]
  int v79; // [sp+88h] [bp-60h]
  int v80; // [sp+90h] [bp-58h]
  int v81; // [sp+94h] [bp-54h]
  int v82; // [sp+98h] [bp-50h]
  int v83; // [sp+A0h] [bp-48h]
  int v84; // [sp+A4h] [bp-44h]
  int v85; // [sp+A8h] [bp-40h]
  int v86; // [sp+B0h] [bp-38h]
  int v87; // [sp+B4h] [bp-34h]
  int v88; // [sp+B8h] [bp-30h]

  v2 = (rglMeta_mesh *)*((_DWORD *)this + 330);
  if ( v2 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)this + 358) + 696), *((_DWORD *)this + 330));
    rglMeta_mesh::~rglMeta_mesh(v2);
    operator delete(v2);
  }
  v3 = (rglMeta_mesh *)*((_DWORD *)this + 331);
  if ( v3 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)this + 358) + 696), *((_DWORD *)this + 331));
    rglMeta_mesh::~rglMeta_mesh(v3);
    operator delete(v3);
  }
  v4 = (rglMeta_mesh *)*((_DWORD *)this + 332);
  if ( v4 )
  {
    rglSkeleton::remove_meta_mesh_without_delete(*(int **)(*((_DWORD *)this + 358) + 696), *((_DWORD *)this + 332));
    rglMeta_mesh::~rglMeta_mesh(v4);
    operator delete(v4);
  }
  *((_DWORD *)this + 332) = 0;
  *((_QWORD *)this + 165) = 0;
  v5 = dword_4513B8 == 0;
  face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
  if ( v5 )
  {
    v7 = &dword_27321DC;
  }
  else
  {
    v6 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
    v7 = (int *)(*(_DWORD *)(v6 + 156)
               + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v6 + 160) - *(_DWORD *)(v6 + 156)) >> 2)));
  }
  Face_instance::build_meta_mesh(
    (Face_instance *)(dword_27321E8 + 736 * dword_27321D8),
    &v68,
    &v67,
    &v66,
    flt_27321F8,
    dword_27321D4,
    face_gen[0],
    dword_27321E4,
    *v7,
    flt_27322F4,
    flt_27322F8);
  v8 = v68;
  *((_DWORD *)this + 330) = v68;
  *((_DWORD *)this + 331) = v67;
  *((_DWORD *)this + 332) = v66;
  v9 = *((_DWORD *)v8 + 28);
  v60 = (int *)v8;
  if ( v9 >= 1 )
  {
    v10 = 0;
    do
    {
      v57 = v10;
      v11 = (char *)v8 + 12 * v10;
      v13 = *((_DWORD *)v11 + 14);
      v12 = v11 + 56;
      v14 = (int *)*(v12 - 1);
      if ( (unsigned int)v14 < v13 )
      {
        do
        {
          v15 = *v14++;
          v77 = 1064514355;
          v78 = 0;
          v79 = 0;
          v80 = 0;
          v81 = 1064514355;
          v82 = 0;
          v83 = 0;
          v84 = 0;
          v85 = 1064514355;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          rglMatrix_frame::transform_to_parent((float *)&v69, (float *)&v77, (float *)(v15 + 444));
          v16 = v69;
          v17 = v70;
          v18 = v73;
          v19 = v74;
          v20 = v71;
          v21 = v72;
          v22 = v76;
          *(_QWORD *)(v15 + 492) = v75;
          *(_QWORD *)(v15 + 500) = v22;
          *(_QWORD *)(v15 + 476) = v18;
          *(_QWORD *)(v15 + 484) = v19;
          *(_QWORD *)(v15 + 460) = v20;
          *(_QWORD *)(v15 + 468) = v21;
          *(_QWORD *)(v15 + 444) = v16;
          *(_QWORD *)(v15 + 452) = v17;
        }
        while ( (unsigned int)v14 < *v12 );
        v9 = v60[28];
      }
      v8 = (rglMeta_mesh *)v60;
      v10 = v57 + 1;
    }
    while ( v57 + 1 < v9 );
    v8 = (rglMeta_mesh *)*((_DWORD *)this + 330);
  }
  v23 = *(rglSkeleton **)(*((_DWORD *)this + 358) + 696);
  v65 = 9;
  result = rglSkeleton::add_meta_mesh_to_bone(v23, &v65, v8);
  v25 = (rglMeta_mesh *)*((_DWORD *)this + 332);
  v61 = v25;
  if ( v25 )
  {
    v26 = *((_DWORD *)v25 + 28);
    if ( v26 >= 1 )
    {
      v27 = 0;
      do
      {
        v58 = v27;
        v28 = (_DWORD *)((char *)v25 + 12 * v27);
        v30 = v28[14];
        v29 = v28 + 14;
        v31 = (int *)*(v29 - 1);
        if ( (unsigned int)v31 < v30 )
        {
          do
          {
            v32 = *v31++;
            v77 = 1064514355;
            v78 = 0;
            v79 = 0;
            v80 = 0;
            v81 = 1064514355;
            v82 = 0;
            v83 = 0;
            v84 = 0;
            v85 = 1064514355;
            v86 = 0;
            v87 = 0;
            v88 = 0;
            rglMatrix_frame::transform_to_parent((float *)&v69, (float *)&v77, (float *)(v32 + 444));
            v33 = v69;
            v34 = v70;
            v35 = v73;
            v36 = v74;
            v37 = v71;
            v38 = v72;
            v39 = v76;
            *(_QWORD *)(v32 + 492) = v75;
            *(_QWORD *)(v32 + 500) = v39;
            *(_QWORD *)(v32 + 476) = v35;
            *(_QWORD *)(v32 + 484) = v36;
            *(_QWORD *)(v32 + 460) = v37;
            *(_QWORD *)(v32 + 468) = v38;
            *(_QWORD *)(v32 + 444) = v33;
            *(_QWORD *)(v32 + 452) = v34;
          }
          while ( (unsigned int)v31 < *v29 );
          v26 = *((_DWORD *)v61 + 28);
        }
        v25 = v61;
        v27 = v58 + 1;
      }
      while ( v58 + 1 < v26 );
      v25 = (rglMeta_mesh *)*((_DWORD *)this + 332);
    }
    v40 = *(rglSkeleton **)(*((_DWORD *)this + 358) + 696);
    v64 = 9;
    result = rglSkeleton::add_meta_mesh_to_bone(v40, &v64, v25);
  }
  v41 = (rglMeta_mesh *)*((_DWORD *)this + 331);
  v62 = v41;
  if ( v41 )
  {
    v42 = *((_DWORD *)v41 + 28);
    if ( v42 >= 1 )
    {
      v43 = 0;
      do
      {
        v59 = v43;
        v44 = (_DWORD *)((char *)v41 + 12 * v43);
        v46 = v44[14];
        v45 = v44 + 14;
        v47 = (int *)*(v45 - 1);
        if ( (unsigned int)v47 < v46 )
        {
          do
          {
            v48 = *v47++;
            v77 = 1064514355;
            v78 = 0;
            v79 = 0;
            v80 = 0;
            v81 = 1064514355;
            v82 = 0;
            v83 = 0;
            v84 = 0;
            v85 = 1064514355;
            v86 = 0;
            v87 = 0;
            v88 = 0;
            rglMatrix_frame::transform_to_parent((float *)&v69, (float *)&v77, (float *)(v48 + 444));
            v49 = v69;
            v50 = v70;
            v51 = v73;
            v52 = v74;
            v53 = v71;
            v54 = v72;
            v55 = v76;
            *(_QWORD *)(v48 + 492) = v75;
            *(_QWORD *)(v48 + 500) = v55;
            *(_QWORD *)(v48 + 476) = v51;
            *(_QWORD *)(v48 + 484) = v52;
            *(_QWORD *)(v48 + 460) = v53;
            *(_QWORD *)(v48 + 468) = v54;
            *(_QWORD *)(v48 + 444) = v49;
            *(_QWORD *)(v48 + 452) = v50;
          }
          while ( (unsigned int)v47 < *v45 );
          v42 = *((_DWORD *)v62 + 28);
        }
        v41 = v62;
        v43 = v59 + 1;
      }
      while ( v59 + 1 < v42 );
      v41 = (rglMeta_mesh *)*((_DWORD *)this + 331);
    }
    v56 = *(rglSkeleton **)(*((_DWORD *)this + 358) + 696);
    v63 = 9;
    return rglSkeleton::add_meta_mesh_to_bone(v56, &v63, v41);
  }
  return result;
}
