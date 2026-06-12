/*
 * func-name: _ZN9rglCamera19compute_clip_planesEv
 * func-address: 0x107d64
 * export-type: decompile
 * callers: 0x54060, 0x107880, 0x1555e0, 0x1bb7c8, 0x1bce58, 0x1d7d80, 0x1f3428, 0x201ad8, 0x201e3c, 0x21c4a8, 0x21f3a4, 0x220e08, 0x233f84, 0x2344e8, 0x234c38, 0x244348, 0x25a7b0, 0x26c880, 0x271d60, 0x273e1c, 0x293808, 0x297538, 0x2af904, 0x2b39f8, 0x2bf210, 0x2bffd0, 0x2c0464, 0x2d69a0, 0x31d790, 0x3251bc
 * callees: 0x516b8
 */

char *__fastcall rglCamera::compute_clip_planes(rglCamera *this)
{
  int v2; // r0
  __int64 v3; // d17
  __int64 v4; // d17
  __int64 v5; // d17
  __int64 v6; // d17
  float v7; // s14
  float v8; // s0
  float v9; // s10
  float v10; // s1
  float v11; // s7
  float v12; // s2
  float v13; // s8
  float v14; // s4
  float v15; // s6
  float v16; // s5
  float v17; // s12
  float v18; // s8
  float v19; // s3
  float v20; // s5
  float v21; // s7
  float v22; // r0
  float v23; // s14
  float v24; // s10
  float v25; // s12
  float v26; // s8
  float v27; // r0
  float v28; // s0
  float v29; // s6
  float v30; // s2
  float v31; // s8
  float v32; // s10
  float v33; // s12
  float v34; // s14
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s4
  float v39; // s12
  float v40; // s6
  float v41; // s12
  float v42; // s8
  float v43; // s10
  float v44; // s12
  float v45; // s12
  float v46; // s3
  float v47; // s14
  float v48; // s1
  float v49; // s3
  float v50; // s3
  float v51; // s5
  __int64 v52; // d17
  __int64 v53; // d17
  char *result; // r0
  __int64 v55; // d17
  float v56; // r0
  float v57; // s0
  float v58; // r0
  float v59; // s0
  float v60; // r0
  float v61; // s0
  float v62; // s0
  float v63; // s8
  float v64; // s4
  float v65; // s2
  float v66; // s14
  float v67; // s1
  float v68; // s10
  float v69; // s12
  float v70; // s6
  float v71; // s8
  float v72; // s12
  __int64 v73; // d17

  v2 = *(unsigned __int8 *)this;
  *((_DWORD *)this + 1) = 6;
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 1) = *((_QWORD *)this + 31);
    *((_QWORD *)this + 2) = v3;
    v4 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 31);
    *((_QWORD *)this + 6) = v4;
    v5 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 9) = *((_QWORD *)this + 31);
    *((_QWORD *)this + 10) = v5;
    v6 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 13) = *((_QWORD *)this + 31);
    *((_QWORD *)this + 14) = v6;
    v7 = *((float *)this + 55);
    v8 = *((float *)this + 70);
    v9 = *((float *)this + 56);
    v10 = *((float *)this + 54);
    v11 = -(float)(v7 * v8);
    v12 = *((float *)this + 58);
    v13 = *((float *)this + 68);
    v14 = *((float *)this + 59);
    v15 = *((float *)this + 60);
    v16 = v13 * v14;
    v17 = (float)-(float)(v10 * v8) - (float)(v12 * v13);
    v18 = (float)-(float)(v9 * v8) - (float)(v13 * v15);
    *((float *)this + 6) = v17;
    *((float *)this + 7) = v11 - v16;
    v19 = (float)(v11 - v16) * (float)(v11 - v16);
    *((float *)this + 8) = v18;
    v20 = *((float *)this + 69);
    *((float *)this + 14) = (float)(v10 * v8) + (float)(v12 * v20);
    *((float *)this + 15) = (float)(v7 * v8) + (float)(v20 * v14);
    *((float *)this + 16) = (float)(v9 * v8) + (float)(v20 * v15);
    v21 = *((float *)this + 67);
    v22 = (float)((float)(v17 * v17) + v19) + (float)(v18 * v18);
    v23 = *((float *)this + 51);
    v24 = *((float *)this + 52);
    v25 = *((float *)this + 50) * v8;
    *((float *)this + 22) = (float)-v25 - (float)(v12 * v21);
    *((float *)this + 23) = (float)-(float)(v23 * v8) - (float)(v21 * v14);
    *((float *)this + 24) = (float)-(float)(v24 * v8) - (float)(v21 * v15);
    v26 = *((float *)this + 66);
    *((float *)this + 30) = v25 + (float)(v12 * v26);
    *((float *)this + 31) = (float)(v23 * v8) + (float)(v26 * v14);
    *((float *)this + 32) = (float)(v24 * v8) + (float)(v26 * v15);
    v27 = sqrtf(v22);
    if ( v27 <= 1.0e-10 )
    {
      v28 = 0.0;
      *((_DWORD *)this + 6) = 0;
      *((_DWORD *)this + 7) = 1065353216;
    }
    else
    {
      *((float *)this + 6) = (float)(1.0 / v27) * *((float *)this + 6);
      *((float *)this + 7) = (float)(1.0 / v27) * *((float *)this + 7);
      v28 = (float)(1.0 / v27) * *((float *)this + 8);
    }
    *((float *)this + 8) = v28;
    v56 = sqrtf(
            (float)((float)(*((float *)this + 14) * *((float *)this + 14))
                  + (float)(*((float *)this + 15) * *((float *)this + 15)))
          + (float)(*((float *)this + 16) * *((float *)this + 16)));
    if ( v56 <= 1.0e-10 )
    {
      v57 = 0.0;
      *((_DWORD *)this + 14) = 0;
      *((_DWORD *)this + 15) = 1065353216;
    }
    else
    {
      *((float *)this + 14) = (float)(1.0 / v56) * *((float *)this + 14);
      *((float *)this + 15) = (float)(1.0 / v56) * *((float *)this + 15);
      v57 = (float)(1.0 / v56) * *((float *)this + 16);
    }
    *((float *)this + 16) = v57;
    v58 = sqrtf(
            (float)((float)(*((float *)this + 22) * *((float *)this + 22))
                  + (float)(*((float *)this + 23) * *((float *)this + 23)))
          + (float)(*((float *)this + 24) * *((float *)this + 24)));
    if ( v58 <= 1.0e-10 )
    {
      v59 = 0.0;
      *((_DWORD *)this + 22) = 0;
      *((_DWORD *)this + 23) = 1065353216;
    }
    else
    {
      *((float *)this + 22) = (float)(1.0 / v58) * *((float *)this + 22);
      *((float *)this + 23) = (float)(1.0 / v58) * *((float *)this + 23);
      v59 = (float)(1.0 / v58) * *((float *)this + 24);
    }
    *((float *)this + 24) = v59;
    v60 = sqrtf(
            (float)((float)(*((float *)this + 30) * *((float *)this + 30))
                  + (float)(*((float *)this + 31) * *((float *)this + 31)))
          + (float)(*((float *)this + 32) * *((float *)this + 32)));
    if ( v60 <= 1.0e-10 )
    {
      v61 = 0.0;
      *((_DWORD *)this + 30) = 0;
      *((_DWORD *)this + 31) = 1065353216;
    }
    else
    {
      *((float *)this + 30) = (float)(1.0 / v60) * *((float *)this + 30);
      *((float *)this + 31) = (float)(1.0 / v60) * *((float *)this + 31);
      v61 = (float)(1.0 / v60) * *((float *)this + 32);
    }
    *((float *)this + 32) = v61;
    result = (char *)this + 152;
    v62 = *((float *)this + 59);
    v63 = *((float *)this + 71);
    v64 = *((float *)this + 60);
    v65 = *((float *)this + 58);
    v66 = v63 * v62;
    v67 = v63 * v64;
    v68 = *((float *)this + 64);
    v69 = v65 * v63;
    v70 = *((float *)this + 62);
    v71 = *((float *)this + 63);
    *((float *)this + 34) = v70 - v69;
    *((float *)this + 35) = v71 - v66;
    *((float *)this + 36) = v68 - v67;
    v72 = *((float *)this + 70);
    *((float *)this + 42) = v70 - (float)(v65 * v72);
    *((float *)this + 43) = v71 - (float)(v72 * v62);
    *((float *)this + 44) = v68 - (float)(v72 * v64);
    v73 = *((_QWORD *)this + 30);
    *((_QWORD *)this + 19) = *((_QWORD *)this + 29);
    *((_QWORD *)this + 20) = v73;
    *((float *)this + 46) = -v65;
    *((float *)this + 47) = -v62;
    *((float *)this + 48) = -v64;
  }
  else
  {
    v29 = *((float *)this + 54);
    v30 = *((float *)this + 68);
    v31 = *((float *)this + 55);
    v32 = *((float *)this + 56);
    v33 = v29 * v30;
    v34 = v30 * v31;
    v35 = *((float *)this + 62);
    v36 = v30 * v32;
    v37 = *((float *)this + 63);
    v38 = *((float *)this + 64);
    *((float *)this + 2) = v33 + v35;
    *((float *)this + 3) = v34 + v37;
    *((float *)this + 4) = v36 + v38;
    v39 = *((float *)this + 69);
    *((float *)this + 10) = (float)(v29 * v39) + v35;
    *((float *)this + 11) = (float)(v39 * v31) + v37;
    *((float *)this + 12) = (float)(v39 * v32) + v38;
    v40 = *((float *)this + 50);
    v41 = *((float *)this + 67);
    v42 = *((float *)this + 51);
    v43 = *((float *)this + 52);
    *((float *)this + 18) = (float)(v40 * v41) + v35;
    *((float *)this + 19) = (float)(v41 * v42) + v37;
    *((float *)this + 20) = (float)(v41 * v43) + v38;
    v44 = *((float *)this + 66);
    *((float *)this + 26) = (float)(v40 * v44) + v35;
    *((float *)this + 27) = (float)(v44 * v42) + v37;
    *((float *)this + 28) = (float)(v44 * v43) + v38;
    v45 = *((float *)this + 58);
    v46 = *((float *)this + 71);
    v47 = *((float *)this + 59);
    v48 = *((float *)this + 60);
    *((float *)this + 34) = v35 - (float)(v45 * v46);
    *((float *)this + 35) = v37 - (float)(v46 * v47);
    *((float *)this + 36) = v38 - (float)(v46 * v48);
    v49 = *((float *)this + 70);
    *((float *)this + 42) = v35 - (float)(v45 * v49);
    *((float *)this + 43) = v37 - (float)(v49 * v47);
    *((float *)this + 44) = v38 - (float)(v49 * v48);
    v50 = -*((float *)this + 55);
    v51 = -*((float *)this + 56);
    *((float *)this + 6) = -*((float *)this + 54);
    *((float *)this + 7) = v50;
    *((float *)this + 8) = v51;
    v52 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 27);
    *((_QWORD *)this + 8) = v52;
    *((float *)this + 22) = -v40;
    *((float *)this + 23) = -v42;
    *((float *)this + 24) = -v43;
    v53 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 15) = *((_QWORD *)this + 25);
    *((_QWORD *)this + 16) = v53;
    result = (char *)this + 152;
    v55 = *((_QWORD *)this + 30);
    *((_QWORD *)this + 19) = *((_QWORD *)this + 29);
    *((_QWORD *)this + 20) = v55;
    *((float *)this + 46) = -v45;
    *((float *)this + 47) = -v47;
    *((float *)this + 48) = -v48;
  }
  return result;
}
