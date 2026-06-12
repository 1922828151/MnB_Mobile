/*
 * func-name: _ZN5Agent13shoot_missileEv
 * func-address: 0x8edc4
 * export-type: decompile
 * callers: 0x8c3c0
 * callees: 0x50ec0, 0x5113c, 0x512b0, 0x516b8, 0x51de4, 0x584cc, 0x6e824, 0x88630, 0xf3038, 0x2086e0
 */

char *__fastcall Agent::shoot_missile(Agent *this)
{
  int v2; // r8
  int v3; // r0
  char *v4; // r1
  int v5; // r2
  bool v6; // nf
  int v7; // r11
  int v8; // r7
  int v9; // r4
  int v10; // r0
  int v11; // r1
  _QWORD *v12; // r0
  __int64 v13; // d16
  __int64 v14; // d17
  __int64 v15; // d18
  __int64 v16; // d19
  __int64 v17; // d20
  __int64 v18; // d21
  __int64 v19; // d23
  _QWORD *v20; // r1
  _QWORD *v21; // r1
  _QWORD *v22; // r1
  int v23; // r5
  __int64 v24; // d16
  __int64 v25; // d17
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d20
  __int64 v29; // d21
  __int64 v30; // d23
  _QWORD *v31; // r0
  _QWORD *v32; // r0
  _QWORD *v33; // r0
  _QWORD *v34; // r0
  float *v35; // r0
  float v36; // s2
  float v37; // s0
  float v38; // s4
  float v39; // s6
  float v40; // s12
  float v41; // s10
  float v42; // s2
  float v43; // s0
  float v44; // s2
  float v45; // s4
  int v46; // r0
  float v47; // s22
  bool v48; // nf
  float v49; // s20
  float v50; // s26
  float v51; // s16
  float v52; // s18
  float v53; // s24
  float v54; // r0
  float v55; // s2
  float v56; // s6
  float v57; // s0
  float v58; // s20
  float v59; // s24
  float v60; // s22
  float v61; // r0
  float v62; // s24
  float v63; // r0
  float v64; // r4
  float v65; // s2
  float v66; // s24
  float v67; // r6
  float v68; // r7
  int v69; // r7
  int v70; // r3
  char *v71; // r6
  int v72; // r6
  int v73; // r7
  float v74; // s18
  float *v75; // r2
  float v76; // s27
  float v77; // s29
  int v78; // s16
  float v79; // s31
  float v80; // s20
  float v81; // s26
  float v82; // s22
  float v83; // s19
  float v84; // s30
  float v85; // s21
  float v86; // r0
  float v87; // s2
  float v88; // s16
  float v89; // s25
  float v90; // s23
  float v91; // s21
  float v92; // s30
  float v93; // s20
  float v94; // s17
  float v95; // s18
  float v96; // s22
  float v97; // s29
  float v98; // s27
  float v99; // s19
  float v100; // s31
  float v101; // r0
  float v102; // s2
  float v103; // s0
  float v104; // s18
  float v105; // s0
  float *v106; // r0
  float v107; // s17
  float v108; // s0
  float v109; // r0
  unsigned int v110; // r0
  unsigned int v111; // r6
  float v112; // s16
  float v113; // s18
  float v114; // s20
  float v115; // r0
  char v116; // r1
  int v117; // r2
  char *v118; // r3
  int v119; // r1
  char *result; // r0
  float v121; // [sp+10h] [bp-100h]
  float v122; // [sp+14h] [bp-FCh]
  float v123; // [sp+18h] [bp-F8h]
  int v124; // [sp+1Ch] [bp-F4h]
  _DWORD v125[3]; // [sp+20h] [bp-F0h] BYREF
  char v126; // [sp+2Fh] [bp-E1h] BYREF
  float v127[5]; // [sp+30h] [bp-E0h] BYREF
  int v128; // [sp+44h] [bp-CCh] BYREF
  int v129; // [sp+48h] [bp-C8h] BYREF
  int v130; // [sp+4Ch] [bp-C4h] BYREF
  _BYTE v131[8]; // [sp+50h] [bp-C0h] BYREF
  float v132[4]; // [sp+58h] [bp-B8h] BYREF
  _QWORD v133[21]; // [sp+68h] [bp-A8h] BYREF

  v2 = -1;
  if ( *((_DWORD *)this + 152) == 1 )
    *((_DWORD *)this + 5786) = -1;
  v3 = *((_DWORD *)this + 304);
  if ( v3 >= 0 )
  {
    v4 = (char *)this + 8 * v3;
    v5 = *((_DWORD *)v4 + 281);
    v6 = v5 < 0;
    if ( v5 >= 0 )
    {
      v2 = *((_DWORD *)v4 + 281);
      v6 = v2 < 0;
    }
    if ( !v6 && *((_DWORD *)this + v3 + 309) )
      v2 += (*(_DWORD *)(item_kinds + 3120 * v2 + 3016) >> 29) & 1;
  }
  v7 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  if ( !*(_BYTE *)(v7 + 88) )
  {
    if ( *(_DWORD *)(v7 + 112) )
    {
      if ( *(int *)v7 >= 1 )
      {
        v8 = 0;
        v9 = 504;
        do
        {
          v10 = *(_DWORD *)(v7 + 4);
          v11 = *(_DWORD *)(v10 + v9);
          if ( v11 == -1 )
          {
            v12 = (_QWORD *)(v10 + v9);
            v13 = *(_QWORD *)((char *)v12 - 404);
            v14 = *(_QWORD *)((char *)v12 - 396);
            v15 = *(_QWORD *)((char *)v12 - 420);
            v16 = *(_QWORD *)((char *)v12 - 412);
            v17 = *(_QWORD *)((char *)v12 - 436);
            v18 = *(_QWORD *)((char *)v12 - 428);
            v19 = *(_QWORD *)((char *)v12 - 380);
            v20 = (_QWORD *)((char *)v12 - 324);
            *v20 = *(_QWORD *)((char *)v12 - 388);
            v20[1] = v19;
            v21 = (_QWORD *)((char *)v12 - 340);
            *v21 = v13;
            v21[1] = v14;
            v22 = (_QWORD *)((char *)v12 - 356);
            v12 = (_QWORD *)((char *)v12 - 372);
            *v22 = v15;
            v22[1] = v16;
            *v12 = v17;
            v12[1] = v18;
          }
          else
          {
            v23 = v10 + v9;
            rglMatrix_frame::transform_to_parent(
              (float *)v133,
              (float *)(v10 + 532 * v11 + 132),
              (float *)(v10 + v9 - 436));
            v24 = v133[0];
            v25 = v133[1];
            v26 = v133[4];
            v27 = v133[5];
            v28 = v133[2];
            v29 = v133[3];
            v30 = v133[7];
            v31 = (_QWORD *)(v23 - 324);
            *v31 = v133[6];
            v31[1] = v30;
            v32 = (_QWORD *)(v23 - 340);
            *v32 = v26;
            v32[1] = v27;
            v33 = (_QWORD *)(v23 - 356);
            *v33 = v28;
            v33[1] = v29;
            v34 = (_QWORD *)(v23 - 372);
            *v34 = v24;
            v34[1] = v25;
          }
          v9 += 532;
          ++v8;
        }
        while ( v8 < *(_DWORD *)v7 );
      }
      *(_DWORD *)(v7 + 92) = 0;
      *(_BYTE *)(v7 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
    }
  }
  v35 = *(float **)(v7 + 4);
  v36 = (float)(v35[1235] * 0.15) + v35[1243];
  v37 = (float)(v35[1234] * 0.15) + v35[1242];
  v38 = (float)(v35[1236] * 0.15) + v35[1244];
  v39 = v38 * *((float *)this + 57);
  v40 = (float)(v37 * *((float *)this + 49)) + (float)(v36 * *((float *)this + 53));
  v41 = (float)(v37 * *((float *)this + 51)) + (float)(v36 * *((float *)this + 55));
  v42 = (float)((float)(v37 * *((float *)this + 50)) + (float)(v36 * *((float *)this + 54)))
      + (float)(v38 * *((float *)this + 58));
  v43 = 0.0;
  v44 = *((float *)this + 62) + v42;
  v45 = *((float *)this + 63) + (float)(v41 + (float)(v38 * *((float *)this + 59)));
  v132[0] = *((float *)this + 61) + (float)(v40 + v39);
  v132[1] = v44;
  v132[2] = v45;
  v46 = *((_DWORD *)this + 68);
  v47 = *((float *)this + 5);
  v48 = v46 < 0;
  v49 = *((float *)this + 4);
  if ( v46 >= 0 )
    v46 = 23592;
  v50 = *((float *)this + 6052);
  if ( !v48 )
    v43 = *(float *)((char *)this + v46);
  v51 = *((float *)this + 6051);
  v124 = *((_DWORD *)this + 7);
  v52 = *((float *)this + 6050);
  v53 = sinf(v43);
  v54 = cosf(v43);
  v55 = v49 * v53;
  v56 = v47 * v53;
  v57 = v49 * v54;
  v58 = 0.0;
  v59 = v55 + (float)(v47 * v54);
  v60 = v57 - v56;
  v61 = sqrtf((float)((float)(v60 * v60) + (float)(v59 * v59)) + 0.0);
  if ( v61 <= 1.0e-10 )
  {
    v62 = 1.0;
  }
  else
  {
    v62 = v59 * (float)(1.0 / v61);
    v58 = v60 * (float)(1.0 / v61);
  }
  v63 = sqrtf((float)(v52 * v52) + (float)(v51 * v51));
  v64 = v50;
  v65 = v62 * v63;
  v66 = v58 * v63;
  v122 = *((float *)this + 5820);
  v67 = v65;
  v121 = v65;
  v68 = v58 * v63;
  if ( *((_DWORD *)this + 152) == 1 )
  {
    v123 = v50;
    if ( *((int *)this + 383) >= 0 )
    {
      v69 = *((_DWORD *)this + 305);
      v70 = -1;
      if ( v69 >= 0 )
      {
        v71 = (char *)this + 8 * v69;
        if ( *((int *)v71 + 281) >= 0 && !*((_DWORD *)this + 308) )
        {
          v70 = *((_DWORD *)v71 + 281);
          if ( v70 >= 0 )
          {
            if ( *((_DWORD *)this + v69 + 309) )
              v70 += (*(_DWORD *)(item_kinds + 3120 * v70 + 3016) >> 29) & 1;
          }
        }
      }
      v72 = *(unsigned __int8 *)(item_kinds + 3120 * v2 + 3016);
      v73 = 3;
      switch ( *(_BYTE *)(item_kinds + 3120 * v2 + 3016) )
      {
        case 8:
          break;
        case 9:
          v73 = 4;
          break;
        case 0xA:
          v73 = 5;
          break;
        case 0x10:
        case 0x11:
          v73 = 6;
          break;
        default:
          v73 = 2;
          if ( v72 != 4 )
          {
            v73 = 0;
            if ( v72 != 2 )
              v73 = (unsigned int)v70 >> 31;
          }
          break;
      }
      v74 = *((float *)this + 5892);
      v75 = (float *)(24240 * (*((_DWORD *)this + 383) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 383) >> 2) & 0x3FFFFFFC)));
      v76 = v75[16] - *((float *)this + 16);
      v77 = v75[17] - *((float *)this + 17);
      v78 = dword_451144;
      v79 = v75[18] - *((float *)this + 18);
      v80 = *((float *)this + 5893);
      v81 = *(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 4 * v73 + 664);
      v82 = *((float *)this + 5894);
      v83 = v75[5893];
      v84 = v75[5892];
      v85 = v75[5894];
      v86 = sqrtf((float)((float)(v76 * v76) + (float)(v77 * v77)) + (float)(v79 * v79));
      v87 = (float)v78;
      v88 = 1.0;
      v89 = v83 - v80;
      v90 = v84 - v74;
      v91 = v85 - v82;
      v92 = v86;
      v93 = 1.0;
      v94 = (float)(int)v81 + 20.0;
      v95 = 0.0;
      v96 = 0.0;
      if ( v86 > 1.0e-10 )
      {
        v96 = v79 * (float)(1.0 / v86);
        v93 = v77 * (float)(1.0 / v86);
        v95 = v76 * (float)(1.0 / v86);
      }
      v97 = v89 + v77;
      v98 = v90 + v76;
      v99 = (float)((float)(0.65 / v94) * (float)((float)(v87 * 0.5) + 1.0)) + 0.0;
      v100 = v91 + v79;
      v101 = sqrtf((float)((float)(v98 * v98) + (float)(v97 * v97)) + (float)(v100 * v100));
      if ( v101 <= 1.0e-10 )
      {
        v103 = 0.0;
        v102 = 0.0;
      }
      else
      {
        v102 = v100 * (float)(1.0 / v101);
        v88 = v97 * (float)(1.0 / v101);
        v103 = v98 * (float)(1.0 / v101);
      }
      v104 = sqrtf(
               (float)((float)((float)(v95 * v88) - (float)(v93 * v103))
                     * (float)((float)(v95 * v88) - (float)(v93 * v103)))
             + (float)((float)((float)((float)(v93 * v102) - (float)(v96 * v88))
                             * (float)((float)(v93 * v102) - (float)(v96 * v88)))
                     + (float)((float)((float)(v96 * v103) - (float)(v95 * v102))
                             * (float)((float)(v96 * v103) - (float)(v95 * v102)))));
      v105 = sqrtf((float)((float)(v90 * v90) + (float)(v89 * v89)) + (float)(v91 * v91));
      v106 = (float *)(cur_mission + 49812);
      v107 = v99
           + (float)((float)((float)((float)((float)(v104 * v105) * (float)(10.0 / (float)(v92 + 10.0))) * 0.3) / v94)
                   * (float)((float)((float)dword_451144 * 0.5) + 0.5));
      if ( v107 > 0.2 )
        v107 = 0.2;
      v108 = *v106;
      if ( *v106 > 0.0 && v108 < 200.0 )
        v107 = v107 + (float)((float)(v92 * 0.05) / v108);
      v109 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
      if ( v109 < 4.0 || v109 >= 20.0 )
        v107 = (float)(v92 * 0.001) + v107;
      v110 = (unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3;
      v111 = (unsigned int)&loc_269EC0 + v110 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      vc_rand_seed = (int)&loc_269EC0 + v111 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v112 = v66 + (float)(v107 * (float)(0.5 - (float)((float)((HIWORD(v110) & 0x7FFF) % 0x3DC9u) / 15817.0)));
      v113 = v121 + (float)(v107 * (float)(0.5 - (float)((float)((HIWORD(v111) & 0x7FFF) % 0x3DC9u) / 15817.0)));
      v114 = v123 + (float)(v107 * (float)(0.5 - (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)));
      v115 = sqrtf((float)((float)(v112 * v112) + (float)(v113 * v113)) + (float)(v114 * v114));
      if ( v115 <= 1.0e-10 )
      {
        v64 = 0.0;
        v67 = 1.0;
        v68 = 0.0;
      }
      else
      {
        v64 = v114 * (float)(1.0 / v115);
        v67 = v113 * (float)(1.0 / v115);
        v68 = v112 * (float)(1.0 / v115);
      }
    }
  }
  Agent::get_ammo_info((Agent *)v131, (int)this, -1, &v130, &v129, &v128);
  Agent::get_dir_with_aim_error(v127, (int)this, v68, v67, v64, v124, v122);
  v116 = (char)off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    v116 = 0;
  v126 = v116;
  v117 = *((_DWORD *)this + 304);
  if ( v117 < 0 || (v118 = (char *)this + 8 * v117, *((int *)v118 + 281) < 0) )
  {
    v125[0] = -1;
  }
  else
  {
    v119 = *((_DWORD *)v118 + 281);
    v125[1] = *((_DWORD *)v118 + 282);
    v125[0] = v119;
    if ( v119 >= 0 && *((_DWORD *)this + v117 + 309) && (*(_BYTE *)(item_kinds + 3120 * v119 + 3019) & 0x20) != 0 )
      v125[0] = v119 + 1;
  }
  Mission::add_missile(cur_mission, &v126, v132, v127, v125, v131, *((_DWORD *)this + 2));
  result = (char *)this + 8 * *((_DWORD *)this + 304);
  *((_DWORD *)result + 282) &= 0xFFFFF0FF;
  return result;
}
