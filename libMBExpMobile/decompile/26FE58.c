/*
 * func-name: _ZN15Face_gen_window5checkEf
 * func-address: 0x26fe58
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51be0, 0x76c70, 0xb28d4, 0xf2064, 0x102db8, 0x127690, 0x12a20c, 0x12e258, 0x12e458, 0x201654, 0x203004, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x2135dc, 0x2710cc, 0x271474, 0x271988, 0x271d60, 0x3a1134
 */

int __fastcall Face_gen_window::check(Face_gen_window *this, float a2)
{
  _BOOL4 v4; // r4
  int v5; // r0
  unsigned int *v6; // r6
  int v7; // r0
  int v8; // r1
  bool v9; // zf
  int v10; // r0
  float v11; // s2
  float v12; // s0
  float v13; // s12
  float v14; // s4
  int v15; // r1
  int v16; // r1
  float v17; // s12
  float v18; // s2
  float v19; // s0
  float v20; // s4
  int v21; // r1
  float v22; // s12
  float v23; // s2
  float v24; // s0
  float v25; // s4
  char v26; // r0
  _DWORD *v27; // r0
  void (*v28)(void); // r1
  int v29; // r10
  float *v30; // r0
  float v31; // s2
  float v32; // s2
  int v33; // r0
  float v34; // s2
  float v35; // s0
  float v36; // s12
  float v37; // s4
  int v38; // r0
  int v39; // r4
  int i; // r6
  char *v41; // r5
  _DWORD *v42; // r5
  int v43; // t1
  float v44; // r7
  int v45; // r0
  int *v46; // r1
  float v47; // s2
  float *v48; // r7
  _DWORD **v49; // r9
  int v50; // r8
  _DWORD *v51; // r0
  _DWORD *v52; // t1
  int v53; // r2
  int v54; // t1
  int v55; // r0
  int v56; // r0
  int v57; // r6
  int v58; // r7
  unsigned int v59; // r0
  int v60; // r3
  float v61; // s2
  unsigned int v62; // r7
  float v63; // s10
  int *v64; // r7
  _DWORD **v65; // r4
  float *v66; // r7
  int v67; // r6
  _DWORD *v68; // r0
  _DWORD *v69; // t1
  int v70; // r2
  int v71; // t1
  int v72; // r2
  int v73; // r5
  int v74; // r1
  _DWORD **v75; // r6
  float *v76; // r4
  _DWORD *v77; // r0
  _DWORD *v78; // t1
  int v79; // r2
  int v80; // t1
  int v81; // r0
  int v82; // r8
  int v83; // r0
  int v84; // r1
  int v85; // r2
  float v86; // s16
  int v87; // r6
  unsigned __int8 *v88; // r0
  int v89; // r2
  int v90; // r7
  int v91; // r7
  int v92; // r2
  int v93; // r7
  int v94; // r2
  int v95; // r0
  int v96; // r2
  rglScene *v97; // r0
  int v98; // r0
  int v99; // r0
  float v100; // r1
  int v101; // r2
  unsigned __int8 *v102; // r0
  int v103; // r2
  int v104; // r7
  int v105; // r7
  int v106; // r2
  int v107; // r7
  int v108; // r2
  int v109; // r0
  int v110; // r2
  int v111; // r0
  int v112; // r7
  char *v113; // r1
  int v114; // r7
  char *v115; // r1
  int v116; // r7
  char *v117; // r1
  int v118; // r7
  char *v119; // r1
  int v120; // r2
  unsigned __int8 *v121; // r0
  int v122; // r2
  int v123; // r7
  int v124; // r7
  int v125; // r2
  int v126; // r7
  int v127; // r2
  int v128; // r0
  int v129; // r2
  int v130; // r1
  _DWORD *v131; // r7
  int *text; // r6
  int *v133; // r8
  int v135; // [sp+1Ch] [bp-1DCh]
  float v136; // [sp+20h] [bp-1D8h]
  int v137; // [sp+24h] [bp-1D4h]
  _BYTE v138[144]; // [sp+30h] [bp-1C8h] BYREF
  _BYTE v139[144]; // [sp+C0h] [bp-138h] BYREF
  int v140; // [sp+150h] [bp-A8h] BYREF
  int v141; // [sp+154h] [bp-A4h] BYREF
  __int64 v142; // [sp+158h] [bp-A0h] BYREF
  int v143; // [sp+160h] [bp-98h]
  int v144; // [sp+168h] [bp-90h]
  int v145; // [sp+16Ch] [bp-8Ch]
  int v146; // [sp+170h] [bp-88h]
  int v147; // [sp+178h] [bp-80h]
  int v148; // [sp+17Ch] [bp-7Ch]
  int v149; // [sp+180h] [bp-78h]
  int v150; // [sp+188h] [bp-70h]
  int v151; // [sp+18Ch] [bp-6Ch]
  int v152; // [sp+190h] [bp-68h]
  int v153[10]; // [sp+19Ch] [bp-5Ch] BYREF

  v4 = 0;
  v6 = (unsigned int *)((char *)this + 320);
  v5 = *((_DWORD *)this + 80);
  if ( v5 )
    v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 236))(v5) == 6;
  v7 = rglWidget_gamepad_controller::update(v6, 0x1Fu);
  v8 = *((_DWORD *)this + 102);
  v9 = v8 == 1;
  if ( v8 == 1 )
    v9 = !v4;
  if ( v9 )
  {
    v15 = *((_DWORD *)this + 103);
    if ( v15 == 20 )
    {
      v16 = *(_DWORD *)(*((_DWORD *)this + 192) + 1852);
      if ( v16 )
      {
        v17 = *(float *)(v16 + 4 * *(_DWORD *)(v16 + 1584) + 428);
        v18 = *(float *)(v16 + 704);
        v19 = *(float *)(v16 + 708);
        v20 = v18
            + (float)((float)(v19 - v18)
                    * (float)((float)((float)((float)((float)((float)((float)v7 * -20.0) * 0.0005)
                                                    * *(float *)(v16 + 1588))
                                            / v17)
                                    + (float)((float)((float)(*(float *)(v16 + 700) - v18) / (float)(v19 - v18))
                                            * (float)(v17 - *(float *)(v16 + 1588))))
                            / (float)(v17 - *(float *)(v16 + 1588))));
        *(float *)(v16 + 700) = v20;
        if ( v20 >= v18 )
        {
          if ( v20 > v19 )
            *(float *)(v16 + 700) = v19;
        }
        else
        {
          *(float *)(v16 + 700) = v18;
        }
      }
    }
    else if ( v15 == 19 )
    {
      v21 = *(_DWORD *)(*((_DWORD *)this + 192) + 1852);
      if ( v21 )
      {
        v22 = *(float *)(v21 + 4 * *(_DWORD *)(v21 + 1584) + 428);
        v23 = *(float *)(v21 + 704);
        v24 = *(float *)(v21 + 708);
        v25 = v23
            + (float)((float)(v24 - v23)
                    * (float)((float)((float)((float)((float)((float)((float)v7 * 20.0) * 0.0005)
                                                    * *(float *)(v21 + 1588))
                                            / v22)
                                    + (float)((float)((float)(*(float *)(v21 + 700) - v23) / (float)(v24 - v23))
                                            * (float)(v22 - *(float *)(v21 + 1588))))
                            / (float)(v22 - *(float *)(v21 + 1588))));
        *(float *)(v21 + 700) = v25;
        if ( v25 >= v23 )
        {
          if ( v25 > v24 )
            *(float *)(v21 + 700) = v24;
        }
        else
        {
          *(float *)(v21 + 700) = v23;
        }
      }
    }
  }
  else if ( !HIBYTE(word_4506AC) )
  {
    v10 = *(_DWORD *)(*((_DWORD *)this + 192) + 1852);
    if ( v10 )
    {
      v11 = *(float *)(v10 + 704);
      v12 = *(float *)(v10 + 708);
      v13 = *(float *)(v10 + 4 * *(_DWORD *)(v10 + 1584) + 428);
      v14 = v11
          + (float)((float)(v12 - v11)
                  * (float)((float)((float)((float)(*(float *)(v10 + 1588) * 0.06) / v13)
                                  + (float)((float)((float)(*(float *)(v10 + 700) - v11) / (float)(v12 - v11))
                                          * (float)(v13 - *(float *)(v10 + 1588))))
                          / (float)(v13 - *(float *)(v10 + 1588))));
      *(float *)(v10 + 700) = v14;
      if ( v14 >= v11 )
      {
        if ( v14 > v12 )
          *(float *)(v10 + 700) = v12;
      }
      else
      {
        *(float *)(v10 + 700) = v11;
      }
    }
  }
  v136 = a2;
  *(float *)(*((_DWORD *)this + 111) + 772) = (float)(3.0 - *((float *)this + 188)) * 10.0;
  *(float *)(*((_DWORD *)this + 111) + 776) = *((float *)this + 188) / *((float *)this + 183);
  v26 = rgl_keys[0];
  if ( rgl_keys[0] )
    v26 = 1;
  v137 = *(_DWORD *)(dword_27321E8 + 736 * *((_DWORD *)this + 190) + 316);
  if ( !dword_44FF2C && ((dword_4511BC != 0) & (unsigned __int8)v26 & (dword_44FB2C != 0)) == 1 )
  {
    v27 = (_DWORD *)(cur_game + 103276);
    if ( *(_DWORD *)(cur_game + 103276) )
    {
      *v27 = 0;
      v28 = *(void (**)(void))(**((_DWORD **)this + 195) + 220);
    }
    else
    {
      *v27 = 1;
      v28 = *(void (**)(void))(**((_DWORD **)this + 195) + 224);
    }
    v28();
  }
  v29 = v137 - 1;
  v30 = (float *)*((_DWORD *)this + 111);
  v31 = v30[103];
  if ( v31 >= *(float *)&dword_3E6198
    || *(float *)&dword_3E6198 >= (float)(v31 + v30[107])
    || (v32 = v30[104], v32 >= *(float *)&dword_3E619C)
    || *(float *)&dword_3E619C >= (float)(v32 + v30[108]) )
  {
    if ( dword_3EA920 )
    {
      v33 = *(_DWORD *)(*((_DWORD *)this + 192) + 1852);
      if ( v33 )
      {
        v34 = *(float *)(v33 + 704);
        v35 = *(float *)(v33 + 708);
        v36 = *(float *)(v33 + 4 * *(_DWORD *)(v33 + 1584) + 428);
        v37 = v34
            + (float)((float)(v35 - v34)
                    * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v33 + 1588))
                                            / v36)
                                    + (float)((float)((float)(*(float *)(v33 + 700) - v34) / (float)(v35 - v34))
                                            * (float)(v36 - *(float *)(v33 + 1588))))
                            / (float)(v36 - *(float *)(v33 + 1588))));
        *(float *)(v33 + 700) = v37;
        if ( v37 >= v34 )
        {
          if ( v37 > v35 )
            *(float *)(v33 + 700) = v35;
        }
        else
        {
          *(float *)(v33 + 700) = v34;
        }
      }
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 192) + 1852) + 96))(
        *(_DWORD *)(*((_DWORD *)this + 192) + 1852),
        0x10000);
    }
  }
  v38 = *((_DWORD *)this + 195);
  if ( v38 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v38 + 92))(v38, 0x10000) == 1 )
    failedAssert("jni/Face_gen_window.h", 0x2E5u, "Not implemented yet!");
  v39 = 0;
  v135 = *((_DWORD *)this + 311);
  if ( v29 >= 1 )
  {
    v39 = 0;
    for ( i = 0; i != v29; ++i )
    {
      v41 = (char *)this + 4 * i;
      v43 = *((_DWORD *)v41 + 196);
      v42 = v41 + 784;
      if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)v43 + 92))(v43, 0x10000) == 1 )
      {
        v44 = COERCE_FLOAT((*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v42 + 80))(*v42));
        v45 = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v42 + 92))(*v42, 4);
        v46 = &face_gen[i];
        v47 = *((float *)v46 + 10) - v44;
        if ( v47 <= -0.05 || v47 >= 0.05 || v45 == 1 )
        {
          *((float *)v46 + 10) = v44;
          v48 = flt_27321F8;
          Face_instance::enforce_constraints((Face_instance *)(dword_27321E8 + 736 * dword_27321D8), i, flt_27321F8);
          v49 = (_DWORD **)((char *)this + 784);
          v50 = v137 - 1;
          do
          {
            v52 = *v49++;
            v51 = v52;
            v53 = *v52;
            v54 = *(_DWORD *)v48++;
            (*(void (__fastcall **)(_DWORD *, int))(v53 + 76))(v51, v54);
            --v50;
            v39 = 1;
          }
          while ( v50 );
        }
      }
    }
  }
  v55 = *((_DWORD *)this + 292);
  if ( v55 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v55 + 92))(v55, 0x10000) == 1 )
  {
    v39 = 1;
    ++*((_DWORD *)this + 308);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 293) + 92))(*((_DWORD *)this + 293), 0x10000) == 1 )
  {
    v39 = 1;
    ++*((_DWORD *)this + 309);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 294) + 92))(*((_DWORD *)this + 294), 0x10000) == 1 )
  {
    v39 = 1;
    ++*((_DWORD *)this + 311);
  }
  v56 = *((_DWORD *)this + 295);
  if ( v56 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v56 + 92))(v56, 0x10000) == 1 )
  {
    v39 = 1;
    *((_DWORD *)this + 308) = (*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 376) + *((_DWORD *)this + 308))
                            % (*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 376) + 1);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 296) + 92))(*((_DWORD *)this + 296), 0x10000) == 1 )
  {
    v39 = 1;
    *((_DWORD *)this + 309) = (*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 636) + *((_DWORD *)this + 309))
                            % (*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 636) + 1);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 297) + 92))(*((_DWORD *)this + 297), 0x10000) == 1 )
  {
    v39 = 1;
    *((_DWORD *)this + 311) = (*((_DWORD *)this + 311) + *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 640) - 1)
                            % *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 640);
  }
  v57 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 301) + 92))(*((_DWORD *)this + 301), 0x10000);
  v58 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 302) + 92))(*((_DWORD *)this + 302), 0x10000);
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 307) + 92))(*((_DWORD *)this + 307), 0x10000) == 1 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v59 = vc_rand_seed;
    v60 = 0;
    v61 = (float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0;
    do
    {
      v62 = (unsigned int)&loc_269EC0 + v59 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v59 = (unsigned int)&loc_269EC0 + v62 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v63 = (float)((HIWORD(v62) & 0x7FFF) % 0x3DC9u) / 15817.0;
      v64 = &face_gen[v60++];
      *((float *)v64 + 10) = (float)(v61 + v63) * 0.5;
      v61 = (float)((HIWORD(v59) & 0x7FFF) % 0x3DC9u) / 15817.0;
    }
    while ( v60 != 63 );
    vc_rand_seed = v59;
    flt_27322F8 = (float)((HIWORD(v59) & 0x7FFF) % 0x3DC9u) / 15817.0;
    Face_instance::enforce_constraints((Face_instance *)(dword_27321E8 + 736 * dword_27321D8), -1, flt_27321F8);
    if ( v29 >= 1 )
    {
      v65 = (_DWORD **)((char *)this + 784);
      v66 = flt_27321F8;
      v67 = v137 - 1;
      do
      {
        v69 = *v65++;
        v68 = v69;
        v70 = *v69;
        v71 = *(_DWORD *)v66++;
        (*(void (__fastcall **)(_DWORD *, int))(v70 + 76))(v68, v71);
        --v67;
      }
      while ( v67 );
    }
    v72 = 1;
    v73 = 1;
    v74 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 636);
    if ( v74 >= 2 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v72 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v74 + 1;
    }
    *((_DWORD *)this + 309) = v72;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((_DWORD *)this + 308) = HIWORD(vc_rand_seed) & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((_DWORD *)this + 311) = HIWORD(vc_rand_seed) & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((_DWORD *)this + 310) = HIWORD(vc_rand_seed) & 0x7FFF;
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 302) + 76))(
      *((_DWORD *)this + 302),
      LODWORD(flt_27322F8));
  }
  else
  {
    v73 = v58 | v57 | v39;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 306) + 92))(*((_DWORD *)this + 306), 0x10000) == 1 )
  {
    *(_QWORD *)flt_27321F8 = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[2] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[4] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[6] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[8] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[10] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[12] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[14] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[16] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[18] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[20] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[22] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[24] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[26] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[28] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[30] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[32] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[34] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[36] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[38] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[40] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[42] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[44] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[46] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[48] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[50] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[52] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[54] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[56] = 0x3F0000003F000000LL;
    *(_QWORD *)&flt_27321F8[58] = 0x3F0000003F000000LL;
    dword_27322E8 = 1056964608;
    dword_27322EC = 1056964608;
    dword_27322F0 = 1056964608;
    Face_instance::enforce_constraints((Face_instance *)(dword_27321E8 + 736 * dword_27321D8), -1, flt_27321F8);
    v73 = 1;
    if ( v29 >= 1 )
    {
      v75 = (_DWORD **)((char *)this + 784);
      v76 = flt_27321F8;
      do
      {
        v78 = *v75++;
        v77 = v78;
        v79 = *v78;
        v80 = *(_DWORD *)v76++;
        (*(void (__fastcall **)(_DWORD *, int))(v79 + 76))(v77, v80);
        --v29;
      }
      while ( v29 );
    }
  }
  *((int *)this + 308) %= *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 376) + 1;
  *((int *)this + 309) %= *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 636) + 1;
  v81 = *((_DWORD *)this + 311) % *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 640);
  v82 = 0;
  *((_DWORD *)this + 311) = v81;
  if ( v135 == v81 )
  {
    v82 = 1;
  }
  else
  {
    v83 = *((_DWORD *)this + 358);
    v84 = *(_DWORD *)(*(_DWORD *)(v83 + 696) + 72);
    v85 = *(_DWORD *)(v84 + 156);
    if ( v85 == 20 )
    {
      v86 = *(float *)(v84 + 32);
    }
    else
    {
      v86 = 1.0;
      if ( *(float *)(v84 + 32) >= 1.0 )
      {
        if ( v85 == 22 )
        {
          *(_DWORD *)(v84 + 160) = 0;
          v83 = *((_DWORD *)this + 358);
        }
      }
      else
      {
        v86 = *(float *)(v84 + 32);
      }
    }
    rglScene::do_remove(*((rglScene **)this + 191), *(_DWORD *)(v83 + 8));
    Face_gen_window::update_face(this);
    v87 = *((_DWORD *)this + 5);
    if ( v87 >= 0 )
    {
      v88 = &stru_140C8.st_info + cur_game;
      v89 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v87;
      v90 = *((_DWORD *)this + 315);
      *(_DWORD *)(v89 + 1504) = *((_DWORD *)this + 314);
      *(_DWORD *)(v89 + 1508) = v90;
      v91 = *((_DWORD *)this + 317);
      v92 = *(_DWORD *)v88 + 4040 * *((_DWORD *)this + 5);
      *(_DWORD *)(v92 + 1512) = *((_DWORD *)this + 316);
      *(_DWORD *)(v92 + 1516) = v91;
      v93 = *((_DWORD *)this + 319);
      v94 = *(_DWORD *)v88 + 4040 * *((_DWORD *)this + 5);
      *(_DWORD *)(v94 + 1520) = *((_DWORD *)this + 318);
      *(_DWORD *)(v94 + 1524) = v93;
      v95 = *(_DWORD *)v88 + 4040 * *((_DWORD *)this + 5);
      v96 = *((_DWORD *)this + 321);
      *(_DWORD *)(v95 + 1528) = *((_DWORD *)this + 320);
      *(_DWORD *)(v95 + 1532) = v96;
      v87 = *((_DWORD *)this + 5);
    }
    memset(v153, 255, sizeof(v153));
    v97 = (rglScene *)*((_DWORD *)this + 191);
    v142 = 1065353216;
    v143 = 0;
    v144 = 0;
    v145 = 1065353216;
    v146 = 0;
    v147 = 0;
    v148 = 0;
    v149 = 1065353216;
    v141 = 1;
    v150 = 0;
    v151 = 0;
    v140 = -1;
    v152 = 0;
    v98 = Mission::add_troop_or_horse_to_scene(
            v97,
            v87,
            -1,
            &v142,
            &v141,
            &v140,
            (Face_gen_window *)((char *)this + 1320),
            16,
            0,
            v153);
    *((_DWORD *)this + 358) = v98;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v98 + 696) + 72) + 156) = 20;
    if ( v86 >= 0.0 )
    {
      if ( v86 > 1.0 )
        v86 = 1.0;
    }
    else
    {
      v86 = 0.0;
    }
    v99 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 358) + 696) + 72);
    *(float *)(v99 + 32) = v86;
    *(_DWORD *)(v99 + 36) = 0;
  }
  if ( (v82 & v73) == 1 )
  {
    Face_gen_window::update_face(this);
    Face_gen_window::update_face_meshes(this);
  }
  Face_gen_window::handle_user_input(this, v136);
  rglScene::tick(*((rglScene **)this + 191), v136);
  Face_gen_window::update_camera(this, v100);
  if ( *((_DWORD *)this + 1) || *((_DWORD *)this + 2) )
  {
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 305) + 92))(*((_DWORD *)this + 305), 0x10000) == 1 )
    {
      v101 = *((_DWORD *)this + 5);
      if ( v101 >= 0 )
      {
        v102 = &stru_140C8.st_info + cur_game;
        v103 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v101;
        v104 = *((_DWORD *)this + 315);
        *(_DWORD *)(v103 + 1504) = *((_DWORD *)this + 314);
        *(_DWORD *)(v103 + 1508) = v104;
        v105 = *((_DWORD *)this + 317);
        v106 = *(_DWORD *)v102 + 4040 * *((_DWORD *)this + 5);
        *(_DWORD *)(v106 + 1512) = *((_DWORD *)this + 316);
        *(_DWORD *)(v106 + 1516) = v105;
        v107 = *((_DWORD *)this + 319);
        v108 = *(_DWORD *)v102 + 4040 * *((_DWORD *)this + 5);
        *(_DWORD *)(v108 + 1520) = *((_DWORD *)this + 318);
        *(_DWORD *)(v108 + 1524) = v107;
        v109 = *(_DWORD *)v102 + 4040 * *((_DWORD *)this + 5);
        v110 = *((_DWORD *)this + 321);
        *(_DWORD *)(v109 + 1528) = *((_DWORD *)this + 320);
        *(_DWORD *)(v109 + 1532) = v110;
      }
      v111 = *((_DWORD *)this + 1);
      if ( v111 )
      {
        if ( v111 >= 1 )
        {
          v112 = *((_DWORD *)this + 315);
          v113 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          *((_DWORD *)v113 + 38) = *((_DWORD *)this + 314);
          *((_DWORD *)v113 + 39) = v112;
          v114 = *((_DWORD *)this + 317);
          v115 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          *((_DWORD *)v115 + 40) = *((_DWORD *)this + 316);
          *((_DWORD *)v115 + 41) = v114;
          v116 = *((_DWORD *)this + 319);
          v117 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          *((_DWORD *)v117 + 42) = *((_DWORD *)this + 318);
          *((_DWORD *)v117 + 43) = v116;
          v118 = *((_DWORD *)this + 321);
          v119 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
          *((_DWORD *)v119 + 44) = *((_DWORD *)this + 320);
          *((_DWORD *)v119 + 45) = v118;
          Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)multiplayer_data);
          v120 = *((_DWORD *)this + 5);
          if ( v120 >= 0 )
          {
            v121 = &stru_140C8.st_info + cur_game;
            v122 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v120;
            v123 = *((_DWORD *)this + 323);
            *(_DWORD *)(v122 + 1504) = *((_DWORD *)this + 322);
            *(_DWORD *)(v122 + 1508) = v123;
            v124 = *((_DWORD *)this + 325);
            v125 = *(_DWORD *)v121 + 4040 * *((_DWORD *)this + 5);
            *(_DWORD *)(v125 + 1512) = *((_DWORD *)this + 324);
            *(_DWORD *)(v125 + 1516) = v124;
            v126 = *((_DWORD *)this + 327);
            v127 = *(_DWORD *)v121 + 4040 * *((_DWORD *)this + 5);
            *(_DWORD *)(v127 + 1520) = *((_DWORD *)this + 326);
            *(_DWORD *)(v127 + 1524) = v126;
            v128 = *(_DWORD *)v121 + 4040 * *((_DWORD *)this + 5);
            v129 = *((_DWORD *)this + 329);
            *(_DWORD *)(v128 + 1528) = *((_DWORD *)this + 328);
            *(_DWORD *)(v128 + 1532) = v129;
          }
          v130 = 28;
          goto LABEL_115;
        }
      }
      else if ( *((_DWORD *)this + 2) == 1 )
      {
        *((_DWORD *)this + 2) = -1;
        *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) = 1;
        *(_DWORD *)(dword_7BAB24 + 24) = 6;
        v130 = 18;
LABEL_115:
        Game_screen::set_active_window((Game_screen *)game_screen, v130);
        return _stack_chk_guard;
      }
      v130 = *((_DWORD *)this + 6);
      goto LABEL_115;
    }
  }
  else
  {
    *((_DWORD *)this + 2) = 1;
    v131 = (_DWORD *)dword_7BAADC;
    rglString::rglString((rglString *)v139, "ui_tutorial");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v139);
    rglString::rglString((rglString *)v138, "ui_tutorial_face_generator");
    v133 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v138);
    rglString::operator=(v131 + 202, text);
    rglString::operator=(v131 + 7, v133);
    if ( byte_44F2C0 )
    {
      Basic_game::subprocess_text_for_ru();
      Basic_game::subprocess_text_for_ru();
    }
    v131[122] = 0;
    v131[123] = 0;
    v131[126] = 0;
    v131[199] = 0;
    v131[1] = 0;
    rglString::~rglString((rglString *)v138);
    rglString::~rglString((rglString *)v139);
    Game_screen::push_active_window((Game_screen *)game_screen, 0);
  }
  return _stack_chk_guard;
}
