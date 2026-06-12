/*
 * func-name: _ZN7Mission15add_blood_paintERKiS1_RK7rglVec3S4_RKfS1_
 * func-address: 0xedf44
 * export-type: decompile
 * callers: 0x97dec, 0xb7998
 * callees: 0x512bc, 0x5cd20, 0xa0f38, 0x141060, 0x14ce28, 0x1549d0
 */

int __fastcall Mission::add_blood_paint(_DWORD *a1, int *a2, int *a3, float *a4, int a5, float *a6, _DWORD *a7)
{
  float v9; // s16
  float *v10; // r1
  unsigned int v11; // r12
  int v12; // r0
  int v13; // r0
  int v14; // r1
  int v15; // r2
  bool v16; // cc
  __int16 v17; // r3
  int v18; // r7
  int v19; // r2
  int v20; // r6
  bool v21; // zf
  int v22; // r0
  float v23; // r2
  float v24; // s18
  float v25; // s20
  float v26; // s0
  int v27; // r1
  bool v28; // cc
  int v29; // r1
  int v30; // r1
  bool v31; // cc
  int v32; // r2
  __int16 v33; // r1
  int v34; // r0
  int v35; // r2
  int v36; // r3
  bool v37; // zf
  int v38; // r3
  bool v39; // cc
  float *v40; // r1
  int v41; // r1
  unsigned int i; // r6
  float v43; // s22
  int v44; // r7
  float v45; // s0
  float *v46; // r0
  int v47; // r9
  float *v48; // r6
  float v49; // s0
  float v50; // s2
  float v51; // s4
  int v52; // r1
  int v53; // r0
  bool v54; // cc
  int v55; // r1
  int v56; // r2
  bool v57; // zf
  float v58; // s6
  float v59; // s8
  float v60; // s10
  bool v61; // cc
  int v62; // r0
  int v63; // r1
  bool v64; // zf
  float v65; // s6
  float v66; // s8
  float v67; // s10
  _BYTE v71[552]; // [sp+28h] [bp-2B0h] BYREF
  float v72; // [sp+250h] [bp-88h] BYREF
  float v73; // [sp+254h] [bp-84h]
  float v74; // [sp+258h] [bp-80h]
  float v75; // [sp+260h] [bp-78h] BYREF
  float v76; // [sp+264h] [bp-74h]
  float v77; // [sp+268h] [bp-70h]
  int v78; // [sp+270h] [bp-68h] BYREF
  int v79; // [sp+274h] [bp-64h] BYREF
  int v80[3]; // [sp+278h] [bp-60h] BYREF

  v9 = 0.4;
  if ( *a7 != 2 )
  {
    v10 = &flt_EE208;
    if ( *a7 == 1 )
      v10 = &flt_EE20C;
    v9 = *v10;
  }
  v11 = (unsigned int)off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    if ( dword_4511CC && (*(_BYTE *)(cur_mission + 49556) & 1) == 0 )
    {
      if ( dword_451120 < 2 )
      {
        if ( dword_451120 < 1 )
          goto LABEL_59;
      }
      else
      {
        v24 = *a4;
        v25 = a4[1];
        v26 = a4[2];
        if ( (float)((float)((float)((float)(*a4 - *(float *)(cur_mission + 49880))
                                   * (float)(*a4 - *(float *)(cur_mission + 49880)))
                           + (float)((float)(v25 - *(float *)(cur_mission + 49884))
                                   * (float)(v25 - *(float *)(cur_mission + 49884))))
                   + (float)((float)(v26 - *(float *)(cur_mission + 49888))
                           * (float)(v26 - *(float *)(cur_mission + 49888)))) < 70.0 )
          goto LABEL_41;
      }
      v38 = a1[30];
      v39 = v38 <= 0;
      if ( v38 >= 0 )
        v39 = a1[2] <= v38;
      if ( !v39 )
      {
        if ( *(_DWORD *)(24240 * (a1[30] & 0xF) + *(_DWORD *)(a1[6] + ((a1[30] >> 2) & 0x3FFFFFFC)) + 4) )
        {
          v40 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                    + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
          v24 = *a4;
          v25 = a4[1];
          v26 = a4[2];
          if ( (float)((float)((float)((float)(*a4 - v40[16]) * (float)(*a4 - v40[16]))
                             + (float)((float)(v25 - v40[17]) * (float)(v25 - v40[17])))
                     + (float)((float)(v26 - v40[18]) * (float)(v26 - v40[18]))) < 70.0 )
          {
LABEL_41:
            v41 = a1[1];
            i = 0;
            if ( v41 >= 1 )
            {
              for ( i = 0; (int)i < v41; ++i )
              {
                if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(a1[6] + ((i >> 2) & 0x3FFFFFFC)) + 4) )
                  break;
              }
            }
            if ( (int)i < v41 )
            {
              v43 = v26 + -1.0;
LABEL_47:
              v44 = 24240 * (i & 0xF) + *(_DWORD *)(a1[6] + ((i >> 2) & 0x3FFFFFFC));
              Agent::get_weapon_item(v80, v44, 0);
              v45 = 2.25;
              if ( v80[0] >= 0 )
              {
                v45 = 2.25;
                if ( *(_DWORD *)(v44 + 23188) )
                {
                  v45 = 2.25;
                  if ( *(_BYTE *)(item_kinds + 3120 * v80[0] + 3016) == 4 )
                  {
                    v46 = &flt_EE750;
                    if ( *(int *)(v44 + 272) >= 0 )
                      v46 = &flt_EE754;
                    v45 = *v46;
                  }
                }
              }
              if ( (float)((float)((float)((float)(*(float *)(v44 + 64) - v24) * (float)(*(float *)(v44 + 64) - v24))
                                 + (float)((float)(*(float *)(v44 + 68) - v25) * (float)(*(float *)(v44 + 68) - v25)))
                         + (float)((float)(*(float *)(v44 + 72) - v43) * (float)(*(float *)(v44 + 72) - v43))) < v45 )
                Agent::add_blood_to_body_meshes(v44, a4, v9 * *a6);
              while ( (signed int)++i < a1[1] )
              {
                if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(a1[6] + ((i >> 2) & 0x3FFFFFFC)) + 4) )
                  goto LABEL_47;
              }
              v11 = (unsigned int)off_7B8FDC;
            }
          }
        }
      }
    }
