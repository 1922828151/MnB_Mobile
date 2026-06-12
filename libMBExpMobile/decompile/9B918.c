/*
 * func-name: _ZN5Agent5tick2Ev
 * func-address: 0x9b918
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x51de4, 0x6e824, 0x6f118, 0x7ef68, 0x9bff0, 0x9e040, 0x2086e0, 0x20c168
 */

int __fastcall Agent::tick2(Agent *this)
{
  int result; // r0
  int v3; // r0
  __int64 v4; // d17
  __int64 v5; // d17
  __int64 v6; // d17
  __int64 v7; // d17
  __int64 v8; // d17
  int v9; // r1
  int v10; // r1
  __int64 v11; // d17
  int v12; // r0
  bool v13; // zf
  int *v14; // r7
  float v15; // s2
  float v16; // s4
  int v17; // r1
  int v18; // r2
  _DWORD *v19; // r8
  int v20; // r7
  int v21; // r5
  int v22; // r9
  int v23; // r11
  int v24; // r0
  int v25; // r1
  _QWORD *v26; // r0
  __int64 v27; // d16
  __int64 v28; // d17
  __int64 v29; // d18
  __int64 v30; // d19
  __int64 v31; // d20
  __int64 v32; // d21
  __int64 v33; // d23
  _QWORD *v34; // r1
  _QWORD *v35; // r1
  _QWORD *v36; // r1
  int v37; // r8
  __int64 v38; // d16
  __int64 v39; // d17
  __int64 v40; // d18
  __int64 v41; // d19
  __int64 v42; // d20
  __int64 v43; // d21
  __int64 v44; // d23
  _QWORD *v45; // r0
  _QWORD *v46; // r0
  _QWORD *v47; // r0
  _QWORD *v48; // r0
  float *v49; // r0
  float v50; // s0
  float v51; // s4
  float v52; // s2
  float *v53; // r2
  float v54; // s12
  float v55; // s8
  float v56; // s10
  float v57; // s0
  float v58; // s4
  float v59; // s2
  float v60; // s0
  _QWORD *v61; // r3
  _QWORD *v62; // r2
  __int64 v63; // d16
  __int64 v64; // d17
  __int64 *v65; // r7
  __int64 v66; // d21
  __int64 v67; // d18
  __int64 v68; // d19
  _QWORD *v69; // r3
  int v70; // r3
  int v71; // r2
  _QWORD *v72; // r3
  _QWORD *v73; // r2
  __int64 v74; // d17
  int v75; // r6
  _QWORD *v76; // r7
  __int64 v77; // d16
  __int64 v78; // d17
  __int64 *v79; // r5
  __int64 v80; // d21
  __int64 v81; // d18
  __int64 v82; // d19
  _QWORD *v83; // r6
  int v84; // [sp+4h] [bp-74h]
  int v85; // [sp+8h] [bp-70h]
  _QWORD v86[13]; // [sp+10h] [bp-68h] BYREF

  result = *((_DWORD *)this + 318);
  if ( result )
  {
    Agent::tick_action_channels(this, flt_3D93DC);
    if ( *((int *)this + 68) >= 0 )
    {
      v3 = 24240 * (*((_DWORD *)this + 68) & 0xF)
         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
      v4 = *(_QWORD *)(v3 + 72);
      *((_QWORD *)this + 8) = *(_QWORD *)(v3 + 64);
      *((_QWORD *)this + 9) = v4;
      *((_DWORD *)this + 25) = *(_DWORD *)(v3 + 100);
      *((_DWORD *)this + 26) = *(_DWORD *)(v3 + 104);
      *((_DWORD *)this + 27) = *(_DWORD *)(v3 + 108);
      v5 = *(_QWORD *)(v3 + 88);
      *((_QWORD *)this + 10) = *(_QWORD *)(v3 + 80);
      *((_QWORD *)this + 11) = v5;
      *((_DWORD *)this + 24) = *(_DWORD *)(v3 + 96);
      v6 = *(_QWORD *)(v3 + 24);
      *((_QWORD *)this + 2) = *(_QWORD *)(v3 + 16);
      *((_QWORD *)this + 3) = v6;
      *((_DWORD *)this + 8) = *(_DWORD *)(v3 + 32);
      *((_DWORD *)this + 28) = *(_DWORD *)(v3 + 112);
      *((_DWORD *)this + 150) = *(_DWORD *)(v3 + 600);
      v7 = *(_QWORD *)(v3 + 23576);
      *((_QWORD *)this + 2946) = *(_QWORD *)(v3 + 23568);
      *((_QWORD *)this + 2947) = v7;
      v8 = *(_QWORD *)(v3 + 23560);
      *((_QWORD *)this + 2944) = *(_QWORD *)(v3 + 23552);
      *((_QWORD *)this + 2945) = v8;
      *((_DWORD *)this + 201) = *(_DWORD *)(v3 + 804);
      v9 = *(_DWORD *)(v3 + 684);
      *((_DWORD *)this + 172) = *(_DWORD *)(v3 + 688);
      *((_DWORD *)this + 171) = v9;
      v10 = *(_DWORD *)(v3 + 292);
      v3 += 668;
      *((_DWORD *)this + 73) = v10;
      v11 = *(_QWORD *)(v3 + 8);
      *(_QWORD *)((char *)this + 668) = *(_QWORD *)v3;
      *(_QWORD *)((char *)this + 676) = v11;
    }
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && *((_DWORD *)this + 5985) )
    {
      v12 = *((_DWORD *)this + 5981);
      v13 = v12 == 2;
      if ( v12 == 2 )
        v13 = *((_DWORD *)this + 69) == -1;
      if ( v13 )
      {
        v14 = &rgl_cur_msec[2 * *((_DWORD *)this + 5944)];
        if ( (float)((float)(__int64)(*(_QWORD *)v14 - *((_QWORD *)this + 2973)) / 100000.0) > 10.0 )
        {
          v15 = *((float *)this + 16);
          if ( (float)(v15 - *(float *)(cur_mission + 49576)) < 2.5
            || (v16 = *((float *)this + 17), (float)(v16 - *(float *)(cur_mission + 49580)) < 2.5)
            || (float)(*(float *)(cur_mission + 49584) - v15) < 2.5
            || (float)(*(float *)(cur_mission + 49588) - v16) < 2.5 )
          {
            *((_BYTE *)this + 23748) = 1;
            *((_DWORD *)this + 5981) = 3;
            v17 = v14[1];
            *((_DWORD *)this + 5946) = *v14;
            *((_DWORD *)this + 5947) = v17;
            Agent::refresh_label_banner(this);
          }
        }
      }
    }
    Agent::update_visibility(this);
    Agent::update_entity_parameters(this);
    v19 = (_DWORD *)((char *)this + 24144);
    v18 = *((_DWORD *)this + 6036);
    if ( v18 >= 0 && *((_DWORD *)this + 12) == 1 )
    {
      v20 = *((_DWORD *)this + 318);
      v84 = *((_DWORD *)this + 6036);
      v21 = *(_DWORD *)(v20 + 696);
      v85 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + (((unsigned int)v18 >> 2) & 0x3FFFFFFC));
      if ( !*(_BYTE *)(v21 + 88) )
      {
        if ( *(_DWORD *)(v21 + 112) )
        {
          if ( *(int *)v21 >= 1 )
          {
            v22 = 0;
            v23 = 504;
            do
            {
              v24 = *(_DWORD *)(v21 + 4);
              v25 = *(_DWORD *)(v24 + v23);
              if ( v25 == -1 )
              {
                v26 = (_QWORD *)(v24 + v23);
                v27 = *(_QWORD *)((char *)v26 - 404);
                v28 = *(_QWORD *)((char *)v26 - 396);
                v29 = *(_QWORD *)((char *)v26 - 420);
                v30 = *(_QWORD *)((char *)v26 - 412);
                v31 = *(_QWORD *)((char *)v26 - 436);
                v32 = *(_QWORD *)((char *)v26 - 428);
                v33 = *(_QWORD *)((char *)v26 - 380);
                v34 = (_QWORD *)((char *)v26 - 324);
                *v34 = *(_QWORD *)((char *)v26 - 388);
                v34[1] = v33;
                v35 = (_QWORD *)((char *)v26 - 340);
                *v35 = v27;
                v35[1] = v28;
                v36 = (_QWORD *)((char *)v26 - 356);
                v26 = (_QWORD *)((char *)v26 - 372);
                *v36 = v29;
                v36[1] = v30;
                *v26 = v31;
                v26[1] = v32;
              }
              else
              {
                v37 = v24 + v23;
                rglMatrix_frame::transform_to_parent(
                  (float *)v86,
                  (float *)(v24 + 532 * v25 + 132),
                  (float *)(v24 + v23 - 436));
                v38 = v86[0];
                v39 = v86[1];
                v40 = v86[4];
                v41 = v86[5];
                v42 = v86[2];
                v43 = v86[3];
                v44 = v86[7];
                v45 = (_QWORD *)(v37 - 324);
                *v45 = v86[6];
                v45[1] = v44;
                v46 = (_QWORD *)(v37 - 340);
                *v46 = v40;
                v46[1] = v41;
                v47 = (_QWORD *)(v37 - 356);
                *v47 = v42;
                v47[1] = v43;
                v48 = (_QWORD *)(v37 - 372);
                *v48 = v38;
                v48[1] = v39;
              }
              v23 += 532;
              ++v22;
            }
            while ( v22 < *(_DWORD *)v21 );
          }
          v19 = (_DWORD *)((char *)this + 24144);
          *(_DWORD *)(v21 + 92) = 0;
          *(_BYTE *)(v21 + 88) = 1;
        }
        else
        {
          rglSkeleton::setup_frames_dynamic((rglSkeleton *)v21);
        }
      }
      v49 = *(float **)(v21 + 4);
      v50 = (float)(*((float *)this + 6037) / 100.0) + v49[45];
      v51 = (float)(*((float *)this + 6038) / 100.0) + v49[46];
      v52 = (float)(*((float *)this + 6039) / 100.0) + v49[47];
      v53 = (float *)(664 * (v84 & 0xF) + v85);
      v54 = (float)(v50 * *(float *)(v20 + 88)) + (float)(v51 * *(float *)(v20 + 104));
      v55 = (float)(v50 * *(float *)(v20 + 92)) + (float)(v51 * *(float *)(v20 + 108));
      v56 = v52 * *(float *)(v20 + 128);
      v57 = (float)(v50 * *(float *)(v20 + 96)) + (float)(v51 * *(float *)(v20 + 112));
      v58 = v54 + (float)(v52 * *(float *)(v20 + 120));
      v59 = *(float *)(v20 + 140) + (float)(v55 + (float)(v52 * *(float *)(v20 + 124)));
      v60 = *(float *)(v20 + 144) + (float)(v57 + v56);
      v53[18] = *(float *)(v20 + 136) + v58;
      v53[19] = v59;
      v53[20] = v60;
      v61 = (_QWORD *)*((_DWORD *)this + 318);
      v62 = (_QWORD *)(664 * (*v19 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*v19 >> 2) & 0x3FFFFFFC)));
      v63 = v61[13];
      v64 = v61[14];
      v65 = v61 + 11;
      v61 += 15;
      v66 = v61[1];
      v67 = *v65;
      v68 = v65[1];
      v62[7] = *v61;
      v62[8] = v66;
      v69 = v62 + 5;
      v62 += 3;
      *v69 = v63;
      v69[1] = v64;
      *v62 = v67;
      v62[1] = v68;
      v70 = 664 * (*(_WORD *)v19 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*v19 >> 2) & 0x3FFFFFFC));
      v71 = *(_DWORD *)(v70 + 600);
      if ( v71 )
      {
        v72 = (_QWORD *)(v70 + 72);
        v73 = (_QWORD *)(v71 + 136);
        v74 = v72[1];
        *v73 = *v72;
        v73[1] = v74;
        v75 = 664 * (*v19 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*v19 >> 2) & 0x3FFFFFFC));
        v76 = *(_QWORD **)(v75 + 600);
        v77 = *(_QWORD *)(v75 + 40);
        v78 = *(_QWORD *)(v75 + 48);
        v79 = (__int64 *)(v75 + 24);
        v75 += 56;
        v80 = *(_QWORD *)(v75 + 8);
        v81 = *v79;
        v82 = v79[1];
        v76[15] = *(_QWORD *)v75;
        v76[16] = v80;
        v83 = v76 + 13;
        v76 += 11;
        *v83 = v77;
        v83[1] = v78;
        *v76 = v81;
        v76[1] = v82;
        *(_BYTE *)(*(_DWORD *)(664 * (*v19 & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*v19 >> 2) & 0x3FFFFFFC))
                             + 600)
                 + 289) = 1;
      }
    }
    if ( *((int *)this + 5986) >= 0 && *((_DWORD *)this + 318) )
      rglSound_manager::set_channel_position(&rgl_sound_manager);
    result = *((_DWORD *)this + 5987);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 318) )
        return rglSound_manager::set_channel_position(&rgl_sound_manager);
    }
  }
  return result;
}
