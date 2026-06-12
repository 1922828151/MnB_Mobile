/*
 * func-name: _ZN7rglMesh24rescale_mesh_2d_repeat_xERK7rglVec2S2_RKfRKi
 * func-address: 0x1e0560
 * export-type: decompile
 * callers: 0x13416c, 0x13477c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x1e0be0, 0x1e0f1c, 0x352e0c
 */

float *__fastcall rglMesh::rescale_mesh_2d_repeat_x(int a1, float *a2, float *a3, float *a4, _DWORD *a5)
{
  float *result; // r0
  float *v8; // r1
  float v9; // s0
  float v10; // s2
  float *v11; // r2
  float v12; // s6
  float v13; // s4
  float v14; // s10
  float v15; // s8
  float v16; // s16
  float v17; // s20
  float v18; // s18
  float v19; // s0
  float v20; // s22
  float v21; // s6
  int v22; // r7
  int v23; // r3
  float v24; // s8
  int v25; // r2
  float v26; // s14
  float v27; // s2
  float v28; // s4
  float v29; // s12
  float v30; // s10
  int v31; // r11
  int v32; // r2
  float v33; // s24
  int v34; // r0
  int v35; // r8
  int v36; // r0
  int v37; // r5
  int v38; // r6
  void *v39; // r0
  float v40; // s0
  float v41; // s18
  float v42; // s22
  float v43; // s0
  float v44; // s20
  float v45; // s26
  float v46; // s28
  int v47; // r7
  float v48; // s2
  float v49; // s16
  float v50; // s0
  float v51; // s4
  float v52; // s24
  float v53; // s10
  float v54; // s26
  float v55; // s20
  float v56; // s22
  float v57; // s2
  float v58; // s4
  float v59; // s6
  float v60; // s24
  float v61; // s26
  float v62; // s20
  float v63; // s8
  float v64; // s22
  float v65; // s6
  int v68; // [sp+1Ch] [bp-1D4h] BYREF
  float v69[2]; // [sp+20h] [bp-1D0h] BYREF
  float v70[2]; // [sp+28h] [bp-1C8h] BYREF
  float v71[2]; // [sp+30h] [bp-1C0h] BYREF
  float v72[4]; // [sp+38h] [bp-1B8h] BYREF
  float v73[4]; // [sp+48h] [bp-1A8h] BYREF
  float v74; // [sp+58h] [bp-198h] BYREF
  float v75; // [sp+5Ch] [bp-194h]
  int v76; // [sp+60h] [bp-190h]
  int v77; // [sp+64h] [bp-18Ch] BYREF
  float v78[2]; // [sp+68h] [bp-188h] BYREF
  float v79[2]; // [sp+70h] [bp-180h] BYREF
  float v80[2]; // [sp+78h] [bp-178h] BYREF
  float v81[4]; // [sp+80h] [bp-170h] BYREF
  float v82[4]; // [sp+90h] [bp-160h] BYREF
  float v83[3]; // [sp+A0h] [bp-150h] BYREF
  int v84; // [sp+ACh] [bp-144h] BYREF
  float v85[2]; // [sp+B0h] [bp-140h] BYREF
  float v86[2]; // [sp+B8h] [bp-138h] BYREF
  float v87[2]; // [sp+C0h] [bp-130h] BYREF
  float v88[4]; // [sp+C8h] [bp-128h] BYREF
  float v89[4]; // [sp+D8h] [bp-118h] BYREF
  float v90; // [sp+E8h] [bp-108h] BYREF
  float v91; // [sp+ECh] [bp-104h]
  int v92; // [sp+F0h] [bp-100h]
  int v93; // [sp+F4h] [bp-FCh] BYREF
  float v94[2]; // [sp+F8h] [bp-F8h] BYREF
  float v95[2]; // [sp+100h] [bp-F0h] BYREF
  float v96[2]; // [sp+108h] [bp-E8h] BYREF
  float v97[4]; // [sp+110h] [bp-E0h] BYREF
  float v98[4]; // [sp+120h] [bp-D0h] BYREF
  float v99[3]; // [sp+130h] [bp-C0h] BYREF
  int v100; // [sp+13Ch] [bp-B4h] BYREF
  float v101[2]; // [sp+140h] [bp-B0h] BYREF
  float v102[5]; // [sp+148h] [bp-A8h] BYREF
  int v103; // [sp+15Ch] [bp-94h] BYREF
  float v104[2]; // [sp+160h] [bp-90h] BYREF
  float v105[2]; // [sp+168h] [bp-88h] BYREF
  float v106[4]; // [sp+170h] [bp-80h] BYREF
  float v107; // [sp+180h] [bp-70h] BYREF
  float v108; // [sp+184h] [bp-6Ch]
  float v109; // [sp+188h] [bp-68h] BYREF
  float v110; // [sp+18Ch] [bp-64h]

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  result = *(float **)(a1 + 364);
  v8 = *(float **)(a1 + 368);
  v9 = 0.0;
  if ( result == v8 )
  {
    v8 = *(float **)(a1 + 364);
    v10 = 0.0;
    v12 = 0.0;
    v13 = 0.0;
  }
  else
  {
    v10 = 0.0;
    v11 = *(float **)(a1 + 364);
    v12 = 0.0;
    v13 = 0.0;
    do
    {
      v14 = v11[1];
      v15 = *v11;
      v11 += 6;
      if ( v14 < v13 )
        v13 = v14;
      if ( v14 > v10 )
        v10 = v14;
      if ( v15 < v12 )
        v12 = v15;
      if ( v15 > v9 )
        v9 = v15;
    }
    while ( v11 != v8 );
  }
  v16 = v9 - v12;
  if ( (float)(v9 - v12) != 0.0 )
  {
    v17 = v10 - v13;
    if ( (float)(v10 - v13) != 0.0 )
    {
      v18 = a2[1];
      v19 = -1000.0;
      v20 = a3[1];
      v21 = 1000.0;
      v109 = 1000.0;
      v110 = 1000.0;
      v107 = -1000.0;
      v108 = -1000.0;
      v22 = *(_DWORD *)(a1 + 340);
      v23 = *(_DWORD *)(a1 + 344);
      if ( v22 == v23 )
      {
        v23 = *(_DWORD *)(a1 + 340);
        v27 = 1000.0;
        v29 = -1000.0;
        v30 = -1000.0;
        v28 = 1000.0;
      }
      else
      {
        v24 = -1000.0;
        v25 = *(_DWORD *)(a1 + 340);
        v26 = 1000.0;
        do
        {
          v27 = *(float *)(v25 + 52);
          v28 = *(float *)(v25 + 48);
          if ( v21 < v27 )
            v27 = v21;
          v110 = v27;
          v21 = v27;
          if ( v26 < v28 )
            v28 = v26;
          v109 = v28;
          v26 = v28;
          v29 = *(float *)(v25 + 52);
          v30 = *(float *)(v25 + 48);
          v25 += 72;
          if ( v19 > v29 )
            v29 = v19;
          v19 = v29;
          v108 = v29;
          if ( v24 > v30 )
            v30 = v24;
          v24 = v30;
          v107 = v30;
        }
        while ( v23 != v25 );
      }
      v31 = a1;
      v107 = v30 - v28;
      v108 = v29 - v27;
      v110 = v27 + (float)(v29 - v27);
      v32 = *(_DWORD *)(a1 + 352);
      v33 = *a2;
      if ( *(_DWORD *)(a1 + 356) != v32 )
        *(_DWORD *)(a1 + 356) = v32;
      if ( v8 != result )
        *(_DWORD *)(a1 + 368) = result;
      v34 = *(_DWORD *)(a1 + 388);
      if ( *(_DWORD *)(a1 + 392) != v34 )
        *(_DWORD *)(a1 + 392) = v34;
      if ( v23 != v22 )
        *(_DWORD *)(a1 + 344) = v22;
      v35 = *(_DWORD *)(a1 + 376);
      v36 = *(_DWORD *)(a1 + 380);
      if ( v36 != v35 )
      {
        v37 = -v35;
        v38 = -v36;
        do
        {
          v39 = *(void **)(4 - v37);
          if ( v39 )
            operator delete(v39);
          v37 -= 16;
        }
        while ( v38 != v37 );
        *(_DWORD *)(v31 + 380) = v35;
      }
      v40 = v20 - v18;
      v41 = 0.0;
      v42 = v40 / v17;
      v43 = *a3;
      if ( v33 >= *a3 )
      {
        v47 = v31;
      }
      else
      {
        v44 = v17 * v42;
        v45 = v16 * v42;
        while ( 1 )
        {
          v46 = v45 + v33;
          if ( (float)(v45 + v33) > v43 )
            break;
          v102[0] = v33;
          v102[1] = a2[1];
          v102[2] = 0.0;
          v101[0] = v16 * v42;
          v101[1] = v44;
          v100 = -1;
          rglMesh::add_rectangle(v31, v102, v101, &v109, &v107, &v100);
          v33 = v45 + v33;
          v43 = *a3;
          if ( v46 >= *a3 )
          {
            v47 = v31;
            goto LABEL_52;
          }
        }
        v106[0] = v33;
        v106[1] = a2[1];
        v47 = v31;
        v106[2] = 0.0;
        v105[0] = v43 - v33;
        v105[1] = v44;
        v41 = (float)((float)(v43 - v33) * v107) / v45;
        v104[0] = v41;
        v104[1] = v108;
        v103 = -1;
        rglMesh::add_rectangle(v31, v106, v105, &v109, v104, &v103);
      }
LABEL_52:
      result = a4;
      v48 = *a4;
      if ( *a4 > 0.0 )
      {
        v49 = v16 * v42;
        v50 = *a2;
        v51 = v48 / v49;
        if ( *a5 )
        {
          v83[0] = *a2;
          v52 = v107;
          v53 = a3[1];
          v81[0] = v50;
          v54 = v109;
          v55 = v110;
          v81[1] = v53 - v48;
          v83[1] = v53;
          v82[0] = v50 - v48;
          v56 = v110 - v108;
          v82[1] = v53;
          v80[0] = v109 + v107;
          v78[0] = v109 + v107;
          v83[2] = 0.0;
          v82[2] = 0.0;
          v81[2] = 0.0;
          v80[1] = v110;
          v78[1] = v110 - v108;
          v77 = -1;
          v79[0] = v109 + (float)((float)(1.0 - v51) * v107);
          v79[1] = v110;
          rglMesh::add_triangle(v47, v83, v82, v81, v80, v79, v78, &v77);
          v57 = *a3;
          v58 = *a4;
          v59 = (float)(*a4 / v49) * v52;
          v74 = *a3 + *a4;
          v75 = a3[1];
          v73[0] = v57;
          v73[1] = v75;
          v72[0] = v57;
          v71[0] = (float)(v41 + v54) + v59;
          v72[1] = v75 - v58;
          v70[0] = v41 + v54;
          v69[0] = v41 + v54;
          v76 = 0;
          v73[2] = 0.0;
          v72[2] = 0.0;
          v71[1] = v55;
          v70[1] = v55;
          v69[1] = v56;
          v68 = -1;
          return (float *)rglMesh::add_triangle(v47, &v74, v73, v72, v71, v70, v69, &v68);
        }
        else
        {
          v60 = v107;
          v61 = v109;
          v62 = v110;
          v99[0] = v50 - v48;
          v63 = a2[1];
          v97[0] = v50;
          v98[0] = v50;
          v64 = v110 - v108;
          v97[1] = v63 + v48;
          v99[1] = v63;
          v98[1] = v63;
          v99[2] = 0.0;
          v95[0] = v109 + v107;
          v94[0] = v109 + v107;
          v98[2] = 0.0;
          v97[2] = 0.0;
          v95[1] = v110 - v108;
          v94[1] = v110;
          v93 = -1;
          v96[0] = v109 + (float)((float)(1.0 - v51) * v107);
          v96[1] = v110 - v108;
          rglMesh::add_triangle(v47, v99, v98, v97, v96, v95, v94, &v93);
          v90 = *a3;
          v91 = a2[1];
          v92 = 0;
          v65 = *a4;
          v84 = -1;
          v87[0] = v41 + v61;
          v85[0] = v41 + v61;
          v88[0] = v90;
          v87[1] = v64;
          v85[1] = v62;
          v89[0] = v90 + v65;
          v89[1] = v91;
          v88[1] = v91 + v65;
          v89[2] = 0.0;
          v88[2] = 0.0;
          v86[0] = (float)(v41 + v61) + (float)((float)(v65 / v49) * v60);
          v86[1] = v64;
          return (float *)rglMesh::add_triangle(v47, &v90, v89, v88, v87, v86, v85, &v84);
        }
      }
    }
  }
  return result;
}
