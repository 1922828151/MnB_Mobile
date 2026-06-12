/*
 * func-name: _ZN7rglMesh24rescale_mesh_2d_repeat_yERK7rglVec2S2_RKfRKi
 * func-address: 0x1e10a4
 * export-type: decompile
 * callers: 0x1341cc, 0x1344a8, 0x13477c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x1e0f1c, 0x1e1724, 0x352e0c
 */

int __fastcall rglMesh::rescale_mesh_2d_repeat_y(int a1, float *a2, float *a3, float *a4, _DWORD *a5)
{
  int result; // r0
  float *v8; // r1
  float v9; // s0
  float v10; // s2
  float *v11; // r2
  float v12; // s6
  float v13; // s4
  float v14; // s10
  float v15; // s8
  float v16; // s20
  float v17; // s16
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
  float v48; // s0
  float v49; // s2
  float v50; // s2
  float v51; // s0
  float v52; // s16
  float v53; // s4
  float v54; // s6
  float v55; // s24
  unsigned int v56; // s2
  float v57; // s26
  float v58; // s22
  float v59; // s20
  float v60; // s2
  float v61; // s4
  float v62; // s8
  float v63; // s6
  float v64; // s8
  float v65; // s24
  unsigned int v66; // s2
  float v67; // s26
  float v68; // s20
  float v69; // s22
  float v70; // s6
  int v73; // [sp+1Ch] [bp-1D4h] BYREF
  float v74[2]; // [sp+20h] [bp-1D0h] BYREF
  float v75[2]; // [sp+28h] [bp-1C8h] BYREF
  float v76[2]; // [sp+30h] [bp-1C0h] BYREF
  __int64 v77; // [sp+38h] [bp-1B8h] BYREF
  int v78; // [sp+40h] [bp-1B0h]
  unsigned __int64 v79; // [sp+48h] [bp-1A8h] BYREF
  int v80; // [sp+50h] [bp-1A0h]
  __int64 v81; // [sp+58h] [bp-198h] BYREF
  int v82; // [sp+60h] [bp-190h]
  int v83; // [sp+64h] [bp-18Ch] BYREF
  float v84[2]; // [sp+68h] [bp-188h] BYREF
  float v85[2]; // [sp+70h] [bp-180h] BYREF
  float v86[2]; // [sp+78h] [bp-178h] BYREF
  unsigned __int64 v87; // [sp+80h] [bp-170h] BYREF
  int v88; // [sp+88h] [bp-168h]
  unsigned __int64 v89; // [sp+90h] [bp-160h] BYREF
  int v90; // [sp+98h] [bp-158h]
  __int64 v91; // [sp+A0h] [bp-150h] BYREF
  int v92; // [sp+A8h] [bp-148h]
  int v93; // [sp+ACh] [bp-144h] BYREF
  float v94[2]; // [sp+B0h] [bp-140h] BYREF
  float v95[2]; // [sp+B8h] [bp-138h] BYREF
  float v96[2]; // [sp+C0h] [bp-130h] BYREF
  __int64 v97; // [sp+C8h] [bp-128h] BYREF
  int v98; // [sp+D0h] [bp-120h]
  __int64 v99; // [sp+D8h] [bp-118h] BYREF
  int v100; // [sp+E0h] [bp-110h]
  __int64 v101; // [sp+E8h] [bp-108h] BYREF
  int v102; // [sp+F0h] [bp-100h]
  int v103; // [sp+F4h] [bp-FCh] BYREF
  float v104[2]; // [sp+F8h] [bp-F8h] BYREF
  float v105[2]; // [sp+100h] [bp-F0h] BYREF
  float v106[2]; // [sp+108h] [bp-E8h] BYREF
  __int64 v107; // [sp+110h] [bp-E0h] BYREF
  int v108; // [sp+118h] [bp-D8h]
  unsigned __int64 v109; // [sp+120h] [bp-D0h] BYREF
  int v110; // [sp+128h] [bp-C8h]
  unsigned __int64 v111; // [sp+130h] [bp-C0h] BYREF
  int v112; // [sp+138h] [bp-B8h]
  int v113; // [sp+13Ch] [bp-B4h] BYREF
  float v114[2]; // [sp+140h] [bp-B0h] BYREF
  _DWORD v115[5]; // [sp+148h] [bp-A8h] BYREF
  int v116; // [sp+15Ch] [bp-94h] BYREF
  float v117[2]; // [sp+160h] [bp-90h] BYREF
  float v118[2]; // [sp+168h] [bp-88h] BYREF
  float v119[4]; // [sp+170h] [bp-80h] BYREF
  float v120; // [sp+180h] [bp-70h] BYREF
  float v121; // [sp+184h] [bp-6Ch]
  float v122; // [sp+188h] [bp-68h] BYREF
  float v123; // [sp+18Ch] [bp-64h]

  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  result = *(_DWORD *)(a1 + 364);
  v8 = *(float **)(a1 + 368);
  v9 = 0.0;
  if ( (float *)result == v8 )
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
      v18 = *a2;
      v19 = -1000.0;
      v20 = *a3;
      v21 = 1000.0;
      v122 = 1000.0;
      v123 = 1000.0;
      v120 = -1000.0;
      v121 = -1000.0;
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
          v123 = v27;
          v21 = v27;
          if ( v26 < v28 )
            v28 = v26;
          v122 = v28;
          v26 = v28;
          v29 = *(float *)(v25 + 52);
          v30 = *(float *)(v25 + 48);
          v25 += 72;
          if ( v19 > v29 )
            v29 = v19;
          v19 = v29;
          v121 = v29;
          if ( v24 > v30 )
            v30 = v24;
          v24 = v30;
          v120 = v30;
        }
        while ( v23 != v25 );
      }
      v31 = a1;
      v120 = v30 - v28;
      v121 = v29 - v27;
      v123 = v27 + (float)(v29 - v27);
      v32 = *(_DWORD *)(a1 + 352);
      v33 = a2[1];
      if ( *(_DWORD *)(a1 + 356) != v32 )
        *(_DWORD *)(a1 + 356) = v32;
      if ( v8 != (float *)result )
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
      v42 = v40 / v16;
      v43 = a3[1];
      if ( v33 >= v43 )
      {
        v47 = v31;
      }
      else
      {
        v44 = v16 * v42;
        v45 = v17 * v42;
        while ( 1 )
        {
          v46 = v45 + v33;
          if ( (float)(v45 + v33) > v43 )
            break;
          *(float *)v115 = *a2;
          *(float *)&v115[1] = v33;
          v115[2] = 0;
          v114[0] = v44;
          v114[1] = v17 * v42;
          v113 = -1;
          rglMesh::add_rectangle_with_inverse_uv(v31, v115, v114, &v122, &v120, &v113);
          v33 = v45 + v33;
          v43 = a3[1];
          if ( v46 >= v43 )
          {
            v47 = v31;
            goto LABEL_52;
          }
        }
        v48 = v43 - v33;
        v47 = v31;
        v41 = (float)(v48 * v120) / v45;
        v49 = *a2;
        v117[0] = v41;
        v119[0] = v49;
        v119[1] = v33;
        v119[2] = 0.0;
        v117[1] = v121;
        v116 = -1;
        v118[0] = v44;
        v118[1] = v48;
        rglMesh::add_rectangle_with_inverse_uv(v31, v119, v118, &v122, v117, &v116);
      }
