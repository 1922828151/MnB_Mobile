/*
 * func-name: _ZNK5Agent21get_ideal_speed_humanEv
 * func-address: 0x77158
 * export-type: decompile
 * callers: 0x7bb98
 * callees: 0x516b8, 0x51de4, 0x76d94
 */

int __fastcall Agent::get_ideal_speed_human(Agent *this, int a2)
{
  float v2; // s18
  float v5; // r0
  float v6; // s2
  float *v7; // r2
  float v8; // s0
  float v9; // s20
  float v10; // s2
  float v11; // s22
  float *v12; // r0
  float *v13; // r6
  float v14; // s26
  float v15; // s16
  int v16; // r0
  int v17; // r2
  int v18; // r1
  int v19; // r3
  bool v20; // nf
  unsigned int v21; // r1
  bool v22; // zf
  bool v23; // zf
  bool v24; // zf
  bool v25; // zf
  bool v26; // zf
  float v27; // s24
  float v28; // s21
  float v29; // s19
  float *v30; // r7
  float v31; // r0
  float v32; // s30
  float v33; // s0
  float v34; // s2
  float v35; // s4
  float v36; // s6
  float v37; // s8
  float v38; // s10
  float v39; // s2
  float v40; // s0
  float v41; // s3
  float v42; // s1
  float v43; // s6
  float v44; // s10
  float v45; // s19
  float v46; // r0
  float v47; // s0
  float v48; // s0
  int v49; // r0
  float v50; // s2
  float v51; // s0
  float v52; // s0
  float v53; // s0
  float v54; // s2
  float v55; // s22
  float v56; // s0
  float v57; // s0
  float v58; // s18
  float v59; // r0
  float v60; // s0
  int v61; // r1
  int v62; // r0
  int v63; // r2
  bool v64; // nf
  float v65; // s2
  int result; // r0
  float v67; // s4
  float v68; // s0
  int v69; // r7
  float v70; // s6
  float v71; // s2
  float v72; // s6
  float v73; // s0
  float v74; // [sp+0h] [bp-60h] BYREF
  float v75; // [sp+4h] [bp-5Ch]

  v2 = 1.0;
  if ( *(_BYTE *)(a2 + 709) )
  {
    v5 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(a2 + 728)] - *(_QWORD *)(a2 + 736));
    if ( (float)(v5 / 100000.0) > 0.0 )
    {
      v6 = 0.2;
      if ( (float)((float)(v5 / 100000.0) * 0.2) < 0.2 )
        v6 = (float)(v5 / 100000.0) * 0.2;
      v2 = v6 + 1.0;
    }
  }
  v7 = &flt_775A0;
  v8 = *(float *)(a2 + 72);
  if ( *(_DWORD *)(a2 + 1404) == 15 )
    v7 = &flt_775A4;
  v9 = *v7;
  v10 = *(float *)(cur_mission + 49592);
  if ( v8 >= v10 )
  {
    v12 = &flt_77618;
    if ( *(_DWORD *)(cur_mission + 49800) == 1 )
      v12 = &flt_7761C;
    v11 = *v12;
  }
  else
  {
    v11 = (float)((float)(v10 - v8) * -0.5) + 1.0;
    if ( v11 < 0.4 )
      v11 = 0.4;
  }
  v13 = (float *)(a2 + 23524);
  v14 = *(float *)(a2 + 23524);
  Agent::get_straight_velocity(a2, &v74);
  v15 = *(float *)(a2 + 23524) * (float)(v2 * (float)(v9 * v75));
  v74 = *(float *)(a2 + 23524) * (float)(v2 * (float)(v9 * v74));
  v75 = v15;
  v16 = *(_DWORD *)(a2 + 880);
  if ( v16 == 178 && *(float *)(a2 + 908) > 0.5 )
  {
    v15 = v15 * 0.8;
    v75 = v15;
  }
  v17 = *(_DWORD *)(a2 + 1216);
  if ( v17 >= 0 )
  {
    v18 = a2 + 8 * v17;
    v19 = *(_DWORD *)(v18 + 1124);
    v20 = v19 < 0;
    if ( v19 >= 0 )
    {
      v18 = *(_DWORD *)(v18 + 1124);
      v20 = v18 < 0;
    }
    if ( !v20 )
    {
      if ( *(_DWORD *)(a2 + 4 * v17 + 1236) )
        v18 += (*(_DWORD *)(item_kinds + 3120 * v18 + 3016) >> 29) & 1;
      if ( v15 < 0.0 && v18 >= 0 )
      {
        v21 = *(unsigned __int8 *)(item_kinds + 3120 * v18 + 3016) - 8;
        if ( v21 <= 9 && ((0x307u >> v21) & 1) != 0 )
        {
          if ( (v16 & 0xFFFFFFFB) == 0xB2 )
            goto LABEL_45;
          v22 = v16 == 197;
          if ( v16 != 197 )
            v22 = v16 == 194;
          if ( v22 )
            goto LABEL_45;
          v23 = v16 == 186;
          if ( v16 != 186 )
            v23 = v16 == 190;
          if ( v23 )
            goto LABEL_45;
          v24 = v16 == 471;
          if ( v16 != 471 )
            v24 = v16 == 192;
          if ( v24 )
            goto LABEL_45;
          v25 = v16 == 188;
          if ( v16 != 188 )
            v25 = v16 == 187;
          if ( v25 )
            goto LABEL_45;
          v26 = v16 == 191;
          if ( v16 != 191 )
            v26 = v16 == 193;
          if ( v26 || v16 == 189 )
          {
LABEL_45:
            v15 = v15 * 0.6;
            v75 = v15;
          }
        }
      }
    }
  }
  v27 = v74;
  v28 = v75;
  v29 = 0.0;
  v30 = *(float **)(a2 + 804);
  v31 = sqrtf((float)((float)(v27 * v27) + (float)(v28 * v28)) + 0.0);
  v32 = 1.0;
  v33 = 0.0;
  v34 = 1.0;
  if ( v31 > 1.0e-10 )
  {
    v34 = v28 * (float)(1.0 / v31);
    v29 = v27 * (float)(1.0 / v31);
    v33 = (float)(1.0 / v31) * 0.0;
  }
  v35 = v30[51];
  v36 = (float)((float)(v29 * *(float *)(a2 + 136)) + (float)(v34 * *(float *)(a2 + 152)))
      + (float)(v33 * *(float *)(a2 + 168));
  v37 = (float)((float)(v29 * *(float *)(a2 + 132)) + (float)(v34 * *(float *)(a2 + 148)))
      + (float)(v33 * *(float *)(a2 + 164));
  v38 = (float)((float)(v29 * *(float *)(a2 + 140)) + (float)(v34 * *(float *)(a2 + 156)))
      + (float)(v33 * *(float *)(a2 + 172));
  v39 = v30[50];
  v40 = v30[49];
  v41 = v36 * v35;
  v42 = v38 * v39;
  v43 = (float)(v37 * v39) - (float)(v36 * v40);
  v44 = (float)(v38 * v40) - (float)(v37 * v35);
  v45 = (float)(v40 * v44) - (float)(v39 * (float)(v41 - v42));
  v46 = sqrtf(
          (float)(v45 * v45)
        + (float)((float)((float)((float)(v39 * v43) - (float)(v35 * v44))
                        * (float)((float)(v39 * v43) - (float)(v35 * v44)))
                + (float)((float)((float)(v35 * (float)(v41 - v42)) - (float)(v40 * v43))
                        * (float)((float)(v35 * (float)(v41 - v42)) - (float)(v40 * v43)))));
  if ( v46 > 1.0e-10 )
  {
    v32 = 1.0;
    v47 = v45 * (float)(1.0 / v46);
    if ( v47 > 0.01 )
    {
      v32 = (float)(v47 * -0.8) + 1.0;
      v48 = v30[51];
      if ( v48 >= 0.6 )
        goto LABEL_66;
      v49 = *(_DWORD *)(*(_DWORD *)(a2 + 804) + 8);
      if ( (v49 & 0x10) != 0 )
      {
        v50 = v48 + -0.3;
        v51 = (float)(v48 + -0.3) * 3.3333;
        if ( v50 < 0.0 )
          v51 = 0.0;
        goto LABEL_65;
      }
      if ( (v49 & 0x80000) == 0 )
        goto LABEL_66;
      v54 = v48 + -0.3;
      v53 = (float)(v48 + -0.3) * 3.3333;
      if ( v54 < 0.0 )
        v53 = 0.0;
LABEL_64:
      v51 = v53 + 0.05;
LABEL_65:
      v32 = v32 * v51;
      goto LABEL_66;
    }
    if ( v47 < -0.3 )
    {
      v32 = (float)(v47 * 0.5) + 1.0;
      v52 = v30[51];
      if ( v52 < 0.7 && (*(_DWORD *)(*(_DWORD *)(a2 + 804) + 8) & (unsigned int)&off_80010) != 0 )
      {
        v20 = (float)(v52 + -0.2) < 0.0;
        v53 = (float)(v52 + -0.2) + (float)(v52 + -0.2);
        if ( v20 )
          v53 = 0.0;
        goto LABEL_64;
      }
    }
  }
