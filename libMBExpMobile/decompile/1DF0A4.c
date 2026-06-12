/*
 * func-name: _ZN7rglMesh19render_mesh_to_meshEPKS_RK15rglMatrix_frame
 * func-address: 0x1df0a4
 * export-type: decompile
 * callers: 0x1ddd80
 * callees: 0x51b44, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xac458, 0xac614, 0xacb9c, 0xf16b8
 */

int __fastcall rglMesh::render_mesh_to_mesh(int a1, int a2, float *a3)
{
  int v6; // r7
  int v7; // r5
  int v8; // r0
  unsigned int v9; // r8
  int v10; // r9
  float *v11; // r0
  float v12; // s3
  float v13; // s2
  float v14; // s12
  float v15; // s0
  float v16; // s2
  float v17; // s4
  unsigned int v18; // r3
  int v19; // r0
  int v20; // r8
  unsigned int v21; // r10
  float v22; // s20
  float v23; // s16
  float v24; // s18
  float v25; // s22
  float *v26; // r7
  float v27; // s6
  float v28; // s0
  float v29; // s3
  float v30; // s10
  float v31; // s2
  float v32; // s8
  float v33; // s1
  int v34; // r7
  float v35; // s4
  float v36; // s3
  float v37; // s14
  unsigned int v38; // r3
  unsigned int v39; // r2
  unsigned int v40; // r1
  unsigned int v41; // r0
  int v42; // r3
  int v43; // r2
  int v44; // r3
  float *v45; // r0
  int v46; // r1
  int v47; // r1
  int v48; // r0
  int v49; // r6
  unsigned int v50; // r7
  int v51; // r5
  int *v52; // r11
  int v53; // r0
  __int16 v54; // r4
  __int16 v55; // t1
  int v56; // r9
  __int16 v57; // r6
  __int16 v58; // r8
  __int16 v59; // r4
  int v60; // r0
  int v61; // r2
  unsigned int v62; // r8
  int result; // r0
  int v64; // [sp+0h] [bp-B8h]
  int v65; // [sp+4h] [bp-B4h]
  int v66; // [sp+4h] [bp-B4h]
  int v67; // [sp+8h] [bp-B0h]
  int v68; // [sp+8h] [bp-B0h]
  int v69; // [sp+Ch] [bp-ACh]
  __int16 v70; // [sp+Ch] [bp-ACh]
  int v71; // [sp+10h] [bp-A8h]
  int v72; // [sp+10h] [bp-A8h]
  __int16 v73; // [sp+10h] [bp-A8h]
  int v74; // [sp+14h] [bp-A4h]
  float v75[18]; // [sp+18h] [bp-A0h] BYREF
  __int64 v76; // [sp+60h] [bp-58h] BYREF
  float v77; // [sp+68h] [bp-50h]

  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  if ( !*(_BYTE *)(a1 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)(a1 + 340), (char **)(*(_DWORD *)(a1 + 160) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)(a1 + 352), (__int64 **)(*(_DWORD *)(a1 + 160) + 352));
    std::vector<rglMesh_vertex>::operator=(a1 + 364, (__int64 **)(*(_DWORD *)(a1 + 160) + 364));
    std::vector<rglVertex_group>::operator=((int *)(a1 + 376), (char **)(*(_DWORD *)(a1 + 160) + 376));
    rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
    *(_BYTE *)(a1 + 401) = 1;
  }
  v6 = a2;
  v69 = *(_DWORD *)(a1 + 344);
  v65 = *(_DWORD *)(a1 + 340);
  v71 = *(_DWORD *)(a1 + 364);
  v64 = *(_DWORD *)(a1 + 368);
  v7 = a2;
  if ( !*(_BYTE *)(a2 + 401) )
  {
    v6 = a2;
    do
      v6 = *(_DWORD *)(v6 + 160);
    while ( !*(_BYTE *)(v6 + 401) );
    v7 = a2;
    do
      v7 = *(_DWORD *)(v7 + 160);
    while ( !*(_BYTE *)(v7 + 401) );
  }
  v8 = *(_DWORD *)(v6 + 364);
  v67 = a2;
  if ( *(_DWORD *)(v6 + 368) != v8 )
  {
    v9 = 0;
    v10 = 12;
    do
    {
      v11 = (float *)(v8 + v10);
      v12 = v11[1];
      v13 = v11[2];
      v14 = v13 * a3[10];
      v15 = (float)((float)(*a3 * *v11) + (float)(a3[4] * v12)) + (float)(a3[8] * v13);
      v16 = a3[13] + (float)((float)((float)(*v11 * a3[1]) + (float)(v12 * a3[5])) + (float)(v13 * a3[9]));
      v17 = a3[14] + (float)((float)((float)(*v11 * a3[2]) + (float)(v12 * a3[6])) + v14);
      *(float *)&v76 = a3[12] + v15;
      *((float *)&v76 + 1) = v16;
      v77 = v17;
      rglMesh::add_vertex(a1, &v76);
      v8 = *(_DWORD *)(v6 + 364);
      v10 += 24;
      ++v9;
    }
    while ( v9 < -1431655765 * ((*(_DWORD *)(v6 + 368) - v8) >> 3) );
  }
  v18 = *(_DWORD *)(v67 + 324);
  v19 = *(_DWORD *)(v7 + 340);
  if ( *(_DWORD *)(v7 + 344) != v19 )
  {
    v20 = 0;
    v21 = 0;
    v72 = -1431655765 * ((v64 - v71) >> 3);
    v22 = (float)BYTE1(v18) / 255.0;
    v23 = (float)(unsigned __int8)v18 / 255.0;
    v24 = (float)HIBYTE(v18) / 255.0;
    v25 = (float)BYTE2(v18) / 255.0;
    do
    {
      v26 = (float *)(v19 + v20);
      qmemcpy(v75, (const void *)(v19 + v20), sizeof(v75));
      LOWORD(v75[14]) += v72;
      v27 = v26[9];
      v28 = v27 * a3[2];
      v29 = v26[10];
      v30 = v29 * a3[5];
      v31 = v26[11];
      v32 = a3[4] * v29;
      v33 = v27 * a3[1];
      v34 = -16777216;
      v35 = v29 * a3[6];
      v36 = a3[9];
      v37 = a3[10];
      v75[9] = (float)((float)(*a3 * v27) + v32) + (float)(a3[8] * v31);
      v75[10] = (float)(v33 + v30) + (float)(v31 * v36);
      v75[11] = (float)(v28 + v35) + (float)(v31 * v37);
      v38 = (unsigned int)(float)((float)(v24 * (float)((float)HIBYTE(LODWORD(v75[15])) / 255.0)) * 256.0);
      v39 = (unsigned int)(float)((float)(v25 * (float)((float)BYTE2(v75[15]) / 255.0)) * 256.0);
      v40 = (unsigned int)(float)((float)(v22 * (float)((float)BYTE1(v75[15]) / 255.0)) * 256.0);
      v41 = (unsigned int)(float)((float)(v23 * (float)((float)LOBYTE(v75[15]) / 255.0)) * 256.0);
      if ( v38 < 0xFF )
        v34 = v38 << 24;
      v42 = 16711680;
      if ( v39 < 0xFF )
        v42 = v39 << 16;
      v43 = v42 | v34;
      v44 = 65280;
      if ( v40 < 0xFF )
        v44 = v40 << 8;
      if ( v41 >= 0xFF )
        v41 = 255;
      LODWORD(v75[15]) = v43 | v44 | v41;
      v45 = *(float **)(a1 + 344);
      if ( v45 == *(float **)(a1 + 348) )
      {
        std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>((int *)(a1 + 340), v75);
      }
      else
      {
        v46 = 0;
        if ( v45 )
        {
          qmemcpy(v45, v75, 0x48u);
          v46 = *(_DWORD *)(a1 + 344);
        }
        *(_DWORD *)(a1 + 344) = v46 + 72;
      }
      v19 = *(_DWORD *)(v7 + 340);
      v20 += 72;
      ++v21;
    }
    while ( v21 < 954437177 * ((*(_DWORD *)(v7 + 344) - v19) >> 3) );
  }
  v47 = v67;
  if ( *(_BYTE *)(v67 + 400) )
  {
    v74 = a1;
  }
  else
  {
    v74 = a1;
    do
      v47 = *(_DWORD *)(v47 + 160);
    while ( !*(_BYTE *)(v47 + 400) );
  }
  v48 = *(_DWORD *)(v47 + 388);
  v49 = -1431655765;
  v68 = v47;
  if ( *(_DWORD *)(v47 + 392) != v48 )
  {
    v50 = 0;
    v51 = 2;
    v66 = 954437177 * ((v69 - v65) >> 3);
    v52 = (int *)(v74 + 388);
    do
    {
      v55 = *(_WORD *)(v48 + v51);
      v53 = v48 + v51;
      v54 = v55;
      v56 = v49;
      v57 = *(_WORD *)(v53 + 2);
      v58 = *(_WORD *)(v53 - 2);
      if ( !*(_BYTE *)(v74 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v52, (char **)(*(_DWORD *)(v74 + 160) + 388));
        *(_BYTE *)(v74 + 400) = 1;
      }
      v70 = v54 + v66;
      v73 = v57 + v66;
      v59 = v58 + v66;
      v60 = *(_DWORD *)(v74 + 388);
      v49 = v56;
      v61 = *(_DWORD *)(v74 + 392) - v60;
      v62 = (v61 >> 1) * v56;
      if ( v61 == -6 )
      {
        if ( v62 + 1 < v62 )
          *(_DWORD *)(v74 + 392) = v60 + 6 * (v62 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v52, 1u);
        v60 = *v52;
      }
      v51 += 6;
      ++v50;
      *(_WORD *)(v60 + 6 * v62) = v59;
      *(_WORD *)(*v52 + 6 * v62 + 2) = v70;
      *(_WORD *)(*v52 + 6 * v62 + 4) = v73;
      v48 = *(_DWORD *)(v68 + 388);
    }
    while ( v50 < ((*(_DWORD *)(v68 + 392) - v48) >> 1) * v56 );
  }
  result = 1;
  *(_BYTE *)(v74 + 528) = 1;
  *(_BYTE *)(v74 + 560) = 1;
  return result;
}
