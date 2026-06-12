/*
 * func-name: _ZN7Mission15get_head_meshesERKijPP12rglMeta_meshPKyS6_bbRi
 * func-address: 0xe93c4
 * export-type: decompile
 * callers: 0xe6180
 * callees: 0xab188, 0xacf50, 0x1020a4, 0x1022a8, 0x102f90, 0x1ddd78, 0x352e0c, 0x3a1088
 */

int __fastcall Mission::get_head_meshes(
        __int64 this,
        rglMeta_mesh **a2,
        rglMeta_mesh **a3,
        unsigned __int64 *a4,
        const unsigned __int64 *a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  unsigned __int64 *v8; // r5
  int v9; // r12
  int *v10; // r10
  bool v11; // zf
  int v13; // r2
  rglMeta_mesh **v14; // r7
  int v16; // r2
  int v17; // r7
  const unsigned __int64 *v18; // r6
  rglMeta_mesh **v19; // r10
  int v20; // r7
  int v21; // r11
  int v22; // r6
  int v23; // r0
  int *v24; // r0
  int v25; // r0
  int *v26; // r8
  rglMeta_mesh **v27; // r8
  int v28; // t1
  rglMeta_mesh **v29; // r11
  rglMeta_mesh **v30; // r10
  bool v31; // zf
  int v32; // r3
  int v33; // r0
  int *v34; // r0
  int v35; // r0
  int result; // r0
  rglMeta_mesh *v37; // r9
  rglMeta_mesh *v38; // r9
  int *v39; // r2
  int *v40; // r1
  int *v41; // r7
  int v42; // r0
  int *v43; // r0
  int v44; // r5
  unsigned int v45; // r0
  int copy; // r0
  rglMeta_mesh *v47; // r0
  int v48; // r5
  unsigned int v49; // r7
  char *v50; // r1
  int v51; // r2
  rglMesh *v52; // r1
  char *v53; // r1
  rglMeta_mesh *v54; // r0
  int v55; // r5
  unsigned int v56; // r7
  int v57; // r1
  int v58; // r2
  rglMesh *v59; // r1
  int v60; // r1
  rglMeta_mesh *v61; // r0
  int v62; // r5
  unsigned int v63; // r7
  int v64; // r1
  int v65; // r2
  rglMesh *v66; // r1
  int v67; // r1
  int v68; // [sp+20h] [bp-40h]
  int *v70; // [sp+28h] [bp-38h]
  int v71; // [sp+2Ch] [bp-34h]
  rglMeta_mesh **v72; // [sp+30h] [bp-30h]
  int v73; // [sp+30h] [bp-30h]
  rglMeta_mesh *v74; // [sp+34h] [bp-2Ch] BYREF
  rglMeta_mesh *v75; // [sp+38h] [bp-28h] BYREF

  v8 = a4;
  v9 = HIDWORD(this);
  v10 = (int *)this;
  v11 = HIDWORD(this) == -1;
  LODWORD(this) = 1;
  if ( HIDWORD(this) != -1 )
    v11 = a4 == (unsigned __int64 *)a3;
  if ( !v11 )
  {
    BYTE4(this) = 0;
    v13 = 1;
    v14 = a3;
    do
    {
      if ( *v8 != *(_QWORD *)v14 )
        BYTE4(this) = 1;
      LODWORD(this) = 0;
      if ( (this & 0x100000000LL) != 0 )
        break;
      LODWORD(this) = 1;
      v14 += 2;
      ++v8;
    }
    while ( v13++ < 4 );
  }
  v16 = *v10;
  HIDWORD(this) = 0;
  v17 = 0;
  if ( *v10 >= 0 )
  {
    if ( dword_27321F4 <= v16 )
      v16 = dword_27321F4 - 1;
    v17 = v16;
  }
  if ( v9 == -1 )
    HIDWORD(this) = 1;
  v18 = a5;
  dword_27321D8 = v17;
  if ( this )
  {
    Face_generator::set_numeric_key((Face_generator *)face_gen, (const unsigned __int64 *)a3);
    if ( a5 == (const unsigned __int64 *)((char *)&dword_0 + 1) )
      dword_27321D4 = -1;
    if ( a6 == 1 )
      face_gen[0] = -1;
    v19 = a2 + 1;
    v11 = dword_4513B8 == 0;
    face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
    v20 = dword_27321D8;
    v21 = dword_27321E4;
    v22 = dword_27321E8;
    v72 = a2 + 2;
    if ( v11 )
    {
      v24 = &dword_27321DC;
    }
    else
    {
      v23 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
      v24 = (int *)(*(_DWORD *)(v23 + 156)
                  + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v23 + 160) - *(_DWORD *)(v23 + 156)) >> 2)));
    }
