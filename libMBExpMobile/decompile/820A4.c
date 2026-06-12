/*
 * func-name: _ZNK5Agent17player_attack_dirEi
 * func-address: 0x820a4
 * export-type: decompile
 * callers: 0x6bdb0, 0x2da320
 * callees: 0x516b8, 0x51cac, 0x6e824, 0x81de8, 0x2086e0
 */

int __fastcall Agent::player_attack_dir(Agent *this, unsigned int a2)
{
  Agent *v2; // r4
  float v3; // s2
  float v4; // s0
  float v5; // s4
  int v6; // r6
  int v7; // r5
  int v8; // r0
  bool v9; // fnf
  __int16 v11; // r9
  int v12; // r10
  int v13; // r1
  int v14; // r2
  float v15; // s18
  float v16; // s16
  float v17; // s26
  float v18; // s19
  float v19; // s24
  float v20; // s25
  float v21; // s28
  float v22; // s23
  float v23; // s20
  float v24; // s22
  float v25; // s4
  float v26; // s2
  float v27; // s0
  int v28; // r5
  int v29; // r7
  int v30; // r4
  int v31; // r0
  int v32; // r1
  _QWORD *v33; // r0
  __int64 v34; // d16
  __int64 v35; // d17
  __int64 v36; // d18
  __int64 v37; // d19
  __int64 v38; // d20
  __int64 v39; // d21
  __int64 v40; // d23
  _QWORD *v41; // r1
  _QWORD *v42; // r1
  _QWORD *v43; // r1
  int v44; // r8
  __int64 v45; // d16
  __int64 v46; // d17
  __int64 v47; // d18
  __int64 v48; // d19
  __int64 v49; // d20
  __int64 v50; // d21
  __int64 v51; // d23
  _QWORD *v52; // r0
  _QWORD *v53; // r0
  _QWORD *v54; // r0
  _QWORD *v55; // r0
  float *v56; // r1
  float *v57; // r0
  float v58; // s0
  float v59; // s2
  float v60; // s8
  float v61; // s14
  float v62; // s2
  float v63; // s4
  float v64; // s0
  float v65; // s8
  float v66; // s6
  float v67; // s0
  float v68; // s4
  float v69; // s0
  float v70; // s0
  float v71; // s6
  float v72; // s2
  float v73; // s4
  float v74; // s20
  float v75; // s18
  float v76; // r0
  float v77; // s2
  float v78; // s0
  float v79; // r0
  int v80; // r1
  _BOOL4 v81; // r0
  float v82; // [sp+4h] [bp-B4h]
  float v83; // [sp+8h] [bp-B0h]
  _QWORD v85[21]; // [sp+10h] [bp-A8h] BYREF

  v2 = this;
  if ( (unsigned int)(dword_451174 - 1) <= 1 )
  {
    v3 = flt_450944 * flt_451198;
    v4 = flt_450940;
    if ( dword_45111C )
      v3 = -v3;
    if ( dword_451174 == 2 )
    {
      v4 = -flt_450940;
      v3 = -v3;
    }
    v5 = -v3;
    if ( v4 > v3 )
    {
      v6 = 0;
      v7 = 3;
      if ( v4 > v5 )
      {
        v6 = 2;
        v7 = 0;
      }
      goto LABEL_17;
    }
    v6 = 3;
    v9 = v4 < v5;
LABEL_15:
    v7 = 0;
    if ( v9 )
      v6 = 1;
    goto LABEL_17;
  }
  if ( dword_451174 == 3 )
  {
    v6 = 3;
    v7 = 0;
    v8 = *(_DWORD *)((char *)&loc_56640 + cur_mission);
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        v6 = 2;
      }
      else if ( v8 == 1 )
      {
        v6 = 0;
        v7 = 3;
      }
      else
      {
        v6 = -1;
        if ( v8 == 3 )
          v6 = 1;
      }
    }
    goto LABEL_17;
  }
  v11 = a2 & 0xF;
  v7 = 0;
  v12 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((a2 >> 2) & 0x3FFFFFFC));
  v13 = 24240 * (a2 & 0xF) + v12;
  v14 = *(_DWORD *)(v13 + 1272);
  if ( !v14 )
    return v7;
  v15 = *(float *)(cur_mission + 49856);
  v16 = *(float *)(cur_mission + 49868);
  v17 = *(float *)(cur_mission + 49864);
  v18 = *(float *)(cur_mission + 49852);
  v19 = *(float *)(cur_mission + 49872);
  v20 = *(float *)(cur_mission + 49848);
  v21 = *(float *)(cur_mission + 49832);
  v22 = *(float *)(cur_mission + 49888);
  v23 = *(float *)(cur_mission + 49884);
  v24 = *(float *)(cur_mission + 49880);
  v83 = *(float *)(cur_mission + 49840);
  v82 = *(float *)(cur_mission + 49836);
  if ( *(_DWORD *)(v13 + 40) )
  {
    v25 = *(float *)(v13 + 64);
    v26 = *(float *)(v13 + 68);
    v27 = *(float *)(v13 + 72) + 0.7;
  }
  else
  {
    v28 = *(_DWORD *)(v14 + 696);
    if ( !*(_BYTE *)(v28 + 88) )
    {
      if ( *(_DWORD *)(v28 + 112) )
      {
        if ( *(int *)v28 >= 1 )
        {
          v29 = 0;
          v30 = 504;
          do
          {
            v31 = *(_DWORD *)(v28 + 4);
            v32 = *(_DWORD *)(v31 + v30);
            if ( v32 == -1 )
            {
              v33 = (_QWORD *)(v31 + v30);
              v34 = *(_QWORD *)((char *)v33 - 404);
              v35 = *(_QWORD *)((char *)v33 - 396);
              v36 = *(_QWORD *)((char *)v33 - 420);
              v37 = *(_QWORD *)((char *)v33 - 412);
              v38 = *(_QWORD *)((char *)v33 - 436);
              v39 = *(_QWORD *)((char *)v33 - 428);
              v40 = *(_QWORD *)((char *)v33 - 380);
              v41 = (_QWORD *)((char *)v33 - 324);
              *v41 = *(_QWORD *)((char *)v33 - 388);
              v41[1] = v40;
              v42 = (_QWORD *)((char *)v33 - 340);
              *v42 = v34;
              v42[1] = v35;
              v43 = (_QWORD *)((char *)v33 - 356);
              v33 = (_QWORD *)((char *)v33 - 372);
              *v43 = v36;
              v43[1] = v37;
              *v33 = v38;
              v33[1] = v39;
            }
            else
            {
              v44 = v31 + v30;
              rglMatrix_frame::transform_to_parent(
                (float *)v85,
                (float *)(v31 + 532 * v32 + 132),
                (float *)(v31 + v30 - 436));
              v45 = v85[0];
              v46 = v85[1];
              v47 = v85[4];
              v48 = v85[5];
              v49 = v85[2];
              v50 = v85[3];
              v51 = v85[7];
              v52 = (_QWORD *)(v44 - 324);
              *v52 = v85[6];
              v52[1] = v51;
              v53 = (_QWORD *)(v44 - 340);
              *v53 = v47;
              v53[1] = v48;
              v54 = (_QWORD *)(v44 - 356);
              *v54 = v49;
              v54[1] = v50;
              v55 = (_QWORD *)(v44 - 372);
              *v55 = v45;
              v55[1] = v46;
            }
            v30 += 532;
            ++v29;
          }
          while ( v29 < *(_DWORD *)v28 );
        }
        *(_DWORD *)(v28 + 92) = 0;
        *(_BYTE *)(v28 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v14 + 696));
      }
    }
    v56 = *(float **)(v28 + 4);
    v57 = (float *)(24240 * v11 + v12);
    v58 = v56[1243];
    v59 = v56[1242];
    v56 += 1244;
    v60 = (float)(v59 * v57[50]) + (float)(v58 * v57[54]);
    v61 = (float)(v57[49] * v59) + (float)(v57[53] * v58);
    v27 = v57[63] + (float)((float)((float)(v59 * v57[51]) + (float)(v58 * v57[55])) + (float)(*v56 * v57[59]));
    v26 = v57[62] + (float)(v60 + (float)(*v56 * v57[58]));
    v25 = v57[61] + (float)(v61 + (float)(v57[57] * *v56));
  }
  v2 = this;
  v62 = v26 - v23;
  v7 = 0;
  v63 = v25 - v24;
  v64 = v27 - v22;
  v65 = 1.0
      / (float)((float)((float)((float)(v15 * -0.000000043711) - v19) * v64)
              + (float)((float)((float)((float)(v18 * -0.000000043711) - v16) * v62)
                      + (float)((float)((float)(v20 * -0.000000043711) - v17) * v63)));
  v66 = (float)((float)((float)(v19 * -0.000000043711) + v15) * v64)
      + (float)((float)((float)((float)(v16 * -0.000000043711) + v18) * v62)
              + (float)((float)((float)(v17 * -0.000000043711) + v20) * v63));
  v67 = (float)(v83 * v64) + (float)((float)(v82 * v62) + (float)(v21 * v63));
  v68 = (float)(v65 * v66) * 0.4;
  v69 = v65 * v67;
  if ( v69 >= (float)(v68 + -0.02) || (v6 = 1, v69 >= (float)(-0.02 - v68)) )
  {
    if ( v69 <= (float)(v68 + 0.02) || (v6 = 2, v69 <= (float)(0.02 - v68)) )
    {
      v6 = 3;
      if ( (float)(v65 * v66) >= -0.1 )
      {
        v7 = 1;
        v6 = 0;
        if ( v69 > 0.0 )
          v7 = 2;
      }
    }
  }
  if ( *((int *)this + 68) >= 0 )
  {
    v70 = *((float *)this + 4);
    v71 = *((float *)this + 6050);
    v72 = *((float *)this + 5);
    v73 = *((float *)this + 6051);
    v74 = (float)(v71 * v70) + (float)(v72 * v73);
    v75 = (float)(v72 * v71) - (float)(v70 * v73);
    v76 = sqrtf((float)(v75 * v75) + (float)(v74 * v74));
    if ( v76 <= 0.0 )
    {
      v78 = 0.0;
      v77 = 1.0;
    }
    else
    {
      v77 = v74 / v76;
      v78 = v75 / v76;
    }
    v79 = atan2f(COERCE_FLOAT(LODWORD(v78) ^ 0x80000000), v77);
    if ( *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                  + 688) <= 1.0 )
    {
      if ( v79 < 0.0 && v6 == 2 )
      {
        v6 = 1;
      }
      else
      {
        v80 = v6;
        v81 = v79 > 0.0;
        if ( v6 != 1 )
          v80 = 0;
        if ( (v81 & v80) != 0 )
          v6 = 2;
      }
      goto LABEL_17;
    }
    v6 = 2;
    v9 = v79 < 0.0;
    goto LABEL_15;
  }
LABEL_17:
  if ( Agent::check_attack_dir_validity(v2, 0, v6) )
    return v6;
  return v7;
}
