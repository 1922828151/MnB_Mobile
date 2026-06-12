/*
 * func-name: _ZN7Mission26issue_order_to_group_classERKiS1_S1_
 * func-address: 0xec2bc
 * export-type: decompile
 * callers: 0xedb3c, 0x1555e0
 * callees: 0x59350, 0x5d5f0, 0x5e8fc, 0xed040, 0xed230, 0xed3f0, 0xed5b4, 0x2131cc
 */

void *__fastcall Mission::issue_order_to_group_class(Mission *this, const int *a2, int *a3, const int *a4)
{
  int v7; // r4
  int v8; // r5
  int v9; // r1
  __int16 v10; // r0
  unsigned int v11; // r1
  int v12; // r1
  float v13; // s16
  float v14; // s4
  int v15; // r0
  float v16; // s18
  float v17; // s2
  int v18; // s20
  int ai_face; // r0
  int v20; // r1
  void *result; // r0
  int v22; // r0
  int v23; // r2
  int v24; // r5
  int i; // r6
  int v26; // r1
  float *v27; // r2
  float v28; // s12
  float v29; // s14
  float v30; // s2
  float v31; // s1
  float v32; // s6
  float v33; // s0
  float v34; // s8
  float v35; // s1
  float v36; // s14
  float v37; // s10
  float v38; // s12
  __int64 v39; // d17
  _QWORD *v40; // r0
  char *v41; // r5
  int v42; // r0
  int v43; // r0
  int v44; // r1
  int v45; // r5
  int j; // r2
  float *v47; // r3
  int v48; // r7
  float v49; // s0
  float v50; // s0
  _QWORD *v51; // r0
  _QWORD *v52; // r2
  __int64 v53; // d17
  float *v54; // r1
  float *v55; // r0
  float v56; // s6
  float v57; // s2
  float v58; // s4
  float v59; // s10
  float v60; // s3
  float v61; // s1
  float v62; // s5
  float v63; // s14
  float v64; // s3
  char *v65; // r4
  int v66; // r0
  int *v67; // r0
  int v68; // r3
  int v69; // t1
  int v70; // r1
  int v71; // r2
  int v72; // r0
  int v73; // r1
  int v74; // t1
  int v75; // r3
  int v76; // r2
  int *v77; // r3
  int *v78; // r3
  int v79; // r0
  int v80; // r0
  int v81; // r0
  int v82; // r0
  int v83; // r2
  unsigned int k; // r4
  int v85; // r3
  int v86; // r7
  unsigned int v87; // r1
  int v88; // r1
  unsigned int v89; // r1
  int v90; // [sp+Ch] [bp-74h] BYREF
  int v91; // [sp+10h] [bp-70h] BYREF
  int v92; // [sp+14h] [bp-6Ch] BYREF
  int v93; // [sp+18h] [bp-68h] BYREF
  int v94; // [sp+1Ch] [bp-64h] BYREF
  int v95; // [sp+20h] [bp-60h] BYREF
  int v96; // [sp+24h] [bp-5Ch] BYREF
  int v97; // [sp+28h] [bp-58h] BYREF
  int v98; // [sp+2Ch] [bp-54h] BYREF
  __int64 v99; // [sp+30h] [bp-50h] BYREF
  __int64 v100; // [sp+38h] [bp-48h]

  switch ( *a4 )
  {
    case 0:
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        v7 = *a3;
        v8 = *((_DWORD *)this + 4 * *a2 + 10405);
        v9 = *(_DWORD *)(v8 + 4280 * *a3);
        if ( v9 >= 0 && *(_DWORD *)(cur_mission + 8) > v9 )
        {
          v10 = v9 & 0xF;
          v11 = (unsigned int)v9 >> 4;
          if ( *(_DWORD *)(24240 * v10 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v11) + 4) )
          {
            v12 = *(_DWORD *)(*((_DWORD *)this + 6) + 4 * v11);
            v13 = *((float *)this + 12394) + 15.0;
            v14 = *(float *)(24240 * v10 + v12 + 64);
            if ( v14 >= v13 )
            {
              if ( v14 >= (float)(*((float *)this + 12396) + -15.0) )
                v14 = *((float *)this + 12396) + -15.0;
              v13 = v14;
            }
            v15 = 24240 * v10 + v12;
            v16 = *((float *)this + 12395) + 15.0;
            v17 = *(float *)(v15 + 68);
            if ( v17 >= v16 )
            {
              if ( v17 >= (float)(*((float *)this + 12397) + -15.0) )
                v17 = *((float *)this + 12397) + -15.0;
              v16 = v17;
            }
            v18 = *(_DWORD *)(v15 + 72);
            ai_face = Agent::get_ai_face((Agent *)v15);
            v20 = v8 + 4280 * v7;
            *(float *)(v20 + 96) = v13;
            *(float *)(v20 + 100) = v16;
            *(_DWORD *)(v20 + 104) = v18;
            *(_DWORD *)(v20 + 128) = ai_face;
            *(_QWORD *)(v20 + 112) = 0;
            *(_DWORD *)(v20 + 120) = 0;
          }
        }
      }
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 4) = 1;
      goto LABEL_82;
    case 1:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 4) = 2;
      goto LABEL_82;
    case 2:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 4) = 0;
      goto LABEL_82;
    case 3:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 8) = 1;
      goto LABEL_82;
    case 4:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 8) = 2;
      goto LABEL_82;
    case 5:
      result = off_7B8FDC;
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
        return result;
      v22 = *a3;
      v23 = *(_DWORD *)(cur_mission + 16 * *a2 + 41620);
      v24 = *a3;
      for ( i = *(_DWORD *)(v23 + 4280 * *a3 + 176); i >= 0; i = *(_DWORD *)(v23 + 4280 * i + 176) )
        v24 = i;
      v26 = *((_DWORD *)this + 4 * *a2 + 10405);
      if ( !*(_DWORD *)(v26 + 4280 * v22 + 4) )
        goto LABEL_82;
      v27 = (float *)(v23 + 4280 * v24);
      v28 = v27[26];
      v29 = v27[35] * 7.0;
      v30 = *((float *)this + 12394);
      v31 = (float)(v27[33] * 7.0) + v27[24];
      v32 = v30 + 15.0;
      v33 = *((float *)this + 12396);
      v34 = (float)(v27[34] * 7.0) + v27[25];
      if ( v31 >= (float)(v30 + 15.0) )
      {
        if ( v31 >= (float)(v33 + -15.0) )
          v31 = v33 + -15.0;
        v32 = v31;
      }
      *(float *)&v99 = v32;
      v35 = v29 + v28;
      v36 = *((float *)this + 12395);
      v37 = v36 + 15.0;
      v38 = *((float *)this + 12397);
      if ( v34 >= (float)(v36 + 15.0) )
      {
        if ( v34 >= (float)(v38 + -15.0) )
          v34 = v38 + -15.0;
        v37 = v34;
      }
      *((float *)&v99 + 1) = v37;
      *(float *)&v100 = v35;
      if ( v37 >= v38 || v32 >= v33 || v30 > v32 || v36 > v37 )
        goto LABEL_82;
      v39 = v100;
      v40 = (_QWORD *)(v26 + 4280 * v22 + 96);
      *v40 = v99;
      v40[1] = v39;
      v41 = (char *)this + 41616;
      *(_DWORD *)(*(_DWORD *)&v41[16 * *a2 + 4] + 4280 * *a3 + 128) = rglScene::get_nearest_ai_mesh_face_for_position(
                                                                        *(_DWORD *)this,
                                                                        (float *)&v99);
      *(_DWORD *)(*(_DWORD *)&v41[16 * *a2 + 4] + 4280 * *a3 + 4) = 1;
      v42 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      goto LABEL_57;
    case 6:
      result = off_7B8FDC;
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
        return result;
      v43 = *a3;
      v44 = *(_DWORD *)(cur_mission + 16 * *a2 + 41620);
      v45 = *a3;
      for ( j = *(_DWORD *)(v44 + 4280 * *a3 + 176); j >= 0; j = *(_DWORD *)(v44 + 4280 * j + 176) )
        v45 = j;
      v47 = (float *)((char *)this + 49576);
      v48 = *((_DWORD *)this + 4 * *a2 + 10405);
      if ( !*(_DWORD *)(v48 + 4280 * v43 + 4) )
      {
        v49 = *(float *)(v48 + 4280 * v43 + 160);
        if ( *v47 <= v49 && v49 < *((float *)this + 12396) )
        {
          v50 = *(float *)(v48 + 4280 * v43 + 164);
          if ( *((float *)this + 12395) <= v50 && v50 < *((float *)this + 12397) )
          {
            v51 = (_QWORD *)(v48 + 4280 * v43);
            v52 = v51 + 20;
            v51 += 12;
            v53 = v52[1];
            *v51 = *v52;
            v51[1] = v53;
            v43 = *a3;
            v48 = *((_DWORD *)this + 4 * *a2 + 10405);
          }
        }
      }
      v54 = (float *)(v44 + 4280 * v45);
      v55 = (float *)(v48 + 4280 * v43);
      v56 = *v47 + 15.0;
      v57 = v54[35];
      v58 = v55[26];
      v59 = *((float *)this + 12396);
      v60 = v55[24] - (float)(v54[33] * 7.0);
      v61 = v55[25] - (float)(v54[34] * 7.0);
      if ( v60 >= v56 )
      {
        if ( v60 >= (float)(v59 + -15.0) )
          v60 = v59 + -15.0;
        v56 = v60;
      }
      v62 = *((float *)this + 12395);
      v63 = v62 + 15.0;
      v64 = *((float *)this + 12397);
      if ( v61 >= (float)(v62 + 15.0) )
      {
        if ( v61 >= (float)(v64 + -15.0) )
          v61 = v64 + -15.0;
        v63 = v61;
      }
      if ( v63 >= v64 || v56 >= v59 || *v47 > v56 || v62 > v63 )
        goto LABEL_82;
      v55[24] = v56;
      v55[25] = v63;
      v55[26] = v58 - (float)(v57 * 7.0);
      v65 = (char *)this + 41616;
      *(_DWORD *)(*(_DWORD *)&v65[16 * *a2 + 4] + 4280 * *a3 + 128) = rglScene::get_nearest_ai_mesh_face_for_position(
                                                                        *(_DWORD *)this,
                                                                        (float *)(*((_DWORD *)this + 4 * *a2 + 10405)
                                                                                + 4280 * *a3
                                                                                + 96));
      *(_DWORD *)(*(_DWORD *)&v65[16 * *a2 + 4] + 4280 * *a3 + 4) = 1;
      v42 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