LABEL_52:
      result = (int)a4;
      v50 = *a4;
      if ( *a4 > 0.0 )
      {
        v51 = a2[1];
        v52 = v17 * v42;
        v53 = v51 - v50;
        if ( *a5 )
        {
          v54 = v50 / v52;
          v55 = v120;
          *(float *)&v56 = *a3 - v50;
          *(float *)&v91 = *a3;
          *((float *)&v91 + 1) = v53;
          v89 = __PAIR64__(LODWORD(v51), v91);
          v57 = v122;
          v58 = v123;
          v87 = __PAIR64__(LODWORD(v51), v56);
          v59 = v123 - v121;
          v92 = 0;
          v90 = 0;
          v88 = 0;
          v83 = -1;
          v85[0] = v122 + v120;
          v84[0] = v122 + v120;
          v85[1] = v123 - v121;
          v84[1] = v123;
          v86[0] = v122 + (float)((float)(1.0 - v54) * v120);
          v86[1] = v123 - v121;
          rglMesh::add_triangle(v47, &v91, (__int64 *)&v89, (__int64 *)&v87, v86, v85, v84, &v83);
          v60 = *a3;
          v61 = *a4;
          v62 = (float)(*a4 / v52) * v55;
          *(float *)&v81 = *a3 - *a4;
          v63 = a3[1];
          v79 = __PAIR64__(LODWORD(v63), LODWORD(v60));
          *((float *)&v81 + 1) = v63;
          *(float *)&v77 = v60;
          v76[0] = v41 + v57;
          *((float *)&v77 + 1) = v63 + v61;
          v75[0] = v41 + v57;
          v82 = 0;
          v80 = 0;
          v74[0] = (float)(v41 + v57) + v62;
          v78 = 0;
          v76[1] = v58;
          v75[1] = v59;
          v74[1] = v59;
          v73 = -1;
          return rglMesh::add_triangle(v47, &v81, (__int64 *)&v79, &v77, v76, v75, v74, &v73);
        }
        else
        {
          v64 = v50 / v52;
          v65 = v120;
          *(float *)&v66 = *a2 + v50;
          *(float *)&v107 = *a2;
          *((float *)&v107 + 1) = v51;
          v67 = v122;
          v68 = v123;
          v111 = __PAIR64__(LODWORD(v53), v107);
          v109 = __PAIR64__(LODWORD(v51), v66);
          v104[0] = v122 + v120;
          v112 = 0;
          v110 = 0;
          v69 = v123 - v121;
          v105[0] = v122 + v120;
          v108 = 0;
          v104[1] = v123;
          v103 = -1;
          v105[1] = v123 - v121;
          v106[0] = v122 + (float)((float)(1.0 - v64) * v120);
          v106[1] = v123;
          rglMesh::add_triangle(v47, (__int64 *)&v111, (__int64 *)&v109, &v107, v106, v105, v104, &v103);
          *(float *)&v101 = *a2;
          *((float *)&v101 + 1) = a3[1];
          v102 = 0;
          v70 = *a4;
          v93 = -1;
          v96[0] = v41 + v67;
          v95[0] = v41 + v67;
          LODWORD(v97) = v101;
          v96[1] = v68;
          v95[1] = v69;
          *(float *)&v99 = *(float *)&v101 + v70;
          HIDWORD(v99) = HIDWORD(v101);
          *((float *)&v97 + 1) = *((float *)&v101 + 1) + v70;
          v100 = 0;
          v98 = 0;
          v94[0] = (float)(v41 + v67) + (float)((float)(v70 / v52) * v65);
          v94[1] = v68;
          return rglMesh::add_triangle(v47, &v101, &v99, &v97, v96, v95, v94, &v93);
        }
      }
    }
  }
  return result;
}
