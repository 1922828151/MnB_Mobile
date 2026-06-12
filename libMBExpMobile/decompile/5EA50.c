/*
 * func-name: _ZN5Agent12compute_pathEv
 * func-address: 0x5ea50
 * export-type: decompile
 * callers: 0x65324
 * callees: 0x512b0, 0x516b8, 0x5d5f0, 0x5f428, 0x5f658
 */

bool __fastcall Agent::compute_path(Agent *this)
{
  int v1; // r6
  int v3; // r0
  int v4; // r0
  _QWORD *v5; // r0
  __int64 v6; // d17
  float *v7; // r7
  float *v8; // r4
  float v9; // s2
  float v10; // s4
  float v11; // s16
  int ai_face; // r0
  int v13; // r8
  unsigned int i; // r5
  int v15; // r1
  float v16; // s24
  float v17; // s18
  double v18; // d10
  int v19; // r10
  int v20; // r1
  int v21; // r10
  float *v22; // r0
  int v23; // r9
  int v24; // r8
  float *v25; // r0
  float *v26; // r5
  float v27; // s26
  float v28; // s28
  float v29; // s30
  float v30; // s0
  float v31; // s26
  float v32; // s28
  float v33; // s26
  float *v34; // r10
  float v35; // s28
  int v36; // r4
  float v37; // s0
  float v38; // r6
  float *v39; // r0
  double v40; // d16
  float v41; // s26
  float v42; // s0
  float v43; // s4
  int is_clear; // r0
  bool v45; // zf
  int *v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r1
  int v50; // r6
  float v51; // r0
  int v52; // r2
  _DWORD *v53; // r2
  int v54; // t1
  int v55; // r1
  int v56; // lr
  int v57; // r3
  float *v58; // r6
  int v59; // r1
  float v60; // s0
  int v61; // r4
  float *v62; // r0
  float *v63; // r4
  float v64; // s4
  float v65; // s6
  int v66; // r1
  _BOOL4 v67; // r0
  int v68; // r4
  bool v69; // zf
  int v70; // r8
  int v72; // [sp+24h] [bp-BCh]
  int v73; // [sp+28h] [bp-B8h]
  float *v74; // [sp+2Ch] [bp-B4h]
  _DWORD *v75; // [sp+30h] [bp-B0h]
  int v76; // [sp+34h] [bp-ACh]
  unsigned int v77; // [sp+38h] [bp-A8h]
  float *v78; // [sp+3Ch] [bp-A4h]
  int v79; // [sp+40h] [bp-A0h]
  int v80; // [sp+48h] [bp-98h]
  unsigned int v81; // [sp+4Ch] [bp-94h]
  int v82; // [sp+50h] [bp-90h]
  _DWORD *v83; // [sp+54h] [bp-8Ch]
  int *v84; // [sp+58h] [bp-88h]
  _BOOL4 v85; // [sp+60h] [bp-80h] BYREF
  int v86; // [sp+64h] [bp-7Ch] BYREF
  float v87[30]; // [sp+68h] [bp-78h] BYREF

  v3 = *((_DWORD *)this + 382);
  if ( v3 >= 0 && *(_DWORD *)(cur_mission + 8) > v3 )
  {
    v4 = 24240 * (v3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v4 + 4) )
    {
      v5 = (_QWORD *)(v4 + 64);
      v6 = v5[1];
      *(_QWORD *)&pre_target_agent_position = *v5;
      *(_QWORD *)&flt_3D9548 = v6;
    }
  }
  v7 = (float *)((char *)this + 1284);
  v8 = (float *)((char *)this + 1288);
  v9 = *((float *)this + 321) - *((float *)this + 16);
  v10 = *((float *)this + 322) - *((float *)this + 17);
  v78 = (float *)((char *)this + 1292);
  v11 = sqrtf(
          (float)((float)(v9 * v9) + (float)(v10 * v10))
        + (float)((float)(*((float *)this + 323) - *((float *)this + 18))
                * (float)(*((float *)this + 323) - *((float *)this + 18))));
  if ( v11 > 20.0 && *(int *)(cur_mission + 4) >= 13 )
  {
    v1 = (int)&cur_mission;
    ai_face = Agent::get_ai_face(this);
    v13 = cur_mission;
    i = 0;
    v72 = ai_face;
    LOBYTE(v82) = 0;
    v15 = *(_DWORD *)(cur_mission + 4);
    if ( v15 >= 1 )
    {
      for ( i = 0; (int)i < v15; ++i )
      {
        v1 = i & 0xF;
        if ( *(_DWORD *)(24240 * v1 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i >= v15 )
    {
      v19 = 0;
      v81 = *(_DWORD *)(cur_mission + 4);
    }
    else
    {
      v82 = 0;
      v16 = 0.0;
      v17 = (float)(v11 * 0.1) + 2.5;
      v81 = (unsigned int)&cur_mission;
      v80 = 0;
      v18 = v17 * 0.3 + 7.5;
LABEL_14:
      v84 = (int *)i;
      v79 = *(_DWORD *)(*(_DWORD *)(v13 + 24) + 4 * (i >> 4));
      v20 = 24240 * (i & 0xF) + v79;
      v77 = i >> 4;
      if ( *(_DWORD *)(v20 + 22020) )
      {
        v1 = v20 + 22028;
        v21 = 24240 * (i & 0xF) + v79;
        v22 = (float *)(v20 + 16 * *(_DWORD *)(v20 + 22028));
        if ( sqrtf(
               (float)((float)((float)(v22[1405] - *v7) * (float)(v22[1405] - *v7))
                     + (float)((float)(v22[1406] - *v8) * (float)(v22[1406] - *v8)))
             + (float)((float)(v22[1407] - *v78) * (float)(v22[1407] - *v78))) < v17
          && *(_DWORD *)v1 - 2 >= 1 )
        {
          v23 = 24240 * (i & 0xF) + 5644;
          v75 = (_DWORD *)(v21 + 272);
          v24 = 0;
          v83 = (_DWORD *)v1;
          v1 = v21 + 68;
          v73 = v79 + 24240 * (i & 0xF) + 1540;
          v25 = (float *)(v21 + 64);
          v76 = 24240 * (i & 0xF) + v79;
          v74 = (float *)(v21 + 64);
          do
          {
            v26 = v25;
            v27 = *((float *)this + 18);
            v28 = *(float *)(*(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v77) + v23);
            v29 = sqrtf(
                    (float)((float)(*v7 - *v25) * (float)(*v7 - *v25))
                  + (float)((float)(*v8 - *(float *)v1) * (float)(*v8 - *(float *)v1)));
            v30 = v27 - v28;
            v31 = 0.0;
            v32 = fabsf(v30);
            if ( v29 > sqrtf(
                         (float)((float)(*v7 - *((float *)this + 16)) * (float)(*v7 - *((float *)this + 16)))
                       + (float)((float)(*v8 - *((float *)this + 17)) * (float)(*v8 - *((float *)this + 17)))) )
            {
              v33 = sqrtf(
                      (float)((float)(*v7 - *v26) * (float)(*v7 - *v26))
                    + (float)((float)(*v8 - *(float *)v1) * (float)(*v8 - *(float *)v1)));
              v31 = v33
                  - sqrtf(
                      (float)((float)(*v7 - *((float *)this + 16)) * (float)(*v7 - *((float *)this + 16)))
                    + (float)((float)(*v8 - *((float *)this + 17)) * (float)(*v8 - *((float *)this + 17))));
            }
            v34 = (float *)(v79 + v23);
            v35 = v32 + v32;
            if ( (float)(v35
                       + (float)(v31
                               + sqrtf(
                                   (float)((float)((float)(*(float *)(v79 + v23 - 8) - *((float *)this + 16))
                                                 * (float)(*(float *)(v79 + v23 - 8) - *((float *)this + 16)))
                                         + (float)((float)(*(float *)(v79 + v23 - 4) - *((float *)this + 17))
                                                 * (float)(*(float *)(v79 + v23 - 4) - *((float *)this + 17))))
                                 + (float)((float)(*(float *)(v79 + v23) - *((float *)this + 18))
                                         * (float)(*(float *)(v79 + v23) - *((float *)this + 18)))))) < v18
              && *((_DWORD *)this + 68) * *v75 >= 1
              && *((int **)this + 2) != v84 )
            {
              v36 = v1;
              v37 = *(v34 - 2) - *((float *)this + 16);
              v38 = sqrtf(
                      (float)((float)(v37 * v37)
                            + (float)((float)(*(v34 - 1) - *((float *)this + 17))
                                    * (float)(*(v34 - 1) - *((float *)this + 17))))
                    + (float)((float)(*v34 - *((float *)this + 18)) * (float)(*v34 - *((float *)this + 18))));
              v39 = (float *)(v76 + 16 * *v83);
              v40 = v35 + v31 + v18 - v38;
              v41 = v40
                  + v40
                  + (float)(v17
                          - sqrtf(
                              (float)((float)((float)(v39[1405] - *v7) * (float)(v39[1405] - *v7))
                                    + (float)((float)(v39[1406] - *((float *)this + 322))
                                            * (float)(v39[1406] - *((float *)this + 322))))
                            + (float)((float)(v39[1407] - *v78) * (float)(v39[1407] - *v78))));
              if ( v41 > v16 )
              {
                v86 = 10;
                v42 = *(v34 - 1);
                v43 = *v34;
                v87[0] = *(v34 - 2);
                v87[1] = v42;
                v87[2] = v43;
                is_clear = rglAI_mesh::line_to_point_is_clear(
                             (int)&v86,
                             v72,
                             *((_DWORD *)this + 16),
                             *((_DWORD *)this + 17),
                             *((float *)this + 18),
                             *((_DWORD *)this + 19),
                             *(_DWORD *)(v73 + 4 * v24),
                             (int)v87,
                             (int)&v86);
                v45 = is_clear == 0;
                if ( is_clear )
                  v16 = v41;
                v46 = (int *)v81;
                if ( !v45 )
                  v46 = v84;
                v81 = (unsigned int)v46;
                v47 = v80;
                if ( !v45 )
                  v47 = v24;
                v80 = v47;
                v48 = v82;
                if ( !v45 )
                  v48 = 1;
                v82 = v48;
              }
              v1 = v36;
            }
            ++v24;
            v8 = (float *)((char *)this + 1288);
            v23 += 16;
            v25 = v74;
          }
          while ( v24 < *v83 - 2 );
        }
      }
      i = (unsigned int)v84;
      v13 = cur_mission;
      while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
      {
        v1 = i & 0xF;
        if ( *(_DWORD *)(24240 * v1 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_14;
      }
      v19 = v80;
    }
    if ( v11 <= 50.0 )
    {
      if ( (v82 & 1) != 0 )
      {
        v49 = 41600;
        goto LABEL_45;
      }
      v66 = 41604;
    }
    else
    {
      if ( (v82 & 1) != 0 )
      {
        v49 = 41608;
LABEL_45:
        ++*(_DWORD *)(v13 + v49);
        v50 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v81 >> 2) & 0x3FFFFFFC));
        v51 = fmodf(fabsf(*((float *)this + 5512) + 100.0) * 0.09, 1.0);
        v52 = 24240 * (v81 & 0xF) + v50;
        v54 = *(_DWORD *)(v52 + 22028);
        v53 = (_DWORD *)(v52 + 22028);
        if ( v19 < v54 )
        {
          v55 = 24240 * (v81 & 0xF) + v50 + 1280;
          v56 = v55 + 16 * v19 + 4368;
          v57 = v55 + 4 * v19 + 260;
          v58 = (float *)((char *)this + 5648);
          v59 = 0;
          v60 = (float)(v51 * 0.6) + 0.2;
          do
          {
            *((_DWORD *)this + v59 + 385) = *(_DWORD *)(v57 + 4 * v59);
            v61 = *(_DWORD *)(v56 + 16 * v59++);
            *(_DWORD *)v58 = v61;
            v62 = *(float **)(v61 + 4);
            v63 = *(float **)(v61 + 8);
            v64 = v62[2] + (float)(v60 * (float)(v63[2] - v62[2]));
            v65 = v62[3] + (float)(v60 * (float)(v63[3] - v62[3]));
            *(v58 - 3) = v62[1] + (float)(v60 * (float)(v63[1] - v62[1]));
            *(v58 - 2) = v64;
            *(v58 - 1) = v65;
            v58 += 4;
          }
          while ( v19 + v59 < *v53 );
        }
        *((_DWORD *)this + 5506) = 0;
        *((_DWORD *)this + 5507) = *v53 - v19;
        return *((_DWORD *)this + 5507) > 0;
      }
      v66 = 41612;
    }
    ++*(_DWORD *)(v13 + v66);
  }
  *((_DWORD *)this + 5507) = 0;
  if ( *((_DWORD *)this + 10) )
    v67 = 1;
  else
    v67 = *((_DWORD *)this + 68) != -1;
  v85 = v67;
  v68 = Agent::get_ai_face(this);
  v69 = v68 == 0;
  if ( v68 )
  {
    v1 = *((_DWORD *)this + 329);
    v69 = v1 == 0;
  }
  if ( !v69 )
  {
    v70 = cur_mission;
    fmodf(fabsf(*((float *)this + 5512) + 100.0) * 0.09, 1.0);
    rglAI_mesh::get_path_bwn_faces(
      v70 + 49996,
      v68,
      v1,
      (char *)this + 1540,
      (char *)this + 5636,
      (char *)this + 22028,
      (char *)this + 22036,
      &v85);
    *((_DWORD *)this + 5506) = 0;
    *((_BYTE *)this + 22032) = *((_DWORD *)this + 5507) < 1;
    *((_DWORD *)this + 330) = *((_DWORD *)this + 329);
  }
  return *((_DWORD *)this + 5507) > 0;
}
