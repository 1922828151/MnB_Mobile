/*
 * func-name: _ZN10rglAI_mesh15build_face_meshER7rglMesh
 * func-address: 0xef92c
 * export-type: decompile
 * callers: 0xef838, 0xf105c
 * callees: 0x512bc, 0x516b8, 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x10d0ac, 0x1f6840, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x352e0c
 */

int __fastcall rglAI_mesh::build_face_mesh(rglAI_mesh *this, rglMesh *a2)
{
  float v2; // s6
  rglAI_mesh *v3; // r9
  rglMesh *v4; // r5
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r8
  int v10; // r0
  int v11; // r6
  int v12; // r7
  void *v13; // r0
  int v14; // r8
  int v15; // r0
  float v16; // s0
  int v17; // r7
  int v18; // r1
  float v19; // s2
  float v20; // s4
  float *v21; // r2
  float *v22; // r4
  int v23; // r6
  float v24; // s6
  float v25; // s24
  float v26; // s26
  float v27; // s28
  float *v28; // r0
  float v29; // s30
  float v30; // s17
  float v31; // s19
  float v32; // r0
  float v33; // s4
  float v34; // s0
  float v35; // s2
  float *v36; // r0
  float v37; // s0
  float v38; // s4
  float v39; // s10
  float v40; // s6
  float v41; // s26
  float v42; // s24
  float v43; // s28
  float v44; // r0
  rglMesh *v45; // r12
  float v46; // s2
  float v47; // s6
  float v48; // s0
  float v49; // s10
  float v50; // s4
  float *v51; // r0
  float v52; // s8
  int v53; // r0
  int v54; // r1
  int v55; // r2
  float v56; // s0
  float v57; // s12
  float v58; // s14
  unsigned int v59; // s0
  unsigned int v60; // s4
  unsigned int v61; // r6
  int v62; // r1
  int v63; // r3
  float *v64; // r7
  int v65; // r4
  int v66; // r0
  int v67; // r0
  int v68; // r2
  unsigned int v69; // r4
  int v70; // r0
  int v71; // r2
  unsigned int v72; // r4
  __int16 v73; // r9
  int v74; // r0
  int v75; // r2
  unsigned int v76; // r4
  int v77; // r0
  int v78; // r2
  unsigned int v79; // r4
  int v80; // r0
  int *v83; // [sp+34h] [bp-144h]
  __int16 v84; // [sp+3Ch] [bp-13Ch]
  __int16 v85; // [sp+40h] [bp-138h]
  __int16 v86; // [sp+44h] [bp-134h]
  int v87; // [sp+44h] [bp-134h]
  int v88; // [sp+4Ch] [bp-12Ch] BYREF
  _DWORD v89[3]; // [sp+50h] [bp-128h] BYREF
  int v90; // [sp+5Ch] [bp-11Ch] BYREF
  _DWORD v91[2]; // [sp+60h] [bp-118h] BYREF
  int v92; // [sp+68h] [bp-110h]
  int v93; // [sp+6Ch] [bp-10Ch]
  int v94; // [sp+70h] [bp-108h]
  int v95; // [sp+74h] [bp-104h]
  float v96; // [sp+78h] [bp-100h] BYREF
  float v97; // [sp+7Ch] [bp-FCh] BYREF
  float v98; // [sp+80h] [bp-F8h]
  float v99; // [sp+84h] [bp-F4h]
  float v100; // [sp+88h] [bp-F0h]
  float v101; // [sp+8Ch] [bp-ECh]
  float v102; // [sp+90h] [bp-E8h]
  float v103; // [sp+94h] [bp-E4h]
  float v104; // [sp+98h] [bp-E0h]

  v3 = this;
  v4 = a2;
  v5 = *((_DWORD *)a2 + 88);
  if ( *((_DWORD *)a2 + 89) != v5 )
    *((_DWORD *)a2 + 89) = v5;
  v6 = *((_DWORD *)a2 + 91);
  if ( *((_DWORD *)a2 + 92) != v6 )
    *((_DWORD *)a2 + 92) = v6;
  v7 = *((_DWORD *)a2 + 97);
  if ( *((_DWORD *)a2 + 98) != v7 )
    *((_DWORD *)a2 + 98) = v7;
  v8 = *((_DWORD *)a2 + 85);
  if ( *((_DWORD *)a2 + 86) != v8 )
    *((_DWORD *)a2 + 86) = v8;
  v9 = *((_DWORD *)a2 + 94);
  v10 = *((_DWORD *)a2 + 95);
  if ( v10 != v9 )
  {
    v11 = -v9;
    v12 = -v10;
    do
    {
      v13 = *(void **)(4 - v11);
      if ( v13 )
        operator delete(v13);
      v11 -= 16;
    }
    while ( v12 != v11 );
    *((_DWORD *)v4 + 95) = v9;
  }
  rglString::operator=((int)v4 + 4, "AI_face_mesh");
  v14 = *((_DWORD *)v3 + 17);
  if ( v14 )
  {
    v83 = (int *)((char *)v4 + 388);
    v86 = (_WORD)v4 + 388;
    v84 = (_WORD)v4 + 388;
    v85 = (_WORD)v4 + 388;
    while ( 1 )
    {
      v15 = *(_DWORD *)(v14 + 68);
      if ( v15 >= 1 )
      {
        v16 = 0.0;
        v17 = v14 + 52;
        v18 = 0;
        v19 = 0.0;
        v20 = 0.0;
        do
        {
          v21 = *(float **)(v17 + 4 * v18++);
          v16 = v16 + v21[1];
          v19 = v19 + v21[2];
          v20 = v20 + v21[3];
        }
        while ( v18 < v15 );
        v22 = &v97;
        v23 = 0;
        v24 = 1.0 / (float)v15;
        v25 = v20 * v24;
        v26 = v19 * v24;
        v27 = v16 * v24;
        do
        {
          v28 = *(float **)(v17 + 4 * v23);
          v29 = v27 - v28[1];
          v30 = v26 - v28[2];
          v31 = v25 - v28[3];
          v32 = sqrtf((float)((float)(v29 * v29) + (float)(v30 * v30)) + (float)(v31 * v31));
          if ( v32 <= 1.0e-10 )
          {
            v35 = 0.0;
            v34 = 0.1;
            v33 = 0.0;
          }
          else
          {
            v33 = (float)(v31 * (float)(1.0 / v32)) * 0.1;
            v34 = (float)(v30 * (float)(1.0 / v32)) * 0.1;
            v35 = (float)(v29 * (float)(1.0 / v32)) * 0.1;
          }
          v36 = *(float **)(v17 + 4 * v23++);
          v37 = v34 + v36[2];
          v38 = v33 + v36[3];
          *(v22 - 1) = v35 + v36[1];
          *v22 = v37;
          v22[1] = v38;
          v22 += 3;
        }
        while ( v23 < *(_DWORD *)(v14 + 68) );
        v2 = v96;
      }
      v39 = v99 - v2;
      v40 = v102 - v2;
      v41 = (float)((float)(v101 - v98) * v40) - (float)(v39 * (float)(v104 - v98));
      v42 = (float)((float)(v100 - v97) * (float)(v104 - v98)) - (float)((float)(v101 - v98) * (float)(v103 - v97));
      v43 = (float)(v39 * (float)(v103 - v97)) - (float)((float)(v100 - v97) * v40);
      v44 = sqrtf((float)(v43 * v43) + (float)((float)(v42 * v42) + (float)(v41 * v41)));
      v45 = v4;
      if ( v44 <= 1.0e-10 )
      {
        v48 = 0.0;
        v47 = 1.0;
        v46 = 0.0;
      }
      else
      {
        v46 = v43 * (float)(1.0 / v44);
        v47 = v41 * (float)(1.0 / v44);
        v48 = v42 * (float)(1.0 / v44);
      }
      if ( *((_DWORD *)v3 + 21) == 2 )
      {
        v49 = 1.0;
        v50 = 0.4;
        v51 = &flt_EFFCC;
        if ( !*(_BYTE *)(v14 + 92) )
          v51 = &flt_EFFD0;
        v52 = *v51;
        v53 = -1291845632;
      }
      else
      {
        v50 = 0.9;
        v53 = 1929379840;
        v52 = 0.9;
        v49 = 0.9;
      }
      v54 = *(_DWORD *)(v14 + 96);
      if ( v54 == 2 )
        break;
      if ( v54 == 1 )
      {
        v50 = v50 * 5.0;
        v52 = v52 * 0.5;
        goto LABEL_38;
      }
LABEL_39:
      v55 = 65280;
      v56 = (float)((float)((float)((float)(v48 * *((float *)v3 + 29)) + (float)(v47 * *((float *)v3 + 30)))
                          + (float)(v46 * *((float *)v3 + 31)))
                  + 1.0)
          * 0.5;
      v57 = v56 + (float)((float)(1.0 - v56) * 0.294);
      v58 = v56 + (float)((float)(1.0 - v56) * 0.286);
      v2 = 256.0;
      v59 = (unsigned int)(float)((float)(v52 * (float)(v56 + (float)((float)(1.0 - v56) * 0.0))) * 256.0);
      v60 = (unsigned int)(float)((float)(v50 * v58) * 256.0);
      v61 = (unsigned int)(float)((float)(v49 * v57) * 256.0);
      v62 = v60;
      if ( v59 < 0xFF )
        v55 = v59 << 8;
      v63 = 16711680;
      if ( v61 < 0xFF )
        v63 = v61 << 16;
      if ( v60 >= 0xFF )
        v62 = 255;
      if ( *(int *)(v14 + 68) >= 1 )
      {
        v64 = &v96;
        v65 = 0;
        v87 = v63 | v53 | v55 | v62;
        do
        {
          v66 = rglMesh::add_vertex(v4, v64);
          v91[0] = 1027101164;
          v91[1] = 1049414861;
          v90 = v87;
          v89[0] = 0;
          v89[1] = 0;
          v89[2] = 1065353216;
          v88 = 0;
          *(&v92 + v65) = rglMesh::add_face_corner(v4, v66, v91, &v90, v89, &v88);
          v64 += 3;
          ++v65;
        }
        while ( v65 < *(_DWORD *)(v14 + 68) );
        v45 = v4;
        v85 = v92;
        v84 = v93;
        v86 = v94;
      }
      v4 = v45;
      if ( !*((_BYTE *)v45 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v83, (char **)(*((_DWORD *)v45 + 40) + 388));
        *((_BYTE *)v4 + 400) = 1;
      }
      v67 = *((_DWORD *)v4 + 97);
      v68 = *((_DWORD *)v4 + 98) - v67;
      v69 = -1431655765 * (v68 >> 1);
      if ( v68 == -6 )
      {
        if ( v69 + 1 < v69 )
          *((_DWORD *)v4 + 98) = v67 + 6 * (v69 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v83, 1u);
        v67 = *v83;
      }
      *(_WORD *)(v67 + 6 * v69) = v85;
      *(_WORD *)(*((_DWORD *)v4 + 97) + 6 * v69 + 2) = v84;
      *(_WORD *)(*((_DWORD *)v4 + 97) + 6 * v69 + 4) = v86;
      if ( !*((_BYTE *)v4 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v83, (char **)(*((_DWORD *)v4 + 40) + 388));
        *((_BYTE *)v4 + 400) = 1;
      }
      v70 = *((_DWORD *)v4 + 97);
      v71 = *((_DWORD *)v4 + 98) - v70;
      v72 = -1431655765 * (v71 >> 1);
      if ( v71 == -6 )
      {
        if ( v72 + 1 < v72 )
          *((_DWORD *)v4 + 98) = v70 + 6 * (v72 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v83, 1u);
        v70 = *v83;
      }
      *(_WORD *)(v70 + 6 * v72) = v85;
      *(_WORD *)(*v83 + 6 * v72 + 2) = v86;
      *(_WORD *)(*v83 + 6 * v72 + 4) = v84;
      if ( *(int *)(v14 + 68) >= 4 )
      {
        v73 = v95;
        if ( !*((_BYTE *)v4 + 400) )
        {
          std::vector<rglMesh_face>::operator=((int)v83, (char **)(*((_DWORD *)v4 + 40) + 388));
          *((_BYTE *)v4 + 400) = 1;
        }
        v74 = *((_DWORD *)v4 + 97);
        v75 = *((_DWORD *)v4 + 98) - v74;
        v76 = -1431655765 * (v75 >> 1);
        if ( v75 == -6 )
        {
          if ( v76 + 1 < v76 )
            *((_DWORD *)v4 + 98) = v74 + 6 * (v76 + 1);
        }
        else
        {
          std::vector<rglMesh_face>::_M_default_append((int)v83, 1u);
          v74 = *v83;
        }
        *(_WORD *)(v74 + 6 * v76) = v85;
        *(_WORD *)(*((_DWORD *)v4 + 97) + 6 * v76 + 2) = v86;
        *(_WORD *)(*((_DWORD *)v4 + 97) + 6 * v76 + 4) = v73;
        if ( !*((_BYTE *)v4 + 400) )
        {
          std::vector<rglMesh_face>::operator=((int)v83, (char **)(*((_DWORD *)v4 + 40) + 388));
          *((_BYTE *)v4 + 400) = 1;
        }
        v77 = *((_DWORD *)v4 + 97);
        v78 = *((_DWORD *)v4 + 98) - v77;
        v79 = -1431655765 * (v78 >> 1);
        if ( v78 == -6 )
        {
          if ( v79 + 1 < v79 )
            *((_DWORD *)v4 + 98) = v77 + 6 * (v79 + 1);
        }
        else
        {
          std::vector<rglMesh_face>::_M_default_append((int)v83, 1u);
          v77 = *v83;
        }
        *(_WORD *)(v77 + 6 * v79) = v85;
        *(_WORD *)(*v83 + 6 * v79 + 2) = v73;
        *(_WORD *)(*v83 + 6 * v79 + 4) = v86;
      }
      v14 = *(_DWORD *)(v14 + 16);
      v3 = this;
      if ( !v14 )
        goto LABEL_80;
    }
    v50 = v50 * 0.5;
    v52 = v52 * 1.5;
LABEL_38:
    v49 = v49 * 1.5;
    goto LABEL_39;
  }
LABEL_80:
  v80 = dword_3E5FBC;
  if ( !dword_3E5FBC )
  {
    rglString::rglString((rglString *)&v96, "ui_font");
    dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)&v96);
    rglString::~rglString((rglString *)&v96);
    v80 = dword_3E5FBC;
  }
  *((_DWORD *)v4 + 77) = v80;
  *((_BYTE *)v4 + 560) = 1;
  *((_BYTE *)v4 + 528) = 1;
  rglAI_mesh::compute_face_normals(v3);
  return _stack_chk_guard;
}
