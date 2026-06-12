/*
 * func-name: _ZN7rglMesh16compute_tangentsEv
 * func-address: 0x104668
 * export-type: decompile
 * callers: 0x102f90, 0x112864, 0x115158, 0x1dd1c8, 0x30e76c
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xacb9c
 */

unsigned int __fastcall rglMesh::compute_tangents(rglMesh *this)
{
  unsigned int result; // r0
  unsigned int v3; // r5
  unsigned int i; // r1
  float v5; // r0
  float v6; // s0
  unsigned __int16 *v7; // r0
  int v8; // r7
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r7
  float v13; // s4
  float v14; // s6
  float v15; // s7
  float v16; // s9
  float v17; // s2
  int v18; // r6
  float v19; // s4
  int v20; // r3
  int v21; // r7
  float *v22; // r3
  float *v23; // r6
  float *v24; // r2
  float v25; // s14
  float v26; // s1
  float v27; // s10
  float v28; // s8
  float v29; // s5
  float v30; // s3
  float v31; // s8
  float v32; // s6
  float v33; // s10
  float v34; // s11
  float v35; // s13
  float v36; // s7
  float *v37; // r1
  float *v38; // r1
  float v39; // s12
  float v40; // s14
  float *v41; // r1
  float v42; // s4
  float *v43; // r1
  int v44; // r1
  float *v45; // r1
  float *v46; // r5
  float v47; // s2
  float v48; // s8
  float v49; // s6
  float v50; // s14
  float v51; // s10
  float v52; // s12
  float v53; // s0
  float v54; // s4
  float v55; // s1
  float v56; // s3
  float v57; // s5
  float v58; // s7
  float v59; // s1
  float v60; // s31
  float v61; // r0
  float v62; // s6
  float v63; // s8
  float v64; // s10
  float v65; // s0
  float v66; // s4
  float v67; // s2
  float v68; // s3
  float v69; // s5
  float v70; // s6
  float v71; // s8
  float v72; // s10
  float v73; // s8
  float v74; // s6
  float v75; // s10
  float v76; // r0
  float v77; // s0
  float v78; // s2
  float v79; // s4
  float v80; // s8
  float v81; // s14
  float v82; // s6
  float v83; // s10
  float v84; // s14
  float v85; // s0
  float v86; // s2
  float *v87; // r2

  result = rgl_HLSL_mode;
  if ( rgl_HLSL_mode )
  {
    if ( !*((_BYTE *)this + 401) )
    {
      std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
      std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
      std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
      std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
      rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
      *((_BYTE *)this + 401) = 1;
    }
    if ( !*((_BYTE *)this + 400) )
    {
      std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
      *((_BYTE *)this + 400) = 1;
    }
    v3 = *((_DWORD *)this + 85);
    for ( i = *((_DWORD *)this + 86); v3 < i; i = *((_DWORD *)this + 86) )
    {
      *(_DWORD *)(v3 + 28) = 0;
      *(_DWORD *)(v3 + 32) = 0;
      *(_QWORD *)(v3 + 12) = 0;
      *(_QWORD *)(v3 + 20) = 0;
      v5 = sqrtf(
             (float)((float)(*(float *)v3 * *(float *)v3) + (float)(*(float *)(v3 + 4) * *(float *)(v3 + 4)))
           + (float)(*(float *)(v3 + 8) * *(float *)(v3 + 8)));
      if ( v5 <= 1.0e-10 )
      {
        v6 = 0.0;
        *(_DWORD *)v3 = 0;
        *(_DWORD *)(v3 + 4) = 1065353216;
      }
      else
      {
        *(float *)v3 = (float)(1.0 / v5) * *(float *)v3;
        *(float *)(v3 + 4) = (float)(1.0 / v5) * *(float *)(v3 + 4);
        v6 = (float)(1.0 / v5) * *(float *)(v3 + 8);
      }
      *(float *)(v3 + 8) = v6;
      v3 += 72;
    }
    v7 = (unsigned __int16 *)*((_DWORD *)this + 97);
    if ( (unsigned int)v7 < *((_DWORD *)this + 98) )
    {
      do
      {
        v8 = *((_DWORD *)this + 85);
        v9 = *((_DWORD *)this + 91);
        v10 = v8 + 72 * v7[2];
        v11 = v8 + 72 * *v7;
        v12 = v8 + 72 * v7[1];
        v13 = *(float *)(v11 + 48);
        v14 = *(float *)(v11 + 52);
        v15 = *(float *)(v10 + 52) - v14;
        v16 = *(float *)(v12 + 52) - v14;
        v17 = *(float *)(v12 + 48) - v13;
        v18 = *(unsigned __int16 *)(v10 + 56);
        v19 = *(float *)(v10 + 48) - v13;
        v20 = 3 * *(unsigned __int16 *)(v12 + 56);
        v21 = 3 * v18;
        v22 = (float *)(v9 + 8 * v20);
        v23 = (float *)(v9 + 24 * *(unsigned __int16 *)(v11 + 56));
        v24 = (float *)(v9 + 8 * v21);
        v25 = *v22 - *v23;
        v26 = *v24 - *v23;
        v27 = v23[2];
        v28 = v23[1];
        v29 = v24[1] - v28;
        v30 = v22[1] - v28;
        v31 = v22[2] - v27;
        v32 = 1.0 / (float)((float)(v19 * v16) - (float)(v17 * v15));
        v33 = v24[2] - v27;
        v34 = v32 * (float)((float)(v26 * v16) - (float)(v25 * v15));
        v35 = (float)(v29 * v16) - (float)(v30 * v15);
        *(float *)(v11 + 12) = *(float *)(v11 + 12) + v34;
        v36 = v32 * (float)((float)(v33 * v16) - (float)(v31 * v15));
        *(float *)(v11 + 16) = *(float *)(v11 + 16) + (float)(v32 * v35);
        *(float *)(v11 + 20) = *(float *)(v11 + 20) + v36;
        v37 = (float *)(*((_DWORD *)this + 85) + 72 * v7[1]);
        v37[3] = v34 + v37[3];
        v37[4] = (float)(v32 * v35) + v37[4];
        v37[5] = v36 + v37[5];
        v38 = (float *)(*((_DWORD *)this + 85) + 72 * v7[2]);
        v38[3] = v34 + v38[3];
        v38[4] = (float)(v32 * v35) + v38[4];
        v39 = (float)((float)(v26 * v17) - (float)(v25 * v19)) * v32;
        v38[5] = v36 + v38[5];
        v40 = (float)(v29 * v17) - (float)(v30 * v19);
        v41 = (float *)(*((_DWORD *)this + 85) + 72 * *v7);
        v42 = (float)((float)(v33 * v17) - (float)(v31 * v19)) * v32;
        v41[6] = v39 + v41[6];
        v41[7] = (float)(v40 * v32) + v41[7];
        v41[8] = v42 + v41[8];
        v43 = (float *)(*((_DWORD *)this + 85) + 72 * v7[1]);
        v43[6] = v39 + v43[6];
        v43[7] = (float)(v40 * v32) + v43[7];
        v43[8] = v42 + v43[8];
        v44 = v7[2];
        v7 += 3;
        v45 = (float *)(*((_DWORD *)this + 85) + 72 * v44);
        v45[6] = v39 + v45[6];
        v45[7] = (float)(v40 * v32) + v45[7];
        v45[8] = v42 + v45[8];
      }
      while ( (unsigned int)v7 < *((_DWORD *)this + 98) );
      i = *((_DWORD *)this + 86);
    }
    result = *((_DWORD *)this + 85);
    if ( result < i )
    {
      v46 = (float *)(result + 16);
      do
      {
        v47 = *(v46 - 3);
        v48 = *v46;
        v49 = *(v46 - 1);
        v50 = *(v46 - 4);
        v51 = *(v46 - 2);
        v52 = v46[1];
        v53 = v46[2];
        v54 = v46[3];
        v55 = (float)(v52 * v51) + (float)((float)(v47 * *v46) + (float)(v49 * v50));
        v56 = *v46 - (float)(v47 * v55);
        v57 = v49 - (float)(v50 * v55);
        v58 = v52 - (float)(v51 * v55);
        v59 = v46[4];
        *(v46 - 1) = v57;
        *v46 = v56;
        v46[1] = v58;
        if ( (float)((float)(v58 * v58) + (float)((float)(v57 * v57) + (float)(v56 * v56))) < 0.00001 )
        {
          v56 = (float)(v51 * 0.1) - (float)(v50 * 0.7);
          v57 = (float)(v47 * 0.7) - (float)(v51 * 0.2);
          v58 = (float)(v50 * 0.2) - (float)(v47 * 0.1);
          *(v46 - 1) = v57;
          *v46 = v56;
          v46[1] = v58;
          if ( (float)((float)(v58 * v58) + (float)((float)(v57 * v57) + (float)(v56 * v56))) < 0.00001 )
          {
            v57 = (float)(v47 * 0.35) - (float)(v51 * 0.17);
            v56 = (float)(v51 * 0.73) - (float)(v50 * 0.35);
            v58 = (float)(v50 * 0.17) - (float)(v47 * 0.73);
            *(v46 - 1) = v57;
            *v46 = v56;
            v46[1] = v58;
          }
        }
        v60 = (float)((float)((float)((float)(v47 * v52) - (float)(v51 * v48)) * v53)
                    + (float)((float)((float)(v51 * v49) - (float)(v52 * v50)) * v54))
            + (float)((float)((float)(v48 * v50) - (float)(v47 * v49)) * v59);
        v61 = sqrtf((float)((float)(v57 * v57) + (float)(v56 * v56)) + (float)(v58 * v58));
        if ( v61 <= 1.0e-10 )
        {
          v62 = 0.0;
          v63 = 1.0;
          v64 = 0.0;
          *(v46 - 1) = 0.0;
          *v46 = 1.0;
        }
        else
        {
          v62 = (float)(1.0 / v61) * *(v46 - 1);
          *(v46 - 1) = v62;
          v63 = (float)(1.0 / v61) * *v46;
          *v46 = v63;
          v64 = (float)(1.0 / v61) * v46[1];
        }
        v46[1] = v64;
        v65 = *(v46 - 4);
        v66 = *(v46 - 2);
        v67 = *(v46 - 3);
        v68 = v67 * v62;
        v69 = v63 * v65;
        v70 = (float)(v66 * v62) - (float)(v64 * v65);
        v71 = (float)(v64 * v67) - (float)(v66 * v63);
        v72 = v69 - v68;
        v46[2] = v71;
        v46[3] = v70;
        v46[4] = v69 - v68;
        if ( (float)((float)(v72 * v72) + (float)((float)(v71 * v71) + (float)(v70 * v70))) < 0.00001 )
        {
          v73 = (float)(v66 * 0.2) - (float)(v65 * 0.4);
          v74 = (float)(v67 * 0.4) - (float)(v66 * 0.8);
          v75 = (float)(v65 * 0.8) - (float)(v67 * 0.2);
          *(v46 - 1) = v74;
          *v46 = v73;
          v46[1] = v75;
          if ( (float)((float)(v75 * v75) + (float)((float)(v74 * v74) + (float)(v73 * v73))) < 0.00001 )
          {
            v74 = (float)(v67 * 0.39) - (float)(v66 * 0.67);
            v73 = (float)(v66 * 0.76) - (float)(v65 * 0.39);
            v75 = (float)(v65 * 0.67) - (float)(v67 * 0.76);
            *(v46 - 1) = v74;
            *v46 = v73;
            v46[1] = v75;
          }
          v76 = sqrtf((float)((float)(v74 * v74) + (float)(v73 * v73)) + (float)(v75 * v75));
          if ( v76 <= 1.0e-10 )
          {
            v77 = 0.0;
            v78 = 1.0;
            v79 = 0.0;
            *(v46 - 1) = 0.0;
            *v46 = 1.0;
          }
          else
          {
            v77 = (float)(1.0 / v76) * *(v46 - 1);
            *(v46 - 1) = v77;
            v78 = (float)(1.0 / v76) * *v46;
            *v46 = v78;
            v79 = (float)(1.0 / v76) * v46[1];
          }
          v46[1] = v79;
          v80 = *(v46 - 3);
          v81 = *(v46 - 2);
          v82 = *(v46 - 4);
          v83 = v81 * v78;
          v84 = v81 * v77;
          v85 = v80 * v77;
          v86 = v78 * v82;
          v71 = (float)(v79 * v80) - v83;
          v70 = v84 - (float)(v79 * v82);
          v72 = v86 - v85;
          v46[2] = v71;
          v46[3] = v70;
          v46[4] = v86 - v85;
        }
        if ( v60 < 0.0 )
        {
          v46[2] = -v71;
          v46[3] = -v70;
          v46[4] = -v72;
        }
        result = (unsigned int)(v46 + 18);
        v87 = v46 + 14;
        v46 += 18;
      }
      while ( (unsigned int)v87 < *((_DWORD *)this + 86) );
    }
  }
  return result;
}