LABEL_57:
      *(_QWORD *)(v42 + 112) = 0;
      *(_DWORD *)(v42 + 120) = 0;
      goto LABEL_82;
    case 7:
      v66 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      v69 = *(_DWORD *)(v66 + 152);
      v67 = (int *)(v66 + 152);
      v68 = v69;
      v70 = v69 - 1;
      *v67 = v69 - 1;
      v71 = 1;
      if ( dword_4513CC )
        v71 = 3;
      if ( v68 <= v71 )
      {
        *v67 = v71;
        goto LABEL_82;
      }
      if ( v70 < 7 )
        goto LABEL_82;
      goto LABEL_109;
    case 8:
      v72 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      v74 = *(_DWORD *)(v72 + 152);
      v67 = (int *)(v72 + 152);
      v73 = v74;
      v75 = v74 + 1;
      *v67 = v74 + 1;
      v76 = 1;
      if ( dword_4513CC )
        v76 = 3;
      if ( v75 >= v76 )
      {
        if ( v73 >= 6 )
LABEL_109:
          *v67 = 6;
      }
      else
      {
        *v67 = v76;
      }
LABEL_82:
      result = off_7B8FDC;
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
        return result;
      v83 = *((_DWORD *)this + 1);
      k = 0;
      if ( v83 >= 1 )
      {
        for ( k = 0; (int)k < v83; ++k )
        {
          if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
      }
      if ( (int)k >= v83 )
        return result;
      break;
    case 9:
      v77 = &v98;
      v98 = 1;
      goto LABEL_69;
    case 0xA:
      v77 = &v97;
      v97 = 0;
LABEL_69:
      Mission::set_use_only_blunt_weapons(this, a2, a3, v77);
      goto LABEL_82;
    case 0xB:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 4) = 3;
      goto LABEL_82;
    case 0xC:
      v78 = &v91;
      v91 = 1;
      goto LABEL_81;
    case 0xD:
      v78 = &v90;
      v90 = 0;
      goto LABEL_81;
    case 0xE:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 4) = 4;
      goto LABEL_82;
    case 0xF:
      Mission::set_use_only_melee_weapons(this, a2, a3);
      goto LABEL_82;
    case 0x10:
      Mission::set_use_only_ranged_weapons(this, a2, a3);
      goto LABEL_82;
    case 0x11:
      v78 = &v96;
      v96 = 2;
      goto LABEL_81;
    case 0x12:
      v79 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      *(_QWORD *)(v79 + 32) = rgl_cur_msec[*(_DWORD *)(v79 + 24)];
      v78 = &v95;
      v95 = 1;
      goto LABEL_81;
    case 0x13:
      v80 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      *(_QWORD *)(v80 + 48) = rgl_cur_msec[*(_DWORD *)(v80 + 40)];
      v78 = &v94;
      v94 = 1;
      goto LABEL_81;
    case 0x14:
      v81 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      *(_QWORD *)(v81 + 64) = rgl_cur_msec[*(_DWORD *)(v81 + 56)];
      v78 = &v93;
      v93 = 1;
      goto LABEL_81;
    case 0x15:
      v82 = *((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3;
      *(_QWORD *)(v82 + 80) = rgl_cur_msec[*(_DWORD *)(v82 + 72)];
      v78 = &v92;
      v92 = 1;
LABEL_81:
      Mission::set_hold_fire(this, a2, a3, v78);
      goto LABEL_82;
    case 0x16:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 156) = 1;
      goto LABEL_82;
    case 0x17:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 156) = 2;
      goto LABEL_82;
    case 0x18:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 156) = 3;
      goto LABEL_82;
    case 0x19:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 156) = 4;
      goto LABEL_82;
    case 0x1A:
      *(_DWORD *)(*((_DWORD *)this + 4 * *a2 + 10405) + 4280 * *a3 + 156) = 5;
      goto LABEL_82;
    default:
      rgl_error("Invalid order.");
  }
LABEL_88:
  v85 = (k >> 2) & 0x3FFFFFFC;
  v86 = 24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v85);
  v87 = *(_DWORD *)(v86 + 1092);
  if ( result )
  {
    if ( v87 > 0xFA )
      v87 = 250;
  }
  else if ( v87 > 7 )
  {
    v87 = 7;
  }
  if ( v87 == *a2 && Agent::get_class((Agent *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v85))) == *a3 )
  {
    v88 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v86 + 1376)]);
    *(_DWORD *)(v86 + 1384) = rgl_cur_msec[*(_DWORD *)(v86 + 1376)];
    *(_DWORD *)(v86 + 1388) = v88;
    v89 = (((unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3) >> 16) & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
    *(float *)(v86 + 1392) = (float)((float)(v89 % 0x3DC9) / 15817.0) + 1.0;
  }
  result = (void *)*((_DWORD *)this + 1);
  while ( (int)++k < (int)result )
  {
    if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
    {
      result = off_7B8FDC;
      goto LABEL_88;
    }
  }
  return result;
}
