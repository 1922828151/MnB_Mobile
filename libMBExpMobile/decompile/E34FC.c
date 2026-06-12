/*
 * func-name: _ZN11rglManifold9recomputeEv
 * func-address: 0xe34fc
 * export-type: decompile
 * callers: 0xd6e20, 0x11ce40, 0x312454
 * callees: 0x512bc, 0x516b8, 0x116880, 0x20ddf0, 0x20df1c, 0x24f4d4, 0x352714, 0x352dec, 0x3a1134
 */

int __fastcall rglManifold::recompute(rglManifold *this)
{
  int v2; // r8
  int v3; // r10
  unsigned int v4; // r4
  int v5; // r0
  unsigned int v6; // r7
  _DWORD *v7; // r6
  _DWORD *v8; // r5
  unsigned int v9; // r7
  int v10; // lr
  int v11; // r2
  int v12; // r0
  int v13; // r1
  int v14; // r3
  int v15; // r8
  int v16; // r7
  int v17; // r0
  int v18; // r1
  int v19; // r11
  int v20; // r6
  int v21; // r10
  int v22; // r6
  char v23; // r1
  int v24; // r0
  int v25; // r2
  int v26; // r3
  int v27; // r0
  int v28; // r0
  int v29; // r1
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  int v33; // r1
  int v34; // r1
  int v35; // r0
  int v36; // r12
  unsigned int v37; // r3
  int v38; // r1
  int v39; // r0
  int v40; // r2
  int v41; // r6
  int v42; // r7
  unsigned int v43; // r8
  int v44; // r12
  int v45; // r7
  int v46; // r2
  int v47; // r0
  int v48; // r1
  int v49; // r3
  float *v50; // r6
  int v51; // r3
  float *v52; // r3
  int v53; // r2
  int v54; // r0
  float v55; // s2
  int v56; // r2
  unsigned int v57; // r0
  int v58; // r1
  float *v59; // r2
  int v60; // t1
  float *v61; // r7
  float *v62; // r3
  float v63; // s4
  float v64; // s6
  unsigned int v65; // r8
  int v66; // r4
  int v67; // r0
  float *v68; // r7
  float *v69; // r2
  float *v70; // r1
  float v71; // s2
  float v72; // s4
  float v73; // s8
  float v74; // s6
  float v75; // s12
  float v76; // s10
  float v77; // s2
  float v78; // s8
  int v79; // r6
  float v80; // r0
  float v81; // s2
  int v82; // r1
  int v83; // r7
  int v84; // r6
  float *v85; // r1
  float *v86; // r3
  float *v87; // r0
  float v88; // s0
  float v89; // s4
  float v90; // s12
  float v91; // s8
  float v92; // s2
  float v93; // s10
  float v94; // s4
  float v95; // s6
  int v96; // r2
  _QWORD *v97; // r3
  _QWORD *v98; // r7
  _QWORD *v99; // r1
  __int64 v100; // d17
  __int64 v101; // d17
  float v102; // s0
  unsigned int v103; // r6
  unsigned int v104; // r3
  float *v105; // r7
  float v106; // s4
  float v107; // s2
  float v108; // s2
  float v109; // s2
  unsigned int v110; // r2
  int v111; // r4
  int v112; // r1
  int v113; // r3
  int v114; // r7
  int v115; // r1
  int v116; // r2
  _DWORD *v117; // r3
  unsigned int v118; // r6
  void *v119; // r0
  _DWORD *v120; // r4
  int v122; // [sp+10h] [bp-118h]
  int v123; // [sp+14h] [bp-114h]
  _DWORD *v124; // [sp+18h] [bp-110h]
  _DWORD *v125; // [sp+20h] [bp-108h]
  int v126; // [sp+24h] [bp-104h] BYREF
  _BYTE v127[144]; // [sp+28h] [bp-100h] BYREF
  __int64 v128; // [sp+B8h] [bp-70h] BYREF
  __int64 v129; // [sp+C0h] [bp-68h]
  __int64 v130; // [sp+C8h] [bp-60h]
  __int64 v131; // [sp+D0h] [bp-58h]
  int v132; // [sp+D8h] [bp-50h]

  v2 = *(_DWORD *)this;
  v3 = *((_DWORD *)this + 1);
  v4 = 954437177 * ((v3 - *(_DWORD *)this) >> 2);
  __SET_PAIR__(v5, v6, 4LL * v4);
  if ( !is_mul_ok(4u, v4) )
    v5 = 1;
  if ( v5 )
    v6 = -1;
  v7 = (_DWORD *)operator new[](v6);
  v8 = (_DWORD *)operator new[](v6);
  if ( v3 != v2 )
  {
    v9 = 0;
    do
    {
      v8[v9] = operator new[](0x80u);
      v7[v9++] = 0;
    }
    while ( v9 < v4 );
  }
  v10 = *((_DWORD *)this + 4);
  v11 = *((_DWORD *)this + 3);
  v12 = v10;
  v13 = v10;
  v125 = v7;
  if ( v10 != v11 )
  {
    v124 = (_DWORD *)((char *)this + 24);
    v14 = 0;
    v122 = 0;
    do
    {
      v15 = 17 * v14;
      v16 = v14;
      v17 = 0;
      v18 = *(_DWORD *)(v11 + 136 * v14);
      if ( v18 >= 1 )
      {
        while ( 1 )
        {
          v19 = v17;
          v20 = v11 + 8 * v15 + 4;
          v123 = v17 + 1;
          v21 = *(_DWORD *)(v20 + 4 * v17);
          v22 = *(_DWORD *)(v20 + 4 * ((v17 + 1) % v18));
          if ( (int)v125[v21] >= 1 )
          {
            v23 = 0;
            v24 = 0;
            do
            {
              v25 = *(_DWORD *)(v8[v21] + 4 * v24);
              v26 = *((_DWORD *)this + 6) + 36 * v25;
              if ( *(_DWORD *)(v26 + 16) != v22 && *(_DWORD *)(v26 + 12) == v22 )
              {
                *(_DWORD *)(*((_DWORD *)this + 3) + 8 * v15 + 4 * v19 + 20) = v25;
                *(_DWORD *)(*((_DWORD *)this + 6) + 36 * *(_DWORD *)(v8[v21] + 4 * v24) + 8) = v16;
                ++*(_DWORD *)(*((_DWORD *)this + 6) + 36 * *(_DWORD *)(v8[v21] + 4 * v24));
                v23 = 1;
                if ( *(int *)(*((_DWORD *)this + 6) + 36 * *(_DWORD *)(v8[v21] + 4 * v24)) >= 3 )
                  *(_DWORD *)(*((_DWORD *)this + 6) + 36 * *(_DWORD *)(v8[v21] + 4 * v24)) = 2;
              }
              ++v24;
            }
            while ( v24 < v125[v21] );
            if ( (v23 & 1) != 0 )
              goto LABEL_29;
          }
          HIDWORD(v129) = v21;
          LODWORD(v130) = v22;
          v27 = *((_DWORD *)this + 7);
          if ( v27 == *((_DWORD *)this + 8) )
          {
            std::vector<rglManifold_edge>::_M_emplace_back_aux<rglManifold_edge>(v124, &v128);
            v28 = *((_DWORD *)this + 7);
          }
          else
          {
            v29 = 0;
            if ( v27 )
            {
              v30 = v129;
              v31 = v130;
              v32 = v131;
              v33 = v132;
              *(_QWORD *)v27 = v128;
              *(_QWORD *)(v27 + 8) = v30;
              *(_QWORD *)(v27 + 16) = v31;
              *(_QWORD *)(v27 + 24) = v32;
              *(_DWORD *)(v27 + 32) = v33;
              v29 = *((_DWORD *)this + 7);
            }
            v28 = v29 + 36;
            *((_DWORD *)this + 7) = v29 + 36;
          }
          v34 = v125[v22];
          if ( v34 <= 31 )
            break;
          if ( v122 )
            goto LABEL_29;
          rglString::rglString((rglString *)v127, "WARNING: neighbour faces exceeds the maximum in manifold");
          v126 = -30584;
          post_message_to_screen((const rglString *)v127, &v126);
          rglString::~rglString((rglString *)v127);
          v11 = *((_DWORD *)this + 3);
          v122 = 1;
          v18 = *(_DWORD *)(v11 + 8 * v15);
LABEL_30:
          v17 = v123;
          if ( v123 >= v18 )
            goto LABEL_31;
        }
        v35 = 954437177 * ((v28 - *v124) >> 2) - 1;
        *(_DWORD *)(v8[v22] + 4 * v34) = v35;
        ++v125[v22];
        *(_DWORD *)(*((_DWORD *)this + 6) + 36 * v35 + 4) = v16;
        *(_DWORD *)(*((_DWORD *)this + 6) + 36 * v35 + 8) = -1;
        *(_DWORD *)(*((_DWORD *)this + 6) + 36 * v35) = 1;
        *(_DWORD *)(*((_DWORD *)this + 3) + 8 * v15 + 4 * v19 + 20) = v35;
LABEL_29:
        v11 = *((_DWORD *)this + 3);
        v18 = *(_DWORD *)(v11 + 8 * v15);
        goto LABEL_30;
      }
LABEL_31:
      v10 = *((_DWORD *)this + 4);
      v14 = v16 + 1;
    }
    while ( v16 + 1 < (unsigned int)(-252645135 * ((v10 - v11) >> 3)) );
    if ( v10 == v11 )
    {
      v10 = v11;
    }
    else
    {
      v36 = 0;
      v37 = 0;
      do
      {
        v38 = 0;
        v39 = v36;
        if ( *(int *)(v11 + 136 * v37) > 0 )
        {
          do
          {
            v40 = v11 + 4 * v39++;
            ++v38;
            v41 = *v124 + 36 * *(_DWORD *)(v40 + 20);
            v42 = *(_DWORD *)(v41 + 4);
            if ( v37 == v42 )
              v42 = *(_DWORD *)(v41 + 8);
            *(_DWORD *)(v40 + 40) = v42;
            v11 = *((_DWORD *)this + 3);
          }
          while ( v38 < *(_DWORD *)(v11 + 136 * v37) );
          v10 = *((_DWORD *)this + 4);
        }
        v36 += 34;
        ++v37;
      }
      while ( v37 < -252645135 * ((v10 - v11) >> 3) );
      if ( v10 != v11 )
      {
        v43 = 0;
        v44 = 1;
        v12 = v11;
        do
        {
          v45 = v44;
          v46 = v12 + 136 * v43;
          v47 = 0;
          *(_QWORD *)(v46 + 116) = 0;
          *(_DWORD *)(v46 + 124) = 0;
          v48 = *((_DWORD *)this + 3);
          v49 = *(_DWORD *)(v48 + 136 * v43);
          v50 = (float *)(v48 + 136 * v43 + 116);
          if ( v49 >= 1 )
          {
            do
            {
              v51 = *(_DWORD *)(v48 + 4 * v45++);
              ++v47;
              v52 = (float *)(*(_DWORD *)this + 36 * v51);
              v53 = v48 + 136 * v43;
              *v50 = *v52 + *v50;
              *(float *)(v53 + 120) = v52[1] + *(float *)(v53 + 120);
              *(float *)(v53 + 124) = v52[2] + *(float *)(v53 + 124);
              v48 = *((_DWORD *)this + 3);
              v49 = *(_DWORD *)(v48 + 136 * v43);
              v50 = (float *)(v48 + 136 * v43 + 116);
            }
            while ( v47 < v49 );
          }
          v54 = v48 + 136 * v43;
          v44 += 34;
          ++v43;
          v55 = 1.0 / (float)v49;
          *v50 = v55 * *v50;
          *(float *)(v54 + 120) = v55 * *(float *)(v54 + 120);
          *(float *)(v54 + 124) = v55 * *(float *)(v54 + 124);
          v12 = *((_DWORD *)this + 3);
          v10 = *((_DWORD *)this + 4);
          v13 = v10;
        }
        while ( v43 < -252645135 * ((v10 - v12) >> 3) );
        goto LABEL_48;
      }
    }
    v12 = v11;
    v13 = v11;
  }
LABEL_48:
  v56 = *((_DWORD *)this + 6);
  if ( *((_DWORD *)this + 7) != v56 )
  {
    v57 = 0;
    v58 = 16;
    do
    {
      v60 = *(_DWORD *)(v56 + v58);
      v59 = (float *)(v56 + v58);
      v58 += 36;
      ++v57;
      v61 = (float *)(*(_DWORD *)this + 36 * v60);
      v62 = (float *)(*(_DWORD *)this + 36 * *((_DWORD *)v59 - 1));
      v63 = (float)(v62[1] + v61[1]) * 0.5;
      v64 = (float)(v62[2] + v61[2]) * 0.5;
      v59[1] = (float)(*v62 + *v61) * 0.5;
      v59[2] = v63;
      v59[3] = v64;
      v56 = *((_DWORD *)this + 6);
    }
    while ( v57 < 954437177 * ((*((_DWORD *)this + 7) - v56) >> 2) );
    v10 = *((_DWORD *)this + 4);
    v12 = *((_DWORD *)this + 3);
    v13 = v10;
  }
  if ( v13 == v12 )
  {
    v96 = v12;
  }
  else
  {
    v65 = 0;
    v66 = 100;
    do
    {
      v67 = v12 + v66;
      v68 = (float *)(*(_DWORD *)this + 36 * *(_DWORD *)(v67 - 96));
      v69 = (float *)(*(_DWORD *)this + 36 * *(_DWORD *)(v67 - 88));
      v70 = (float *)(*(_DWORD *)this + 36 * *(_DWORD *)(v67 - 92));
      v71 = v68[1];
      v72 = *v69 - *v68;
      v73 = v68[2];
      v74 = v69[1] - v71;
      v75 = v69[2] - v73;
      v76 = v70[2] - v73;
      v77 = v70[1] - v71;
      v78 = *v70 - *v68;
      *(float *)(v67 - 16) = (float)(v77 * v75) - (float)(v76 * v74);
      *(float *)(v67 - 12) = (float)(v76 * v72) - (float)(v78 * v75);
      *(float *)(v67 - 8) = (float)(v78 * v74) - (float)(v77 * v72);
      v79 = *((_DWORD *)this + 3) + v66;
      v80 = sqrtf(
              (float)((float)(*(float *)(v79 - 16) * *(float *)(v79 - 16))
                    + (float)(*(float *)(v79 - 12) * *(float *)(v79 - 12)))
            + (float)(*(float *)(v79 - 8) * *(float *)(v79 - 8)));
      if ( v80 <= 1.0e-10 )
      {
        v81 = 0.0;
        *(_DWORD *)(v79 - 16) = 0;
        *(_DWORD *)(v79 - 12) = 1065353216;
      }
      else
      {
        *(float *)(v79 - 16) = (float)(1.0 / v80) * *(float *)(v79 - 16);
        *(float *)(v79 - 12) = (float)(1.0 / v80) * *(float *)(v79 - 12);
        v81 = (float)(1.0 / v80) * *(float *)(v79 - 8);
      }
      *(float *)(v79 - 8) = v81;
      *(float *)(*((_DWORD *)this + 3) + v66) = fabsf(v80) * 0.5;
      v12 = *((_DWORD *)this + 3);
      v82 = v12 + v66;
      if ( *(int *)(v12 + v66 - 100) >= 4 )
      {
        v83 = *(_DWORD *)(v82 - 88);
        v84 = *(_DWORD *)(v82 - 96);
        v85 = (float *)(*(_DWORD *)this + 36 * *(_DWORD *)(v82 - 84));
        v86 = (float *)(*(_DWORD *)this + 36 * v84);
        v87 = (float *)(*(_DWORD *)this + 36 * v83);
        v88 = v86[1];
        v89 = v86[2];
        v90 = v85[2] - v89;
        v91 = *v87 - *v86;
        v92 = *v85 - *v86;
        v93 = v87[2] - v89;
        v94 = v85[1] - v88;
        v95 = v87[1] - v88;
        *(float *)(*((_DWORD *)this + 3) + v66) = *(float *)(*((_DWORD *)this + 3) + v66)
                                                + (float)(COERCE_FLOAT(
                                                            COERCE_UNSIGNED_INT(
                                                              sqrtf(
                                                                (float)((float)((float)(v91 * v94) - (float)(v95 * v92))
                                                                      * (float)((float)(v91 * v94) - (float)(v95 * v92)))
                                                              + (float)((float)((float)((float)(v95 * v90)
                                                                                      - (float)(v93 * v94))
                                                                              * (float)((float)(v95 * v90)
                                                                                      - (float)(v93 * v94)))
                                                                      + (float)((float)((float)(v93 * v92)
                                                                                      - (float)(v91 * v90))
                                                                              * (float)((float)(v93 * v92)
                                                                                      - (float)(v91 * v90))))))
                                                          & 0x7FFFFFFF)
                                                        * 0.5);
        v12 = *((_DWORD *)this + 3);
      }
      v10 = *((_DWORD *)this + 4);
      v66 += 136;
      ++v65;
      v96 = v10;
    }
    while ( v65 < -252645135 * ((v10 - v12) >> 3) );
  }
  v97 = *(_QWORD **)this;
  v98 = (_QWORD *)*((_DWORD *)this + 1);
  v99 = v98;
  if ( v98 != *(_QWORD **)this )
  {
    v100 = v97[1];
    *(_QWORD *)((char *)this + 52) = *v97;
    *(_QWORD *)((char *)this + 60) = v100;
    v101 = v97[1];
    *(_QWORD *)((char *)this + 68) = *v97;
    *(_QWORD *)((char *)this + 76) = v101;
    v99 = v97;
  }
  if ( v98 != v99 )
  {
    v102 = *((float *)this + 13);
    v103 = 0;
    v104 = 954437177 * (((char *)v98 - (char *)v99) >> 2);
    v105 = (float *)v99 + 1;
    do
    {
      v106 = *(v105 - 1);
      if ( v102 > v106 )
      {
        v102 = *(v105 - 1);
        *((float *)this + 13) = v106;
      }
      v107 = *(v105 - 1);
      ++v103;
      if ( *((float *)this + 17) < v107 )
        *((float *)this + 17) = v107;
      v108 = *v105;
      if ( *((float *)this + 14) > *v105 )
      {
        *((float *)this + 14) = v108;
        v108 = *v105;
      }
      if ( *((float *)this + 18) < v108 )
        *((float *)this + 18) = v108;
      v109 = v105[1];
      if ( *((float *)this + 15) > v109 )
      {
        *((float *)this + 15) = v109;
        v109 = v105[1];
      }
      v105 += 9;
      if ( *((float *)this + 19) < v109 )
        *((float *)this + 19) = v109;
    }
    while ( v103 < v104 );
  }
  if ( v96 != v12 )
  {
    v110 = 0;
    v111 = 40;
    do
    {
      v112 = 0;
      v113 = v111;
      if ( *(int *)(v12 + 136 * v110) >= 1 )
      {
        do
        {
          v114 = *(_DWORD *)(v12 + v113);
          ++v112;
          if ( v114 != -1 )
            v12 += v113;
          v113 += 4;
          if ( v114 != -1 )
          {
            *(_DWORD *)(v12 + 16) = 1065353216;
            v12 = *((_DWORD *)this + 3);
          }
        }
        while ( v112 < *(_DWORD *)(v12 + 136 * v110) );
        v10 = *((_DWORD *)this + 4);
      }
      v111 += 136;
      ++v110;
    }
    while ( v110 < -252645135 * ((v10 - v12) >> 3) );
  }
  if ( v125 )
    operator delete[](v125);
  v115 = *(_DWORD *)this;
  v116 = *((_DWORD *)this + 1);
  v117 = v8;
  if ( v116 != *(_DWORD *)this )
  {
    v118 = 0;
    do
    {
      v119 = (void *)v117[v118];
      v120 = v117;
      if ( v119 )
      {
        operator delete[](v119);
        v115 = *(_DWORD *)this;
        v116 = *((_DWORD *)this + 1);
      }
      ++v118;
      v117 = v120;
    }
    while ( v118 < 954437177 * ((v116 - v115) >> 2) );
  }
  if ( v117 )
    operator delete[](v117);
  return _stack_chk_guard;
}
