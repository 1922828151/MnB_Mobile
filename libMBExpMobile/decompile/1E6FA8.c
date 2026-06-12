/*
 * func-name: _ZN18rglParticle_system4tickERKfRK15rglMatrix_frame
 * func-address: 0x1e6fa8
 * export-type: decompile
 * callers: 0x1de9dc, 0x1e2208, 0x201654, 0x20363c
 * callees: 0x512b0, 0x516b8, 0x51b44, 0x51de4, 0x1e7700, 0x1e7dcc, 0x1e7f14
 */

int __fastcall rglParticle_system::tick(int a1, float *a2, float *a3)
{
  float v4; // s12
  float v5; // s20
  float v7; // s10
  float v8; // s8
  float v9; // s11
  float v10; // s21
  float v11; // s15
  float v12; // s4
  float v13; // s3
  float v14; // s18
  float v15; // s13
  float v16; // s7
  float v17; // s28
  float v18; // s16
  float v19; // s22
  float v20; // s9
  float v21; // s17
  float v22; // s30
  float v23; // s20
  float v24; // s0
  float v25; // s10
  float v26; // s2
  float v27; // s6
  float v28; // s4
  float v29; // s8
  float v30; // s5
  float v31; // s14
  float v32; // s28
  float v33; // s24
  float v34; // s26
  float v35; // s30
  float v36; // s12
  float v37; // s11
  float v38; // s1
  float v39; // s15
  float v40; // s5
  float v41; // s13
  float v42; // s3
  float v43; // s9
  float v44; // s22
  float v45; // s13
  float v46; // s24
  float v47; // s7
  float v48; // s16
  float v49; // s26
  float v50; // s24
  float v51; // s7
  float v52; // s10
  float v53; // s9
  float v54; // s11
  float v55; // s18
  float v56; // s3
  float v57; // s2
  float v58; // s1
  float v59; // s7
  float v60; // s16
  float v61; // s20
  float v62; // s5
  float v63; // s0
  float v64; // s14
  float v65; // s8
  float v66; // s18
  int v67; // r0
  int *v68; // r1
  float *v69; // r5
  float v70; // s24
  float v71; // s6
  float v72; // s0
  float v73; // s8
  float v74; // s4
  float v75; // s2
  float v76; // s4
  __int64 v77; // d17
  float v78; // s28
  float v79; // r0
  char v80; // r0
  float v81; // s6
  float v82; // s2
  float *v83; // r2
  float v84; // s6
  float v85; // s6
  float v86; // s0
  float v87; // s2
  float v88; // s4
  float v89; // s2
  float v90; // s4
  float v91; // s0
  float v92; // s2
  float v93; // s4
  float v94; // s6
  float v95; // s6
  float v96; // s0
  int v97; // r1
  int v98; // r0
  int v99; // r5
  int v100; // r7
  float *v101; // r0
  int v102; // r0
  int v103; // r1
  int result; // r0
  float v105; // s2
  unsigned int v106; // r3
  float v107; // s0
  float i; // s2
  int v109; // r0
  void *v110; // r0
  int v111; // r1
  unsigned int v112; // r1
  int *v113; // [sp+Ch] [bp-F4h]
  _BYTE v114[104]; // [sp+10h] [bp-F0h] BYREF
  __int64 v115; // [sp+78h] [bp-88h] BYREF
  __int64 v116; // [sp+80h] [bp-80h]
  float v117[2]; // [sp+88h] [bp-78h] BYREF
  float v118; // [sp+90h] [bp-70h]

  v4 = a3[1];
  v5 = *(float *)(a1 + 336);
  v7 = a3[2];
  v8 = v4 * v5;
  v9 = *(float *)(a1 + 320);
  v10 = v7 * v5;
  v11 = *(float *)(a1 + 304);
  v12 = *a3 * v5;
  v13 = a3[4];
  v14 = *(float *)(a1 + 340);
  v15 = v11 * v7;
  v16 = a3[5];
  v17 = v7 * v9;
  v18 = a3[6];
  v19 = *(float *)(a1 + 324);
  v20 = *(float *)(a1 + 308);
  v21 = v18 * v14;
  v22 = *(float *)(a1 + 352);
  v23 = a3[8];
  v24 = *(float *)(a1 + 312);
  v25 = v22 * v7;
  v26 = v12 + (float)(v13 * v14);
  v27 = v8 + (float)(v16 * v14);
  v28 = (float)(*a3 * v9) + (float)(v13 * v19);
  v29 = v15 + (float)(v20 * v18);
  v30 = v11 * v4;
  v31 = v17 + (float)(v18 * v19);
  v32 = *(float *)(a1 + 356);
  v33 = *a3 * v22;
  v34 = v22 * v4;
  v35 = *(float *)(a1 + 328);
  v36 = v4 * v9;
  v37 = *(float *)(a1 + 360);
  v38 = *a3 * v11;
  v39 = a3[9];
  v40 = v30 + (float)(v20 * v16);
  v41 = v13 * v32;
  v42 = v13 * v20;
  v43 = v16 * v19;
  v44 = *(float *)(a1 + 344);
  v45 = v33 + v41;
  v46 = v32 * v16;
  v47 = v32 * v18;
  v48 = v37 * v39;
  v49 = v34 + v46;
  v50 = a3[10];
  v51 = v25 + v47;
  v52 = v36 + v43;
  v53 = v37 * v50;
  v54 = v23 * v37;
  v55 = v24 * v50;
  v56 = (float)(v38 + v42) + (float)(v23 * v24);
  v57 = v26 + (float)(v23 * v44);
  v58 = v51 + v53;
  v59 = v49 + v48;
  v60 = v23 * v35;
  v61 = a3[14];
  v62 = v40 + (float)(v24 * v39);
  v63 = v31 + (float)(v50 * v35);
  v64 = a3[12];
  v65 = v29 + v55;
  v66 = a3[13];
  *(float *)(a1 + 240) = v56;
  *(float *)(a1 + 244) = v62;
  *(float *)(a1 + 248) = v65;
  *(float *)(a1 + 256) = v28 + v60;
  *(float *)(a1 + 260) = v52 + (float)(v39 * v35);
  *(float *)(a1 + 264) = v63;
  *(float *)(a1 + 272) = v57;
  *(float *)(a1 + 276) = v27 + (float)(v39 * v44);
  *(float *)(a1 + 280) = (float)(v10 + v21) + (float)(v50 * v44);
  *(float *)(a1 + 288) = v64 + (float)(v45 + v54);
  *(float *)(a1 + 292) = v66 + v59;
  *(float *)(a1 + 296) = v61 + v58;
  v68 = (int *)(a1 + 12);
  v67 = *(_DWORD *)(a1 + 12);
  v113 = v68;
  if ( v67 == v68[1] )
  {
    v70 = 0.0;
  }
  else
  {
    v69 = (float *)(v67 + 92);
    v70 = 0.0;
    do
    {
      v71 = *(float *)(a1 + 208);
      v72 = (float)((float)(*(float *)(a1 + 192) * v71) * *a2) + *(v69 - 7);
      v73 = (float)(v71 * *(float *)(a1 + 196)) * *a2;
      v74 = *a2 * (float)(v71 * *(float *)(a1 + 200));
      *(v69 - 7) = v72;
      v75 = v73 + *(v69 - 6);
      *(v69 - 6) = v75;
      v76 = v74 + *(v69 - 5);
      *(v69 - 5) = v76;
      if ( *(float *)(a1 + 28) > 0.01 )
      {
        v77 = *(_QWORD *)(v69 - 9);
        v115 = *(_QWORD *)(v69 - 11);
        v116 = v77;
        v78 = *(float *)(a1 + 24);
        v79 = fmodf((float)rgl_cur_msec[*(_DWORD *)(a1 + 436)] / 100000.0, 4000.0);
        *(float *)&v116 = *(float *)&v116 + (float)((float)(v78 * 0.2) * v79);
        rgl_turbulance(*(_DWORD *)(a1 + 24), &v115, v117);
        v80 = *(_BYTE *)(a1 + 230);
        if ( (v80 & 1) != 0 )
        {
          v118 = 0.0;
          v76 = 0.0;
        }
        v81 = *(float *)(a1 + 28) * *a2;
        v82 = v117[1];
        if ( (v80 & 1) == 0 )
          v76 = v118;
        v72 = (float)(v117[0] * v81) + *(v69 - 7);
        *(v69 - 7) = v72;
        v75 = (float)(v81 * v82) + *(v69 - 6);
        *(v69 - 6) = v75;
        v76 = (float)(v81 * v76) + *(v69 - 5);
        *(v69 - 5) = v76;
      }
      v83 = v69 + 2;
      v84 = *(float *)(a1 + 32) * *a2;
      if ( v84 > 1.0 )
        v84 = 1.0;
      v85 = 1.0 - v84;
      v86 = v72 * v85;
      v87 = v75 * v85;
      v88 = v76 * v85;
      *(v69 - 7) = v86;
      *(v69 - 6) = v87;
      *(v69 - 5) = v88;
      v89 = *a2 * v87;
      v90 = *a2 * v88;
      v91 = (float)(v86 * *a2) + *(v69 - 11);
      *(v69 - 11) = v91;
      v92 = v89 + *(v69 - 10);
      *(v69 - 10) = v92;
      v93 = v90 + *(v69 - 9);
      *(v69 - 9) = v93;
      v94 = *(float *)(a1 + 432) * *a2;
      if ( v94 > 1.0 )
        v94 = 1.0;
      v95 = *v69 * (float)(1.0 - v94);
      *v69 = v95;
      *(v69 - 1) = *(v69 - 1) + (float)(*a2 * v95);
      *(v69 - 3) = (float)(*a2 / *(float *)(a1 + 156)) + *(v69 - 3);
      v69 += 25;
      v96 = (float)((float)((float)(v91 - *(float *)(a1 + 288)) * (float)(v91 - *(float *)(a1 + 288)))
                  + (float)((float)(v92 - *(float *)(a1 + 292)) * (float)(v92 - *(float *)(a1 + 292))))
          + (float)((float)(v93 - *(float *)(a1 + 296)) * (float)(v93 - *(float *)(a1 + 296)));
      if ( v96 > v70 )
        v70 = v96;
    }
    while ( v83 != *(float **)(a1 + 16) );
  }
  *(float *)(a1 + 424) = sqrtf(v70);
  v97 = *(_DWORD *)(a1 + 12);
  v98 = *(_DWORD *)(a1 + 16) - v97;
  v99 = -1030792151 * (v98 >> 2);
  if ( v98 >= 1 )
  {
    v100 = 0;
    do
    {
      v101 = (float *)(v97 + 100 * v100);
      while ( v101[20] < 1.0 )
      {
        ++v100;
        v101 += 25;
        if ( v100 >= v99 )
          goto LABEL_25;
      }
      --v99;
      qmemcpy(v101, (const void *)(v97 + 100 * v99), 0x64u);
      v97 = *v113;
    }
    while ( v100 < v99 );
  }
LABEL_25:
  v102 = *(_DWORD *)(a1 + 16);
  if ( v99 < (unsigned int)(-1030792151 * ((v102 - v97) >> 2)) )
  {
    v103 = v97 + 100 * v99;
    if ( v103 != v102 )
      *(_DWORD *)(a1 + 16) = v103;
  }
  result = *(_DWORD *)(a1 + 408);
  if ( result >= 1 )
  {
    v105 = (float)((float)result + 10.0) / (float)((float)*(int *)(a1 + 412) + 10.0);
    if ( v105 >= 0.0 )
    {
      if ( v105 >= 1.0 )
        v105 = 1.0;
    }
    else
    {
      v105 = 0.0;
    }
    *(float *)(a1 + 416) = *(float *)(a1 + 416) + (float)((float)(*(float *)(a1 + 404) * v105) * *a2);
    v106 = (unsigned int)&loc_269EC0
         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
         + 3;
    vc_rand_seed = (int)&loc_269EC0 + v106 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    result = 15817;
    v107 = (float)((float)((HIWORD(v106) & 0x7FFF) % 0x3DC9u) / 15817.0)
         + (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0);
    for ( i = *(float *)(a1 + 416); i > v107; i = *(float *)(a1 + 416) )
    {
      result = *(_DWORD *)(a1 + 408);
      if ( result < 1 )
        break;
      v109 = result - 1;
      *(float *)(a1 + 416) = i - v107;
      *(_DWORD *)(a1 + 408) = v109;
      if ( dword_451128 || dword_4513F8 && !(v109 % 3) )
      {
        rglParticle_system::start_up_particle(a1, v114);
        v110 = *(void **)(a1 + 16);
        if ( v110 == *(void **)(a1 + 20) )
        {
          std::vector<rglParticle>::_M_emplace_back_aux<rglParticle const&>(v113, v114);
        }
        else
        {
          v111 = 0;
          if ( v110 )
          {
            qmemcpy(v110, v114, 0x64u);
            v111 = *(_DWORD *)(a1 + 16);
          }
          *(_DWORD *)(a1 + 16) = v111 + 100;
        }
      }
      v112 = (unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3;
      result = (int)&loc_269EC0 + v112 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      vc_rand_seed = result;
      v107 = (float)((float)((HIWORD(v112) & 0x7FFF) % 0x3DC9u) / 15817.0)
           + (float)((float)((HIWORD(result) & 0x7FFF) % 0x3DC9u) / 15817.0);
    }
  }
  return result;
}
