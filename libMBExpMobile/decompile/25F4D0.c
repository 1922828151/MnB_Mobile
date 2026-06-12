/*
 * func-name: _ZN11rglRenderer4initEv
 * func-address: 0x25f4d0
 * export-type: decompile
 * callers: 0x25799c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglRenderer::init(rglRenderer *this)
{
  char *v1; // r3
  char *v2; // r5
  _DWORD *v3; // r9
  char **v4; // r8
  char *v5; // r4
  char **v6; // r10
  char *v7; // r7
  char *v8; // r11
  char *v9; // r0
  char *v10; // r7
  _DWORD *v11; // r0
  _DWORD *v12; // r6
  void *v13; // r5
  char *v14; // r6
  __int64 v15; // r0
  signed int v16; // r7
  unsigned int v17; // r4
  char *v18; // r9
  char *v19; // r11
  char *v20; // r1
  char *v21; // r7
  char *v22; // r6
  _BYTE *v23; // r9
  signed int v24; // r7
  __int64 v25; // r0
  unsigned int v26; // r4
  char *v27; // r5
  char *v28; // r11
  char *v29; // r1
  char *v30; // r7
  char *v31; // r6
  _BYTE *v32; // r9
  signed int v33; // r7
  __int64 v34; // r0
  unsigned int v35; // r4
  char *v36; // r5
  char *v37; // r11
  char *v38; // r1
  char *v39; // r7
  char *v40; // r6
  _BYTE *v41; // r9
  signed int v42; // r7
  __int64 v43; // r0
  unsigned int v44; // r4
  char *v45; // r5
  char *v46; // r11
  char *v47; // r1
  char *v48; // r7
  char *v49; // r6
  _BYTE *v50; // r9
  signed int v51; // r7
  __int64 v52; // r0
  unsigned int v53; // r4
  char *v54; // r5
  char *v55; // r11
  char *v56; // r1
  char *v57; // r7
  char *v58; // r6
  _BYTE *v59; // r9
  signed int v60; // r7
  __int64 v61; // r0
  unsigned int v62; // r4
  char *v63; // r5
  char *v64; // r11
  char *v65; // r1
  char *v66; // r7
  char *v67; // r6
  _BYTE *v68; // r9
  signed int v69; // r7
  __int64 v70; // r0
  unsigned int v71; // r4
  char *v72; // r5
  char *v73; // r11
  char *v74; // r1
  char *v75; // r7
  char *v76; // r6
  _BYTE *v77; // r9
  signed int v78; // r7
  __int64 v79; // r0
  unsigned int v80; // r4
  char *v81; // r5
  char *v82; // r11
  char *v83; // r1
  char *v84; // r7
  char *v85; // r6
  _BYTE *v86; // r9
  signed int v87; // r7
  __int64 v88; // r0
  unsigned int v89; // r4
  char *v90; // r5
  char *v91; // r11
  char *v92; // r1
  char *v93; // r7
  char *v94; // r6
  _BYTE *v95; // r9
  signed int v96; // r7
  __int64 v97; // r0
  unsigned int v98; // r4
  char *v99; // r5
  char *v100; // r11
  char *v101; // r1
  char *v102; // r7
  char *v103; // r6
  _BYTE *v104; // r9
  signed int v105; // r7
  __int64 v106; // r0
  unsigned int v107; // r4
  char *v108; // r5
  char *v109; // r11
  char *v110; // r0
  char *result; // r0
  char *v112; // r5
  _BYTE *v113; // r9
  signed int v114; // r6
  __int64 v115; // r0
  unsigned int v116; // r7
  char *v117; // r4
  char *v118; // r4
  _DWORD *v120; // [sp+8h] [bp-28h]
  _DWORD *v121; // [sp+8h] [bp-28h]
  _DWORD *v122; // [sp+8h] [bp-28h]
  _DWORD *v123; // [sp+8h] [bp-28h]
  _DWORD *v124; // [sp+8h] [bp-28h]
  _DWORD *v125; // [sp+8h] [bp-28h]
  _DWORD *v126; // [sp+8h] [bp-28h]
  _DWORD *v127; // [sp+8h] [bp-28h]
  _DWORD *v128; // [sp+8h] [bp-28h]
  _DWORD *v129; // [sp+8h] [bp-28h]
  _DWORD *v130; // [sp+8h] [bp-28h]
  _DWORD *v131; // [sp+8h] [bp-28h]

  *((_DWORD *)this + 11226) = 2;
  v1 = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = -1;
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 7) = -1;
  *((_DWORD *)this + 8) = -1;
  v3 = (_DWORD *)((char *)this + 47412);
  v2 = (char *)*((_DWORD *)this + 11853);
  *((_DWORD *)this + 11854) = v2;
  v4 = (char **)((char *)this + 47416);
  v6 = (char **)((char *)this + 47420);
  v5 = (char *)*((_DWORD *)this + 11855);
  v7 = (char *)this + 44908;
  if ( v2 == v5 )
  {
    v11 = (_DWORD *)operator new(4u);
    v12 = v11;
    v5 = (char *)(v11 + 1);
    if ( v11 )
      *v11 = v7;
    if ( v2 )
      operator delete(v2);
    *v3 = v12;
    v8 = (char *)this + 45096;
    *v4 = v5;
    *v6 = v5;
  }
  else
  {
    if ( v2 )
    {
      *(_DWORD *)v2 = v7;
      v1 = *v4;
    }
    v8 = (char *)this + 45096;
    if ( v2 )
      v5 = *v6;
    *v4 = v1 + 4;
    if ( v1 + 4 != v5 )
    {
      *((_DWORD *)v1 + 1) = v8;
      v9 = *v6;
      v10 = *v4 + 4;
      *v4 = v10;
      goto LABEL_29;
    }
  }
  v13 = (void *)*v3;
  v14 = 0;
  v15 = 0x100000001LL;
  v16 = (signed int)&v5[-*v3];
  v120 = v3;
  if ( v16 >> 2 )
    HIDWORD(v15) = v16 >> 2;
  v17 = HIDWORD(v15) + (v16 >> 2);
  if ( !(v17 >> 30) )
    LODWORD(v15) = v17 >> 30;
  HIDWORD(v15) = v17 < v16 >> 2;
  if ( v15 )
    v17 = 0x3FFFFFFF;
  if ( v17 )
  {
    if ( v17 >= 0x40000000 )
      goto LABEL_249;
    v14 = (char *)operator new(4 * v17);
  }
  v18 = &v14[4 * (v16 >> 2)];
  if ( v18 )
    *(_DWORD *)v18 = v8;
  if ( v16 >> 2 )
    memmove(v14, v13, v16);
  v10 = v18 + 4;
  if ( v13 )
    operator delete(v13);
  v3 = v120;
  v9 = &v14[4 * v17];
  *v120 = v14;
  *v4 = v10;
  *v6 = v9;
LABEL_29:
  v19 = (char *)this + 45284;
  if ( v10 == v9 )
  {
    v121 = v3;
    v22 = 0;
    v23 = (_BYTE *)*v3;
    v24 = v9 - v23;
    v25 = 0x100000001LL;
    if ( v24 >> 2 )
      HIDWORD(v25) = v24 >> 2;
    v26 = HIDWORD(v25) + (v24 >> 2);
    if ( !(v26 >> 30) )
      LODWORD(v25) = v26 >> 30;
    HIDWORD(v25) = v26 < v24 >> 2;
    if ( v25 )
      v26 = 0x3FFFFFFF;
    if ( v26 )
    {
      if ( v26 >= 0x40000000 )
        goto LABEL_249;
      v22 = (char *)operator new(4 * v26);
    }
    v27 = &v22[4 * (v24 >> 2)];
    if ( v27 )
      *(_DWORD *)v27 = v19;
    if ( v24 >> 2 )
      memmove(v22, v23, v24);
    v21 = v27 + 4;
    if ( v23 )
      operator delete(v23);
    v3 = v121;
    v9 = &v22[4 * v26];
    *v121 = v22;
    *v4 = v21;
    *v6 = v9;
  }
  else
  {
    v20 = 0;
    if ( v10 )
    {
      *(_DWORD *)v10 = v19;
      v20 = *v4;
      v9 = *v6;
    }
    v21 = v20 + 4;
    *v4 = v20 + 4;
  }
  v28 = (char *)this + 45472;
  if ( v21 == v9 )
  {
    v122 = v3;
    v31 = 0;
    v32 = (_BYTE *)*v3;
    v33 = v9 - v32;
    v34 = 0x100000001LL;
    if ( v33 >> 2 )
      HIDWORD(v34) = v33 >> 2;
    v35 = HIDWORD(v34) + (v33 >> 2);
    if ( !(v35 >> 30) )
      LODWORD(v34) = v35 >> 30;
    HIDWORD(v34) = v35 < v33 >> 2;
    if ( v34 )
      v35 = 0x3FFFFFFF;
    if ( v35 )
    {
      if ( v35 >= 0x40000000 )
        goto LABEL_249;
      v31 = (char *)operator new(4 * v35);
    }
    v36 = &v31[4 * (v33 >> 2)];
    if ( v36 )
      *(_DWORD *)v36 = v28;
    if ( v33 >> 2 )
      memmove(v31, v32, v33);
    v30 = v36 + 4;
    if ( v32 )
      operator delete(v32);
    v3 = v122;
    v9 = &v31[4 * v35];
    *v122 = v31;
    *v4 = v30;
    *v6 = v9;
  }
  else
  {
    v29 = 0;
    if ( v21 )
    {
      *(_DWORD *)v21 = v28;
      v29 = *v4;
      v9 = *v6;
    }
    v30 = v29 + 4;
    *v4 = v29 + 4;
  }
  v37 = (char *)this + 45660;
  if ( v30 == v9 )
  {
    v123 = v3;
    v40 = 0;
    v41 = (_BYTE *)*v3;
    v42 = v9 - v41;
    v43 = 0x100000001LL;
    if ( v42 >> 2 )
      HIDWORD(v43) = v42 >> 2;
    v44 = HIDWORD(v43) + (v42 >> 2);
    if ( !(v44 >> 30) )
      LODWORD(v43) = v44 >> 30;
    HIDWORD(v43) = v44 < v42 >> 2;
    if ( v43 )
      v44 = 0x3FFFFFFF;
    if ( v44 )
    {
      if ( v44 >= 0x40000000 )
        goto LABEL_249;
      v40 = (char *)operator new(4 * v44);
    }
    v45 = &v40[4 * (v42 >> 2)];
    if ( v45 )
      *(_DWORD *)v45 = v37;
    if ( v42 >> 2 )
      memmove(v40, v41, v42);
    v39 = v45 + 4;
    if ( v41 )
      operator delete(v41);
    v3 = v123;
    v9 = &v40[4 * v44];
    *v123 = v40;
    *v4 = v39;
    *v6 = v9;
  }
  else
  {
    v38 = 0;
    if ( v30 )
    {
      *(_DWORD *)v30 = v37;
      v38 = *v4;
      v9 = *v6;
    }
    v39 = v38 + 4;
    *v4 = v38 + 4;
  }
  v46 = (char *)this + 45848;
  if ( v39 == v9 )
  {
    v124 = v3;
    v49 = 0;
    v50 = (_BYTE *)*v3;
    v51 = v9 - v50;
    v52 = 0x100000001LL;
    if ( v51 >> 2 )
      HIDWORD(v52) = v51 >> 2;
    v53 = HIDWORD(v52) + (v51 >> 2);
    if ( !(v53 >> 30) )
      LODWORD(v52) = v53 >> 30;
    HIDWORD(v52) = v53 < v51 >> 2;
    if ( v52 )
      v53 = 0x3FFFFFFF;
    if ( v53 )
    {
      if ( v53 >= 0x40000000 )
        goto LABEL_249;
      v49 = (char *)operator new(4 * v53);
    }
    v54 = &v49[4 * (v51 >> 2)];
    if ( v54 )
      *(_DWORD *)v54 = v46;
    if ( v51 >> 2 )
      memmove(v49, v50, v51);
    v48 = v54 + 4;
    if ( v50 )
      operator delete(v50);
    v3 = v124;
    v9 = &v49[4 * v53];
    *v124 = v49;
    *v4 = v48;
    *v6 = v9;
  }
  else
  {
    v47 = 0;
    if ( v39 )
    {
      *(_DWORD *)v39 = v46;
      v47 = *v4;
      v9 = *v6;
    }
    v48 = v47 + 4;
    *v4 = v47 + 4;
  }
  v55 = (char *)this + 46064;
  if ( v48 == v9 )
  {
    v125 = v3;
    v58 = 0;
    v59 = (_BYTE *)*v3;
    v60 = v9 - v59;
    v61 = 0x100000001LL;
    if ( v60 >> 2 )
      HIDWORD(v61) = v60 >> 2;
    v62 = HIDWORD(v61) + (v60 >> 2);
    if ( !(v62 >> 30) )
      LODWORD(v61) = v62 >> 30;
    HIDWORD(v61) = v62 < v60 >> 2;
    if ( v61 )
      v62 = 0x3FFFFFFF;
    if ( v62 )
    {
      if ( v62 >= 0x40000000 )
        goto LABEL_249;
      v58 = (char *)operator new(4 * v62);
    }
    v63 = &v58[4 * (v60 >> 2)];
    if ( v63 )
      *(_DWORD *)v63 = v55;
    if ( v60 >> 2 )
      memmove(v58, v59, v60);
    v57 = v63 + 4;
    if ( v59 )
      operator delete(v59);
    v3 = v125;
    v9 = &v58[4 * v62];
    *v125 = v58;
    *v4 = v57;
    *v6 = v9;
  }
  else
  {
    v56 = 0;
    if ( v48 )
    {
      *(_DWORD *)v48 = v55;
      v56 = *v4;
      v9 = *v6;
    }
    v57 = v56 + 4;
    *v4 = v56 + 4;
  }
  v64 = (char *)this + 46252;
  if ( v57 == v9 )
  {
    v126 = v3;
    v67 = 0;
    v68 = (_BYTE *)*v3;
    v69 = v9 - v68;
    v70 = 0x100000001LL;
    if ( v69 >> 2 )
      HIDWORD(v70) = v69 >> 2;
    v71 = HIDWORD(v70) + (v69 >> 2);
    if ( !(v71 >> 30) )
      LODWORD(v70) = v71 >> 30;
    HIDWORD(v70) = v71 < v69 >> 2;
    if ( v70 )
      v71 = 0x3FFFFFFF;
    if ( v71 )
    {
      if ( v71 >= 0x40000000 )
        goto LABEL_249;
      v67 = (char *)operator new(4 * v71);
    }
    v72 = &v67[4 * (v69 >> 2)];
    if ( v72 )
      *(_DWORD *)v72 = v64;
    if ( v69 >> 2 )
      memmove(v67, v68, v69);
    v66 = v72 + 4;
    if ( v68 )
      operator delete(v68);
    v3 = v126;
    v9 = &v67[4 * v71];
    *v126 = v67;
    *v4 = v66;
    *v6 = v9;
  }
  else
  {
    v65 = 0;
    if ( v57 )
    {
      *(_DWORD *)v57 = v64;
      v65 = *v4;
      v9 = *v6;
    }
    v66 = v65 + 4;
    *v4 = v65 + 4;
  }
  v73 = (char *)this + 46440;
  if ( v66 == v9 )
  {
    v127 = v3;
    v76 = 0;
    v77 = (_BYTE *)*v3;
    v78 = v9 - v77;
    v79 = 0x100000001LL;
    if ( v78 >> 2 )
      HIDWORD(v79) = v78 >> 2;
    v80 = HIDWORD(v79) + (v78 >> 2);
    if ( !(v80 >> 30) )
      LODWORD(v79) = v80 >> 30;
    HIDWORD(v79) = v80 < v78 >> 2;
    if ( v79 )
      v80 = 0x3FFFFFFF;
    if ( v80 )
    {
      if ( v80 >= 0x40000000 )
        goto LABEL_249;
      v76 = (char *)operator new(4 * v80);
    }
    v81 = &v76[4 * (v78 >> 2)];
    if ( v81 )
      *(_DWORD *)v81 = v73;
    if ( v78 >> 2 )
      memmove(v76, v77, v78);
    v75 = v81 + 4;
    if ( v77 )
      operator delete(v77);
    v3 = v127;
    v9 = &v76[4 * v80];
    *v127 = v76;
    *v4 = v75;
    *v6 = v9;
  }
  else
  {
    v74 = 0;
    if ( v66 )
    {
      *(_DWORD *)v66 = v73;
      v74 = *v4;
      v9 = *v6;
    }
    v75 = v74 + 4;
    *v4 = v74 + 4;
  }
  v82 = (char *)this + 46628;
  if ( v75 == v9 )
  {
    v128 = v3;
    v85 = 0;
    v86 = (_BYTE *)*v3;
    v87 = v9 - v86;
    v88 = 0x100000001LL;
    if ( v87 >> 2 )
      HIDWORD(v88) = v87 >> 2;
    v89 = HIDWORD(v88) + (v87 >> 2);
    if ( !(v89 >> 30) )
      LODWORD(v88) = v89 >> 30;
    HIDWORD(v88) = v89 < v87 >> 2;
    if ( v88 )
      v89 = 0x3FFFFFFF;
    if ( v89 )
    {
      if ( v89 >= 0x40000000 )
        goto LABEL_249;
      v85 = (char *)operator new(4 * v89);
    }
    v90 = &v85[4 * (v87 >> 2)];
    if ( v90 )
      *(_DWORD *)v90 = v82;
    if ( v87 >> 2 )
      memmove(v85, v86, v87);
    v84 = v90 + 4;
    if ( v86 )
      operator delete(v86);
    v3 = v128;
    v9 = &v85[4 * v89];
    *v128 = v85;
    *v4 = v84;
    *v6 = v9;
  }
  else
  {
    v83 = 0;
    if ( v75 )
    {
      *(_DWORD *)v75 = v82;
      v83 = *v4;
      v9 = *v6;
    }
    v84 = v83 + 4;
    *v4 = v83 + 4;
  }
  v91 = (char *)this + 46816;
  if ( v84 == v9 )
  {
    v129 = v3;
    v94 = 0;
    v95 = (_BYTE *)*v3;
    v96 = v9 - v95;
    v97 = 0x100000001LL;
    if ( v96 >> 2 )
      HIDWORD(v97) = v96 >> 2;
    v98 = HIDWORD(v97) + (v96 >> 2);
    if ( !(v98 >> 30) )
      LODWORD(v97) = v98 >> 30;
    HIDWORD(v97) = v98 < v96 >> 2;
    if ( v97 )
      v98 = 0x3FFFFFFF;
    if ( v98 )
    {
      if ( v98 >= 0x40000000 )
        goto LABEL_249;
      v94 = (char *)operator new(4 * v98);
    }
    v99 = &v94[4 * (v96 >> 2)];
    if ( v99 )
      *(_DWORD *)v99 = v91;
    if ( v96 >> 2 )
      memmove(v94, v95, v96);
    v93 = v99 + 4;
    if ( v95 )
      operator delete(v95);
    v3 = v129;
    v9 = &v94[4 * v98];
    *v129 = v94;
    *v4 = v93;
    *v6 = v9;
  }
  else
  {
    v92 = 0;
    if ( v84 )
    {
      *(_DWORD *)v84 = v91;
      v92 = *v4;
      v9 = *v6;
    }
    v93 = v92 + 4;
    *v4 = v92 + 4;
  }
  v100 = (char *)this + 47004;
  if ( v93 == v9 )
  {
    v130 = v3;
    v103 = 0;
    v104 = (_BYTE *)*v3;
    v105 = v9 - v104;
    v106 = 0x100000001LL;
    if ( v105 >> 2 )
      HIDWORD(v106) = v105 >> 2;
    v107 = HIDWORD(v106) + (v105 >> 2);
    if ( !(v107 >> 30) )
      LODWORD(v106) = v107 >> 30;
    HIDWORD(v106) = v107 < v105 >> 2;
    if ( v106 )
      v107 = 0x3FFFFFFF;
    if ( v107 )
    {
      if ( v107 >= 0x40000000 )
        goto LABEL_249;
      v103 = (char *)operator new(4 * v107);
    }
    v108 = &v103[4 * (v105 >> 2)];
    if ( v108 )
      *(_DWORD *)v108 = v100;
    if ( v105 >> 2 )
      memmove(v103, v104, v105);
    v102 = v108 + 4;
    if ( v104 )
      operator delete(v104);
    v3 = v130;
    v9 = &v103[4 * v107];
    *v130 = v103;
    *v4 = v102;
    *v6 = v9;
  }
  else
  {
    v101 = 0;
    if ( v93 )
    {
      *(_DWORD *)v93 = v100;
      v101 = *v4;
      v9 = *v6;
    }
    v102 = v101 + 4;
    *v4 = v101 + 4;
  }
  v109 = (char *)this + 47192;
  if ( v102 != v9 )
  {
    v110 = 0;
    if ( v102 )
    {
      *(_DWORD *)v102 = v109;
      v110 = *v4;
    }
    result = v110 + 4;
    *v4 = result;
    return result;
  }
  v131 = v3;
  v112 = 0;
  v113 = (_BYTE *)*v3;
  v114 = v9 - v113;
  v115 = 0x100000001LL;
  if ( v114 >> 2 )
    HIDWORD(v115) = v114 >> 2;
  v116 = HIDWORD(v115) + (v114 >> 2);
  if ( !(v116 >> 30) )
    LODWORD(v115) = v116 >> 30;
  HIDWORD(v115) = v116 < v114 >> 2;
  if ( v115 )
    v116 = 0x3FFFFFFF;
  if ( v116 )
  {
    if ( v116 < 0x40000000 )
    {
      v112 = (char *)operator new(4 * v116);
      goto LABEL_242;
    }
LABEL_249:
    sub_3890B0();
  }
LABEL_242:
  v117 = &v112[4 * (v114 >> 2)];
  if ( v117 )
    *(_DWORD *)v117 = v109;
  if ( v114 >> 2 )
    memmove(v112, v113, v114);
  v118 = v117 + 4;
  if ( v113 )
    operator delete(v113);
  *v131 = v112;
  result = &v112[4 * v116];
  *v4 = v118;
  *v6 = result;
  return result;
}
