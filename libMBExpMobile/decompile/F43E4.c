/*
 * func-name: _ZN14Network_buffer19append_matrix_frameERK15rglMatrix_frameRKiRKfS6_S4_S6_S6_
 * func-address: 0xf43e4
 * export-type: decompile
 * callers: 0xf40c8, 0x14e510, 0x14e858, 0x14ea94, 0x14eca8, 0x14f200, 0x14f424, 0x14f568, 0x14f6f8, 0x14f8a8
 * callees: 0x51b44, 0x10cc90, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_matrix_frame(
        int a1,
        int a2,
        int *a3,
        float *a4,
        float *a5,
        int *a6,
        float *a7,
        float *a8)
{
  int v12; // r5
  int v13; // r0
  int v14; // r2
  int v15; // r1
  unsigned int v16; // r0
  void *v17; // r0
  void *v18; // r6
  size_t v19; // r2
  void *v20; // r0
  int v21; // r2
  _QWORD *v22; // r11
  int v23; // r1
  int v24; // r10
  int v25; // r3
  int v26; // r7
  char v27; // r5
  int v28; // r6
  unsigned int v29; // r0
  float v30; // s0
  float v31; // s2
  float v32; // s8
  int v33; // r7
  int v34; // r0
  int v35; // r6
  unsigned int v36; // r12
  unsigned int v37; // r8
  unsigned int v38; // r3
  unsigned int v39; // r5
  int v40; // r4
  int v41; // r0
  char v42; // r3
  char v43; // r6
  char v44; // r2
  char v45; // r7
  int v46; // r0
  int v47; // r2
  int v48; // r5
  int v49; // r3
  int v50; // r7
  unsigned int v51; // r6
  int v52; // r5
  int v53; // r0
  int v54; // r1
  int v55; // r6
  int v56; // r2
  int v57; // r3
  unsigned int v58; // r7
  int v59; // r6
  int v60; // r7
  int v61; // r8
  int v62; // r2
  int v63; // r3
  char v64; // r6
  int v65; // r5
  unsigned int v66; // r0
  int v67; // r2
  int v68; // r5
  int v69; // r0
  unsigned int v70; // r12
  unsigned int v71; // lr
  unsigned int v72; // r11
  unsigned int v73; // r6
  unsigned int v74; // r1
  int v75; // r2
  __int64 v76; // d17
  _QWORD *v77; // r0
  int v78; // r2
  int v79; // r5
  int v80; // r7
  int v81; // r1
  int v82; // r0
  unsigned int v83; // r6
  int v84; // r2
  int v85; // r2
  int v86; // r6
  int v87; // r3
  int v88; // r1
  int v89; // r0
  unsigned int v90; // r7
  int v91; // r2
  int v92; // r2
  int v93; // r7
  int v94; // r2
  int v95; // r1
  int v96; // r0
  unsigned int v97; // r3
  int v98; // r7
  int result; // r0
  int *v100; // [sp+4h] [bp-3Ch]
  __int64 v101; // [sp+8h] [bp-38h] BYREF
  __int64 v102; // [sp+10h] [bp-30h]

  v12 = *(_DWORD *)(a1 + 1516);
  v13 = *(_DWORD *)(a1 + 4);
  v14 = 3 * *a3 + v12 + 4 * *a6;
  if ( v13 < v14 )
  {
    do
    {
      v15 = v13;
      v13 *= 2;
    }
    while ( v13 < v14 );
    *(_DWORD *)(a1 + 4) = v13;
    v16 = -1;
    if ( v15 >> 2 >= 0 )
      v16 = v15 >> 2;
    v17 = (void *)operator new[](v16);
    v18 = v17;
    v19 = (v12 >> 3) + 1;
    if ( (v12 & 7) == 0 )
      v19 = v12 >> 3;
    qmemcpy(v17, *(const void **)(a1 + 1512), v19);
    v20 = *(void **)(a1 + 1508);
    if ( v20 )
    {
      operator delete(v20);
      *(_DWORD *)(a1 + 1508) = 0;
    }
    *(_DWORD *)(a1 + 1508) = v18;
    *(_DWORD *)(a1 + 1512) = v18;
  }
  rgl_quaternion_from_mat3(&v101, a2);
  v21 = *a3;
  if ( *a3 == 32 )
  {
    v100 = a3;
    v22 = (_QWORD *)(a2 + 48);
    v23 = *(_DWORD *)(a1 + 1520);
    v24 = *(_DWORD *)(a1 + 1512);
    if ( (v23 & 7) != 0 )
    {
      v25 = 96;
      v26 = 0;
      do
      {
        v27 = v26 & 7;
        v28 = 8 - (v23 & 7);
        if ( v25 < v28 )
          v28 = v25;
        if ( v28 > 8 - (v26 & 7u) )
          v28 = 8 - (v26 & 7);
        v25 -= v28;
        v29 = *((unsigned __int8 *)v22 + (v26 >> 3));
        v26 += v28;
        *(_BYTE *)(v24 + (v23 >> 3)) = *(_BYTE *)(v24 + (v23 >> 3))
                                     & ~((unsigned __int8)*((_DWORD *)&basic_game + v28 + 7606) << (v23 & 7))
                                     | ((v29 & (*((_DWORD *)&basic_game + v28 + 7606) << v27)) >> v27 << (v23 & 7));
        v23 = v28 + *(_DWORD *)(a1 + 1520);
        *(_DWORD *)(a1 + 1520) = v23;
      }
      while ( v25 > 0 );
    }
    else
    {
      v41 = v24 + (v23 >> 3);
      v42 = *(_BYTE *)(a2 + 58);
      v43 = *(_BYTE *)(a2 + 57);
      v44 = *(_BYTE *)(a2 + 59);
      v45 = *(_BYTE *)(a2 + 56);
      *(_QWORD *)v41 = *v22;
      *(_BYTE *)(v41 + 9) = v43;
      *(_BYTE *)(v41 + 8) = v45;
      v41 += 8;
      *(_BYTE *)(v41 + 3) = v44;
      *(_BYTE *)(v41 + 2) = v42;
      v23 = *(_DWORD *)(a1 + 1520) + 96;
      *(_DWORD *)(a1 + 1520) = v23;
    }
  }
  else
  {
    v30 = *(float *)(a2 + 48) - *a4;
    v31 = *(float *)(a2 + 52) - *a4;
    v32 = *(float *)(a2 + 56) - *a4;
    v33 = *(_DWORD *)(a1 + 1512);
    v34 = *(_DWORD *)(a1 + 1520) & 0x1F;
    v35 = *(int *)(a1 + 1520) >> 5;
    v36 = (unsigned int)(float)(v32 / *a5);
    v37 = (unsigned int)(float)(v31 / *a5);
    v38 = (unsigned int)(float)(v30 / *a5);
    if ( v34 )
    {
      v39 = 32 - v34;
      if ( v21 < 32 - v34 )
        v39 = *a3;
      *(_DWORD *)(v33 + 4 * v35) = *(_DWORD *)(v33 + 4 * v35) & ~(*((_DWORD *)&basic_game + v39 + 7606) << v34)
                                 | (v38 << v34);
      if ( v39 < v21 )
      {
        v40 = *((_DWORD *)&basic_game + v21 - v39 + 7606);
        *(_DWORD *)(v33 + 4 * v35 + 4) = *(_DWORD *)(v33 + 4 * v35 + 4) & ~v40 | ((v38 & (v40 << v39)) >> v39);
      }
    }
    else
    {
      *(_DWORD *)(v33 + 4 * v35) = v38;
    }
    v46 = *(_DWORD *)(a1 + 1520) + v21;
    *(_DWORD *)(a1 + 1520) = v46;
    v47 = *a3;
    v48 = v46 & 0x1F;
    v49 = *(_DWORD *)(a1 + 1512);
    v50 = v46 >> 5;
    if ( (v46 & 0x1F) != 0 )
    {
      v51 = 32 - v48;
      if ( v47 < 32 - v48 )
        v51 = *a3;
      *(_DWORD *)(v49 + 4 * v50) = *(_DWORD *)(v49 + 4 * v50) & ~(*((_DWORD *)&basic_game + v51 + 7606) << v48)
                                 | (v37 << v48);
      if ( v51 < v47 )
      {
        v52 = *((_DWORD *)&basic_game + v47 - v51 + 7606);
        *(_DWORD *)(v49 + 4 * v50 + 4) = *(_DWORD *)(v49 + 4 * v50 + 4) & ~v52 | ((v37 & (v52 << v51)) >> v51);
      }
    }
    else
    {
      *(_DWORD *)(v49 + 4 * v50) = v37;
    }
    v53 = *(_DWORD *)(a1 + 1520) + v47;
    *(_DWORD *)(a1 + 1520) = v53;
    v54 = *a3;
    v55 = v53 & 0x1F;
    v56 = *(_DWORD *)(a1 + 1512);
    v57 = v53 >> 5;
    if ( (v53 & 0x1F) != 0 )
    {
      v58 = 32 - v55;
      if ( v54 < 32 - v55 )
        v58 = *a3;
      *(_DWORD *)(v56 + 4 * v57) = *(_DWORD *)(v56 + 4 * v57) & ~(*((_DWORD *)&basic_game + v58 + 7606) << v55)
                                 | (v36 << v55);
      if ( v58 < v54 )
      {
        v59 = *((_DWORD *)&basic_game + v54 - v58 + 7606);
        *(_DWORD *)(v56 + 4 * v57 + 4) = *(_DWORD *)(v56 + 4 * v57 + 4) & ~v59 | ((v36 & (v59 << v58)) >> v58);
      }
    }
    else
    {
      *(_DWORD *)(v56 + 4 * v57) = v36;
    }
    v100 = a3;
    v23 = *(_DWORD *)(a1 + 1520) + v54;
    *(_DWORD *)(a1 + 1520) = v23;
  }
  v60 = *a6;
  if ( *a6 == 32 )
  {
    v61 = *(_DWORD *)(a1 + 1512);
    if ( (v23 & 7) != 0 )
    {
      v62 = 128;
      v63 = 0;
      do
      {
        v64 = v63 & 7;
        v65 = 8 - (v23 & 7);
        if ( v62 < v65 )
          v65 = v62;
        if ( v65 > 8 - (v63 & 7u) )
          v65 = 8 - (v63 & 7);
        v62 -= v65;
        v66 = *((unsigned __int8 *)&v101 + (v63 >> 3));
        v63 += v65;
        *(_BYTE *)(v61 + (v23 >> 3)) = *(_BYTE *)(v61 + (v23 >> 3))
                                     & ~((unsigned __int8)*((_DWORD *)&basic_game + v65 + 7606) << (v23 & 7))
                                     | ((v66 & (*((_DWORD *)&basic_game + v65 + 7606) << v64)) >> v64 << (v23 & 7));
        v23 = v65 + *(_DWORD *)(a1 + 1520);
        *(_DWORD *)(a1 + 1520) = v23;
      }
      while ( v62 > 0 );
    }
    else
    {
      v76 = v102;
      v77 = (_QWORD *)(v61 + (v23 >> 3));
      *v77 = v101;
      v77[1] = v76;
      *(_DWORD *)(a1 + 1520) += 128;
    }
  }
  else
  {
    v67 = v23 & 0x1F;
    v68 = v23 >> 5;
    v69 = *(_DWORD *)(a1 + 1512);
    v70 = (unsigned int)(float)((float)(*((float *)&v102 + 1) - *a7) / *a8);
    v71 = (unsigned int)(float)((float)(*(float *)&v102 - *a7) / *a8);
    v72 = (unsigned int)(float)((float)(*((float *)&v101 + 1) - *a7) / *a8);
    v73 = (unsigned int)(float)((float)(*(float *)&v101 - *a7) / *a8);
    if ( (v23 & 0x1F) != 0 )
    {
      v74 = 32 - v67;
      if ( v60 < 32 - v67 )
        v74 = *a6;
      *(_DWORD *)(v69 + 4 * v68) = *(_DWORD *)(v69 + 4 * v68) & ~(*((_DWORD *)&basic_game + v74 + 7606) << v67)
                                 | (v73 << v67);
      if ( v74 < v60 )
      {
        v75 = *((_DWORD *)&basic_game + v60 - v74 + 7606);
        *(_DWORD *)(v69 + 4 * v68 + 4) = *(_DWORD *)(v69 + 4 * v68 + 4) & ~v75 | ((v73 & (v75 << v74)) >> v74);
      }
    }
    else
    {
      *(_DWORD *)(v69 + 4 * v68) = v73;
    }
    v78 = *(_DWORD *)(a1 + 1520) + v60;
    *(_DWORD *)(a1 + 1520) = v78;
    v79 = v78 & 0x1F;
    v80 = v78 >> 5;
    v81 = *a6;
    v82 = *(_DWORD *)(a1 + 1512);
    if ( (v78 & 0x1F) != 0 )
    {
      v83 = 32 - v79;
      if ( v81 < 32 - v79 )
        v83 = *a6;
      *(_DWORD *)(v82 + 4 * v80) = *(_DWORD *)(v82 + 4 * v80) & ~(*((_DWORD *)&basic_game + v83 + 7606) << v79)
                                 | (v72 << v79);
      if ( v83 < v81 )
      {
        v84 = *((_DWORD *)&basic_game + v81 - v83 + 7606);
        *(_DWORD *)(v82 + 4 * v80 + 4) = *(_DWORD *)(v82 + 4 * v80 + 4) & ~v84 | ((v72 & (v84 << v83)) >> v83);
      }
    }
    else
    {
      *(_DWORD *)(v82 + 4 * v80) = v72;
    }
    v85 = *(_DWORD *)(a1 + 1520) + v81;
    *(_DWORD *)(a1 + 1520) = v85;
    v86 = v85 & 0x1F;
    v87 = v85 >> 5;
    v88 = *a6;
    v89 = *(_DWORD *)(a1 + 1512);
    if ( (v85 & 0x1F) != 0 )
    {
      v90 = 32 - v86;
      if ( v88 < 32 - v86 )
        v90 = *a6;
      *(_DWORD *)(v89 + 4 * v87) = *(_DWORD *)(v89 + 4 * v87) & ~(*((_DWORD *)&basic_game + v90 + 7606) << v86)
                                 | (v71 << v86);
      if ( v90 < v88 )
      {
        v91 = *((_DWORD *)&basic_game + v88 - v90 + 7606);
        *(_DWORD *)(v89 + 4 * v87 + 4) = *(_DWORD *)(v89 + 4 * v87 + 4) & ~v91 | ((v71 & (v91 << v90)) >> v90);
      }
    }
    else
    {
      *(_DWORD *)(v89 + 4 * v87) = v71;
    }
    v92 = *(_DWORD *)(a1 + 1520) + v88;
    *(_DWORD *)(a1 + 1520) = v92;
    v93 = v92 & 0x1F;
    v94 = v92 >> 5;
    v95 = *a6;
    v96 = *(_DWORD *)(a1 + 1512);
    if ( v93 )
    {
      v97 = 32 - v93;
      if ( v95 < 32 - v93 )
        v97 = *a6;
      *(_DWORD *)(v96 + 4 * v94) = *(_DWORD *)(v96 + 4 * v94) & ~(*((_DWORD *)&basic_game + v97 + 7606) << v93)
                                 | (v70 << v93);
      if ( v97 < v95 )
      {
        v98 = *((_DWORD *)&basic_game + v95 - v97 + 7606);
        *(_DWORD *)(v96 + 4 * v94 + 4) = *(_DWORD *)(v96 + 4 * v94 + 4) & ~v98 | ((v70 & (v98 << v97)) >> v97);
      }
    }
    else
    {
      *(_DWORD *)(v96 + 4 * v94) = v70;
    }
    *(_DWORD *)(a1 + 1520) += v95;
  }
  result = 3 * *v100 + 4 * *a6 + *(_DWORD *)(a1 + 1516);
  *(_DWORD *)(a1 + 1516) = result;
  return result;
}
