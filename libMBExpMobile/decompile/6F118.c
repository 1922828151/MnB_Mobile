/*
 * func-name: _ZN5Agent24update_entity_parametersEv
 * func-address: 0x6f118
 * export-type: decompile
 * callers: 0x6eaa4, 0x9b918, 0xf79ec
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x57fc0, 0x6e824, 0x6fc88, 0x7ef68, 0x88afc, 0x9eaac, 0xa0600, 0xcd7a0
 */

int __fastcall Agent::update_entity_parameters(Agent *this)
{
  int result; // r0
  int *v3; // r1
  int v4; // r10
  int v5; // r11
  int v6; // r8
  int v7; // r6
  int v8; // r2
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d20
  __int64 v12; // d21
  float *v13; // r0
  __int64 v14; // d23
  float *v15; // r1
  float *v16; // r1
  float *v17; // r1
  __int64 v18; // d18
  __int64 v19; // d19
  int v20; // r1
  bool v21; // zf
  float *v22; // r0
  float v23; // s20
  bool v24; // zf
  float *v25; // r2
  float v26; // s22
  int v27; // r7
  signed int v28; // s0
  __int64 v29; // d17
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  __int64 v33; // d20
  __int64 v34; // d21
  __int64 v35; // d22
  __int64 v36; // d23
  int v37; // r7
  __int64 v38; // d18
  __int64 v39; // d19
  __int64 v40; // d20
  __int64 v41; // d21
  __int64 v42; // d23
  _QWORD *v43; // r1
  __int64 v44; // d16
  __int64 v45; // d17
  _QWORD *v46; // r1
  _QWORD *v47; // r1
  _QWORD *v48; // r0
  _BYTE *v49; // r4
  float v50; // r5
  float v51; // s16
  float v52; // r0
  float v53; // s0
  float v54; // s16
  float *v55; // r0
  float v56; // s6
  float v57; // s4
  float v58; // s10
  float v59; // s0
  float v60; // s4
  float v61; // r0
  float v62; // s0
  float v63; // s2
  float v64; // s4
  float v65; // s12
  float v66; // s6
  float v67; // s8
  float v68; // s2
  float v69; // s6
  float v70; // s14
  float v71; // s0
  float v72; // s4
  float v73; // r0
  float v74; // s2
  float v75; // s0
  float v76; // s4
  float v77; // s8
  float v78; // s14
  float v79; // s6
  float v80; // r6
  float v81; // s16
  float v82; // r0
  float v83; // s14
  float v84; // s2
  float v85; // s0
  float v86; // s8
  float v87; // s1
  float v88; // s7
  float v89; // s2
  float v90; // s4
  __int64 v91; // d18
  __int64 v92; // d19
  __int64 v93; // d20
  __int64 v94; // d21
  __int64 v95; // d23
  __int64 v96; // d16
  __int64 v97; // d17
  float v98; // s0
  _QWORD *v99; // r7
  __int64 v100; // d23
  __int64 v101; // d20
  __int64 v102; // d21
  __int64 v103; // d18
  __int64 v104; // d19
  __int64 v105; // d16
  __int64 v106; // d17
  int v107; // r0
  int v108; // r1
  void (*v109)(void); // r2
  int v110; // r0
  _BYTE *v111; // [sp+20h] [bp-808h]
  int v112; // [sp+24h] [bp-804h]
  _QWORD v113[8]; // [sp+28h] [bp-800h] BYREF
  _QWORD v114[8]; // [sp+68h] [bp-7C0h] BYREF
  int v115; // [sp+A8h] [bp-780h] BYREF
  int v116; // [sp+ACh] [bp-77Ch] BYREF
  float v117[7]; // [sp+B0h] [bp-778h] BYREF
  float v118; // [sp+CCh] [bp-75Ch]
  int v119; // [sp+D0h] [bp-758h]
  float v120[202]; // [sp+D8h] [bp-750h] BYREF
  int v121; // [sp+7DCh] [bp-4Ch] BYREF

  result = *((_DWORD *)this + 318);
  if ( !result )
    return result;
  if ( *((_DWORD *)this + 5992) )
  {
    v3 = *(int **)(result + 696);
    if ( *v3 > 0 )
    {
      v112 = v3[2];
      v4 = -4;
      v111 = (char *)this + 24080;
      v5 = 528;
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        if ( v6 * 4 )
        {
          v8 = v3[1];
          if ( *(_DWORD *)(v8 + v5) )
          {
            v20 = *((_DWORD *)this + 10);
            if ( v20 )
            {
              v24 = v20 == 1;
              if ( v20 == 1 )
                v24 = v6 == 32;
              if ( v24 )
              {
                v23 = 0.4;
                goto LABEL_21;
              }
LABEL_19:
              v25 = &v120[v6];
            }
            else
            {
              v21 = (v7 & 0xFFFFFFFD) == 8;
              if ( (v7 & 0xFFFFFFFD) != 8 )
                v21 = v6 == 240;
              if ( !v21 )
                goto LABEL_19;
              v22 = &flt_6F658;
              if ( v6 == 128 )
                v22 = &flt_6F65C;
              v23 = *v22;
LABEL_21:
              if ( !*((_BYTE *)this + 24060) && !*v111 )
              {
                v26 = v120[v6 + 14];
                if ( (float)(*((float *)this + 6013) - v26) < 0.0 )
                {
                  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, &v120[v6 + 12], v117, &v121);
                  if ( (float)(v26 - v117[0]) < v23 )
                  {
                    v27 = *((_DWORD *)this + 318);
                    v28 = ((((unsigned int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3) >> 16)
                         & 0x7FFF)
                        % 0x3DC9;
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3;
                    v117[0] = 0.0;
                    v117[1] = NAN;
                    memset(&v117[2], 0, 16);
                    v118 = 1.0;
                    v119 = 0;
                    v29 = *(_QWORD *)(v27 + 144);
                    *(_QWORD *)&v117[3] = *(_QWORD *)(v27 + 136);
                    *(_QWORD *)&v117[5] = v29;
                    v118 = (float)((float)((float)v28 / 15817.0) * 0.4) + 0.8;
                    v116 = 91;
                    v115 = 0;
                    Game_sounds::play_sound_code(game_sounds, &v116, v117, &v115);
                    *v111 = 1;
                  }
                }
              }
              v25 = &v120[16 * v7];
              v30 = *(_QWORD *)&v120[v6 + 2];
              v31 = *(_QWORD *)&v120[v6 + 12];
              v32 = *(_QWORD *)&v120[v6 + 14];
              v33 = *(_QWORD *)&v120[v6 + 8];
              v34 = *(_QWORD *)&v120[v6 + 10];
              v35 = *(_QWORD *)&v120[v6 + 4];
              v36 = *(_QWORD *)&v120[v6 + 6];
              *(_QWORD *)((char *)this + 23996) = *(_QWORD *)&v120[v6];
              *(_QWORD *)((char *)this + 24004) = v30;
              *(_QWORD *)((char *)this + 24044) = v31;
              *(_QWORD *)((char *)this + 24052) = v32;
              *(_QWORD *)((char *)this + 24028) = v33;
              *(_QWORD *)((char *)this + 24036) = v34;
              *(_QWORD *)((char *)this + 24012) = v35;
              *(_QWORD *)((char *)this + 24020) = v36;
              result = *((_DWORD *)this + 318);
            }
            v37 = *(_DWORD *)(*(_DWORD *)(result + 696) + 4);
            rglMatrix_frame::transform_to_local(v114, &v120[16 * *(_DWORD *)(*(_DWORD *)(v112 + 168) - v4)], v25);
            v38 = v114[2];
            v39 = v114[3];
            v40 = v114[4];
            v41 = v114[5];
            v42 = v114[7];
            v43 = (_QWORD *)(v37 + v5 - 412);
            v44 = v114[0];
            v45 = v114[1];
            *v43 = v114[6];
            v43[1] = v42;
            v46 = (_QWORD *)(v37 + v5 - 428);
            *v46 = v40;
            v46[1] = v41;
            v47 = (_QWORD *)(v37 + v5 - 444);
            v48 = (_QWORD *)(v37 + v5 - 460);
            *v47 = v38;
            v47[1] = v39;
            *v48 = v44;
            v48[1] = v45;
            goto LABEL_28;
          }
          rglMatrix_frame::transform_to_parent(
            (float *)v113,
            &v120[16 * *(_DWORD *)(*(_DWORD *)(v112 + 168) - v4)],
            (float *)(v8 + v5 - 460));
          v9 = v113[2];
          v10 = v113[3];
          v11 = v113[4];
          v12 = v113[5];
          v13 = &v120[v6];
          v14 = v113[7];
          v15 = &v120[v6 + 12];
          *(_QWORD *)v15 = v113[6];
          *((_QWORD *)v15 + 1) = v14;
          v16 = &v120[v6 + 8];
          *(_QWORD *)v16 = v11;
          *((_QWORD *)v16 + 1) = v12;
          v17 = &v120[v6 + 4];
          v18 = v113[0];
          v19 = v113[1];
          *(_QWORD *)v17 = v9;
          *((_QWORD *)v17 + 1) = v10;
          *(_QWORD *)v13 = v18;
          *((_QWORD *)v13 + 1) = v19;
        }
LABEL_28:
        result = *((_DWORD *)this + 318);
        v5 += 532;
        v4 -= 396;
        v6 += 16;
        ++v7;
        v3 = *(int **)(result + 696);
        if ( v7 >= *v3 )
        {
          v49 = (char *)this + 24060;
          goto LABEL_35;
        }
      }
    }
    v49 = (char *)this + 24060;
LABEL_35:
    Agent::make_hands_parallel_to_ground(this);
    *v49 = 0;
  }
  else if ( !*((_BYTE *)this + 23928) )
  {
    v50 = *((float *)this + 8) + *((float *)this + 28);
    v51 = sinf(v50);
    v52 = cosf(v50);
    *((float *)this + 38) = (float)(v51 * 0.0) + v52;
    *((float *)this + 37) = (float)(v52 * 0.0) - v51;
    *((_DWORD *)this + 39) = 0;
    *((_DWORD *)this + 41) = 0;
    *((_DWORD *)this + 42) = 0;
    *((_DWORD *)this + 43) = 1065353216;
    if ( *((_DWORD *)this + 12) != 1 )
    {
      v53 = flt_3D93DC + *((float *)this + 160);
      *((float *)this + 160) = v53;
      if ( v53 >= 0.0 )
      {
        if ( v53 > 1.0 )
        {
          v53 = 1.0;
          *((_DWORD *)this + 160) = 1065353216;
        }
      }
      else
      {
        v53 = 0.0;
        *((_DWORD *)this + 160) = 0;
      }
      v54 = 1.0;
      v55 = (float *)*((_DWORD *)this + 201);
      v56 = v53 * v55[50];
      v57 = v53 * v55[49];
      v58 = (float)(1.0 - v53) * 0.0;
      v59 = (float)(1.0 - v53) + (float)(v53 * v55[51]);
      v60 = v58 + v57;
      *((float *)this + 41) = v60;
      *((float *)this + 42) = v58 + v56;
      if ( v59 < 0.65 )
        v59 = 0.65;
      *((float *)this + 43) = v59;
      v61 = sqrtf((float)((float)(v60 * v60) + (float)((float)(v58 + v56) * (float)(v58 + v56))) + (float)(v59 * v59));
      if ( v61 <= 1.0e-10 )
      {
        v62 = 0.0;
        *((_DWORD *)this + 41) = 0;
        v63 = 0.0;
        *((_DWORD *)this + 42) = 1065353216;
      }
      else
      {
        v62 = (float)(1.0 / v61) * *((float *)this + 41);
        *((float *)this + 41) = v62;
        v54 = (float)(1.0 / v61) * *((float *)this + 42);
        *((float *)this + 42) = v54;
        v63 = (float)(1.0 / v61) * *((float *)this + 43);
      }
      *((float *)this + 43) = v63;
      v64 = *((float *)this + 37);
      v65 = *((float *)this + 39);
      v66 = *((float *)this + 38);
      v67 = v63 * v64;
      v68 = v63 * v66;
      v69 = v66 * v62;
      v70 = v54 * v64;
      v71 = (float)(v65 * v62) - v67;
      v72 = v68 - (float)(v65 * v54);
      *((float *)this + 33) = v72;
      *((float *)this + 34) = v71;
      *((float *)this + 35) = v70 - v69;
      v73 = sqrtf((float)((float)(v72 * v72) + (float)(v71 * v71)) + (float)((float)(v70 - v69) * (float)(v70 - v69)));
      v74 = 1.0;
      if ( v73 <= 1.0e-10 )
      {
        v75 = 0.0;
        *((_DWORD *)this + 33) = 0;
        v76 = 0.0;
        *((_DWORD *)this + 34) = 1065353216;
      }
      else
      {
        v75 = (float)(1.0 / v73) * *((float *)this + 33);
        *((float *)this + 33) = v75;
        v74 = (float)(1.0 / v73) * *((float *)this + 34);
        *((float *)this + 34) = v74;
        v76 = (float)(1.0 / v73) * *((float *)this + 35);
      }
      *((float *)this + 35) = v76;
      v77 = *((float *)this + 42);
      v78 = *((float *)this + 43);
      v79 = *((float *)this + 41);
      *((float *)this + 37) = (float)(v76 * v77) - (float)(v78 * v74);
      *((float *)this + 38) = (float)(v78 * v75) - (float)(v76 * v79);
      *((float *)this + 39) = (float)(v74 * v79) - (float)(v77 * v75);
    }
    rglMat3::ortogonalize((Agent *)((char *)this + 132));
    v80 = *((float *)this + 150);
    v81 = sinf(v80);
    v82 = cosf(v80);
    v83 = *((float *)this + 41);
    v84 = *((float *)this + 34);
    v85 = *((float *)this + 35);
    v86 = *((float *)this + 33);
    v87 = *((float *)this + 42);
    v88 = *((float *)this + 43);
    *((float *)this + 33) = (float)(v82 * v86) - (float)(v81 * v83);
    *((float *)this + 34) = (float)(v82 * v84) - (float)(v81 * v87);
    *((float *)this + 35) = (float)(v82 * v85) - (float)(v81 * v88);
    *((float *)this + 41) = (float)(v81 * v86) + (float)(v82 * v83);
    *((float *)this + 42) = (float)(v81 * v84) + (float)(v82 * v87);
    *((float *)this + 43) = (float)(v81 * v85) + (float)(v82 * v88);
    v89 = (float)(*((float *)this + 17) + *((float *)this + 168)) + *((float *)this + 21);
    v90 = (float)(*((float *)this + 18) + *((float *)this + 169)) + *((float *)this + 22);
    *((float *)this + 45) = (float)(*((float *)this + 16) + *((float *)this + 167)) + *((float *)this + 20);
    *((float *)this + 46) = v89;
    *((float *)this + 47) = v90;
    v91 = *(_QWORD *)((char *)this + 164);
    v92 = *(_QWORD *)((char *)this + 172);
    v93 = *(_QWORD *)((char *)this + 148);
    v94 = *(_QWORD *)((char *)this + 156);
    v95 = *(_QWORD *)((char *)this + 188);
    v96 = *(_QWORD *)((char *)this + 132);
    v97 = *(_QWORD *)((char *)this + 140);
    *(_QWORD *)((char *)this + 244) = *(_QWORD *)((char *)this + 180);
    *(_QWORD *)((char *)this + 252) = v95;
    *(_QWORD *)((char *)this + 228) = v91;
    *(_QWORD *)((char *)this + 236) = v92;
    *(_QWORD *)((char *)this + 212) = v93;
    *(_QWORD *)((char *)this + 220) = v94;
    *(_QWORD *)((char *)this + 196) = v96;
    *(_QWORD *)((char *)this + 204) = v97;
    v98 = *((float *)this + 158);
    *((float *)this + 49) = v98 * *((float *)this + 49);
    *((float *)this + 50) = v98 * *((float *)this + 50);
    *((float *)this + 51) = v98 * *((float *)this + 51);
    *((float *)this + 53) = v98 * *((float *)this + 53);
    *((float *)this + 54) = v98 * *((float *)this + 54);
    *((float *)this + 55) = v98 * *((float *)this + 55);
    *((float *)this + 57) = v98 * *((float *)this + 57);
    *((float *)this + 58) = v98 * *((float *)this + 58);
    *((float *)this + 59) = v98 * *((float *)this + 59);
    v99 = (_QWORD *)*((_DWORD *)this + 318);
    v100 = *(_QWORD *)((char *)this + 252);
    v101 = *(_QWORD *)((char *)this + 228);
    v102 = *(_QWORD *)((char *)this + 236);
    v103 = *(_QWORD *)((char *)this + 212);
    v104 = *(_QWORD *)((char *)this + 220);
    v105 = *(_QWORD *)((char *)this + 196);
    v106 = *(_QWORD *)((char *)this + 204);
    v99[17] = *(_QWORD *)((char *)this + 244);
    v99[18] = v100;
    v99[15] = v101;
    v99[16] = v102;
    v99[13] = v103;
    v99[14] = v104;
    v99[11] = v105;
    v99[12] = v106;
  }
  Agent::get_quick_body_obj_space(this, *(rglCapsule **)(*((_DWORD *)this + 318) + 152));
  if ( *((int *)this + 68) < 0 )
  {
    v109 = *(void (**)(void))(**((_DWORD **)this + 318) + 84);
    if ( *((_DWORD *)this + 5981) == 3 )
    {
      v109();
    }
    else
    {
      v109();
      if ( *((_DWORD *)this + 69) == -1 )
      {
        v107 = *((_DWORD *)this + 318);
        v108 = -1;
        goto LABEL_55;
      }
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 318) + 84))(*((_DWORD *)this + 318), 0);
    v107 = *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                     + 1272);
    if ( v107 )
    {
      v108 = *(_DWORD *)(*((_DWORD *)this + 318) + 8);
LABEL_55:
      *(_DWORD *)(v107 + 672) = v108;
    }
  }
  v110 = *((_DWORD *)this + 264);
  if ( v110 )
    *(_DWORD *)(v110 + 184) = 0;
  result = *((_DWORD *)this + 263);
  if ( result )
  {
    *(_DWORD *)(result + 184) = 0;
    result = dword_451158;
    if ( dword_451158 )
    {
      if ( *((_BYTE *)this + 1060)
        && *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120)
        && *((_DWORD *)this + 12) == 1 )
      {
        *(_DWORD *)(*((_DWORD *)this + 263) + 184) = 1;
      }
      result = *(_DWORD *)(*((_DWORD *)this + 263) + 184);
      if ( result )
        return Agent::refresh_label_banner(this);
    }
  }
  return result;
}
