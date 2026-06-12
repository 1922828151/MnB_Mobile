/*
 * func-name: _ZN7rglFont20draw_text_with_imageERK9rglStringRKfRK7rglVec2R12rglMeta_meshRKmS4_S4_jS4_
 * func-address: 0x1d9d7c
 * export-type: decompile
 * callers: 0x21ada0
 * callees: 0x50dac, 0x512bc, 0xacce0, 0xad160, 0xe43b4, 0x103af4, 0x136338, 0x136554, 0x1daf04, 0x1f6840, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e07c, 0x20ea94, 0x20fe6c, 0x352b90, 0x352e0c, 0x3890b0, 0x3a1088
 */

int __fastcall rglFont::draw_text_with_image(
        float *a1,
        int a2,
        int a3,
        int a4,
        float *a5,
        _DWORD *a6,
        int a7,
        float *a8,
        float *a9,
        int a10,
        int *a11)
{
  _DWORD *v12; // r2
  float v13; // s16
  float *v14; // r4
  float v15; // s24
  int v16; // r4
  int v17; // r1
  int *v18; // r0
  int v19; // r1
  _BYTE *v20; // r8
  char *v21; // r5
  signed int v22; // r7
  __int64 v23; // r0
  unsigned int v24; // r6
  int *v25; // r10
  rglMesh *v26; // r2
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r8
  int v32; // r0
  int v33; // r6
  int v34; // r7
  void *v35; // r0
  float v36; // s22
  _DWORD *v37; // r2
  int v38; // r8
  float v39; // s18
  float v40; // s0
  float v41; // s20
  float v42; // s0
  float v43; // s2
  float v44; // s30
  int v45; // r9
  int v46; // r7
  char v47; // r0
  int v48; // r6
  char v49; // r4
  int v50; // r10
  _BYTE *v51; // r0
  unsigned int v52; // r0
  __int16 v53; // r6
  char v54; // r4
  _BYTE *v55; // r0
  int v56; // r4
  _BYTE *v57; // r0
  bool v58; // cc
  float v59; // s16
  float v60; // s26
  float *v61; // r9
  float v62; // s28
  float v63; // s24
  float *v64; // r7
  float *v65; // r8
  float v66; // r0
  float v67; // s2
  float v68; // s0
  float v69; // s0
  _DWORD *v70; // r1
  int v71; // r0
  int v72; // r4
  float *v73; // r1
  float v74; // s30
  float v75; // s23
  float *v76; // r5
  int v77; // r11
  char v78; // r6
  int v79; // r7
  int v80; // r0
  unsigned int v81; // r1
  float v82; // r0
  int v83; // r0
  unsigned int v84; // r1
  bool v85; // zf
  int v86; // r7
  float v87; // r0
  float v88; // s0
  float v89; // s2
  float v90; // s0
  int v91; // r9
  float v92; // s23
  unsigned __int64 *v93; // r2
  unsigned __int64 v94; // d16
  int v95; // r7
  int v96; // r8
  int v97; // r0
  _DWORD *v98; // r0
  int v99; // r6
  int v100; // r7
  unsigned int *v101; // r0
  unsigned int v102; // r1
  bool v103; // zf
  unsigned int v104; // r1
  bool v105; // zf
  int mesh; // r0
  unsigned __int64 *v107; // r1
  float v108; // s0
  float v109; // s0
  float v110; // s23
  _DWORD *v111; // r11
  float v112; // s0
  __int64 v113; // r8
  int v114; // r6
  int v115; // r1
  unsigned int v116; // r0
  char *v117; // r0
  float *v118; // r1
  unsigned int v119; // r7
  int v120; // r6
  float v121; // s2
  float v122; // s4
  float v123; // s2
  float v124; // s6
  float v125; // s4
  rglMesh **v126; // r4
  int v127; // r1
  unsigned int v128; // r5
  rglMesh *v129; // r0
  int v130; // r1
  rglMesh **v131; // r5
  rglMesh **v132; // r10
  int copy; // r4
  float v134; // s0
  float v135; // s2
  float v136; // s0
  float v137; // s4
  rglMesh *v138; // s2
  int *v139; // r0
  _BYTE *v140; // r5
  char *v141; // r6
  int v142; // r1
  signed int v143; // r7
  int v144; // r0
  unsigned int v145; // r9
  int *v146; // r11
  _DWORD *v147; // r4
  int v148; // r1
  int v151; // [sp+30h] [bp-10158h]
  rglMesh *v152; // [sp+38h] [bp-10150h]
  float *v153; // [sp+3Ch] [bp-1014Ch]
  char *v154; // [sp+3Ch] [bp-1014Ch]
  unsigned int v156; // [sp+40h] [bp-10148h]
  unsigned __int64 v157; // [sp+48h] [bp-10140h] BYREF
  _DWORD v158[2]; // [sp+50h] [bp-10138h] BYREF
  _BYTE v159[144]; // [sp+58h] [bp-10130h] BYREF
  int v160; // [sp+E8h] [bp-100A0h] BYREF
  int v161; // [sp+ECh] [bp-1009Ch] BYREF
  int v162; // [sp+F0h] [bp-10098h] BYREF
  int v163; // [sp+F4h] [bp-10094h] BYREF
  unsigned int v164[16322]; // [sp+F8h] [bp-10090h] BYREF
  float v165; // [sp+100F8h] [bp-90h] BYREF
  float v166; // [sp+100FCh] [bp-8Ch] BYREF
  __int64 v167; // [sp+10100h] [bp-88h] BYREF
  int v168; // [sp+10108h] [bp-80h]
  char *v169; // [sp+10110h] [bp-78h] BYREF
  unsigned __int64 *v170; // [sp+10114h] [bp-74h]
  char *v171; // [sp+10118h] [bp-70h]

  v153 = (float *)a4;
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v12 = a6;
  v13 = *a5;
  v14 = a8;
  v15 = a5[1];
  if ( a6[14] == a6[13] )
  {
    v16 = operator new(0x310u);
    rglMesh::rglMesh((rglMesh *)v16);
    v17 = dword_3E5FBC;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v164, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v164);
      rglString::~rglString((rglString *)v164);
      v17 = dword_3E5FBC;
    }
    rglMesh::set_material(v16, v17);
    v12 = a6;
    if ( *(_DWORD *)(v16 + 552) != 1 )
    {
      *(_DWORD *)(v16 + 552) = 1;
      *(_BYTE *)(v16 + 781) = 0;
    }
    if ( *(_DWORD *)(v16 + 520) != 1 )
    {
      *(_DWORD *)(v16 + 520) = 1;
      *(_BYTE *)(v16 + 781) = 0;
    }
    v18 = (int *)a6[14];
    if ( v18 == (int *)a6[15] )
    {
      v20 = (_BYTE *)a6[13];
      v21 = 0;
      v22 = (char *)v18 - v20;
      v23 = 0x100000001LL;
      if ( v22 >> 2 )
        HIDWORD(v23) = v22 >> 2;
      v24 = HIDWORD(v23) + (v22 >> 2);
      if ( !(v24 >> 30) )
        LODWORD(v23) = v24 >> 30;
      HIDWORD(v23) = v24 < v22 >> 2;
      if ( v23 )
        v24 = 0x3FFFFFFF;
      if ( v24 )
      {
        if ( v24 >= 0x40000000 )
LABEL_227:
          sub_3890B0();
        v21 = (char *)operator new(4 * v24);
      }
      v25 = (int *)&v21[4 * (v22 >> 2)];
      if ( v25 )
        *v25 = v16;
      if ( v22 >> 2 )
        memmove(v21, v20, v22);
      if ( v20 )
        operator delete(v20);
      v12 = a6;
      a6[13] = v21;
      a6[14] = v25 + 1;
      a6[15] = &v21[4 * v24];
    }
    else
    {
      v19 = 0;
      if ( v18 )
      {
        *v18 = v16;
        v19 = a6[14];
      }
      a6[14] = v19 + 4;
    }
    v14 = a8;
    if ( (int)v12[28] <= 0 )
      v12[28] = 1;
  }
  v26 = *(rglMesh **)v12[13];
  v152 = v26;
  v27 = *((_DWORD *)v26 + 88);
  if ( *((_DWORD *)v26 + 89) != v27 )
    *((_DWORD *)v26 + 89) = v27;
  v28 = *((_DWORD *)v26 + 91);
  if ( *((_DWORD *)v26 + 92) != v28 )
    *((_DWORD *)v26 + 92) = v28;
  v29 = *((_DWORD *)v26 + 97);
  if ( *((_DWORD *)v26 + 98) != v29 )
    *((_DWORD *)v26 + 98) = v29;
  v30 = *((_DWORD *)v26 + 85);
  if ( *((_DWORD *)v26 + 86) != v30 )
    *((_DWORD *)v26 + 86) = v30;
  v31 = *((_DWORD *)v26 + 94);
  v32 = *((_DWORD *)v26 + 95);
  if ( v32 != v31 )
  {
    v33 = -v31;
    v34 = -v32;
    do
    {
      v35 = *(void **)(4 - v33);
      if ( v35 )
        operator delete(v35);
      v33 -= 16;
    }
    while ( v34 != v33 );
    *((_DWORD *)v152 + 95) = v31;
  }
  v36 = *v14;
  *(float *)&v167 = *v14;
  v37 = v158;
  v38 = 0;
  v39 = *v153;
  *((float *)&v167 + 1) = *v153;
  v168 = *a11;
  v40 = *(float *)(a2 + 32);
  v41 = (float)(v40 * *a5) / *(float *)(a2 + 24);
  v165 = v41;
  v42 = v40 * a5[1];
  v43 = *(float *)(a2 + 28);
  v163 = 0;
  v44 = v42 / v43;
  v166 = v42 / v43;
  v45 = *(_DWORD *)(a3 + 12);
  if ( v45 >= 1 )
  {
    v46 = 0;
    do
    {
      v47 = *(_BYTE *)rglString::operator[](a3, v46);
      if ( (unsigned __int8)(v47 + 16) > 4u || v46 + 3 >= v45 )
      {
        if ( (unsigned __int8)(v47 + 32) > 0xFu || v46 + 2 >= v45 )
        {
          if ( (unsigned __int8)(v47 + 62) > 0x1Du || v46 + 1 >= v45 )
          {
            if ( v47 < 0 )
            {
              ++v46;
              goto LABEL_59;
            }
            v52 = *(unsigned __int8 *)rglString::operator[](a3, v46++);
          }
          else
          {
            v56 = *(unsigned __int8 *)rglString::operator[](a3, v46);
            v57 = (_BYTE *)rglString::operator[](a3, v46 + 1);
            v46 += 2;
            v52 = *v57 & 0x3F | (v56 << 6) & 0x7C0;
          }
        }
        else
        {
          v53 = *(unsigned __int8 *)rglString::operator[](a3, v46);
          v54 = *(_BYTE *)rglString::operator[](a3, v46 + 1);
          v55 = (_BYTE *)rglString::operator[](a3, v46 + 2);
          v46 += 3;
          v52 = (unsigned __int16)(v53 << 12) | ((v54 & 0x3F) << 6) | *v55 & 0x3F;
        }
      }
      else
      {
        v48 = (*(unsigned __int8 *)rglString::operator[](a3, v46) << 18) & 0x1C0000;
        v49 = *(_BYTE *)rglString::operator[](a3, v46 + 1);
        v50 = *(unsigned __int8 *)rglString::operator[](a3, v46 + 2);
        v51 = (_BYTE *)rglString::operator[](a3, v46 + 3);
        v46 += 4;
        v52 = v48 & 0xFFFC0FFF | ((v49 & 0x3F) << 12) | (v50 << 6) & 0xFC0 | *v51 & 0x3F;
      }
      v164[v38++] = v52;
      v163 = v38;
LABEL_59:
      v58 = v46 < v45;
      if ( v46 < v45 )
        v58 = v38 < 0x4000;
    }
    while ( v58 );
  }
  v59 = (float)(v13 + v15) * 7.0;
  if ( (a10 & 0x102) != 0 )
  {
    v60 = 0.0;
    v61 = a8;
    v62 = 0.0;
    v63 = *a8;
    v64 = &v166;
    v65 = a9;
  }
  else
  {
    v162 = 0;
    v66 = COERCE_FLOAT(rglFont::get_word_width((rglFont *)a2, v164, v38, &v162, &v163));
    v61 = a8;
    if ( (a10 & 0x10000) != 0 )
      v67 = *a5 * 0.5;
    else
      v67 = 0.0;
    v63 = *a8;
    v60 = (float)((float)(v41 * 1.001) * v66) + v67;
    v65 = a9;
    v62 = 0.0;
    v64 = &v166;
    v68 = *a9 - *a8;
    if ( v60 > v68 )
    {
      if ( (a10 & 0x4000) != 0 )
      {
        v62 = v60 - v68;
      }
      else
      {
        v69 = v68 / v60;
        v41 = v69 * v41;
        v62 = 0.0;
        v165 = v41;
        v166 = v69 * v44;
      }
    }
  }
  v70 = v158;
  v71 = 0;
  v72 = v163;
  v161 = 0;
  if ( v163 >= 1 )
  {
    v73 = &flt_1DA748;
    if ( (unsigned __int16)(a10 & 0x800) >> 11 )
      v73 = &flt_1DA74C;
    a4 = a2;
    v74 = *v73;
    v64 = &v166;
    v37 = (_DWORD *)(a10 & 0x10000);
    v151 = a10 & 0x10000;
    while ( 1 )
    {
      v75 = v60;
      v70 = (_DWORD *)(a10 & 0x4000);
      v76 = v64;
      v77 = v72;
      if ( (a10 & 0x4000) == 0 )
      {
        v78 = 1;
        v75 = 0.0;
        v77 = v71;
        if ( v151 )
        {
          do
          {
            v79 = 0;
            v80 = v77;
            if ( v77 < v72 )
            {
              while ( 1 )
              {
                v81 = v164[v80];
                v79 = 0;
                if ( v81 == 9 )
                  break;
                if ( v81 == 10 )
                {
                  v79 = 1;
                  break;
                }
                if ( v81 == 32 )
                  break;
                ++v80;
                v79 = 0;
                if ( v80 >= v72 )
                  goto LABEL_85;
              }
              ++v80;
            }
LABEL_85:
            v160 = v80;
            v82 = COERCE_FLOAT(rglFont::get_word_width((rglFont *)a2, v164, v72, &v161, &v160));
            if ( (v78 & 1) == 0 && (float)((float)(v41 * v82) + (float)(*a5 * 0.5)) > (float)(*v65 - *v61) )
              break;
            v77 = v160;
            if ( v160 >= v72 )
            {
              v75 = (float)(v41 * v82) + (float)(*a5 * 0.5);
              break;
            }
            v75 = (float)(v41 * v82) + (float)(*a5 * 0.5);
            v78 = 0;
          }
          while ( !v79 );
        }
        else
        {
          do
          {
            v83 = v77;
            if ( v77 >= v72 )
            {
              v86 = 0;
              v83 = v77;
            }
            else
            {
              while ( 1 )
              {
                v84 = v164[v83];
                v85 = v84 == 9;
                if ( v84 != 9 )
                  v85 = v84 == 32;
                if ( v85 )
                  break;
                v86 = 1;
                if ( v84 == 10 )
                {
                  ++v83;
                  goto LABEL_101;
                }
                if ( ++v83 >= v72 )
                {
                  v86 = 0;
                  goto LABEL_101;
                }
              }
              v86 = 0;
              ++v83;
            }
LABEL_101:
            v160 = v83;
            v87 = COERCE_FLOAT(rglFont::get_word_width((rglFont *)a2, v164, v72, &v161, &v160));
            if ( (v78 & 1) == 0 && (float)((float)(v41 * v87) + 0.0) > (float)(*v65 - *v61) )
              break;
            v77 = v160;
            if ( v160 >= v72 )
            {
              v75 = (float)(v41 * v87) + 0.0;
              break;
            }
            v75 = (float)(v41 * v87) + 0.0;
            v78 = 0;
          }
          while ( !v86 );
        }
      }
      if ( (a10 & 0x18) == 0 || (a10 & 0x300) == 512 )
      {
        v64 = v76;
        v88 = *v61 - v62;
        if ( v151 )
          v36 = v88 + (float)(*a5 * 0.25);
        else
          v36 = v88 + 0.0;
      }
      else
      {
        v64 = v76;
        if ( (a10 & 0x10) != 0 )
        {
          v89 = v75 * 0.5;
          v90 = (float)(*v61 + *v65) * 0.5;
        }
        else
        {
          if ( (a10 & 8) == 0 )
            goto LABEL_119;
          v90 = (float)(*v61 + *v65) - v75;
          if ( v151 )
            v89 = *a5 * 0.25;
          else
            v89 = 0.0;
        }
        v36 = v90 - v89;
      }
      v64[1] = v36;
LABEL_119:
      v91 = v161;
      if ( v161 < v77 )
      {
        v92 = v36 / v41;
        while ( 1 )
        {
          v96 = v164[v91];
          if ( v96 < 512 )
          {
            v70 = (_DWORD *)a2;
            v99 = a2 + 28 * v96 + 88;
          }
          else
          {
            v98 = *(_DWORD **)(*(_DWORD *)(a2 + 72)
                             + 4 * (v96 % (unsigned int)((*(_DWORD *)(a2 + 76) - *(_DWORD *)(a2 + 72)) >> 2)));
            v99 = a2 + 40;
            if ( v98 )
            {
              while ( 1 )
              {
                v70 = (_DWORD *)v98[1];
                if ( v70 == (_DWORD *)v96 )
                  break;
                v98 = (_DWORD *)*v98;
                if ( !v98 )
                {
                  v99 = a2 + 40;
                  goto LABEL_138;
                }
              }
              v99 = (int)(v98 + 2);
            }
          }
LABEL_138:
          if ( v96 == 60 )
            break;
          if ( v96 == 10 )
          {
            v64 = &v166;
          }
          else
          {
            if ( v96 != 9 )
              goto LABEL_158;
            v64 = &v166;
            v36 = v41
                * (float)(v92
                        + (float)((float)(*(float *)(a2 + 14424) * 0.25)
                                + (float)((float)(int)(float)((float)((float)(v36 / v41) - v92) * 4.0) * 0.25)));
            *(float *)&v167 = v36;
          }
LABEL_159:
          if ( ++v91 >= v77 )
            goto LABEL_160;
        }
        v100 = v91 + 5;
        v96 = 60;
        if ( v72 > v91 + 5 )
        {
          v101 = &v164[v91];
          v102 = v101[1];
          v103 = v102 == 105;
          if ( v102 == 105 )
            v103 = v101[2] == 109;
          if ( v103 )
          {
            v104 = v101[3];
            v105 = v104 == 103;
            if ( v104 == 103 )
              v105 = v101[4] == 61;
            if ( v105 )
            {
              rglString::rglString((rglString *)v159);
              v96 = v164[v100];
              if ( v96 == 62 )
              {
                v91 += 5;
              }
              else if ( v100 >= v77 )
              {
                v91 += 5;
              }
              else
              {
                v95 = v91 + 6;
                do
                {
                  rglString::append((rglString *)v159, v96);
                  v96 = v164[v95];
                  v97 = v95 + 1;
                  if ( v96 == 62 )
                    break;
                  v58 = v95++ < v77;
                }
                while ( v58 );
                v91 = v97 - 1;
              }
              rglString::replace_spaces_with_underscores((rglString *)v159);
              if ( v91 < v77 )
              {
                mesh = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v159);
                v158[0] = mesh;
                v157 = __PAIR64__(HIDWORD(v167), LODWORD(v36));
                v64 = &v166;
                v107 = v170;
                if ( v170 == (unsigned __int64 *)v171 )
                {
                  std::vector<image_inside_font_data>::_M_emplace_back_aux<image_inside_font_data const&>(&v169, &v157);
                  mesh = v158[0];
                }
                else
                {
                  v93 = 0;
                  if ( v170 )
                  {
                    v94 = v157;
                    *((_DWORD *)v170 + 2) = v158[0];
                    v93 = v107;
                    *v107 = v94;
                  }
                  v170 = (unsigned __int64 *)((char *)v93 + 12);
                }
                v36 = v36 + (float)(v59 * (float)(*(float *)(mesh + 744) - *(float *)(mesh + 728)));
                *(float *)&v167 = v36;
                rglString::~rglString((rglString *)v159);
                goto LABEL_159;
              }
              rglString::~rglString((rglString *)v159);
            }
          }
        }
LABEL_158:
        v64 = &v166;
        *(float *)&v167 = v36 + (float)(*(float *)(v99 + 16) * v41);
        rglFont::add_character_to_mesh(a2, v96, &v167, a8, a9, &v165, (int)v152, a7);
        v41 = v165;
        v36 = *(float *)&v167 + (float)(*(float *)(v99 + 24) * v165);
        *(float *)&v167 = v36;
        goto LABEL_159;
      }
LABEL_160:
      v61 = a8;
      if ( v151 )
        v108 = *a5 * 0.25;
      else
        v108 = 0.0;
      v65 = a9;
      if ( v63 < (float)(v36 + v108) )
      {
        if ( v151 )
          v109 = *a5 * 0.25;
        else
          v109 = 0.0;
        v63 = v36 + v109;
      }
      v110 = v64[2] + (float)(v74 * (float)((float)((float)(a5[1] * -0.9) * *(float *)(a2 + 32)) * *(float *)(a2 + 36)));
      v64[2] = v110;
      v36 = *a8;
      v161 = v77;
      v71 = v77;
      v64[1] = v36;
      if ( v77 >= v72 )
        goto LABEL_171;
    }
  }
  v110 = v39;
