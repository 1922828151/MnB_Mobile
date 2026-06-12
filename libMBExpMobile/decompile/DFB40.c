/*
 * func-name: _ZN7Mission23place_auto_entry_pointsEv
 * func-address: 0xdfb40
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x57fc0, 0x88afc
 */

_QWORD *__fastcall Mission::place_auto_entry_points(Mission *this)
{
  int v1; // r11
  int v2; // r5
  unsigned int v3; // r0
  int v4; // r1
  _BOOL4 v5; // r2
  char *v6; // r9
  unsigned int v7; // r2
  float v8; // s0
  char *v9; // r1
  float *v10; // r0
  float v11; // s2
  int v12; // s0
  rglMat3 *v13; // r0
  _DWORD *v14; // r3
  char *v15; // r2
  _QWORD *v16; // r1
  __int64 v17; // d17
  __int64 v18; // d17
  __int64 v19; // d16
  __int64 v20; // d17
  __int64 v21; // d18
  __int64 v22; // d19
  __int64 v23; // d20
  __int64 v24; // d21
  __int64 v25; // d23
  float v26; // s2
  float v27; // s6
  __int64 v28; // d23
  __int64 v29; // d16
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  __int64 v33; // d20
  __int64 v34; // d21
  __int64 v35; // d18
  __int64 v36; // d19
  __int64 v37; // d16
  __int64 v38; // d17
  __int64 v39; // d23
  __int64 v40; // d20
  __int64 v41; // d21
  float v42; // s2
  float v43; // s6
  unsigned int v44; // r1
  _DWORD *v45; // r0
  int v47; // r5
  float v48; // s20
  float v49; // s18
  char *v50; // r8
  float v51; // s4
  float v52; // s2
  char *v53; // r10
  float v54; // s26
  float v55; // s28
  float v56; // s0
  float v57; // s28
  float v58; // s26
  signed int v59; // r1
  float v60; // r6
  float v61; // r5
  float v62; // r0
  unsigned int v63; // r2
  float v64; // s0
  float v65; // s4
  __int64 v66; // d16
  __int64 v67; // d17
  __int64 v68; // d21
  __int64 v69; // d18
  __int64 v70; // d19
  char *v71; // r0
  char *v72; // r8
  int v73; // r10
  float *v74; // r11
  int v75; // r5
  float v76; // s6
  float v77; // s12
  float v78; // s26
  float v79; // s4
  float v80; // s6
  float v81; // s28
  float v82; // s0
  char *v83; // r7
  int v84; // r4
  __int64 v85; // d18
  __int64 v86; // d19
  __int64 v87; // d20
  __int64 v88; // d21
  __int64 v89; // d23
  __int64 v90; // d16
  __int64 v91; // d17
  _QWORD *result; // r0
  char *v93; // [sp+4h] [bp-FCh]
  _DWORD *v94; // [sp+1Ch] [bp-E4h]
  _DWORD *v95; // [sp+20h] [bp-E0h]
  _DWORD *v96; // [sp+24h] [bp-DCh]
  _DWORD *v97; // [sp+28h] [bp-D8h]
  _DWORD *v98; // [sp+2Ch] [bp-D4h]
  _DWORD *v99; // [sp+30h] [bp-D0h]
  float *v100; // [sp+34h] [bp-CCh]
  _DWORD *v101; // [sp+38h] [bp-C8h]
  float *v102; // [sp+3Ch] [bp-C4h]
  float *v103; // [sp+3Ch] [bp-C4h]
  rglMat3 *v104; // [sp+40h] [bp-C0h]
  rglMat3 *v105; // [sp+40h] [bp-C0h]
  float *v107; // [sp+48h] [bp-B8h]
  int v108; // [sp+48h] [bp-B8h]
  int v109; // [sp+48h] [bp-B8h]
  _DWORD *v110; // [sp+4Ch] [bp-B4h]
  float *v111; // [sp+4Ch] [bp-B4h]
  float *v112; // [sp+50h] [bp-B0h]
  float *v113; // [sp+50h] [bp-B0h]
  float *v114; // [sp+54h] [bp-ACh]
  float *v115; // [sp+54h] [bp-ACh]
  float *v116; // [sp+58h] [bp-A8h]
  float *v117; // [sp+58h] [bp-A8h]
  float *v118; // [sp+5Ch] [bp-A4h]
  __int64 v119; // [sp+60h] [bp-A0h]
  __int64 v120; // [sp+68h] [bp-98h]
  __int64 v121; // [sp+70h] [bp-90h] BYREF
  __int64 v122; // [sp+78h] [bp-88h]
  __int64 v123; // [sp+80h] [bp-80h] BYREF
  __int64 v124; // [sp+88h] [bp-78h]
  int v125; // [sp+90h] [bp-70h] BYREF
  float v126; // [sp+94h] [bp-6Ch] BYREF

  if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                 + 17576 * *((_DWORD *)this + 11509)
                 + 321)
      & 4) != 0 )
  {
    *((_DWORD *)this + 10399) = 5;
    v1 = 0;
    v2 = 0;
    v3 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    vc_rand_seed = v3;
    v4 = HIWORD(v3) & 1;
    v118 = (float *)((char *)this + 4 * v4 + 49584);
    v116 = (float *)((char *)this + 4 * v4 + 49576);
    v5 = !(v3 & 0x10000);
    v114 = (float *)((char *)this + 4 * v5 + 49584);
    v112 = (float *)((char *)this + 4 * v5 + 49576);
    v6 = (char *)this + 2712;
    v110 = (_DWORD *)((unsigned int)&v121 | (4 * v4));
    v107 = (float *)((unsigned int)&v123 | (4 * v4));
    v104 = (rglMat3 *)((unsigned int)&v121 | (4 * v5));
    v102 = (float *)((unsigned int)&v123 | (4 * v5));
    while ( 1 )
    {
      v7 = (unsigned int)&loc_269EC0 + v3 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v8 = (float)((float)((float)((float)v2
                                 + (float)((float)((float)((float)(((((unsigned int)&loc_269EC0
                                                                    + v7
                                                                    * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                                                    + 3) >> 16)
                                                                  & 0x7FFF)
                                                                 % 0x3DC9)
                                                         / 15817.0)
                                                 + -0.5)
                                         * 0.1))
                         * 0.25)
                 * 0.6)
         + 0.2;
      *v102 = *v112
            + (float)((float)(*v114 - *v112)
                    * (float)((float)((float)((float)((HIWORD(v7) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.4) + 0.3));
      vc_rand_seed = (int)&loc_269EC0 + v7 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      if ( v2 > 1 )
      {
        if ( v2 >= 3 )
          v8 = (float)((float)(1.0 - v8) * -0.75) + 1.0;
      }
      else
      {
        v8 = v8 * 0.75;
      }
      v9 = &v6[v1];
      v10 = &flt_DFD58;
      if ( v2 < 2 )
        v10 = &flt_DFD5C;
      v11 = *v116 + (float)(v8 * (float)(*v118 - *v116));
      v12 = *(_DWORD *)v10;
      *v107 = v11;
      LODWORD(v124) = 1148846080;
      v13 = (rglMat3 *)(v9 - 32);
      *(_DWORD *)v13 = 1065353216;
      *(_DWORD *)&v6[v1 - 28] = 0;
      v14 = (_DWORD *)((char *)this + v1);
      v15 = v9 - 16;
      v14[672] = 0;
      *(_DWORD *)v15 = 0;
      *(_DWORD *)&v6[v1 - 12] = 1065353216;
      v14[676] = 0;
      *(_DWORD *)&v6[v1] = 0;
      *((_DWORD *)v9 + 1) = 0;
      v16 = v9 + 16;
      v14[680] = 1065353216;
      v17 = v124;
      *v16 = v123;
      v16[1] = v17;
      LODWORD(v122) = 0;
      *(_DWORD *)v104 = 0;
      *v110 = v12;
      v18 = v122;
      *(_QWORD *)v15 = v121;
      *((_QWORD *)v15 + 1) = v18;
      rglMat3::ortogonalize(v13);
      if ( v1 == 1216 )
        break;
      ++v2;
      v1 += 304;
      v3 = vc_rand_seed;
    }
  }
  if ( off_7B8FDC )
  {
    v19 = *((_QWORD *)this + 335);
    v20 = *((_QWORD *)this + 336);
    v21 = *((_QWORD *)this + 337);
    v22 = *((_QWORD *)this + 338);
    v23 = *((_QWORD *)this + 339);
    v24 = *((_QWORD *)this + 340);
    v25 = *((_QWORD *)this + 342);
    *((_QWORD *)this + 379) = *((_QWORD *)this + 341);
    *((_QWORD *)this + 380) = v25;
    *((_QWORD *)this + 377) = v23;
    *((_QWORD *)this + 378) = v24;
    *((_QWORD *)this + 375) = v21;
    *((_QWORD *)this + 376) = v22;
    *((_QWORD *)this + 373) = v19;
    *((_QWORD *)this + 374) = v20;
    v26 = *((float *)this + 751) * 10.0;
    v27 = *((float *)this + 752);
    *((float *)this + 758) = (float)(*((float *)this + 750) * 10.0) + *((float *)this + 758);
    *((float *)this + 759) = v26 + *((float *)this + 759);
    *((float *)this + 760) = (float)(v27 * 10.0) + *((float *)this + 760);
    v28 = *((_QWORD *)this + 494);
    v29 = *((_QWORD *)this + 487);
    v30 = *((_QWORD *)this + 488);
    v31 = *((_QWORD *)this + 489);
    v32 = *((_QWORD *)this + 490);
    v33 = *((_QWORD *)this + 491);
    v34 = *((_QWORD *)this + 492);
    *((_QWORD *)this + 1557) = *((_QWORD *)this + 493);
    *((_QWORD *)this + 1558) = v28;
    *((_QWORD *)this + 1555) = v33;
    *((_QWORD *)this + 1556) = v34;
    *((_QWORD *)this + 1553) = v31;
    *((_QWORD *)this + 1554) = v32;
    *((_QWORD *)this + 1551) = v29;
    *((_QWORD *)this + 1552) = v30;
    v35 = *((_QWORD *)this + 489);
    v36 = *((_QWORD *)this + 490);
    v37 = *((_QWORD *)this + 487);
    v38 = *((_QWORD *)this + 488);
    v39 = *((_QWORD *)this + 494);
    v40 = *((_QWORD *)this + 491);
    v41 = *((_QWORD *)this + 492);
    *((_QWORD *)this + 1595) = *((_QWORD *)this + 493);
    *((_QWORD *)this + 1596) = v39;
    *((_QWORD *)this + 1593) = v40;
    *((_QWORD *)this + 1594) = v41;
    *((_QWORD *)this + 1591) = v35;
    *((_QWORD *)this + 1592) = v36;
    *((_QWORD *)this + 1589) = v37;
    *((_QWORD *)this + 1590) = v38;
    v42 = *((float *)this + 3183) * 10.0;
    v43 = *((float *)this + 3184);
    v44 = -30;
    *((float *)this + 3190) = (float)(*((float *)this + 3182) * 10.0) + *((float *)this + 3190);
    *((float *)this + 3191) = v42 + *((float *)this + 3191);
    *((float *)this + 3192) = (float)(v43 * 10.0) + *((float *)this + 3192);
    v45 = (_DWORD *)((char *)this + 3344);
    do
    {
      if ( v44++ >= 2 )
      {
        *((_QWORD *)v45 - 1) = 0;
        *v45 = 0;
      }
      v45 += 76;
    }
    while ( v44 != 96 );
    v47 = 2;
    v113 = (float *)((char *)this + 49576);
    v111 = (float *)((char *)this + 49580);
    v117 = (float *)((char *)this + 49584);
    v115 = (float *)((char *)this + 49588);
    v93 = (char *)this + 2680;
    v48 = *((float *)this + 12394) + (float)((float)(*((float *)this + 12396) - *((float *)this + 12394)) * 0.5);
    v49 = *((float *)this + 12395) + (float)((float)(*((float *)this + 12397) - *((float *)this + 12395)) * 0.5);
    do
    {
      if ( (unsigned int)(v47 - 67) <= 2 )
      {
        v50 = &v93[304 * v47];
        v108 = v47;
        v51 = *((float *)this + 684) + *((float *)this + 3116);
        v52 = (float)(*((float *)this + 683) + *((float *)this + 3115)) * 0.5;
        *((float *)v50 + 12) = (float)(*((float *)this + 682) + *((float *)this + 3114)) * 0.5;
        *((float *)v50 + 13) = v52;
        *((float *)v50 + 14) = v51 * 0.5;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v53 = &v93[304 * (((unsigned int)vc_rand_seed >> 11) & 0x20 ^ 0x20)];
        v54 = *((float *)v53 + 12) - *((float *)v50 + 12);
        v55 = *((float *)v53 + 13) - *((float *)v50 + 13);
        v56 = sqrtf((float)(v54 * v54) + (float)(v55 * v55));
        if ( v56 <= 0.0 )
        {
          v58 = 0.0;
          v57 = 1.0;
        }
        else
        {
          v57 = v55 / v56;
          v58 = v54 / v56;
        }
        v59 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0x3DC9;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v60 = (float)((float)((float)((float)v59 / 15817.0) * 0.4) + 1.5708) + -0.2;
        v61 = sinf(v60);
        v62 = cosf(v60);
        v63 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v64 = v61;
        v47 = v108;
        v65 = (float)((float)((float)(v63 % 0x3DC9) / 15817.0) * 0.6) + -0.3;
        *((float *)v50 + 12) = *((float *)v50 + 12)
                             + (float)(v65
                                     * (float)((float)((float)(v58 * v62) - (float)(v57 * v64)) * (float)(*v117 - *v113)));
        *((float *)v50 + 13) = *((float *)v50 + 13)
                             + (float)(v65
                                     * (float)((float)((float)(v58 * v64) + (float)(v57 * v62)) * (float)(*v115 - *v111)));
        v66 = *((_QWORD *)v53 + 2);
        v67 = *((_QWORD *)v53 + 3);
        v68 = *((_QWORD *)v53 + 5);
        v69 = *(_QWORD *)v53;
        v70 = *((_QWORD *)v53 + 1);
        *((_QWORD *)v50 + 4) = *((_QWORD *)v53 + 4);
        *((_QWORD *)v50 + 5) = v68;
        *((_QWORD *)v50 + 2) = v66;
        *((_QWORD *)v50 + 3) = v67;
        *(_QWORD *)v50 = v69;
        *((_QWORD *)v50 + 1) = v70;
      }
      if ( (unsigned int)(v47 - 32) >= 2 )
      {
        v71 = (char *)this + 304 * v47;
        v109 = v47;
        v103 = (float *)(v71 + 2732);
        v72 = v71 + 2696;
        v101 = v71 + 2716;
        v99 = v71 + 2712;
        v98 = v71 + 2700;
        v96 = v71 + 2684;
        v105 = (rglMat3 *)(v71 + 2680);
        v100 = (float *)(v71 + 2728);
        v97 = v71 + 2720;
        v95 = v71 + 2704;
        v94 = v71 + 2688;
        do
        {
          v73 = 0;
          v74 = (float *)((char *)this + 2732);
          v75 = 1;
          v76 = *v113;
          v77 = *v117;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v78 = v76
              + (float)((float)(v77 - v76)
                      * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.8)
                              + 0.1));
          *(float *)&v119 = v78;
          v79 = *v111;
          v80 = *v115;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v81 = v79
              + (float)((float)(v80 - v79)
                      * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.8)
                              + 0.1));
          *((float *)&v119 + 1) = v81;
          do
          {
            if ( sqrtf(
                   (float)((float)(v78 - *(v74 - 1)) * (float)(v78 - *(v74 - 1)))
                 + (float)((float)(v81 - *v74) * (float)(v81 - *v74))) < 3.0 )
              v75 = 0;
            if ( v73 > 62 )
              break;
            v74 += 76;
            ++v73;
          }
          while ( v75 );
        }
        while ( !v75 );
        *(_QWORD *)v100 = v119;
        *((_QWORD *)v100 + 1) = v120;
        *(_DWORD *)v105 = 1065353216;
        *v96 = 0;
        *v94 = 0;
        *(_DWORD *)v72 = 0;
        *v98 = 1065353216;
        *v95 = 0;
        *v99 = 0;
        *v101 = 0;
        *v97 = 1065353216;
        v82 = v49 - *v103;
        *(float *)v72 = v48 - *v100;
        *((float *)v72 + 1) = v82;
        rglMat3::ortogonalize(v105);
        v47 = v109;
      }
      ++v47;
    }
    while ( v47 != 70 );
  }
  v83 = (char *)this + 2680;
  v84 = 128;
  do
  {
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)v83 + 12, &v126, &v125);
    --v84;
    *((float *)v83 + 14) = v126;
    v85 = *((_QWORD *)v83 + 4);
    v86 = *((_QWORD *)v83 + 5);
    v87 = *((_QWORD *)v83 + 2);
    v88 = *((_QWORD *)v83 + 3);
    v89 = *((_QWORD *)v83 + 7);
    v90 = *(_QWORD *)v83;
    v91 = *((_QWORD *)v83 + 1);
    *((_QWORD *)v83 + 14) = *((_QWORD *)v83 + 6);
    *((_QWORD *)v83 + 15) = v89;
    *((_QWORD *)v83 + 12) = v85;
    *((_QWORD *)v83 + 13) = v86;
    *((_QWORD *)v83 + 10) = v87;
    *((_QWORD *)v83 + 11) = v88;
    result = v83 + 64;
    v83 += 304;
    *result = v90;
    result[1] = v91;
  }
  while ( v84 );
  return result;
}
