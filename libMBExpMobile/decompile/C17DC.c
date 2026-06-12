/*
 * func-name: _ZN14Network_buffer17read_matrix_frameERKiRKfS3_S1_S3_S3_
 * func-address: 0xc17dc
 * export-type: decompile
 * callers: 0xb7998, 0xf4b90
 * callees: none
 */

Network_buffer *__fastcall Network_buffer::read_matrix_frame(
        Network_buffer *this,
        const int *a2,
        const float *a3,
        float *a4,
        const int *a5,
        const float *a6,
        const float *a7,
        float *a8)
{
  int v8; // r5
  int v9; // r9
  int v10; // r10
  int v11; // r5
  char *v13; // r2
  int v14; // r3
  char v15; // r4
  int v16; // r12
  unsigned int v17; // r1
  unsigned int v18; // r4
  int v19; // r6
  const int *v20; // lr
  int v21; // r5
  int v22; // r4
  unsigned int v23; // r11
  int v24; // r0
  int v25; // r8
  int v26; // r3
  unsigned int v27; // r7
  int v28; // r4
  int v29; // r6
  unsigned int v30; // r12
  int v31; // r0
  int v32; // r9
  int v33; // r4
  unsigned int v34; // r7
  int v35; // r2
  int v36; // r6
  unsigned int v37; // r4
  int v38; // r0
  float v39; // s0
  float v40; // s2
  float v41; // s4
  float v42; // s6
  int v43; // r4
  int v44; // r5
  int v45; // r3
  int v46; // r8
  char v47; // r2
  int v48; // r7
  unsigned int v49; // r6
  unsigned int v50; // r4
  int v51; // r6
  int v52; // r2
  int v53; // r12
  unsigned int v54; // r11
  int v55; // r0
  int v56; // r5
  int v57; // r7
  unsigned int v58; // r2
  int v59; // r6
  int v60; // r3
  int v61; // r9
  unsigned int v62; // r12
  int v63; // r0
  int v64; // r5
  int v65; // r2
  int v66; // r7
  int v67; // r3
  unsigned int v68; // r6
  int v69; // r0
  int v70; // r5
  int v71; // r3
  int v72; // r7
  int v73; // r4
  unsigned int v74; // r2
  int v75; // r0
  float v76; // s2
  float v77; // s4
  float v78; // s6
  float v79; // s6
  float v80; // s4
  float v81; // s0
  Network_buffer *result; // r0
  float v83; // s3
  float v84; // s14
  float v85; // s7
  float v86; // s5
  float v87; // s11
  float v88; // s10
  float v89; // s2
  float v90; // s6
  float v91; // s12
  float v92; // s1
  float v95; // [sp+10h] [bp-38h]
  float v96; // [sp+14h] [bp-34h]
  float v97; // [sp+18h] [bp-30h]
  float v98; // [sp+1Ch] [bp-2Ch]

  v8 = *(_DWORD *)a3;
  v9 = a2[380];
  if ( 3 * *(_DWORD *)a3 + v9 + 4 * *(_DWORD *)a6 <= a2[379] )
  {
    v10 = a2[378];
    if ( v8 == 32 )
    {
      v11 = 0;
      v13 = (char *)this + 48;
      v14 = 0;
      do
      {
        v15 = v9 & 7;
        v16 = 8 - (v9 & 7);
        if ( 96 - v11 < v16 )
          v16 = 96 - v11;
        if ( v16 >= 8 - (v14 & 7) )
          v16 = 8 - (v14 & 7);
        v11 += v16;
        v17 = *(unsigned __int8 *)(v10 + (v9 >> 3));
        v9 += v16;
        v18 = (unsigned __int8)v13[v14 >> 3] & ((*((_DWORD *)&basic_game + v16 + 7606) << (v14 & 7)) ^ 0xFF)
            | ((v17 & (*((_DWORD *)&basic_game + v16 + 7606) << v15)) >> v15 << (v14 & 7));
        v13[v14 >> 3] = v18;
        v14 += v16;
        *((_DWORD *)a2 + 380) = v9;
      }
      while ( v11 < 96 );
      v19 = v10;
      v20 = a2;
      if ( v14 < 0 && (unsigned __int8)v18 >> ((v14 + 7) & 7) )
      {
        do
        {
          v21 = 8 - (v14 & 7);
          if ( v21 > -v14 )
            v21 = -v14;
          v13[v14 >> 3] |= *((_BYTE *)&basic_game + 4 * v21 + 30424) << (v14 & 7);
          v14 += v21;
        }
        while ( v14 < 0 );
      }
    }
    else
    {
      v22 = 32 - (a2[380] & 0x1F);
      if ( v8 < v22 )
        v22 = *(_DWORD *)a3;
      v23 = (unsigned int)(*(_DWORD *)(v10 + 4 * (v9 >> 5)) & (*((_DWORD *)&basic_game + v22 + 7606) << (v9 & 0x1F))) >> (v9 & 0x1F);
      if ( v22 < (unsigned int)v8 )
      {
        v24 = *((_DWORD *)&basic_game + v8 - v22 + 7606);
        v23 = v23 & ~(v24 << v22) | ((*(_DWORD *)(v10 + 4 * (v9 >> 5) + 4) & v24) << v22);
      }
      if ( v8 < 0 && v23 >> (v8 - 1) )
        v23 |= ((_DWORD *)&basic_game - v8)[7606] << v8;
      v25 = v9 + v8;
      v26 = (v9 + v8) & 0x1F;
      v27 = 32 - v26;
      *((_DWORD *)a2 + 380) = v9 + v8;
      v28 = *(_DWORD *)a3;
      v29 = (v9 + v8) >> 5;
      if ( *(_DWORD *)a3 < 32 - v26 )
        v27 = *(_DWORD *)a3;
      v30 = (unsigned int)(*(_DWORD *)(v10 + 4 * v29) & (*((_DWORD *)&basic_game + v27 + 7606) << v26)) >> v26;
      if ( v27 < v28 )
      {
        v31 = *((_DWORD *)&basic_game + v28 - v27 + 7606);
        v30 = v30 & ~(v31 << v27) | ((*(_DWORD *)(v10 + 4 * v29 + 4) & v31) << v27);
      }
      if ( v28 < 0 && v30 >> (v28 - 1) )
        v30 |= ((_DWORD *)&basic_game - v28)[7606] << v28;
      v32 = v25 + v28;
      v33 = (v25 + v28) & 0x1F;
      v34 = 32 - v33;
      *((_DWORD *)a2 + 380) = v32;
      v35 = *(_DWORD *)a3;
      v36 = v32 >> 5;
      if ( v35 < 32 - v33 )
        v34 = v35;
      v37 = (unsigned int)(*(_DWORD *)(v10 + 4 * v36) & (*((_DWORD *)&basic_game + v34 + 7606) << v33)) >> v33;
      if ( v34 < v35 )
      {
        v38 = *((_DWORD *)&basic_game + v35 - v34 + 7606);
        v37 = v37 & ~(v38 << v34) | ((*(_DWORD *)(v10 + 4 * v36 + 4) & v38) << v34);
      }
      if ( v35 < 0 )
      {
        v19 = v10;
        if ( v37 >> (v35 - 1) )
          v37 |= ((_DWORD *)&basic_game - v35)[7606] << v35;
      }
      else
      {
        v19 = v10;
      }
      v20 = a2;
      v9 = v32 + v35;
      *((_DWORD *)a2 + 380) = v9;
      v39 = (float)v23 * *(float *)a5;
      v40 = (float)v30 * *(float *)a5;
      v41 = (float)v37 * *(float *)a5;
      v42 = *a4;
      *((_DWORD *)this + 15) = 0;
      *((float *)this + 12) = v39 + v42;
      *((float *)this + 13) = v40 + v42;
      *((float *)this + 14) = v41 + v42;
    }
    v43 = *(_DWORD *)a6;
    if ( *(_DWORD *)a6 == 32 )
    {
      v44 = 0;
      v45 = 0;
      v46 = v19;
      do
      {
        v47 = v9 & 7;
        v48 = 8 - (v9 & 7);
        if ( 128 - v44 < v48 )
          v48 = 128 - v44;
        if ( v48 >= 8 - (v45 & 7) )
          v48 = 8 - (v45 & 7);
        v44 += v48;
        v49 = *(unsigned __int8 *)(v46 + (v9 >> 3));
        v9 += v48;
        v50 = *((unsigned __int8 *)&v95 + (v45 >> 3)) & ((*((_DWORD *)&basic_game + v48 + 7606) << (v45 & 7)) ^ 0xFF)
            | ((v49 & (*((_DWORD *)&basic_game + v48 + 7606) << v47)) >> v47 << (v45 & 7));
        *((_BYTE *)&v95 + (v45 >> 3)) = *((_BYTE *)&v95 + (v45 >> 3))
                                      & ~(*((_BYTE *)&basic_game + 4 * v48 + 30424) << (v45 & 7))
                                      | ((v49 & (*((_DWORD *)&basic_game + v48 + 7606) << v47)) >> v47 << (v45 & 7));
        v45 += v48;
        *((_DWORD *)v20 + 380) = v9;
      }
      while ( v44 < 128 );
      if ( v45 < 0 && (unsigned __int8)v50 >> ((v45 + 7) & 7) )
      {
        do
        {
          v51 = 8 - (v45 & 7);
          if ( v51 > -v45 )
            v51 = -v45;
          *((_BYTE *)&v95 + (v45 >> 3)) |= *((_BYTE *)&basic_game + 4 * v51 + 30424) << (v45 & 7);
          v45 += v51;
        }
        while ( v45 < 0 );
      }
    }
    else
    {
      v52 = 32 - (v9 & 0x1F);
      if ( v43 < v52 )
        v52 = *(_DWORD *)a6;
      v53 = v19;
      v54 = (unsigned int)(*(_DWORD *)(v19 + 4 * (v9 >> 5)) & (*((_DWORD *)&basic_game + v52 + 7606) << (v9 & 0x1F))) >> (v9 & 0x1F);
      if ( v52 < (unsigned int)v43 )
      {
        v55 = *((_DWORD *)&basic_game + v43 - v52 + 7606);
        v54 = v54 & ~(v55 << v52) | ((*(_DWORD *)(v19 + 4 * (v9 >> 5) + 4) & v55) << v52);
      }
      if ( v43 < 0 && v54 >> (v43 - 1) )
        v54 |= ((_DWORD *)&basic_game - v43)[7606] << v43;
      v56 = v9 + v43;
      v57 = (v9 + v43) & 0x1F;
      *((_DWORD *)v20 + 380) = v9 + v43;
      v58 = 32 - v57;
      v59 = *(_DWORD *)a6;
      v60 = (v9 + v43) >> 5;
      if ( *(_DWORD *)a6 < 32 - v57 )
        v58 = *(_DWORD *)a6;
      v61 = v53;
      v62 = (unsigned int)(*(_DWORD *)(v53 + 4 * v60) & (*((_DWORD *)&basic_game + v58 + 7606) << v57)) >> v57;
      if ( v58 < v59 )
      {
        v63 = *((_DWORD *)&basic_game + v59 - v58 + 7606);
        v62 = v62 & ~(v63 << v58) | ((*(_DWORD *)(v61 + 4 * v60 + 4) & v63) << v58);
      }
      if ( v59 < 0 && v62 >> (v59 - 1) )
        v62 |= ((_DWORD *)&basic_game - v59)[7606] << v59;
      v64 = v56 + v59;
      *((_DWORD *)v20 + 380) = v64;
      v65 = 32 - (v64 & 0x1F);
      v66 = *(_DWORD *)a6;
      v67 = v64 >> 5;
      if ( *(_DWORD *)a6 < v65 )
        v65 = *(_DWORD *)a6;
      v68 = (unsigned int)(*(_DWORD *)(v61 + 4 * v67) & (*((_DWORD *)&basic_game + v65 + 7606) << (v64 & 0x1F))) >> (v64 & 0x1F);
      if ( v65 < (unsigned int)v66 )
      {
        v69 = *((_DWORD *)&basic_game + v66 - v65 + 7606);
        v68 = v68 & ~(v69 << v65) | ((*(_DWORD *)(v61 + 4 * v67 + 4) & v69) << v65);
      }
      if ( v66 < 0 && v68 >> (v66 - 1) )
        v68 |= ((_DWORD *)&basic_game - v66)[7606] << v66;
      v70 = v64 + v66;
      *((_DWORD *)v20 + 380) = v70;
      v71 = 32 - (v70 & 0x1F);
      v72 = *(_DWORD *)a6;
      v73 = v70 >> 5;
      if ( *(_DWORD *)a6 < v71 )
        v71 = *(_DWORD *)a6;
      v74 = (unsigned int)(*(_DWORD *)(v61 + 4 * v73) & (*((_DWORD *)&basic_game + v71 + 7606) << (v70 & 0x1F))) >> (v70 & 0x1F);
      if ( v71 < (unsigned int)v72 )
      {
        v75 = *((_DWORD *)&basic_game + v72 - v71 + 7606);
        v74 = v74 & ~(v75 << v71) | ((*(_DWORD *)(v61 + 4 * v73 + 4) & v75) << v71);
      }
      if ( v72 < 0 && v74 >> (v72 - 1) )
        v74 |= ((_DWORD *)&basic_game - v72)[7606] << v72;
      *((_DWORD *)v20 + 380) = v70 + v72;
      v76 = (float)((float)v62 * *a8) + *a7;
      v77 = (float)((float)v68 * *a8) + *a7;
      v78 = (float)((float)v74 * *a8) + *a7;
      v95 = (float)((float)v54 * *a8) + *a7;
      v96 = v76;
      v97 = v77;
      v98 = v78;
    }
  }
  v79 = v96;
  v80 = v97;
  v81 = v98;
  result = this;
  v83 = v79 * (float)(v79 + v79);
  v84 = v80 * (float)(v80 + v80);
  v85 = v81 * (float)(v81 + v81);
  v86 = v96 * (float)(v80 + v80);
  v87 = v97 * (float)(v81 + v81);
  v88 = (float)(v80 + v80) * v95;
  v89 = (float)(v79 + v79) * v95;
  v90 = v96 * (float)(v81 + v81);
  v91 = v86 + (float)(v95 * (float)(v81 + v81));
  v92 = v86 - (float)(v95 * (float)(v81 + v81));
  *(float *)this = 1.0 - (float)(v84 + v85);
  *((float *)this + 1) = v91;
  *((float *)this + 2) = v90 - v88;
  *((float *)this + 4) = v92;
  *((float *)this + 5) = 1.0 - (float)(v83 + v85);
  *((float *)this + 6) = v87 + v89;
  *((float *)this + 8) = v90 + v88;
  *((float *)this + 9) = v87 - v89;
  *((float *)this + 10) = 1.0 - (float)(v83 + v84);
  return result;
}
