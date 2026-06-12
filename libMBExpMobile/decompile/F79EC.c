/*
 * func-name: _ZN7Mission26set_player_position_clientEi
 * func-address: 0xf79ec
 * export-type: decompile
 * callers: 0xb6a04, 0xb6ac4, 0xf79e0
 * callees: 0x50ec0, 0x5113c, 0x51cac, 0x51de4, 0x6f118, 0x7bb98, 0x7fb5c, 0x94a8c, 0x9b81c
 */

signed int __fastcall Mission::set_player_position_client(signed int this, unsigned int a2)
{
  _DWORD *v2; // r11
  __int16 v3; // r10
  int v4; // r8
  int v5; // r9
  float v6; // s16
  float v7; // s20
  float v8; // s18
  float v9; // s22
  __int64 v10; // d17
  int v11; // s24
  int v12; // s26
  float v13; // s28
  float v14; // s19
  int v15; // r0
  int v16; // r1
  float v17; // s17
  int v18; // r7
  int v19; // r3
  int v20; // r9
  _DWORD *v21; // r0
  int v22; // r6
  _BOOL4 v23; // r6
  bool v24; // zf
  _DWORD *v25; // r4
  __int64 v26; // d17
  int v27; // r1
  float v28; // r3
  float v29; // s0
  bool v30; // fnf
  int v31; // r5
  float v32; // r7
  float v33; // r0
  float v34; // s2
  float v35; // s0
  __int64 v36; // d16
  __int64 v37; // d17
  __int64 v38; // d18
  __int64 v39; // d19
  __int64 v40; // d20
  __int64 v41; // d21
  _QWORD *v42; // r0
  __int64 v43; // d23
  _QWORD *v44; // r1
  _QWORD *v45; // r1
  __int64 v46; // d17
  __int64 v47; // d17
  int v48; // r1
  int v49; // r0
  float *v50; // r11
  float *v51; // r8
  float *v52; // r4
  _DWORD *v53; // r5
  __int64 v54; // d17
  float v55; // r7
  float v56; // s0
  float v57; // s2
  float v58; // s0
  __int64 v59; // d17
  int v60; // r0
  __int64 v61; // d17
  int v62; // r0
  float *v63; // r0
  float v64; // s2
  float v65; // s4
  float i; // s0
  int v67; // r4
  int v68; // [sp+0h] [bp-110h]
  int v69; // [sp+4h] [bp-10Ch]
  int v70; // [sp+8h] [bp-108h]
  int v71; // [sp+Ch] [bp-104h]
  float *v72; // [sp+10h] [bp-100h]
  float *v73; // [sp+14h] [bp-FCh]
  int v74; // [sp+18h] [bp-F8h]
  int v75; // [sp+1Ch] [bp-F4h]
  float *v76; // [sp+24h] [bp-ECh]
  _DWORD *v77; // [sp+28h] [bp-E8h]
  _DWORD *v78; // [sp+2Ch] [bp-E4h]
  float *v79; // [sp+30h] [bp-E0h]
  float *v80; // [sp+38h] [bp-D8h]
  _DWORD *v81; // [sp+3Ch] [bp-D4h]
  _DWORD *v82; // [sp+40h] [bp-D0h]
  _DWORD *v83; // [sp+44h] [bp-CCh]
  float *v84; // [sp+44h] [bp-CCh]
  _DWORD *v85; // [sp+48h] [bp-C8h]
  _QWORD *v86; // [sp+4Ch] [bp-C4h]
  int *v87; // [sp+50h] [bp-C0h]
  int *v88; // [sp+54h] [bp-BCh]
  _DWORD *v89; // [sp+58h] [bp-B8h]
  _DWORD *v90; // [sp+5Ch] [bp-B4h]
  _DWORD *v91; // [sp+60h] [bp-B0h]
  _DWORD *v92; // [sp+64h] [bp-ACh]
  _QWORD *v93; // [sp+68h] [bp-A8h]
  _QWORD *v94; // [sp+6Ch] [bp-A4h]
  _DWORD *v95; // [sp+70h] [bp-A0h]
  _QWORD *v96; // [sp+74h] [bp-9Ch]
  _DWORD *v97; // [sp+78h] [bp-98h]
  _DWORD *v98; // [sp+7Ch] [bp-94h]
  Agent *v99; // [sp+80h] [bp-90h]
  signed int *v100; // [sp+84h] [bp-8Ch]
  char *v101; // [sp+88h] [bp-88h]
  int v102; // [sp+8Ch] [bp-84h]
  _DWORD *v103; // [sp+8Ch] [bp-84h]
  bool v104; // [sp+92h] [bp-7Eh] BYREF
  bool v105; // [sp+93h] [bp-7Dh] BYREF
  float v106; // [sp+94h] [bp-7Ch] BYREF
  __int64 v107; // [sp+98h] [bp-78h]
  __int64 v108; // [sp+A0h] [bp-70h]

  v2 = (_DWORD *)this;
  if ( (a2 & 0x80000000) == 0 )
  {
    this = cur_mission;
    if ( *(_DWORD *)(cur_mission + 8) > (signed int)a2 )
    {
      this = a2 >> 4;
      v3 = a2 & 0xF;
      if ( *(_DWORD *)(24240 * (a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (a2 >> 4)) + 4) )
      {
        v4 = *(_DWORD *)(v2[6] + 4 * this);
        v99 = (Agent *)(24240 * (a2 & 0xF) + v4);
        this = (signed int)v99 + 1272;
        v102 = *((_DWORD *)v99 + 318);
        v101 = (char *)v99 + 1272;
        if ( v102 )
        {
          v5 = 24240 * (a2 & 0xF) + v4;
          v6 = *(float *)(v5 + 32);
          v7 = *(float *)(v5 + 68);
          v8 = *(float *)(v5 + 72);
          v9 = *(float *)(v5 + 64);
          v74 = *(_DWORD *)(v5 + 24224);
          v96 = (_QWORD *)(v5 + 23536);
          v10 = *(_QWORD *)(v5 + 23544);
          v98 = (_DWORD *)(v5 + 24224);
          v11 = *(_DWORD *)(v5 + 600);
          v12 = *(_DWORD *)(v5 + 604);
          v107 = *(_QWORD *)(v5 + 23536);
          v108 = v10;
          v95 = (_DWORD *)(v5 + 304);
          v97 = (_DWORD *)(v5 + 23808);
          v94 = (_QWORD *)(v5 + 23816);
          v13 = (float)(rgl_cur_msec[*(_DWORD *)(v5 + 23808)] - *(_QWORD *)(v5 + 23816));
          v93 = (_QWORD *)(v5 + 312);
          v86 = (_QWORD *)(v5 + 24200);
          v85 = (_DWORD *)(v5 + 24228);
          v78 = (_DWORD *)(v5 + 604);
          v77 = (_DWORD *)(v5 + 600);
          v79 = (float *)(v5 + 32);
          v73 = (float *)(v5 + 72);
          v72 = (float *)(v5 + 68);
          v76 = (float *)(v5 + 64);
          v14 = (float)(rgl_cur_msec[*(_DWORD *)(v5 + 304)] - *(_QWORD *)(v5 + 312)) / 100000.0;
          v92 = (_DWORD *)(v5 + 880);
          v71 = *(_DWORD *)(v5 + 880);
          v91 = (_DWORD *)(v5 + 852);
          v70 = *(_DWORD *)(v5 + 852);
          v90 = (_DWORD *)(v5 + 840);
          v69 = *(_DWORD *)(v5 + 840);
          v83 = (_DWORD *)(v5 + 292);
          v68 = *(_DWORD *)(v5 + 832);
          v89 = (_DWORD *)(v5 + 832);
          v15 = *(_DWORD *)(v102 + 696);
          v16 = *(_DWORD *)(v15 + 76);
          v17 = v13 / 100000.0;
          if ( v16 >= 2 )
            v13 = *(float *)(*(_DWORD *)(v15 + 72) + 200);
          this = 328924;
          v18 = v2[82231];
          if ( v16 < 2 )
            v13 = 0.0;
          v88 = v2 + 82231;
          if ( v18 )
          {
            v19 = v2[82230];
            v87 = v2 + 82230;
            v100 = (signed int *)(24240 * v3 + v4 + 40);
            v20 = (v19 + v18) % 1024;
            while ( 1 )
            {
              v20 = (v20 + 1023) % 1024;
              if ( v20 == v19 )
                break;
              v21 = &v2[68 * v20];
              v22 = v21[12611];
              v24 = v22 == HIDWORD(qword_1777E00);
              v23 = v22 <= SHIDWORD(qword_1777E00);
              if ( v24 )
                v23 = v21[12610] <= (unsigned int)qword_1777E00;
              v24 = !v23;
              if ( !v23 )
                v24 = v21[12598] == *v100;
              if ( !v24 )
                goto LABEL_17;
            }
            v20 = v2[82230];
LABEL_17:
            v25 = &v2[68 * v20];
            this = *v100;
            if ( *v100 == v25[12598] )
            {
              v26 = unk_1777DE4;
              v27 = 24240 * v3 + v4;
              *(_QWORD *)v76 = unk_1777DDC;
              *((_QWORD *)v76 + 1) = v26;
              v28 = flt_1777DF0;
              *(float *)(v27 + 684) = flt_1777DEC;
              *(float *)(v27 + 688) = v28;
              v29 = flt_1777DF4;
              v30 = flt_1777DF4 < -3.1416;
              *v79 = flt_1777DF4;
              if ( v30 )
              {
                do
                  v29 = v29 + 6.2832;
                while ( v29 < -3.1416 );
                *v79 = v29;
              }
              if ( v29 <= 3.1416 )
              {
                v103 = v2;
              }
              else
              {
                do
                  v29 = v29 + -6.2832;
                while ( v29 > 3.1416 );
                v103 = v2;
                *v79 = v29;
              }
              v31 = 24240 * v3 + v4;
              v75 = v4;
              *(_DWORD *)(v31 + 16) = 0;
              *(_DWORD *)(v31 + 20) = 1065353216;
              *(_DWORD *)(v31 + 24) = 0;
              v32 = sinf(v29);
              v33 = cosf(v29);
              v34 = *(float *)(v31 + 20);
              v35 = *(float *)(v31 + 16);
              *(float *)(v31 + 20) = (float)(v32 * v35) + (float)(v33 * v34);
              *(float *)(v31 + 16) = (float)(v33 * v35) - (float)(v32 * v34);
              *v83 = v25[12620];
              *(_DWORD *)(v31 + 704) = v25[12621];
              *(_DWORD *)(v31 + 804) = v25[12622];
              v36 = *(_QWORD *)(v25 + 12623);
              v37 = *(_QWORD *)(v25 + 12625);
              v38 = *(_QWORD *)(v25 + 12627);
              v39 = *(_QWORD *)(v25 + 12629);
              v40 = *(_QWORD *)(v25 + 12631);
              v41 = *(_QWORD *)(v25 + 12633);
              v42 = *(_QWORD **)v101;
              v43 = *(_QWORD *)(v25 + 12637);
              v44 = (_QWORD *)(*(_DWORD *)v101 + 136);
              *v44 = *(_QWORD *)(v25 + 12635);
              v44[1] = v43;
              v42[15] = v40;
              v42[16] = v41;
              v45 = v42 + 13;
              v42 += 11;
              *v45 = v38;
              v45[1] = v39;
              *v42 = v36;
              v42[1] = v37;
              v46 = *(_QWORD *)(v25 + 12641);
              *(_QWORD *)(v31 + 668) = *(_QWORD *)(v25 + 12639);
              *(_QWORD *)(v31 + 676) = v46;
              v47 = *(_QWORD *)(v25 + 12649);
              *(_QWORD *)(v31 + 23552) = *(_QWORD *)(v25 + 12647);
              *(_QWORD *)(v31 + 23560) = v47;
              *v77 = v25[12651];
              *v78 = v25[12652];
              *(_DWORD *)(v31 + 23624) = v25[12619];
              *(_DWORD *)(v31 + 24168) = v25[12662];
              *(_DWORD *)(v31 + 812) = v25[12664];
              *(_DWORD *)(v31 + 644) = v25[12665];
              v48 = *v87;
              v49 = *v88;
              if ( v20 != (*v88 + *v87) % 1024 )
              {
                v50 = (float *)(v31 + 24196);
                v51 = (float *)(v31 + 24216);
                v52 = (float *)(v31 + 24220);
                v84 = (float *)(v31 + 24204);
                v82 = (_DWORD *)(v31 + 24200);
                v81 = (_DWORD *)(v31 + 276);
                v80 = (float *)(v31 + 1264);
                do
                {
                  v53 = &v103[68 * v20];
                  v106 = *((float *)v53 + 12609);
                  if ( v106 > 0.000001 )
                  {
                    *v98 = v53[12606];
                    *v85 = v53[12607];
                    v54 = *((_QWORD *)v53 + 6301);
                    *v86 = *((_QWORD *)v53 + 6300);
                    v86[1] = v54;
                    v55 = atan2f(COERCE_FLOAT(*v82 ^ 0x80000000), *v84);
                    v56 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *v52))
                        + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *v52));
                    v57 = flt_3D93DC * fabsf(*v50 - v55);
                    if ( v56 < 0.0 )
                      v56 = 0.0;
                    v58 = v57 + (float)(*v51 * v56);
                    if ( v58 > 1.0 )
                      v58 = 1.0;
                    *v51 = v58;
                    *v52 = (float)qword_7B18C0 / 100000.0;
                    *v50 = v55;
                    v59 = *(_QWORD *)(v53 + 12645);
                    *v96 = *(_QWORD *)(v53 + 12643);
                    v96[1] = v59;
                    *v93 = rgl_cur_msec[*v95] - (int)v53[12653];
                    *v94 = rgl_cur_msec[*v97] - (int)v53[12654];
                    *v89 = v53[12655];
                    *v90 = v53[12656];
                    *v91 = v53[12657];
                    *v92 = v53[12658];
                    v60 = *(_DWORD *)(*(_DWORD *)v101 + 696);
                    if ( *(int *)(v60 + 76) >= 2 )
                      *(_DWORD *)(*(_DWORD *)(v60 + 72) + 200) = v53[12659];
                    *v80 = (float)(int)v53[12660];
                    *v81 = v53[12661];
                    v105 = 1;
                    Agent::handle_movement_actions(v99, &v106, &v105);
                    Agent::handle_turning(v99, &v106);
                    v104 = 1;
                    Agent::do_single_step_move(v99, &v106, &v104);
                    Agent::update_entity_parameters(v99);
                    v49 = *v88;
                    v48 = *v87;
                  }
                  v20 = (v20 + 1025) % 1024;
                }
                while ( v20 != (v49 + v48) % 1024 );
              }
              *v98 = v74;
              v61 = v108;
              *v96 = v107;
              v96[1] = v61;
              *v93 = rgl_cur_msec[*v95] - (int)(float)(v14 * 100000.0);
              *v94 = rgl_cur_msec[*v97] - (int)(float)(v17 * 100000.0);
              *v89 = v68;
              *v90 = v69;
              *v91 = v70;
              *v92 = v71;
              v62 = *(_DWORD *)(*(_DWORD *)v101 + 696);
              if ( *(int *)(v62 + 76) >= 2 )
                *(float *)(*(_DWORD *)(v62 + 72) + 200) = v13;
              *v77 = v11;
              *v78 = v12;
              v63 = (float *)(24240 * v3 + v75);
              v64 = *v72;
              v65 = *v73;
              v63[20] = (float)(v9 - *v76) + v63[20];
              v63[21] = (float)(v7 - v64) + v63[21];
              v63[22] = (float)(v8 - v65) + v63[22];
              for ( i = v6 - *v79; i > 3.1416; i = i + -6.2832 )
                ;
              for ( ; i < -3.1416; i = i + 6.2832 )
                ;
              v67 = 24240 * v3 + v75;
              *(float *)(v67 + 112) = i + *(float *)(v67 + 112);
              Agent::update_entity_parameters(v99);
              this = *v100;
              if ( *v100 == 1 )
              {
                this = *(_DWORD *)(v67 + 276);
                if ( this >= 0 )
                  return (signed int)Agent::copy_params_from_horse((Agent *)(24240 * (*(_DWORD *)(v67 + 276) & 0xF)
                                                                           + *(_DWORD *)(v103[6]
                                                                                       + ((*(_DWORD *)(v67 + 276) >> 2)
                                                                                        & 0x3FFFFFFC))));
              }
            }
          }
        }
      }
    }
  }
  return this;
}
