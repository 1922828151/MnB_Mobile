/*
 * func-name: _ZN7rglMesh22compute_corner_normalsEv
 * func-address: 0x103af4
 * export-type: decompile
 * callers: 0x102f90, 0x135ad4, 0x1d9d7c, 0x28a054, 0x318a24, 0x318d44
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xaaedc, 0xacb9c, 0x352e0c
 */

void __fastcall rglMesh::compute_corner_normals(rglMesh *this, int a2, int a3, int a4)
{
  int v5; // r0
  int v6; // r1
  float *v7; // r5
  int v8; // r11
  unsigned int v9; // r6
  int v10; // r0
  int v11; // t1
  int v12; // r2
  int v13; // r1
  int v14; // r3
  float *v15; // r0
  float *v16; // r3
  float v17; // s10
  float v18; // s6
  float v19; // s8
  float *v20; // r0
  float v21; // s4
  float v22; // s0
  float v23; // s12
  float v24; // s8
  float v25; // s2
  float v26; // s10
  float v27; // s4
  float v28; // s6
  float v29; // s0
  float v30; // s14
  float v31; // s12
  float v32; // s2
  float v33; // s6
  float v34; // s0
  float v35; // s4
  float v36; // s2
  float v37; // r0
  float v38; // s0
  int v39; // r4
  int v40; // r1
  int v41; // r2
  int v42; // r3
  unsigned int v43; // r0
  int v44; // r1
  int v45; // r2
  unsigned int v46; // r3
  int v47; // r7
  float *i; // r2
  float *v49; // r0
  float *v50; // r0
  float *v51; // r0
  int v52; // r5
  int v53; // r6
  float *v54; // r7
  float v55; // r0
  float v56; // s0
  void *v57[22]; // [sp+0h] [bp-58h] BYREF

  if ( !*((_BYTE *)this + 400) )
  {
    std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
    *((_BYTE *)this + 400) = 1;
  }
  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  memset(v57, 0, 12);
  v5 = *((_DWORD *)this + 97);
  v6 = *((_DWORD *)this + 98);
  if ( v6 != v5 )
  {
    std::vector<rglTrueVec3>::_M_default_append(v57, -1431655765 * ((v6 - v5) >> 1), a3, a4);
    v5 = *((_DWORD *)this + 97);
    v6 = *((_DWORD *)this + 98);
  }
  if ( v6 == v5 )
  {
    v39 = v5;
  }
  else
  {
    v7 = (float *)((char *)v57[0] + 4);
    v8 = 2;
    v9 = 0;
    do
    {
      v11 = *(unsigned __int16 *)(v5 + v8);
      v10 = v5 + v8;
      v12 = *((_DWORD *)this + 85);
      v13 = *((_DWORD *)this + 91);
      v14 = *(unsigned __int16 *)(v12 + 72 * *(unsigned __int16 *)(v10 - 2) + 56);
      v15 = (float *)(v13 + 24 * *(unsigned __int16 *)(v12 + 72 * *(unsigned __int16 *)(v10 + 2) + 56));
      v16 = (float *)(v13 + 24 * v14);
      v17 = *v15;
      v18 = v15[1];
      v19 = v15[2];
      v20 = (float *)(v13 + 24 * *(unsigned __int16 *)(v12 + 72 * v11 + 56));
      v21 = v16[2];
      v22 = v16[1];
      v23 = v19 - v21;
      v24 = *v20 - *v16;
      v25 = v17 - *v16;
      v26 = v20[2] - v21;
      v27 = v18 - v22;
      v28 = v20[1] - v22;
      v29 = v24 * v23;
      v30 = v26 * v25;
      v31 = v28 * v23;
      v32 = v28 * v25;
      v33 = v24 * v27;
      v34 = v30 - v29;
      v35 = v31 - (float)(v26 * v27);
      v36 = v33 - v32;
      *(v7 - 1) = v35;
      *v7 = v34;
      v7[1] = v36;
      v37 = sqrtf((float)((float)(v35 * v35) + (float)(v34 * v34)) + (float)(v36 * v36));
      if ( v37 <= 1.0e-10 )
      {
        v38 = 0.0;
        *(v7 - 1) = 0.0;
        *v7 = 1.0;
      }
      else
      {
        *(v7 - 1) = (float)(1.0 / v37) * *(v7 - 1);
        *v7 = (float)(1.0 / v37) * *v7;
        v38 = (float)(1.0 / v37) * v7[1];
      }
      v7[1] = v38;
      v7 += 3;
      v5 = *((_DWORD *)this + 97);
      v8 += 6;
      v39 = *((_DWORD *)this + 98);
      ++v9;
    }
    while ( v9 < -1431655765 * ((v39 - v5) >> 1) );
  }
  v40 = *((_DWORD *)this + 86);
  v41 = *((_DWORD *)this + 85);
  v42 = v40;
  if ( v40 != v41 )
  {
    v43 = 0;
    v44 = 36;
    do
    {
      *(_DWORD *)(v41 + v44) = 0;
      v45 = v41 + v44;
      v44 += 72;
      ++v43;
      *(_QWORD *)(v45 + 4) = 0;
      v41 = *((_DWORD *)this + 85);
      v42 = *((_DWORD *)this + 86);
    }
    while ( v43 < 954437177 * ((v42 - v41) >> 3) );
    v5 = *((_DWORD *)this + 97);
    v40 = *((_DWORD *)this + 85);
    v39 = *((_DWORD *)this + 98);
  }
  if ( v39 != v5 )
  {
    v46 = 0;
    v47 = 2;
    for ( i = (float *)((char *)v57[0] + 4); ; i += 3 )
    {
      ++v46;
      v49 = (float *)(v40 + 72 * *(unsigned __int16 *)(v5 + v47 - 2));
      v49[9] = *(i - 1) + v49[9];
      v49[10] = *i + v49[10];
      v49[11] = i[1] + v49[11];
      v50 = (float *)(*((_DWORD *)this + 85) + 72 * *(unsigned __int16 *)(*((_DWORD *)this + 97) + v47));
      v50[9] = *(i - 1) + v50[9];
      v50[10] = *i + v50[10];
      v50[11] = i[1] + v50[11];
      v51 = (float *)(*((_DWORD *)this + 85) + 72 * *(unsigned __int16 *)(*((_DWORD *)this + 97) + v47 + 2));
      v51[9] = *(i - 1) + v51[9];
      v51[10] = *i + v51[10];
      v51[11] = i[1] + v51[11];
      v5 = *((_DWORD *)this + 97);
      if ( v46 >= -1431655765 * ((*((_DWORD *)this + 98) - v5) >> 1) )
        break;
      v47 += 6;
      v40 = *((_DWORD *)this + 85);
    }
    v40 = *((_DWORD *)this + 85);
    v42 = *((_DWORD *)this + 86);
  }
  if ( v42 != v40 )
  {
    v52 = 0;
    v53 = 44;
    while ( 1 )
    {
      v54 = (float *)(v40 + v53);
      if ( (float)((float)((float)(*(float *)(v40 + v53 - 8) * *(float *)(v40 + v53 - 8))
                         + (float)(*(float *)(v40 + v53 - 4) * *(float *)(v40 + v53 - 4)))
                 + (float)(*(float *)(v40 + v53) * *(float *)(v40 + v53))) <= 0.0001 )
        break;
      v55 = sqrtf(
              (float)((float)(*(float *)(v40 + v53 - 8) * *(float *)(v40 + v53 - 8))
                    + (float)(*(float *)(v40 + v53 - 4) * *(float *)(v40 + v53 - 4)))
            + (float)(*(float *)(v40 + v53) * *(float *)(v40 + v53)));
      if ( v55 <= 1.0e-10 )
      {
        *(v54 - 2) = 0.0;
        *(v54 - 1) = 1.0;
        goto LABEL_31;
      }
      *(v54 - 2) = (float)(1.0 / v55) * *(v54 - 2);
      *(v54 - 1) = (float)(1.0 / v55) * *(v54 - 1);
      v56 = (float)(1.0 / v55) * *v54;
LABEL_32:
      *v54 = v56;
      v53 += 72;
      v40 = *((_DWORD *)this + 85);
      if ( ++v52 >= (unsigned int)(954437177 * ((*((_DWORD *)this + 86) - v40) >> 3)) )
        goto LABEL_33;
    }
    *(v54 - 2) = 0.0;
    *(v54 - 1) = -1.0;
LABEL_31:
    v56 = 0.0;
    goto LABEL_32;
  }
LABEL_33:
  *((_BYTE *)this + 528) = 1;
  if ( v57[0] )
    operator delete(v57[0]);
}
