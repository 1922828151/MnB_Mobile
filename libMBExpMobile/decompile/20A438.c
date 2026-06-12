/*
 * func-name: _ZN11rglSkeleton15deform_mesh_ImpEPS_P7rglMesh
 * func-address: 0x20a438
 * export-type: decompile
 * callers: 0x20a3d4
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xabd64, 0x352714
 */

int __fastcall rglSkeleton::deform_mesh_Imp(rglSkeleton *this, rglSkeleton *a2, rglMesh *a3)
{
  rglSkeleton *v3; // r9
  rglSkeleton *v5; // r0
  int v6; // r2
  int v7; // r3
  int v8; // r0
  int v9; // r7
  int v10; // r5
  float v11; // s4
  float v12; // s14
  float v13; // s7
  float v14; // s10
  float v15; // s6
  float v16; // s12
  float v17; // s11
  float v18; // s9
  float v19; // s1
  float v20; // s13
  float v21; // s15
  float v22; // s18
  float v23; // s3
  float v24; // s24
  float v25; // s2
  float v26; // s14
  float v27; // s20
  float v28; // s16
  float v29; // s0
  float v30; // s8
  float v31; // s30
  float v32; // s7
  float v33; // s22
  float v34; // s11
  float v35; // s5
  float v36; // s9
  float v37; // s13
  float v38; // s26
  float v39; // s15
  float v40; // s11
  float v41; // s16
  float v42; // s1
  float v43; // s18
  float v44; // s22
  float v45; // s24
  float v46; // s4
  float v47; // s20
  float v48; // s6
  float v49; // s2
  float v50; // s8
  float v51; // s12
  _QWORD *v52; // r5
  __int64 v53; // d17
  float *v54; // r5
  float v55; // s5
  float v56; // s3
  float v57; // s4
  float v58; // s2
  float v59; // s4
  int result; // r0
  int v61; // r0
  int v62; // r5
  int v63; // r4
  float *v64; // r5
  int v65; // r11
  int v66; // r10
  float *v67; // lr
  float v68; // s2
  float *v69; // r1
  float v70; // s4
  float v71; // s6
  float v72; // s10
  float v73; // s2
  float v74; // s4
  int v75; // r0
  unsigned int v76; // r4
  int v77; // r5
  float *v78; // r6
  float v79; // r0
  float v80; // s0
  int v82; // [sp+8h] [bp-80h]
  int v83; // [sp+Ch] [bp-7Ch]
  float *v84; // [sp+10h] [bp-78h]
  float *v85; // [sp+14h] [bp-74h]
  float *v86; // [sp+18h] [bp-70h]
  float *v87; // [sp+1Ch] [bp-6Ch]

  v3 = a2;
  v5 = a2;
  if ( !*((_BYTE *)a2 + 401) )
  {
    v5 = a2;
    do
      v5 = (rglSkeleton *)*((_DWORD *)v5 + 40);
    while ( !*((_BYTE *)v5 + 401) );
  }
  if ( -858993459 * ((*((_DWORD *)v5 + 89) - *((_DWORD *)v5 + 88)) >> 2) < (unsigned int)(954437177
                                                                                        * ((*((_DWORD *)v5 + 86)
                                                                                          - *((_DWORD *)v5 + 85)) >> 3)) )
    rglMesh::generate_skin_data(v5);
  v83 = *((_DWORD *)v3 + 180);
  if ( !v83 )
  {
    v83 = operator new[](0x700u);
    *((_DWORD *)v3 + 180) = v83;
  }
  if ( *((int *)v3 + 181) >= 1 )
  {
    v6 = 180;
    v7 = 4;
    v8 = v83 + 32;
    v9 = 0;
    do
    {
      ++v9;
      v10 = *((_DWORD *)this + 1) + v6;
      v11 = *(float *)(v10 - 32);
      v12 = *(float *)(v10 - 156);
      v13 = *(float *)(v10 - 172);
      v14 = *(float *)(v10 - 48);
      v15 = *(float *)(v10 - 28);
      v16 = *(float *)(v10 - 44);
      v17 = v15 * v12;
      v18 = *(float *)(v10 - 24);
      v19 = *(float *)(v10 - 160);
      v20 = *(float *)(v10 - 40);
      v21 = v18 * v12;
      v22 = *(float *)(v10 - 176);
      v23 = *(float *)(v10 - 168);
      v24 = v20 * v13;
      v25 = *(float *)(v10 - 16);
      v26 = (float)(v14 * v13) + (float)(v11 * v12);
      v27 = *(float *)(v10 - 152);
      v28 = v20 * v23;
      v29 = *(float *)(v10 - 12);
      v30 = *(float *)(v10 - 8);
      v31 = *(float *)(v10 - 144);
      v32 = (float)(v16 * v13) + v17;
      v33 = *(float *)(v10 - 140);
      v34 = v18 * v27;
      v35 = (float)(v22 * v20) + (float)(v19 * v18);
      v36 = v24 + v21;
      v37 = (float)(v22 * v16) + (float)(v19 * v15);
      v38 = *(float *)(v10 - 136);
      v39 = v29 * v33;
      v40 = v28 + v34;
      v41 = v30 * v33;
      v42 = (float)(v22 * v14) + (float)(v19 * v11);
      v43 = v30 * v38;
      v44 = v25 * v33;
      v45 = v25 * v38;
      v46 = v11 * v27;
      v47 = (float)(v16 * v23) + (float)(v15 * v27);
      v48 = v42 + (float)(v31 * v25);
      v49 = v35 + (float)(v31 * v30);
      v50 = v47 + (float)(v29 * v38);
      *(float *)(v8 - 32) = v48;
      v51 = (float)((float)(v14 * v23) + v46) + v45;
      *(float *)(v8 - 28) = v37 + (float)(v31 * v29);
      *(float *)(v8 - 24) = v49;
      *(float *)(v8 - 16) = v26 + v44;
      *(float *)(v8 - 12) = v32 + v39;
      *(float *)(v8 - 8) = v36 + v41;
      *(float *)v8 = v51;
      *(float *)(v8 + 4) = v50;
      *(float *)(v8 + 8) = v40 + v43;
      v52 = (_QWORD *)(*((_DWORD *)this + 1) + v6);
      v6 += 532;
      v53 = v52[1];
      *(_QWORD *)(v8 + 16) = *v52;
      *(_QWORD *)(v8 + 24) = v53;
      v54 = (float *)(*(_DWORD *)(*((_DWORD *)this + 2) + 172) + v7);
      v7 += 16;
      v55 = *(v54 - 1);
      v56 = v54[1];
      v57 = (float)-(float)(v55 * v49) - (float)((float)(v36 + v41) * *v54);
      v58 = *(float *)(v8 + 20)
          + (float)((float)((float)-(float)(v55 * (float)(v37 + (float)(v31 * v29))) - (float)((float)(v32 + v39) * *v54))
                  - (float)(v50 * v56));
      v59 = *(float *)(v8 + 24) + (float)(v57 - (float)((float)(v40 + v43) * v56));
      *(float *)(v8 + 16) = *(float *)(v8 + 16)
                          + (float)((float)((float)-(float)(v55 * v48) - (float)((float)(v26 + v44) * *v54))
                                  - (float)(v51 * v56));
      *(float *)(v8 + 20) = v58;
      *(float *)(v8 + 24) = v59;
      *(_DWORD *)(v8 - 20) = 0;
      *(_DWORD *)(v8 - 4) = 0;
      *(_DWORD *)(v8 + 12) = 0;
      *(_DWORD *)(v8 + 28) = 1065353216;
      v8 += 64;
    }
    while ( v9 < *((_DWORD *)v3 + 181) );
  }
  result = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v3 + 77) + 332) + 160);
  if ( result >= 0 )
  {
    if ( !*((_BYTE *)v3 + 401) )
    {
      std::vector<rglCorner>::operator=((char **)v3 + 85, (char **)(*((_DWORD *)v3 + 40) + 340));
      std::vector<rglCorner_skin_data>::operator=((__int64 **)v3 + 88, (__int64 **)(*((_DWORD *)v3 + 40) + 352));
      std::vector<rglMesh_vertex>::operator=((int)v3 + 364, (__int64 **)(*((_DWORD *)v3 + 40) + 364));
      std::vector<rglVertex_group>::operator=((int *)v3 + 94, (char **)(*((_DWORD *)v3 + 40) + 376));
      rglIpo<rglVertex_key>::operator=((int)v3 + 432, *((_DWORD *)v3 + 40) + 432);
      *((_BYTE *)v3 + 401) = 1;
    }
    v61 = *((_DWORD *)v3 + 85);
    if ( *((_DWORD *)v3 + 86) != v61 )
    {
      v62 = 0;
      do
      {
        v82 = v62;
        v63 = v61 + 72 * v62;
        v64 = (float *)(*((_DWORD *)v3 + 88) + 20 * v62);
        v65 = 0;
        v66 = *((_DWORD *)v3 + 91) + 24 * *(unsigned __int16 *)(v63 + 56);
        v67 = (float *)(v66 + 4);
        *(_DWORD *)(v66 + 12) = 0;
        *(_DWORD *)(v66 + 16) = 0;
        *(_DWORD *)(v66 + 20) = 0;
        *(_QWORD *)(v63 + 36) = 0;
        *(_DWORD *)(v63 + 44) = 0;
        v87 = v64 + 4;
        v85 = (float *)(v63 + 4);
        v86 = (float *)(v63 + 8);
        v84 = (float *)(v66 + 8);
        do
        {
          v68 = *v64;
          if ( *v64 > 0.00001 )
          {
            v69 = (float *)(v83 + (*((unsigned __int8 *)v87 - v65) << 6));
            v70 = v68
                * (float)(v69[13]
                        + (float)((float)((float)(*(float *)v66 * v69[1]) + (float)(*v67 * v69[5]))
                                + (float)(*v84 * v69[9])));
            v71 = v69[14]
                + (float)((float)((float)(*(float *)v66 * v69[2]) + (float)(*v67 * v69[6])) + (float)(*v84 * v69[10]));
            *(float *)(v66 + 12) = (float)(v68
                                         * (float)(v69[12]
                                                 + (float)((float)((float)(*v69 * *(float *)v66) + (float)(v69[4] * *v67))
                                                         + (float)(v69[8] * *v84))))
                                 + *(float *)(v66 + 12);
            *(float *)(v66 + 16) = v70 + *(float *)(v66 + 16);
            *(float *)(v66 + 20) = (float)(v68 * v71) + *(float *)(v66 + 20);
            v72 = *v64;
            v73 = (float)((float)((float)(*(float *)v63 * v69[1]) + (float)(*v85 * v69[5])) + (float)(*v86 * v69[9]))
                * *v64;
            v74 = (float)((float)(*(float *)v63 * v69[2]) + (float)(*v85 * v69[6])) + (float)(*v86 * v69[10]);
            *(float *)(v63 + 36) = (float)((float)((float)((float)(*v69 * *(float *)v63) + (float)(v69[4] * *v85))
                                                 + (float)(v69[8] * *v86))
                                         * *v64)
                                 + *(float *)(v63 + 36);
            *(float *)(v63 + 40) = v73 + *(float *)(v63 + 40);
            *(float *)(v63 + 44) = (float)(v72 * v74) + *(float *)(v63 + 44);
          }
          --v65;
          ++v64;
        }
        while ( v65 != -4 );
        v3 = a2;
        v61 = *((_DWORD *)a2 + 85);
        v62 = v82 + 1;
      }
      while ( v82 + 1 < (unsigned int)(954437177 * ((*((_DWORD *)a2 + 86) - v61) >> 3)) );
    }
    *(_DWORD *)(*((_DWORD *)v3 + 77) + 164) |= 0x800u;
    if ( (*(_BYTE *)(*((_DWORD *)v3 + 77) + 165) & 8) == 0 )
    {
      v75 = *((_DWORD *)v3 + 85);
      if ( *((_DWORD *)v3 + 86) != v75 )
      {
        v76 = 0;
        v77 = 44;
        do
        {
          v78 = (float *)(v75 + v77);
          v79 = sqrtf(
                  (float)((float)(*(float *)(v75 + v77 - 8) * *(float *)(v75 + v77 - 8))
                        + (float)(*(float *)(v75 + v77 - 4) * *(float *)(v75 + v77 - 4)))
                + (float)(*(float *)(v75 + v77) * *(float *)(v75 + v77)));
          if ( v79 <= 1.0e-10 )
          {
            v80 = 0.0;
            *(v78 - 2) = 0.0;
            *(v78 - 1) = 1.0;
          }
          else
          {
            *(v78 - 2) = (float)(1.0 / v79) * *(v78 - 2);
            *(v78 - 1) = (float)(1.0 / v79) * *(v78 - 1);
            v80 = (float)(1.0 / v79) * *v78;
          }
          *v78 = v80;
          v75 = *((_DWORD *)v3 + 85);
          v77 += 72;
          ++v76;
        }
        while ( v76 < 954437177 * ((*((_DWORD *)v3 + 86) - v75) >> 3) );
      }
    }
    result = 1;
    *((_BYTE *)v3 + 528) = 1;
  }
  return result;
}
