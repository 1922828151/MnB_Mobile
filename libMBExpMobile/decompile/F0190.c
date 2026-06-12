/*
 * func-name: _ZN10rglAI_mesh15build_edge_meshER7rglMesh
 * func-address: 0xf0190
 * export-type: decompile
 * callers: 0xef838, 0xf105c
 * callees: 0x516b8, 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x20e1a0, 0x352e0c
 */

int __fastcall rglAI_mesh::build_edge_mesh(rglAI_mesh *this, rglMesh *a2)
{
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r8
  int v8; // r0
  int v9; // r6
  int v10; // r7
  void *v11; // r0
  int *v12; // r6
  float *v13; // r0
  int v14; // r8
  float v15; // s24
  float *v16; // r1
  float *v17; // r0
  float v18; // s22
  float v19; // s20
  float v20; // s18
  float v21; // r0
  float v22; // s26
  float v23; // s18
  float v24; // s20
  float v25; // s22
  float v26; // s19
  float *v27; // r1
  float v28; // s30
  float v29; // s17
  float v30; // s28
  float v31; // s23
  float v32; // s21
  float v33; // s25
  float v34; // r0
  float v35; // s2
  float v36; // s0
  float v37; // s4
  float v38; // s6
  float v39; // s10
  float v40; // s9
  float v41; // s13
  float v42; // s1
  float v43; // s11
  float v44; // s23
  float v45; // s8
  float v46; // s3
  float v47; // s12
  float v48; // s15
  float v49; // s5
  float v50; // s7
  float v51; // s24
  float v52; // s27
  float v53; // s14
  float v54; // s15
  float v55; // s10
  float v56; // s13
  float v57; // s1
  float v58; // s29
  float v59; // s21
  float v60; // s0
  float v61; // s2
  float v62; // s4
  float v63; // s1
  float v64; // s25
  float v65; // s23
  float v66; // s9
  float v67; // s5
  float v68; // s14
  float v69; // s8
  float v70; // s26
  float v71; // s6
  float v72; // s10
  float v73; // s7
  float v74; // s0
  float v75; // s12
  float v76; // s24
  float v77; // s6
  float v78; // s28
  float v79; // s22
  int v80; // r0
  int v81; // r0
  int v82; // r0
  int v83; // r0
  int v84; // r0
  int v85; // r0
  int v86; // r0
  int v87; // r2
  unsigned int v88; // r5
  int v89; // r0
  int v90; // r2
  unsigned int v91; // r5
  int v92; // r0
  int v93; // r2
  unsigned int v94; // r5
  int v95; // r0
  int v96; // r2
  unsigned int v97; // r5
  int result; // r0
  int *v99; // [sp+10h] [bp-F0h]
  __int16 v101; // [sp+18h] [bp-E8h]
  __int16 v102; // [sp+1Ch] [bp-E4h]
  _DWORD *v103; // [sp+20h] [bp-E0h]
  __int16 v104; // [sp+24h] [bp-DCh]
  __int16 v105; // [sp+28h] [bp-D8h]
  __int16 v106; // [sp+2Ch] [bp-D4h]
  __int16 v107; // [sp+30h] [bp-D0h]
  int v108; // [sp+34h] [bp-CCh] BYREF
  int v109; // [sp+38h] [bp-C8h] BYREF
  int v110; // [sp+3Ch] [bp-C4h]
  int v111; // [sp+40h] [bp-C0h]
  int v112; // [sp+44h] [bp-BCh] BYREF
  int v113; // [sp+48h] [bp-B8h] BYREF
  int v114; // [sp+4Ch] [bp-B4h]
  float v115[3]; // [sp+50h] [bp-B0h] BYREF
  float v116[3]; // [sp+5Ch] [bp-A4h] BYREF
  float v117[3]; // [sp+68h] [bp-98h] BYREF
  float v118[3]; // [sp+74h] [bp-8Ch] BYREF
  float v119[3]; // [sp+80h] [bp-80h] BYREF
  float v120[29]; // [sp+8Ch] [bp-74h] BYREF

  v3 = *((_DWORD *)a2 + 88);
  if ( *((_DWORD *)a2 + 89) != v3 )
    *((_DWORD *)a2 + 89) = v3;
  v4 = *((_DWORD *)a2 + 91);
  if ( *((_DWORD *)a2 + 92) != v4 )
    *((_DWORD *)a2 + 92) = v4;
  v5 = *((_DWORD *)a2 + 97);
  if ( *((_DWORD *)a2 + 98) != v5 )
    *((_DWORD *)a2 + 98) = v5;
  v6 = *((_DWORD *)a2 + 85);
  if ( *((_DWORD *)a2 + 86) != v6 )
    *((_DWORD *)a2 + 86) = v6;
  v7 = *((_DWORD *)a2 + 94);
  v8 = *((_DWORD *)a2 + 95);
  if ( v8 != v7 )
  {
    v9 = -v7;
    v10 = -v8;
    do
    {
      v11 = *(void **)(4 - v9);
      if ( v11 )
        operator delete(v11);
      v9 -= 16;
    }
    while ( v10 != v9 );
    *((_DWORD *)a2 + 95) = v7;
  }
  rglString::operator=((int)a2 + 4, "AI_edge_mesh");
  v12 = (int *)*((_DWORD *)this + 13);
  if ( v12 )
  {
    v99 = (int *)((char *)a2 + 388);
    do
    {
      if ( *((_DWORD *)this + 21) == 1 )
      {
        v13 = &flt_F0318;
        if ( !*((_BYTE *)v12 + 24) )
          v13 = &flt_F031C;
        v14 = -1426107051;
        if ( !*((_BYTE *)v12 + 24) )
          v14 = 52309;
        v15 = *v13;
        if ( !*((_BYTE *)v12 + 24) )
          HIWORD(v14) = -21914;
      }
      else
      {
        v14 = 2003208294;
        v15 = 1.0;
      }
      v16 = (float *)v12[1];
      v17 = (float *)v12[2];
      v18 = v17[1] - v16[1];
      v19 = v17[2] - v16[2];
      v20 = v17[3] - v16[3];
      v21 = sqrtf((float)((float)(v18 * v18) + (float)(v19 * v19)) + (float)(v20 * v20));
      v22 = v21;
      if ( v21 <= 1.0e-10 )
      {
        v25 = 0.0;
        v24 = 1.0;
        v23 = 0.0;
      }
      else
      {
        v23 = v20 * (float)(1.0 / v21);
        v24 = v19 * (float)(1.0 / v21);
        v25 = v18 * (float)(1.0 / v21);
      }
      v26 = 0.0;
      v27 = (float *)v12[1];
      v103 = v12;
      v28 = v27[1];
      v29 = v27[2];
      v30 = v27[3];
      v31 = (float)(v23 * 0.0) - v25;
      v32 = v24 - (float)(v23 * 0.0);
      v33 = (float)(v25 * 0.0) - (float)(v24 * 0.0);
      v34 = sqrtf((float)(v33 * v33) + (float)((float)(v32 * v32) + (float)(v31 * v31)));
      v35 = 0.0;
      v36 = 1.0;
      if ( v34 > 1.0e-10 )
      {
        v35 = v33 * (float)(1.0 / v34);
        v36 = v31 * (float)(1.0 / v34);
        v26 = v32 * (float)(1.0 / v34);
      }
      v37 = v15 * 0.0;
      v38 = v15 * 0.07;
      v39 = v15 * -0.07;
      v40 = v15 * 0.08;
      v41 = (float)(v25 * v35) - (float)(v23 * v26);
      v42 = (float)(v15 * 0.0) * v25;
      v43 = (float)(v15 * 0.0) * v23;
      v44 = v15 * -0.2;
      v45 = (float)(v15 * 0.0) * v24;
      v46 = v42 + (float)((float)(v15 * 0.0) * v26);
      v47 = v43 + (float)((float)(v15 * 0.07) * v35);
      v48 = (float)(v15 * -0.07) * v35;
      v49 = v45 + (float)((float)(v15 * 0.0) * v36);
      v50 = v42 + (float)((float)(v15 * 0.07) * v26);
      v51 = v45 + (float)((float)(v15 * -0.07) * v36);
      v52 = (float)(v24 * v26) - (float)(v25 * v36);
      v53 = v43 + v48;
      v54 = v40 * v41;
      v55 = v42 + (float)(v39 * v26);
      v56 = v44 * v41;
      v57 = v45 + (float)(v38 * v36);
      v58 = (float)(v23 * v36) - (float)(v24 * v35);
      v59 = v44 * v52;
      v60 = v40 * v52;
      v61 = v43 + (float)(v37 * v35);
      v62 = v22 + -0.3;
      v63 = v57 + v56;
      v64 = v40 * v58;
      v65 = v44 * v58;
      v66 = v49 + v54;
      v67 = v53 + v59;
      v68 = v47 + v59;
      v69 = v29 + (float)(v51 + v56);
      v70 = (float)(v22 + -0.3) * v24;
      v71 = v55 + v65;
      v72 = v50 + v65;
      v73 = v61 + v60;
      v74 = v25 * 0.3;
      v75 = v30 + v67;
      v76 = v30 + v68;
      v77 = v28 + v71;
      v78 = v30 + v73;
      v79 = v62 * v25;
      v115[0] = v74 + (float)(v28 + (float)(v46 + v64));
      v115[1] = (float)(v24 * 0.3) + (float)(v29 + v66);
      v115[2] = (float)(v23 * 0.3) + v78;
      v116[0] = v74 + v77;
      v116[1] = (float)(v24 * 0.3) + v69;
      v116[2] = (float)(v23 * 0.3) + v75;
      v117[0] = v74 + (float)(v28 + v72);
      v117[1] = (float)(v24 * 0.3) + (float)(v29 + v63);
      v117[2] = (float)(v23 * 0.3) + v76;
      v118[0] = v79 + (float)(v28 + (float)(v46 + v64));
      v118[1] = v70 + (float)(v29 + v66);
      v118[2] = (float)(v62 * v23) + v78;
      v119[0] = v79 + v77;
      v119[1] = v70 + v69;
      v119[2] = (float)(v62 * v23) + v75;
      v120[0] = v79 + (float)(v28 + v72);
      v120[1] = v70 + (float)(v29 + v63);
      v120[2] = (float)(v62 * v23) + v76;
      v80 = rglMesh::add_vertex(a2, v115);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v107 = rglMesh::add_face_corner(a2, v80, &v113, &v112, &v109, &v108);
      v81 = rglMesh::add_vertex(a2, v116);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v101 = rglMesh::add_face_corner(a2, v81, &v113, &v112, &v109, &v108);
      v82 = rglMesh::add_vertex(a2, v117);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v105 = rglMesh::add_face_corner(a2, v82, &v113, &v112, &v109, &v108);
      v83 = rglMesh::add_vertex(a2, v118);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v106 = rglMesh::add_face_corner(a2, v83, &v113, &v112, &v109, &v108);
      v84 = rglMesh::add_vertex(a2, v119);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v104 = rglMesh::add_face_corner(a2, v84, &v113, &v112, &v109, &v108);
      v85 = rglMesh::add_vertex(a2, v120);
      v113 = 0;
      v114 = 0;
      v112 = v14;
      v109 = 0;
      v110 = 0;
      v111 = 1065353216;
      v108 = 0;
      v102 = rglMesh::add_face_corner(a2, v85, &v113, &v112, &v109, &v108);
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v99, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v86 = *((_DWORD *)a2 + 97);
      v87 = *((_DWORD *)a2 + 98) - v86;
      v88 = -1431655765 * (v87 >> 1);
      if ( v87 == -6 )
      {
        if ( v88 + 1 < v88 )
          *((_DWORD *)a2 + 98) = v86 + 6 * (v88 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v99, 1u);
        v86 = *v99;
      }
      *(_WORD *)(v86 + 6 * v88) = v107;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v88 + 2) = v106;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v88 + 4) = v104;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v99, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v89 = *((_DWORD *)a2 + 97);
      v90 = *((_DWORD *)a2 + 98) - v89;
      v91 = -1431655765 * (v90 >> 1);
      if ( v90 == -6 )
      {
        if ( v91 + 1 < v91 )
          *((_DWORD *)a2 + 98) = v89 + 6 * (v91 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v99, 1u);
        v89 = *v99;
      }
      *(_WORD *)(v89 + 6 * v91) = v107;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v91 + 2) = v104;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v91 + 4) = v101;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v99, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v92 = *((_DWORD *)a2 + 97);
      v93 = *((_DWORD *)a2 + 98) - v92;
      v94 = -1431655765 * (v93 >> 1);
      if ( v93 == -6 )
      {
        if ( v94 + 1 < v94 )
          *((_DWORD *)a2 + 98) = v92 + 6 * (v94 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v99, 1u);
        v92 = *v99;
      }
      *(_WORD *)(v92 + 6 * v94) = v107;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v94 + 2) = v105;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v94 + 4) = v106;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v99, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v95 = *((_DWORD *)a2 + 97);
      v96 = *((_DWORD *)a2 + 98) - v95;
      v97 = -1431655765 * (v96 >> 1);
      if ( v96 == -6 )
      {
        if ( v97 + 1 < v97 )
          *((_DWORD *)a2 + 98) = v95 + 6 * (v97 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v99, 1u);
        v95 = *v99;
      }
      *(_WORD *)(v95 + 6 * v97) = v105;
      *(_WORD *)(*v99 + 6 * v97 + 2) = v102;
      *(_WORD *)(*v99 + 6 * v97 + 4) = v106;
      v12 = (int *)*v12;
    }
    while ( *v103 );
  }
  result = 1;
  *((_BYTE *)a2 + 560) = 1;
  *((_BYTE *)a2 + 528) = 1;
  return result;
}
