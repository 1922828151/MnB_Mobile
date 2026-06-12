/*
 * func-name: _ZN7rglMesh4readER12rglIO_Streami
 * func-address: 0x1dd1c8
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x512bc, 0x516b8, 0xabd64, 0xac458, 0xaca1c, 0x104668, 0x10ce80, 0x10d82c, 0x1dda20, 0x1e255c, 0x1e28f8, 0x1f6840, 0x20ddcc, 0x20df1c, 0x20dff4, 0x2131cc, 0x352e0c
 */

int __fastcall rglMesh::read(rglMesh *this, rglIO_Stream *a2, int a3)
{
  int material; // r0
  int v6; // r1
  _DWORD *v7; // r8
  unsigned int v8; // r2
  int v9; // r0
  int v10; // r7
  signed int v11; // r5
  int v12; // r4
  int v13; // r0
  int v14; // r0
  __int64 *v15; // r0
  __int64 v16; // d16
  int v17; // r1
  int v18; // r0
  unsigned int v19; // r3
  int v20; // r8
  int v21; // r5
  int v22; // r6
  void *v23; // r0
  rglMesh *v24; // r11
  int i; // r9
  int v26; // r4
  _DWORD *v27; // r4
  int v28; // t1
  int v29; // r1
  _DWORD *v30; // r7
  int v31; // r0
  unsigned int v32; // r2
  int v33; // r5
  signed int v34; // r6
  int v35; // r4
  int v36; // r0
  _DWORD *v37; // r5
  unsigned int v38; // r2
  unsigned int v39; // r9
  void (__fastcall *v40)(rglIO_Stream *, int *); // r2
  int v41; // r8
  int j; // r11
  int v43; // r4
  int v44; // r0
  int v45; // r0
  int v46; // r4
  int v47; // r0
  int v48; // r0
  float *v49; // r4
  float v50; // r0
  float v51; // s0
  float v52; // s2
  float v53; // s4
  float v54; // s8
  float v55; // s14
  float v56; // s6
  float v57; // s10
  float v58; // s12
  float v59; // s4
  float v60; // s6
  float v61; // s2
  float v62; // s4
  __int64 *v63; // r0
  __int64 v64; // d16
  int v65; // r4
  int v66; // r0
  int v67; // r0
  int v68; // r1
  unsigned int v69; // r2
  int v70; // r0
  signed int v71; // r4
  int v72; // r5
  int v73; // r6
  _WORD *v74; // r6
  int v75; // r1
  int v76; // r0
  int v77; // r2
  int v78; // r3
  int v79; // r7
  const char *v80; // r0
  int v81; // r0
  bool v82; // zf
  rglMesh *v84; // [sp+0h] [bp-100h]
  _DWORD *v85; // [sp+4h] [bp-FCh]
  rglString *v87; // [sp+Ch] [bp-F4h]
  int *v88; // [sp+10h] [bp-F0h]
  unsigned int v89; // [sp+14h] [bp-ECh]
  char v90[4]; // [sp+18h] [bp-E8h] BYREF
  int v91; // [sp+1Ch] [bp-E4h] BYREF
  char v92; // [sp+23h] [bp-DDh] BYREF
  int v93; // [sp+24h] [bp-DCh] BYREF
  int v94; // [sp+28h] [bp-D8h] BYREF
  int v95; // [sp+2Ch] [bp-D4h] BYREF
  unsigned int v96; // [sp+30h] [bp-D0h] BYREF
  unsigned int v97; // [sp+34h] [bp-CCh] BYREF
  _BYTE v98[144]; // [sp+38h] [bp-C8h] BYREF
  unsigned int v99; // [sp+C8h] [bp-38h] BYREF

  rglString::rglString((rglString *)v98);
  v87 = (rglMesh *)((char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)a2 + 56))(a2);
  v85 = (_DWORD *)((char *)this + 312);
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)a2 + 64))(a2);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 164);
  material = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (rglMesh *)((char *)this + 164));
  *((_DWORD *)this + 77) = material;
  if ( material )
    ++*(_DWORD *)(material + 364);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v97);
  v7 = (_DWORD *)((char *)this + 364);
  v6 = *((_DWORD *)this + 91);
  v8 = -1431655765 * ((*((_DWORD *)this + 92) - v6) >> 3);
  v9 = v97;
  if ( v8 >= v97 )
  {
    if ( v8 > v97 )
      *((_DWORD *)this + 92) = v6 + 24 * v97;
  }
  else
  {
    std::vector<rglMesh_vertex>::_M_default_append((char *)this + 364, v97 - v8);
    v9 = v97;
  }
  if ( v9 >= 1 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *v7 + v10;
      v13 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v12);
      v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 84))(v13, v12 + 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 84))(v14, v12 + 8);
      ++v11;
      v15 = (__int64 *)(*v7 + v10);
      v10 += 24;
      v16 = *v15;
      *((_DWORD *)v15 + 5) = *((_DWORD *)v15 + 2);
      *(__int64 *)((char *)v15 + 12) = v16;
    }
    while ( v11 < (int)v97 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v94);
  v17 = *((_DWORD *)this + 94);
  v18 = *((_DWORD *)this + 95);
  v19 = (v18 - v17) >> 4;
  if ( v19 >= v94 )
  {
    if ( v19 > v94 )
    {
      v20 = v17 + 16 * v94;
      if ( v18 != v20 )
      {
        v21 = -v20;
        v22 = -v18;
        do
        {
          v23 = *(void **)(4 - v21);
          if ( v23 )
            operator delete(v23);
          v21 -= 16;
        }
        while ( v22 != v21 );
      }
      *((_DWORD *)this + 95) = v20;
    }
  }
  else
  {
    std::vector<rglVertex_group>::_M_default_append((char *)this + 376, v94 - v19);
  }
  v24 = this;
  v88 = (int *)((char *)this + 376);
  if ( v94 >= 1 )
  {
    for ( i = 0; i < v94; ++i )
    {
      v26 = *v88 + 16 * i;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v26);
      (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v99);
      v28 = *(_DWORD *)(v26 + 8);
      v27 = (_DWORD *)(v26 + 8);
      v30 = v27 - 1;
      v29 = *(v27 - 1);
      v31 = v99;
      v32 = (v28 - v29) >> 3;
      if ( v32 >= v99 )
      {
        if ( v32 > v99 )
          *v27 = v29 + 8 * v99;
      }
      else
      {
        std::vector<rglVertex_group_couple>::_M_default_append(v27 - 1, v99 - v32);
        v31 = v99;
      }
      if ( v31 >= 1 )
      {
        v33 = 4;
        v34 = 0;
        do
        {
          v35 = *v30 + v33;
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v35 - 4);
          (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v35);
          v33 += 8;
          ++v34;
        }
        while ( v34 < (int)v99 );
      }
    }
  }
  rgl_num_current_vertices = v97;
  operator>>(a2, (char *)v24 + 432);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v95);
  v37 = (_DWORD *)((char *)v24 + 340);
  v36 = *((_DWORD *)v24 + 85);
  v38 = 954437177 * ((*((_DWORD *)v24 + 86) - v36) >> 3);
  if ( v38 >= v95 )
  {
    if ( v38 > v95 )
      *((_DWORD *)v24 + 86) = v36 + 72 * v95;
  }
  else
  {
    std::vector<rglCorner>::_M_default_append((int)v24 + 340, v95 - v38);
  }
  v39 = 0;
  v84 = v24;
  v89 = 0;
  if ( a3 == 1 )
  {
    v39 = (*v85 & 0x20000u) >> 17;
    v89 = (*v85 & 0x10000u) >> 16;
  }
  v40 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64);
  if ( v95 >= 1 )
  {
    v41 = 0;
    for ( j = 0; j < v95; ++j )
    {
      v40(a2, &v93);
      *(_WORD *)(*v37 + v41 + 56) = v93;
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 76))(a2, *v37 + v41 + 60);
      *(_DWORD *)(*v37 + v41 + 68) = 0;
      v43 = *v37 + v41;
      v44 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v43);
      v45 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v44 + 84))(v44, v43 + 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v45 + 84))(v45, v43 + 8);
      if ( v89 == 1 )
      {
        v46 = *v37 + v41;
        v47 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v46 + 12);
        v48 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v47 + 84))(v47, v46 + 16);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v48 + 84))(v48, v46 + 20);
        (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, &v92);
        v49 = (float *)(*v37 + v41);
        v50 = sqrtf((float)((float)(*v49 * *v49) + (float)(v49[1] * v49[1])) + (float)(v49[2] * v49[2]));
        if ( v50 <= 1.0e-10 )
        {
          v51 = 0.0;
          v52 = 1.0;
          v53 = 0.0;
          *v49 = 0.0;
          v49[1] = 1.0;
        }
        else
        {
          v51 = (float)(1.0 / v50) * *v49;
          *v49 = v51;
          v52 = (float)(1.0 / v50) * v49[1];
          v49[1] = v52;
          v53 = (float)(1.0 / v50) * v49[2];
        }
        v49[2] = v53;
        v54 = v49[4];
        v55 = v49[5];
        v56 = v49[3];
        v57 = v53 * v54;
        v58 = v52 * v55;
        v59 = v53 * v56;
        v60 = v52 * v56;
        v61 = v59 - (float)(v55 * v51);
        v62 = (float)(v54 * v51) - v60;
        v49[6] = v58 - v57;
        v49[7] = v61;
        v49[8] = v62;
        if ( v92 )
        {
          v49[6] = -(float)(v58 - v57);
          v49[7] = -v61;
          v49[8] = -v62;
        }
      }
      v63 = (__int64 *)(*v37 + v41);
      v64 = *v63;
      *((_DWORD *)v63 + 11) = *((_DWORD *)v63 + 2);
      *(__int64 *)((char *)v63 + 36) = v64;
      *(_DWORD *)(*v37 + v41 + 64) = *(_DWORD *)(*v37 + v41 + 60);
      v65 = *v37 + v41;
      v66 = (*(int (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v65 + 48);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v66 + 84))(v66, v65 + 52);
      if ( v39 != 1 )
      {
        v67 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, v90);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v67 + 84))(v67, &v91);
      }
      v41 += 72;
      v40 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64);
    }
  }
  v40(a2, (int *)&v96);
  v68 = *((_DWORD *)v84 + 97);
  v69 = -1431655765 * ((*((_DWORD *)v84 + 98) - v68) >> 1);
  v70 = v96;
  if ( v69 >= v96 )
  {
    if ( v69 > v96 )
      *((_DWORD *)v84 + 98) = v68 + 6 * v96;
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append((int)v84 + 388, v96 - v69);
    v70 = v96;
  }
  if ( v70 >= 1 )
  {
    v71 = 0;
    v72 = 2;
    do
    {
      v73 = *((_DWORD *)v84 + 97);
      (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v99);
      v74 = (_WORD *)(v73 + v72);
      *(v74 - 1) = v99;
      (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v99);
      *v74 = v99;
      (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v99);
      v72 += 6;
      v74[1] = v99;
      ++v71;
    }
    while ( v71 < (int)v96 );
  }
  if ( !v89 )
    rglMesh::compute_tangents(v84);
  v75 = 0;
  *((_DWORD *)v84 + 181) = 0;
  v76 = v94;
  if ( v94 >= 1 )
  {
    v77 = *v88;
    v78 = 0;
    do
    {
      v79 = *(_DWORD *)(v77 + 16 * v78++);
      if ( v79 >= v75 )
      {
        v75 = v79 + 1;
        *((_DWORD *)v84 + 181) = v79 + 1;
      }
    }
    while ( v78 < v76 );
    if ( v75 >= 29 )
    {
      v80 = (const char *)rglString::char_p(v87);
      rgl_error("Too many bones in mesh %s", v80);
    }
  }
  if ( v76 )
    goto LABEL_67;
  v81 = *((_DWORD *)v84 + 77);
  v82 = v81 == 0;
  if ( v81 )
  {
    v81 = *(_DWORD *)(v81 + 332);
    v82 = v81 == 0;
  }
  if ( !v82 && *(int *)(v81 + 160) < 0 )
LABEL_67:
    rglMesh::generate_skin_data(v84);
  rglMesh::recompute_bounding_box(v84);
  if ( *((_DWORD *)v84 + 138) )
  {
    *((_DWORD *)v84 + 138) = 0;
    *((_BYTE *)v84 + 781) = 0;
  }
  if ( *((_DWORD *)v84 + 130) )
  {
    *((_DWORD *)v84 + 130) = 0;
    *((_BYTE *)v84 + 781) = 0;
  }
  rglString::~rglString((rglString *)v98);
  return _stack_chk_guard;
}