LABEL_59:
    if ( (v11 & 0xFFFFFFFE) == 2 )
    {
      v47 = 249;
      v48 = (float *)&unk_7DA2E0;
      do
      {
        if ( *((_DWORD *)v48 - 15552) == 2 && *((_DWORD *)v48 - 58) == 1 )
        {
          if ( *((_DWORD *)v48 - 80) )
          {
            v49 = *a4;
            v50 = a4[1];
            v51 = a4[2];
            if ( (float)((float)((float)((float)(*a4 - *(v48 - 2)) * (float)(*a4 - *(v48 - 2)))
                               + (float)((float)(v50 - *(v48 - 1)) * (float)(v50 - *(v48 - 1))))
                       + (float)((float)(v51 - *v48) * (float)(v51 - *v48))) < 70.0 )
            {
              v52 = *a2;
              v79 = v52;
              v53 = *a3;
              v54 = v52 <= 0;
              v78 = *a3;
              v75 = 0.0;
              v76 = 0.0;
              v77 = 0.0;
              if ( v52 >= 0 )
                v54 = a1[2] <= v52;
              if ( !v54 )
              {
                v55 = 24240 * (v52 & 0xF) + *(_DWORD *)(a1[6] + (((unsigned int)v52 >> 2) & 0x3FFFFFFC));
                v56 = *(_DWORD *)(v55 + 4);
                v57 = v56 == 0;
                if ( v56 )
                  v57 = *(_DWORD *)(v55 + 1272) == 0;
                if ( !v57 )
                {
                  v58 = *(float *)(v55 + 64);
                  v59 = *(float *)(v55 + 68);
                  v60 = *(float *)(v55 + 72);
                  if ( (float)((float)((float)((float)(v58 - v49) * (float)(v58 - v49))
                                     + (float)((float)(v59 - v50) * (float)(v59 - v50)))
                             + (float)((float)(v60 - v51) * (float)(v60 - v51))) >= 16.0 )
                  {
                    v79 = -1;
                  }
                  else
                  {
                    v75 = v49 - v58;
                    v76 = v50 - v59;
                    v77 = v51 - v60;
                  }
                }
              }
              v72 = 0.0;
              v61 = v53 <= 0;
              v73 = 0.0;
              v74 = 0.0;
              if ( v53 >= 0 )
                v61 = a1[2] <= v53;
              if ( !v61 )
              {
                v62 = 24240 * (v53 & 0xF) + *(_DWORD *)(a1[6] + (((unsigned int)v53 >> 2) & 0x3FFFFFFC));
                v63 = *(_DWORD *)(v62 + 4);
                v64 = v63 == 0;
                if ( v63 )
                  v64 = *(_DWORD *)(v62 + 1272) == 0;
                if ( !v64 )
                {
                  v65 = *(float *)(v62 + 64);
                  v66 = *(float *)(v62 + 68);
                  v67 = *(float *)(v62 + 72);
                  if ( (float)((float)((float)((float)(v65 - v49) * (float)(v65 - v49))
                                     + (float)((float)(v66 - v50) * (float)(v66 - v50)))
                             + (float)((float)(v67 - v51) * (float)(v67 - v51))) >= 16.0 )
                  {
                    v78 = -1;
                  }
                  else
                  {
                    v72 = v49 - v65;
                    v73 = v50 - v66;
                    v74 = v51 - v67;
                  }
                }
              }
              MPL_event::MPL_event((MPL_event *)v71);
              Network_manager::get_create_blood_stains_and_particles_event(
                (int)&network_manager,
                (int)v71,
                &v79,
                (int)&v78,
                (int)&v75,
                (int)&v72,
                a5,
                a6,
                (int)a7);
              Network_player::add_event_to_send((Network_player *)(v48 - 15552), (const MPL_event *)v71);
            }
          }
        }
        --v47;
        v48 = (float *)((char *)&stru_101D8.st_name + (_DWORD)v48);
      }
      while ( v47 );
    }
    return _stack_chk_guard;
  }
  if ( dword_451120 < 2 )
  {
    if ( dword_451120 < 1 )
      return _stack_chk_guard;
    v27 = a1[30];
    v28 = v27 <= 0;
    if ( v27 >= 0 )
      v28 = a1[2] <= v27;
    if ( v28 )
      return _stack_chk_guard;
    v12 = a1[6];
    v29 = 24240 * (v27 & 0xF) + *(_DWORD *)(v12 + (((unsigned int)v27 >> 2) & 0x3FFFFFFC));
    if ( !*(_DWORD *)(v29 + 4) || *(_DWORD *)(v29 + 48) != 1 )
      return _stack_chk_guard;
  }
  else
  {
    v12 = a1[6];
  }
  Agent::add_blood_to_body_meshes(
    24240 * (*a2 & 0xF) + *(_DWORD *)(v12 + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC)),
    a4,
    v9 * *a6);
  v13 = a1[6];
  v14 = 24240 * (*a2 & 0xF) + *(_DWORD *)(v13 + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC));
  v15 = *(_DWORD *)(v14 + 272);
  v16 = v15 <= 0;
  if ( v15 >= 0 )
    v16 = a1[2] <= v15;
  if ( !v16 )
  {
    v17 = v15 & 0xF;
    v18 = *(_DWORD *)(v13 + (((unsigned int)v15 >> 2) & 0x3FFFFFFC));
    v19 = 24240 * (*(_DWORD *)(v14 + 272) & 0xF) + v18;
    v20 = *(_DWORD *)(v19 + 4);
    v21 = v20 == 0;
    if ( v20 )
      v21 = *(_DWORD *)(v19 + 1272) == 0;
    if ( !v21 )
    {
      v22 = 24240 * v17 + v18;
      v23 = v9 * *a6;
LABEL_34:
      Agent::add_blood_to_body_meshes(v22, a4, v23);
      return _stack_chk_guard;
    }
  }
  v30 = *(_DWORD *)(v14 + 276);
  v31 = v30 <= 0;
  if ( v30 >= 0 )
    v31 = a1[2] <= v30;
  if ( !v31 )
  {
    v32 = ((unsigned int)v30 >> 2) & 0x3FFFFFFC;
    v33 = v30 & 0xF;
    v34 = *(_DWORD *)(v13 + v32);
    v35 = 24240 * v33 + v34;
    v36 = *(_DWORD *)(v35 + 4);
    v37 = v36 == 0;
    if ( v36 )
      v37 = *(_DWORD *)(v35 + 1272) == 0;
    if ( !v37 )
    {
      v22 = 24240 * v33 + v34;
      v23 = v9 * *a6;
      goto LABEL_34;
    }
  }
  return _stack_chk_guard;
}