LABEL_66:
  v55 = v14 * (float)(v2 * (float)(v9 * v11));
  v56 = *(float *)(a2 + 676);
  if ( v56 <= 0.0001 )
  {
    if ( v56 >= -0.0001 )
      goto LABEL_72;
    v57 = (float)(v56 * 0.5) + 0.7;
    if ( v57 < 0.0 )
      v57 = 0.0;
  }
  else
  {
    v57 = (float)(v56 * -0.2) + 1.0;
  }
  v32 = v32 * v57;
LABEL_72:
  v58 = *v13 * (float)(v2 * (float)(v9 * v32));
  if ( v15 < -0.1 )
  {
    v55 = v55 * 0.9;
    v58 = v58 * 0.9;
  }
  v59 = sqrtf((float)(v27 * v27) + (float)(v15 * v15));
  v60 = v59;
  if ( v59 > 0.0 )
  {
    v27 = (float)(1.0 / v59) * v27;
    v15 = (float)(1.0 / v59) * v15;
    v74 = v27;
    v75 = v15;
  }
  v61 = *(_DWORD *)(a2 + 1216);
  if ( v59 > v55 )
    v60 = v55;
  if ( v60 > v58 )
    v60 = v58;
  if ( v61 < 0 )
    goto LABEL_88;
  v62 = a2 + 8 * v61;
  v63 = *(_DWORD *)(v62 + 1124);
  v64 = v63 < 0;
  if ( v63 >= 0 )
  {
    v62 = *(_DWORD *)(v62 + 1124);
    v64 = v62 < 0;
  }
  if ( v64 )
  {
LABEL_88:
    v65 = *(float *)(a2 + 1264);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 4 * v61 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v62 + 3019) & 0x20) != 0 )
    {
      v65 = *(float *)(a2 + 1264);
      if ( v62 < -1 )
        goto LABEL_91;
      ++v62;
    }
    else
    {
      v65 = *(float *)(a2 + 1264);
    }
    v65 = v65
        + (float)((float)(*(float *)(item_kinds + 3120 * v62 + 3076) * 2.5)
                * (float)((float)*(int *)(item_kinds + 3120 * v62 + 3080) * 0.01));
  }
LABEL_91:
  result = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(a2 + 648);
  v67 = (float)(v60 * v15) * 2.5;
  v68 = (float)(v60 * v27) * 2.5;
  v69 = (unsigned __int8)*(_DWORD *)(result + 652) >> 4;
  if ( v69 > dword_2783B88 )
    v69 = dword_2783B88;
  v70 = (float)v69;
  if ( dword_4513D8 )
    v71 = (float)(30.0 / (float)(v65 + 30.0))
        * (float)((float)((float)(v70 * 6.0) + 25.0) + (float)*(int *)(result + 628));
  else
    v71 = (float)(70.0 / (float)(v65 + 70.0))
        * (float)((float)((float)(v70 * 3.0) + 25.0) + (float)((float)*(int *)(result + 628) * 0.7));
  v72 = (float)(v71 + 90.0) / 100.0;
  v73 = v68 * v72;
  *(float *)this = v73;
  *((float *)this + 1) = v67 * v72;
  *(float *)this = v73 * 0.95;
  return result;
}
