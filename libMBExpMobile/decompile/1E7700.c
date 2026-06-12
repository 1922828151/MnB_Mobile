/*
 * func-name: _ZN18rglParticle_system17start_up_particleER11rglParticle
 * func-address: 0x1e7700
 * export-type: decompile
 * callers: 0x1e6fa8
 * callees: 0x50ec0, 0x5113c
 */

int *__fastcall rglParticle_system::start_up_particle(int a1, int a2)
{
  int *result; // r0
  unsigned int v5; // r0
  unsigned int v6; // r3
  float v7; // s10
  __int64 v8; // d16
  __int64 v9; // d17
  float v10; // s4
  float v11; // s14
  __int64 v12; // d18
  __int64 v13; // d19
  float v14; // s0
  __int64 v15; // d21
  float v16; // s6
  float v17; // s2
  float v18; // s8
  float v19; // s4
  float v20; // s10
  float v21; // s6
  float v22; // s14
  float v23; // s1
  float v24; // s10
  float v25; // s8
  float v26; // s10
  float v27; // s12
  float v28; // s0
  float v29; // s14
  float v30; // s12
  float v31; // s2
  float v32; // s4
  float v33; // s0
  float v34; // s8
  float v35; // s10
  float v36; // s2
  float v37; // s4
  float v38; // s6
  float v39; // s0
  unsigned int v40; // r2
  float v41; // s0
  int v42; // r0
  float v43; // r6
  float v44; // s20
  float v45; // r0
  float v46; // s2
  float v47; // s0
  float v48; // s4
  float v49; // s1
  float v50; // s14
  float v51; // s12
  float v52; // r6
  float v53; // s20
  float v54; // r0
  float v55; // s3
  float v56; // s2
  float v57; // s0
  float v58; // s12
  float v59; // s8
  float v60; // s4
  float v61; // r6
  float v62; // s18
  float v63; // r0
  float v64; // s14
  float v65; // s2
  float v66; // s0
  float v67; // s8
  float v68; // s4
  float v69; // s12
  unsigned int v70; // r2
  float v71; // s2
  unsigned int v72; // r2
  float v73; // s2

  result = *(int **)(a1 + 236);
  if ( !result )
  {
    v5 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v6 = (unsigned int)&loc_269EC0 + v5 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    vc_rand_seed = (int)&loc_269EC0 + v6 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v7 = *(float *)(a1 + 372);
    v8 = *(_QWORD *)(a1 + 256);
    v9 = *(_QWORD *)(a1 + 264);
    v10 = *(float *)(a1 + 368);
    v11 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5;
    v12 = *(_QWORD *)(a1 + 240);
    v13 = *(_QWORD *)(a1 + 248);
    v14 = (float)((float)((float)((HIWORD(v5) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
        + (float)((float)((float)((HIWORD(v5) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
    v15 = *(_QWORD *)(a1 + 280);
    v16 = *(float *)(a1 + 376);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 272);
    *(_QWORD *)(a2 + 40) = v15;
    v17 = (float)((float)((float)((HIWORD(v6) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
        + (float)((float)((float)((HIWORD(v6) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
    *(_QWORD *)(a2 + 16) = v8;
    *(_QWORD *)(a2 + 24) = v9;
    v18 = v14 * v10;
    v19 = v11 + v11;
    *(_QWORD *)a2 = v12;
    *(_QWORD *)(a2 + 8) = v13;
    v20 = v17 * v7;
    v21 = (float)(v11 + v11) * v16;
    v22 = (float)(v18 * *(float *)(a1 + 240)) + (float)(v20 * *(float *)(a1 + 256));
    v23 = (float)(v18 * *(float *)(a1 + 244)) + (float)(v20 * *(float *)(a1 + 260));
    v24 = (float)(v18 * *(float *)(a1 + 248)) + (float)(v20 * *(float *)(a1 + 264));
    v25 = *(float *)(a1 + 292) + (float)(v23 + (float)(v21 * *(float *)(a1 + 276)));
    v26 = *(float *)(a1 + 296) + (float)(v24 + (float)(v21 * *(float *)(a1 + 280)));
    *(float *)(a2 + 48) = *(float *)(a1 + 288) + (float)(v22 + (float)(v21 * *(float *)(a1 + 272)));
    *(float *)(a2 + 52) = v25;
    *(float *)(a2 + 56) = v26;
    if ( (*(_BYTE *)(a1 + 228) & 0x20) != 0 )
      *(_DWORD *)(a2 + 56) = *(_DWORD *)(a1 + 232);
    v27 = *(float *)(a1 + 400);
    v28 = v14 * v27;
    v29 = v17 * v27;
    v30 = v19 * v27;
    v31 = *(float *)(a1 + 384) + v28;
    v32 = v29 + *(float *)(a1 + 388);
    v33 = v30 + *(float *)(a1 + 392);
    *(float *)(a2 + 64) = v31;
    *(float *)(a2 + 68) = v32;
    *(float *)(a2 + 72) = v33;
    if ( (*(_BYTE *)(a1 + 228) & 0x10) == 0 )
    {
      v34 = (float)(*(float *)(a1 + 240) * v31) + (float)(*(float *)(a1 + 256) * v32);
      v35 = (float)(v31 * *(float *)(a1 + 244)) + (float)(v32 * *(float *)(a1 + 260));
      v36 = (float)(v31 * *(float *)(a1 + 248)) + (float)(v32 * *(float *)(a1 + 264));
      v37 = v34 + (float)(*(float *)(a1 + 272) * v33);
      v38 = v35 + (float)(v33 * *(float *)(a1 + 276));
      v39 = v36 + (float)(v33 * *(float *)(a1 + 280));
      *(float *)(a2 + 64) = v37;
      *(float *)(a2 + 68) = v38;
      *(float *)(a2 + 72) = v39;
    }
    v40 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    vc_rand_seed = (int)&loc_269EC0 + v40 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v41 = (float)((float)((HIWORD(v40) & 0x7FFF) % 0x3DC9u) / 15817.0)
        + (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0);
    *(float *)(a2 + 64) = v41 * *(float *)(a2 + 64);
    *(float *)(a2 + 68) = v41 * *(float *)(a2 + 68);
    *(float *)(a2 + 72) = v41 * *(float *)(a2 + 72);
    *(_DWORD *)(a2 + 80) = 0;
    *(_DWORD *)(a2 + 88) = 0;
    v42 = *(_DWORD *)(a1 + 228);
    if ( (v42 & 0x1000) != 0 )
    {
      if ( (v42 & 0xF00) == 0 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v43 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416)
            + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416);
        v44 = sinf(v43);
        v45 = cosf(v43);
        v46 = *(float *)(a2 + 20);
        v47 = *(float *)(a2 + 24);
        v48 = *(float *)(a2 + 16);
        v49 = *(float *)(a2 + 32);
        v50 = *(float *)(a2 + 36);
        v51 = *(float *)(a2 + 40);
        *(float *)(a2 + 32) = (float)(v45 * v49) - (float)(v44 * v48);
        *(float *)(a2 + 36) = (float)(v45 * v50) - (float)(v44 * v46);
        *(float *)(a2 + 40) = (float)(v45 * v51) - (float)(v44 * v47);
        *(float *)(a2 + 16) = (float)(v45 * v48) + (float)(v44 * v49);
        *(float *)(a2 + 20) = (float)(v45 * v46) + (float)(v44 * v50);
        *(float *)(a2 + 24) = (float)(v45 * v47) + (float)(v44 * v51);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v52 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416)
            + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416);
        v53 = sinf(v52);
        v54 = cosf(v52);
        v55 = *(float *)(a2 + 32);
        v56 = *(float *)(a2 + 4);
        v57 = *(float *)(a2 + 8);
        v58 = *(float *)(a2 + 36);
        v59 = *(float *)(a2 + 40);
        v60 = (float)(v53 * *(float *)a2) + (float)(v54 * v55);
        *(float *)a2 = (float)(v54 * *(float *)a2) - (float)(v53 * v55);
        *(float *)(a2 + 4) = (float)(v54 * v56) - (float)(v53 * v58);
        *(float *)(a2 + 8) = (float)(v54 * v57) - (float)(v53 * v59);
        *(float *)(a2 + 32) = v60;
        *(float *)(a2 + 36) = (float)(v53 * v56) + (float)(v54 * v58);
        *(float *)(a2 + 40) = (float)(v53 * v57) + (float)(v54 * v59);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v61 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416)
            + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 3.1416);
        v62 = sinf(v61);
        v63 = cosf(v61);
        v64 = *(float *)(a2 + 16);
        v65 = *(float *)(a2 + 4);
        v66 = *(float *)(a2 + 8);
        v67 = *(float *)(a2 + 20);
        v68 = *(float *)(a2 + 24);
        v69 = (float)(v63 * v64) - (float)(v62 * *(float *)a2);
        *(float *)a2 = (float)(v63 * *(float *)a2) + (float)(v62 * v64);
        *(float *)(a2 + 4) = (float)(v63 * v65) + (float)(v62 * v67);
        *(float *)(a2 + 8) = (float)(v63 * v66) + (float)(v62 * v68);
        *(float *)(a2 + 16) = v69;
        *(float *)(a2 + 20) = (float)(v63 * v67) - (float)(v62 * v65);
        *(float *)(a2 + 24) = (float)(v63 * v68) - (float)(v62 * v66);
      }
      v70 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *(float *)(a2 + 88) = (float)((float)((float)(v70 % 0x3DC9) / 15817.0) * 3.1416)
                          + (float)((float)((float)(v70 % 0x3DC9) / 15817.0) * 3.1416);
    }
    v71 = *(float *)(a1 + 428);
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *(float *)(a2 + 92) = v71
                        * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                        + (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0))
                                + -1.0);
    *(_DWORD *)(a2 + 96) = 1065353216;
    result = (int *)*(unsigned __int8 *)(a1 + 229);
    if ( ((unsigned __int8)result & 0x20) != 0 )
    {
      result = &vc_rand_seed;
      v72 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      vc_rand_seed = (int)&loc_269EC0 + v72 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      if ( (float)((float)((HIWORD(v72) & 0x7FFF) % 0x3DC9u) / 15817.0) > 0.5 )
        v73 = -0.4;
      else
        v73 = 0.6;
      *(float *)(a2 + 96) = (float)((float)((float)((float)(((((unsigned int)&loc_269EC0
                                                             + v72
                                                             * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                                             + 3) >> 16)
                                                           & 0x7FFF)
                                                          % 0x3DC9)
                                                  / 15817.0)
                                          * v73)
                                  + 1.0)
                          * *(float *)(a2 + 96);
    }
  }
  return result;
}