LABEL_43:
    Face_instance::build_meta_mesh(
      (Face_instance *)(v22 + 736 * v20),
      a2,
      v19,
      v72,
      flt_27321F8,
      dword_27321D4,
      face_gen[0],
      v21,
      *v24,
      flt_27322F4,
      flt_27322F8);
    goto LABEL_44;
  }
  if ( Mission::use_true_random_faces || dword_27321F4 != 2 )
  {
    Face_generator::set_random_numeric_keys((Face_generator *)face_gen, (const unsigned __int64 *)a3, a4, v9);
    if ( a5 == (const unsigned __int64 *)((char *)&dword_0 + 1) )
      dword_27321D4 = -1;
    if ( a6 == 1 )
      face_gen[0] = -1;
    v19 = a2 + 1;
    v11 = dword_4513B8 == 0;
    face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
    v20 = dword_27321D8;
    v21 = dword_27321E4;
    v22 = dword_27321E8;
    v72 = a2 + 2;
    if ( v11 )
    {
      v24 = &dword_27321DC;
    }
    else
    {
      v35 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
      v24 = (int *)(*(_DWORD *)(v35 + 156)
                  + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v35 + 160) - *(_DWORD *)(v35 + 156)) >> 2)));
    }
    goto LABEL_43;
  }
  v25 = *v10;
  v73 = v9 & 0xF;
  v70 = v10;
  v26 = &face_gen[6 * v73 + 3 * *v10];
  v71 = face_gen[v73 + 684];
  v28 = v26[75];
  v27 = (rglMeta_mesh **)(v26 + 75);
  v29 = v27 + 2;
  v30 = v27 + 1;
  if ( !v28 )
    goto LABEL_56;
  v31 = *v29 == 0;
  if ( !*v29 )
    v31 = a5 == 0;
  if ( v31 )
  {
    Face_generator::set_random_numeric_keys(
      (Face_generator *)face_gen,
      (const unsigned __int64 *)&face_gen[16 * v73 + 172 + 8 * v25],
      (const unsigned __int64 *)&face_gen[16 * v73 + 428 + 8 * v25],
      v71);
    if ( dword_27321D4 != -1 )
    {
      v32 = face_gen[0];
      face_gen[0] = -1;
      v75 = 0;
      v74 = 0;
      v68 = v32;
      v11 = dword_4513B8 == 0;
      face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
      if ( v11 )
      {
        v34 = &dword_27321DC;
      }
      else
      {
        v33 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
        v34 = (int *)(*(_DWORD *)(v33 + 156)
                    + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v33 + 160) - *(_DWORD *)(v33 + 156)) >> 2)));
      }
      Face_instance::build_meta_mesh(
        (Face_instance *)(dword_27321E8 + 736 * dword_27321D8),
        &v75,
        &v74,
        v27 + 2,
        flt_27321F8,
        dword_27321D4,
        face_gen[0],
        dword_27321E4,
        *v34,
        flt_27322F4,
        flt_27322F8);
      v37 = v75;
      if ( v75 )
      {
        rglMeta_mesh::~rglMeta_mesh(v75);
        operator delete(v37);
        v75 = 0;
      }
      v38 = v74;
      v18 = a5;
      if ( v74 )
      {
        rglMeta_mesh::~rglMeta_mesh(v74);
        operator delete(v38);
        v74 = 0;
      }
      face_gen[0] = v68;
    }
  }
  if ( *v27 )
  {
    v39 = &face_gen[16 * v73 + 8 * *v70];
    Face_generator::set_random_numeric_keys(
      (Face_generator *)face_gen,
      (const unsigned __int64 *)v39 + 86,
      (const unsigned __int64 *)v39 + 214,
      v71);
    if ( v18 == (const unsigned __int64 *)((char *)&dword_0 + 1) )
      dword_27321D4 = -1;
    if ( a6 == 1 )
      face_gen[0] = -1;
  }
  else
  {
LABEL_56:
    Face_generator::set_random_numeric_keys((Face_generator *)face_gen, (const unsigned __int64 *)a3, a4, v71);
    v40 = &face_gen[16 * v73];
    v41 = v40 + 172;
    v40 += 428;
    *(_QWORD *)&v41[8 * *v70] = *(_QWORD *)a3;
    *(_QWORD *)&v40[8 * *v70] = *a4;
    *(_QWORD *)&v41[8 * *v70 + 2] = *((_QWORD *)a3 + 1);
    *(_QWORD *)&v40[8 * *v70 + 2] = a4[1];
    *(_QWORD *)&v41[8 * *v70 + 4] = *((_QWORD *)a3 + 2);
    *(_QWORD *)&v40[8 * *v70 + 4] = a4[2];
    *(_QWORD *)&v41[8 * *v70 + 6] = *((_QWORD *)a3 + 3);
    *(_QWORD *)&v40[8 * *v70 + 6] = a4[3];
    if ( a5 == (const unsigned __int64 *)((char *)&dword_0 + 1) )
      dword_27321D4 = -1;
    v11 = dword_4513B8 == 0;
    face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
    if ( v11 )
    {
      v43 = &dword_27321DC;
    }
    else
    {
      v42 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
      v43 = (int *)(*(_DWORD *)(v42 + 156)
                  + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v42 + 160) - *(_DWORD *)(v42 + 156)) >> 2)));
    }
    Face_instance::build_meta_mesh(
      (Face_instance *)(dword_27321E8 + 736 * dword_27321D8),
      v27,
      v27 + 1,
      v27 + 2,
      flt_27321F8,
      dword_27321D4,
      face_gen[0],
      dword_27321E4,
      *v43,
      flt_27322F4,
      flt_27322F8);
    v18 = a5;
  }
  *a2 = (rglMeta_mesh *)rglMeta_mesh::create_copy(*v27, 1);
  v44 = 0;
  v45 = ((unsigned int)(vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011) >> 16)
      & 0x7FFF;
  vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  v11 = v45 == 7 * ((4 * (v45 / 7)) >> 2);
  copy = 0;
  if ( !v11 )
  {
    copy = 0;
    if ( (a6 ^ 1) == 1 )
    {
      copy = 0;
      if ( *v30 )
        copy = rglMeta_mesh::create_copy(*v30, 1);
    }
  }
  a2[1] = (rglMeta_mesh *)copy;
  if ( !v18 && *v29 )
    v44 = rglMeta_mesh::create_copy(*v29, 1);
  a2[2] = (rglMeta_mesh *)v44;
  if ( *v27 )
  {
    v47 = *a2;
    if ( *((int *)*a2 + 28) >= 1 )
    {
      v48 = 0;
      do
      {
        v49 = 0;
        v50 = (char *)v47 + 12 * v48;
        v51 = *((_DWORD *)v50 + 13);
        if ( *((_DWORD *)v50 + 14) != v51 )
        {
          do
          {
            v52 = *(rglMesh **)(*((_DWORD *)*v27 + 3 * v48 + 13) + 4 * v49);
            if ( *((_BYTE *)v52 + 401) )
            {
              rglMesh::set_base_mesh(*(rglMesh **)(v51 + 4 * v49), v52);
              v47 = *a2;
            }
            v53 = (char *)v47 + 12 * v48;
            ++v49;
            v51 = *((_DWORD *)v53 + 13);
          }
          while ( v49 < (*((_DWORD *)v53 + 14) - v51) >> 2 );
        }
        ++v48;
      }
      while ( v48 < *((_DWORD *)v47 + 28) );
    }
  }
  v54 = a2[1];
  if ( v54 && *((int *)v54 + 28) >= 1 )
  {
    v55 = 0;
    do
    {
      v56 = 0;
      v57 = (int)v54 + 12 * v55;
      v58 = *(_DWORD *)(v57 + 52);
      if ( *(_DWORD *)(v57 + 56) != v58 )
      {
        do
        {
          v59 = *(rglMesh **)(*((_DWORD *)*v30 + 3 * v55 + 13) + 4 * v56);
          if ( *((_BYTE *)v59 + 401) )
          {
            rglMesh::set_base_mesh(*(rglMesh **)(v58 + 4 * v56), v59);
            v54 = a2[1];
          }
          v60 = (int)v54 + 12 * v55;
          ++v56;
          v58 = *(_DWORD *)(v60 + 52);
        }
        while ( v56 < (*(_DWORD *)(v60 + 56) - v58) >> 2 );
      }
      ++v55;
    }
    while ( v55 < *((_DWORD *)v54 + 28) );
  }
  v61 = a2[2];
  if ( v61 && *((int *)v61 + 28) >= 1 )
  {
    v62 = 0;
    do
    {
      v63 = 0;
      v64 = (int)v61 + 12 * v62;
      v65 = *(_DWORD *)(v64 + 52);
      if ( *(_DWORD *)(v64 + 56) != v65 )
      {
        do
        {
          v66 = *(rglMesh **)(*((_DWORD *)*v29 + 3 * v62 + 13) + 4 * v63);
          if ( *((_BYTE *)v66 + 401) )
          {
            rglMesh::set_base_mesh(*(rglMesh **)(v65 + 4 * v63), v66);
            v61 = a2[2];
          }
          v67 = (int)v61 + 12 * v62;
          ++v63;
          v65 = *(_DWORD *)(v67 + 52);
        }
        while ( v63 < (*(_DWORD *)(v67 + 56) - v65) >> 2 );
      }
      ++v62;
    }
    while ( v62 < *((_DWORD *)v61 + 28) );
  }
LABEL_44:
  result = *(_DWORD *)(*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4 + 152);
  *a7 = result;
  return result;
}