LABEL_171:
  rglMesh::compute_corner_normals(v152, (int)v70, (int)v37, a4);
  v111 = a6;
  if ( (a10 & 0x110) == 0x110 )
    v112 = *v65 - *v61;
  else
    v112 = (float)(v63 - *v61) + 0.0001;
  *a1 = v112;
  a1[1] = (float)(v39 - v110) + 0.001;
  v113 = *(_QWORD *)(v64 + 5);
  v114 = a6[13];
  v115 = -1431655765 * ((HIDWORD(v113) - (int)v113) >> 2);
  v116 = ((a6[14] - v114) >> 2) - 1;
  if ( HIDWORD(v113) != (_DWORD)v113 && v116 == v115 )
  {
    v118 = (float *)(v113 + 4);
    v119 = 0;
    while ( 1 )
    {
      v120 = *(_DWORD *)(v114 + 4 * v119 + 4);
      if ( *(_DWORD *)(v120 + 160) != *((_DWORD *)v118 + 1) )
        break;
      v121 = *(float *)(v120 + 728);
      ++v119;
      v122 = *(float *)(v120 + 744);
      *(float *)(v120 + 444) = v59;
      *(_DWORD *)(v120 + 448) = 0;
      *(_DWORD *)(v120 + 452) = 0;
      *(_DWORD *)(v120 + 460) = 0;
      *(float *)(v120 + 464) = v59;
      *(_DWORD *)(v120 + 468) = 0;
      *(_DWORD *)(v120 + 476) = 0;
      *(_DWORD *)(v120 + 480) = 0;
      v123 = v59 * (float)(v122 - v121);
      *(float *)(v120 + 484) = v59;
      v124 = *(v118 - 1);
      v125 = *v118;
      *(_DWORD *)(v120 + 500) = 1036831949;
      *(float *)(v120 + 492) = v124 + (float)(v123 * 0.5);
      *(float *)(v120 + 496) = v125;
      if ( v119 >= v116 )
      {
        v117 = (char *)v113;
        goto LABEL_224;
      }
      v118 += 3;
      v114 = a6[13];
    }
  }
  else if ( v116 == v115 )
  {
    v117 = (char *)*((_DWORD *)v64 + 5);
    goto LABEL_224;
  }
  v126 = (rglMesh **)a6[13];
  v127 = a6[14];
  if ( (unsigned int)((v127 - (int)v126) >> 2) >= 2 )
  {
    v128 = 1;
    do
    {
      v129 = v126[v128];
      if ( v129 && !*((_BYTE *)v129 + 780) )
      {
        (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v129 + 4))(v129);
        v126 = (rglMesh **)a6[13];
        v127 = a6[14];
      }
      ++v128;
    }
    while ( v128 < (v127 - (int)v126) >> 2 );
  }
  a6[14] = v126;
  if ( v126 == (rglMesh **)a6[15] )
  {
    v131 = (rglMesh **)operator new(4u);
    if ( v131 )
      *v131 = v152;
    if ( v126 )
      operator delete(v126);
    a6[13] = v131;
    a6[14] = v131 + 1;
    a6[15] = v131 + 1;
    v117 = (char *)v113;
  }
  else
  {
    v130 = 0;
    v117 = (char *)v113;
    if ( v126 )
    {
      *v126 = v152;
      HIDWORD(v113) = v170;
      v117 = v169;
      v130 = a6[14];
    }
    a6[14] = v130 + 4;
  }
  if ( (char *)HIDWORD(v113) != v117 )
  {
    v132 = (rglMesh **)(v117 + 4);
    LODWORD(v113) = 0;
    v154 = v117;
    v156 = -1431655765 * ((HIDWORD(v113) - (int)v117) >> 2);
    do
    {
      copy = rglMesh::create_copy(v132[1]);
      v134 = *(float *)(copy + 728);
      v135 = *(float *)(copy + 744);
      *(float *)(copy + 444) = v59;
      *(_DWORD *)(copy + 448) = 0;
      *(_DWORD *)(copy + 452) = 0;
      *(_DWORD *)(copy + 460) = 0;
      *(float *)(copy + 464) = v59;
      *(_DWORD *)(copy + 468) = 0;
      *(_DWORD *)(copy + 476) = 0;
      *(_DWORD *)(copy + 480) = 0;
      v136 = v59 * (float)(v135 - v134);
      *(float *)(copy + 484) = v59;
      v137 = *((float *)v132 - 1);
      v138 = *v132;
      *(_DWORD *)(copy + 500) = 1036831949;
      *(float *)(copy + 492) = v137 + (float)(v136 * 0.5);
      *(_DWORD *)(copy + 496) = v138;
      v139 = (int *)v111[14];
      if ( v139 == (int *)v111[15] )
      {
        v140 = (_BYTE *)v111[13];
        v141 = 0;
        v142 = 1;
        v143 = (char *)v139 - v140;
        v144 = 1;
        if ( v143 >> 2 )
          v144 = v143 >> 2;
        v145 = v144 + (v143 >> 2);
        if ( !(v145 >> 30) )
          v142 = v145 >> 30;
        if ( (v145 < v143 >> 2) | v142 )
          v145 = 0x3FFFFFFF;
        if ( v145 )
        {
          if ( v145 >= 0x40000000 )
            goto LABEL_227;
          v141 = (char *)operator new(4 * v145);
        }
        v146 = (int *)&v141[4 * (v143 >> 2)];
        if ( v146 )
          *v146 = copy;
        if ( v143 >> 2 )
          memmove(v141, v140, v143);
        v147 = v146 + 1;
        if ( v140 )
          operator delete(v140);
        v111 = a6;
        a6[13] = v141;
        a6[14] = v147;
        a6[15] = &v141[4 * v145];
      }
      else
      {
        v148 = 0;
        if ( v139 )
        {
          *v139 = copy;
          v148 = v111[14];
        }
        v111[14] = v148 + 4;
      }
      v132 += 3;
      LODWORD(v113) = v113 + 1;
      if ( (int)v111[28] <= 0 )
        v111[28] = 1;
    }
    while ( (unsigned int)v113 < v156 );
    v117 = v154;
  }
LABEL_224:
  if ( v117 )
    operator delete(v117);
  return _stack_chk_guard;
}
