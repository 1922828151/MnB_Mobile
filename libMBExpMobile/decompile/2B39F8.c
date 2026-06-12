/*
 * func-name: _ZN19Conversation_window14refresh_cameraEv
 * func-address: 0x2b39f8
 * export-type: decompile
 * callers: 0x2b1940
 * callees: 0x510dc, 0x516b8, 0x51b44, 0x6bc30, 0x88afc, 0x107d64, 0x2b429c, 0x2b4468, 0x2b4598
 */

char *__fastcall Conversation_window::refresh_camera(Conversation_window *this)
{
  Conversation_window *utterer_agent; // r6
  char *result; // r0
  char *v4; // r9
  unsigned int v5; // r5
  int v6; // r1
  int v7; // r2
  float *v8; // r1
  float v9; // s24
  float v10; // s22
  float v11; // s16
  float v12; // s20
  int v13; // r1
  float *v14; // r0
  float *v15; // r1
  float v16; // s18
  float v17; // s16
  float v18; // s26
  float v19; // r0
  float v20; // s28
  float v21; // s26
  float v22; // s16
  float v23; // s18
  int v24; // r0
  float *v25; // r1
  float v26; // s28
  float v27; // s24
  float v28; // s22
  float v29; // s20
  Agent *v30; // r0
  float *v31; // r1
  float v32; // s30
  float v33; // s26
  float v34; // s19
  float v35; // s17
  float v36; // s21
  float v37; // r0
  float v38; // s0
  float v39; // s2
  float v40; // s4
  float v41; // s19
  float v42; // s17
  float v43; // s21
  float v44; // r0
  float v45; // s2
  float v46; // s0
  float v47; // s4
  float v48; // s6
  float v49; // s4
  float v50; // s0
  float v51; // s18
  float v52; // s16
  float v53; // s28
  float v54; // r0
  float v55; // s28
  float v56; // s19
  float v57; // s30
  float v58; // s17
  float v59; // r0
  float v60; // s17
  float v61; // s19
  float *v62; // r9
  float *v63; // r6
  float *v64; // r5
  float v65; // s0
  float v66; // s2
  float v67; // s27
  float *v68; // r7
  float v69; // s0
  float v70; // s10
  float v71; // s12
  float v72; // s10
  float v73; // s12
  float v74; // s14
  float v75; // s10
  float v76; // s4
  float v77; // s6
  float v78; // s0
  __int64 v79; // d20
  __int64 v80; // d21
  __int64 v81; // d23
  __int64 v82; // d18
  __int64 v83; // d19
  __int64 v84; // d16
  __int64 v85; // d17
  float v86; // s0
  float v87; // s16
  float v88; // s18
  float v89; // r0
  int v90; // [sp+4h] [bp-64h] BYREF

  utterer_agent = (Conversation_window *)Conversation_window::get_utterer_agent(this);
  result = (char *)Conversation_window::get_non_utterer_agent(utterer_agent);
  v4 = result;
  if ( utterer_agent != (Conversation_window *)-1 )
  {
    v5 = (unsigned int)utterer_agent >> 4;
    v6 = 24240 * ((unsigned __int8)utterer_agent & 0xF)
       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)utterer_agent >> 4));
    v7 = *(_DWORD *)(v6 + 1272);
    if ( v7 )
      v8 = (float *)(v7 + 136);
    else
      v8 = (float *)(v6 + 64);
    v9 = *v8;
    v10 = v8[1];
    v11 = v8[2];
    v12 = v11
        + Agent::get_eye_height((Agent *)(24240 * ((unsigned __int8)utterer_agent & 0xF)
                                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                    + 4 * ((unsigned int)utterer_agent >> 4))));
    if ( utterer_agent == (Conversation_window *)dword_2732D08 )
    {
      v13 = *(_DWORD *)(cur_mission + 24);
      v14 = (float *)(24240 * ((unsigned __int8)utterer_agent & 0xF) + *(_DWORD *)(v13 + 4 * v5));
      v15 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                    + *(_DWORD *)(v13 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
      v16 = v15[16] - v14[16];
      v17 = v15[17] - v14[17];
      v18 = v15[18] - v14[18];
      v19 = sqrtf((float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v18 * v18));
      v20 = v19;
      if ( v19 <= 1.0e-10 )
      {
        v23 = 0.0;
        v22 = 1.0;
        v21 = 0.0;
      }
      else
      {
        v21 = v18 * (float)(1.0 / v19);
        v22 = v17 * (float)(1.0 / v19);
        v23 = v16 * (float)(1.0 / v19);
      }
      sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)((float)(v21 + 0.2) * (float)(v21 + 0.2)));
      if ( v20 > 1.0 )
        v20 = 1.0;
      v29 = v12 + (float)(v20 * v21);
      v28 = v10 + (float)(v20 * v22);
      v27 = v9 + (float)(v20 * v23);
    }
    else
    {
      v24 = *(_DWORD *)(cur_mission + 24);
      v25 = *(float **)(24240 * ((unsigned __int8)utterer_agent & 0xF) + *(_DWORD *)(v24 + 4 * v5) + 1272);
      v23 = v25[26];
      v22 = v25[27];
      v26 = v25[28];
      v27 = v9 + v23;
      v28 = v10 + v22;
      v29 = v12 + v26;
      if ( v4 == (char *)-1 )
      {
        v21 = v25[28];
      }
      else
      {
        v30 = (Agent *)(24240 * ((unsigned __int8)v4 & 0xF) + *(_DWORD *)(v24 + (((unsigned int)v4 >> 2) & 0x3FFFFFFC)));
        v31 = (float *)*((_DWORD *)v30 + 318);
        v32 = v31[36];
        v33 = 0.0;
        v34 = (float)(v31[35] + 0.01) - v28;
        v35 = (float)(v31[34] + 0.01) - v27;
        v36 = (float)((float)(v32 + (float)(Agent::get_eye_height(v30) + -0.1)) + 0.0) - v29;
        v37 = sqrtf((float)((float)(v35 * v35) + (float)(v34 * v34)) + (float)(v36 * v36));
        v38 = 1.0;
        if ( v37 <= 1.0e-10 )
        {
          v39 = 0.0;
        }
        else
        {
          v39 = v36 * (float)(1.0 / v37);
          v38 = v34 * (float)(1.0 / v37);
          v33 = v35 * (float)(1.0 / v37);
        }
        if ( v37 >= 1.4 )
        {
          v21 = v26;
        }
        else
        {
          v40 = (float)((float)-(float)(v22 * v38) - (float)(v23 * v33)) - (float)(v26 * v39);
          v41 = v38 + (float)(v22 * v40);
          v42 = v33 + (float)(v23 * v40);
          v43 = v39 + (float)(v26 * v40);
          v44 = sqrtf((float)(v43 * v43) + (float)((float)(v42 * v42) + (float)(v41 * v41)));
          v21 = 0.0;
          if ( v44 <= 1.0e-10 )
          {
            v46 = 0.5;
            v47 = 0.0;
            v45 = 0.0;
          }
          else
          {
            v45 = (float)(v43 * (float)(1.0 / v44)) * 0.5;
            v46 = (float)(v41 * (float)(1.0 / v44)) * 0.5;
            v47 = (float)(v42 * (float)(1.0 / v44)) * 0.5;
          }
          v48 = v27 - v23;
          v27 = v27 - v47;
          v49 = v28 - v22;
          v28 = v28 - v46;
          v50 = v29 - v26;
          v29 = v29 - v45;
          v51 = v27 - v48;
          v52 = v28 - v49;
          v53 = v29 - v50;
          v54 = sqrtf((float)((float)(v52 * v52) + (float)(v51 * v51)) + (float)(v53 * v53));
          if ( v54 <= 1.0e-10 )
          {
            v22 = 1.0;
            v23 = 0.0;
          }
          else
          {
            v21 = v53 * (float)(1.0 / v54);
            v22 = v52 * (float)(1.0 / v54);
            v23 = v51 * (float)(1.0 / v54);
          }
        }
      }
    }
    v55 = 0.0;
    v56 = v23 - (float)(v21 * 0.0);
    v57 = (float)(v21 * 0.0) - v22;
    v58 = (float)(v22 * 0.0) - (float)(v23 * 0.0);
    v59 = sqrtf((float)((float)(v57 * v57) + (float)(v56 * v56)) + (float)(v58 * v58));
    if ( v59 <= 1.0e-10 )
    {
      v61 = 1.0;
      v60 = 0.0;
    }
    else
    {
      v60 = v58 * (float)(1.0 / v59);
      v61 = v56 * (float)(1.0 / v59);
      v55 = v57 * (float)(1.0 / v59);
    }
    v62 = (float *)((char *)this + 4952);
    v63 = (float *)((char *)this + 4956);
    v64 = (float *)((char *)this + 4900);
    if ( sqrtf(
           (float)((float)((float)(*((float *)this + 1237) - v27) * (float)(*((float *)this + 1237) - v27))
                 + (float)((float)(*((float *)this + 1238) - v28) * (float)(*((float *)this + 1238) - v28)))
         + (float)((float)(*((float *)this + 1239) - v29) * (float)(*((float *)this + 1239) - v29))) <= 0.3
      && sqrtf(
           (float)((float)((float)(*((float *)this + 1233) - v23) * (float)(*((float *)this + 1233) - v23))
                 + (float)((float)(*((float *)this + 1234) - v22) * (float)(*((float *)this + 1234) - v22)))
         + (float)((float)(*((float *)this + 1235) - v21) * (float)(*((float *)this + 1235) - v21))) <= 0.1 )
    {
      v65 = *((float *)this + 1241);
    }
    else
    {
      v65 = *((float *)this + 1241) + (float)(flt_3D93DC * -4.0);
      *((float *)this + 1241) = v65;
    }
    v66 = 1.0 - v65;
    if ( (float)(1.0 - v65) >= 0.0 )
    {
      if ( v66 >= 1.0 )
        v66 = 1.0;
    }
    else
    {
      v66 = 0.0;
    }
    if ( !*((_BYTE *)this + 4968) )
    {
      *((_BYTE *)this + 4968) = 1;
      v66 = v66 * (float)(flt_3D93DC * 1.5);
    }
    v67 = 0.0;
    v68 = (float *)((char *)this + 4964);
    v69 = 0.0;
    if ( v66 >= 0.0 )
    {
      if ( v66 >= 1.0 )
        v66 = 1.0;
      v69 = v66;
    }
    v70 = (float)(v28 * v69) + (float)((float)(1.0 - v69) * *v62);
    v71 = (float)(v29 * v69) + (float)((float)(1.0 - v69) * *v63);
    *((float *)this + 1237) = (float)(v27 * v69) + (float)(*((float *)this + 1237) * (float)(1.0 - v69));
    *v62 = v70;
    *v63 = v71;
    v72 = (float)(v61 * v69) + (float)((float)(1.0 - v69) * *((float *)this + 1226));
    v73 = (float)(v60 * v69) + (float)((float)(1.0 - v69) * *((float *)this + 1227));
    *((float *)this + 1225) = (float)(v55 * v69) + (float)((float)(1.0 - v69) * *v64);
    *((float *)this + 1226) = v72;
    *((float *)this + 1227) = v73;
    v74 = (float)(1.0 - v69) * *((float *)this + 1231);
    v75 = (float)((float)((float)(v21 * v55) - (float)(v23 * v60)) * v69)
        + (float)((float)(1.0 - v69) * *((float *)this + 1230));
    *((float *)this + 1229) = (float)((float)((float)(v22 * v60) - (float)(v21 * v61)) * v69)
                            + (float)((float)(1.0 - v69) * *((float *)this + 1229));
    *((float *)this + 1230) = v75;
    *((float *)this + 1231) = (float)((float)((float)(v23 * v61) - (float)(v22 * v55)) * v69) + v74;
    v76 = (float)(v22 * v69) + (float)((float)(1.0 - v69) * *((float *)this + 1234));
    v77 = (float)(v23 * v69) + (float)((float)(1.0 - v69) * *((float *)this + 1233));
    v78 = (float)(v21 * v69) + (float)((float)(1.0 - v69) * *((float *)this + 1235));
    *((float *)this + 1233) = v77;
    *((float *)this + 1234) = v76;
    *((float *)this + 1235) = v78;
    rglMat3::ortogonalize((Conversation_window *)((char *)this + 4900));
    v79 = *(_QWORD *)((char *)this + 4932);
    v80 = *(_QWORD *)((char *)this + 4940);
    v81 = *(_QWORD *)((char *)this + 4956);
    v82 = *(_QWORD *)((char *)this + 4916);
    v83 = *(_QWORD *)((char *)this + 4924);
    v84 = *(_QWORD *)v64;
    v85 = *(_QWORD *)((char *)this + 4908);
    *((_QWORD *)this + 87) = *(_QWORD *)((char *)this + 4948);
    *((_QWORD *)this + 88) = v81;
    *((_QWORD *)this + 85) = v79;
    *((_QWORD *)this + 86) = v80;
    *((_QWORD *)this + 83) = v82;
    *((_QWORD *)this + 84) = v83;
    *((_QWORD *)this + 81) = v84;
    *((_QWORD *)this + 82) = v85;
    v90 = 0x40000000;
    Mission::set_camera_frame(cur_mission, (char *)this + 4900, &v90);
    qmemcpy((void *)(*((_DWORD *)this + 111) + 840), (char *)this + 448, 0x128u);
    v86 = *v68 + (float)(flt_3D93DC + flt_3D93DC);
    *v68 = v86;
    if ( v86 >= 0.0 )
    {
      if ( v86 >= 1.0 )
        v86 = 1.0;
      v67 = v86;
    }
    *v68 = v67;
    v87 = *(float *)(*((_DWORD *)this + 111) + 432) / *(float *)(*((_DWORD *)this + 111) + 428);
    v88 = *(float *)&dword_3F35B0;
    *((_DWORD *)this + 184) = 1058824619;
    *((_BYTE *)this + 448) = 1;
    *((_DWORD *)this + 182) = 1036831949;
    *((_DWORD *)this + 183) = 1140457472;
    v89 = tanf(0.30543);
    *((float *)this + 178) = v89 * -0.1;
    *((float *)this + 179) = v89 * 0.1;
    *((float *)this + 180) = (float)(v87 * v88) * (float)(v89 * 0.1);
    *((float *)this + 181) = -(float)((float)(v87 * v88) * (float)(v89 * 0.1));
    return rglCamera::compute_clip_planes((Conversation_window *)((char *)this + 448));
  }
  return result;
}
