/*
 * func-name: _ZN15Tactical_window16update_crosshairEv
 * func-address: 0x2da320
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x510dc, 0x5cd20, 0x5cfd8, 0x64f34, 0x80eb4, 0x820a4, 0x834a4
 */

char *__fastcall Tactical_window::update_crosshair(Tactical_window *this)
{
  float v1; // s8
  int v2; // r5
  _BOOL4 v3; // r10
  int v4; // r11
  int v5; // r0
  int v6; // r2
  int v7; // r6
  float v8; // s16
  float v9; // s18
  float v10; // r7
  float v11; // r0
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d20
  __int64 v17; // d21
  __int64 v18; // d22
  __int64 v19; // d23
  float v20; // s22
  __int64 v21; // d23
  __int64 v22; // d16
  __int64 v23; // d17
  __int64 v24; // d18
  __int64 v25; // d19
  __int64 v26; // d20
  __int64 v27; // d21
  float v28; // s10
  __int64 v29; // d16
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  __int64 v33; // d20
  __int64 v34; // d21
  __int64 v35; // d23
  __int64 v36; // d23
  __int64 v37; // d16
  __int64 v38; // d17
  __int64 v39; // d18
  __int64 v40; // d19
  __int64 v41; // d20
  __int64 v42; // d21
  __int64 v43; // d16
  __int64 v44; // d17
  __int64 v45; // d18
  __int64 v46; // d19
  __int64 v47; // d20
  __int64 v48; // d21
  __int64 v49; // d23
  __int64 v50; // d18
  __int64 v51; // d19
  __int64 v52; // d20
  __int64 v53; // d21
  __int64 v54; // d16
  __int64 v55; // d17
  __int64 v56; // d23
  __int64 v57; // d16
  __int64 v58; // d17
  __int64 v59; // d18
  __int64 v60; // d19
  __int64 v61; // d23
  __int64 v62; // d20
  __int64 v63; // d21
  Agent *v64; // r11
  float v65; // r0
  float move_look_angle_dif; // r0
  _BOOL4 v67; // r2
  float v68; // s16
  int v69; // r0
  int v70; // r1
  int v71; // r0
  float v72; // s0
  int v73; // r6
  unsigned int v74; // r4
  unsigned int *v75; // r6
  int v76; // t1
  int v77; // r0
  int v78; // r0
  signed int immediate_enemy; // r1
  unsigned int v80; // r0
  bool v81; // cc
  int v82; // r2
  char *result; // r0
  float *v84; // r3
  float v85; // s6
  float v86; // s4
  int v87; // r3
  int v88; // r3
  unsigned int v89; // r3
  int v90; // [sp+8h] [bp-F0h]
  __int16 v91; // [sp+Ch] [bp-ECh]
  float v93[2]; // [sp+30h] [bp-C8h] BYREF
  int v94; // [sp+38h] [bp-C0h] BYREF
  float v95; // [sp+40h] [bp-B8h] BYREF
  float v96; // [sp+44h] [bp-B4h]
  float v97; // [sp+48h] [bp-B0h]
  int v98; // [sp+4Ch] [bp-ACh]
  float v99; // [sp+50h] [bp-A8h]
  float v100; // [sp+54h] [bp-A4h]
  float v101; // [sp+58h] [bp-A0h]
  int v102; // [sp+5Ch] [bp-9Ch]
  float v103; // [sp+60h] [bp-98h]
  float v104; // [sp+64h] [bp-94h]
  float v105; // [sp+68h] [bp-90h]
  int v106; // [sp+6Ch] [bp-8Ch]
  __int64 v107; // [sp+70h] [bp-88h]
  float v108; // [sp+78h] [bp-80h]
  int v109; // [sp+7Ch] [bp-7Ch]
  __int128 v110; // [sp+80h] [bp-78h] BYREF
  int v111; // [sp+90h] [bp-68h]
  __int64 v112; // [sp+94h] [bp-64h]

  v2 = 0;
  v3 = 0;
  v111 = 0;
  v112 = 0;
  v110 = 0u;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49744) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49748) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49752) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49756) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49760) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49764) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49768) + 288) = 0;
  v4 = cur_mission;
  v5 = *(_DWORD *)(cur_mission + 120);
  if ( v5 < 0 )
    goto LABEL_46;
  v3 = 0;
  if ( *(_DWORD *)(cur_mission + 8) <= v5 )
    goto LABEL_46;
  v6 = ((unsigned int)v5 >> 2) & 0x3FFFFFFC;
  v3 = 0;
  v7 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v6);
  if ( !*(_DWORD *)(v7 + 4) )
    goto LABEL_46;
  v90 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v6);
  v91 = v5 & 0xF;
  v8 = (float)((float)(*((float *)this + 251) + -0.64) * 7.14) + 4.7;
  v9 = *((float *)this + 282);
  v10 = tanf(*(float *)(v7 + 23280) + *(float *)(v7 + 23284));
  v11 = tanf((float)((float)(v9 * 3.1416) / 180.0) * 0.5);
  v12 = *(_QWORD *)((char *)this + 932);
  v13 = *(_QWORD *)((char *)this + 940);
  v14 = *(_QWORD *)((char *)this + 916);
  v15 = *(_QWORD *)((char *)this + 924);
  v16 = *(_QWORD *)((char *)this + 948);
  v17 = *(_QWORD *)((char *)this + 956);
  v18 = *(_QWORD *)((char *)this + 964);
  v19 = *(_QWORD *)((char *)this + 972);
  v109 = *((_DWORD *)this + 244);
  v20 = v10 * (float)(0.5 / v11);
  v106 = HIDWORD(v17);
  v102 = HIDWORD(v13);
  v98 = HIDWORD(v15);
  v95 = v8 * *(float *)&v14;
  v96 = v8 * *((float *)&v14 + 1);
  v97 = v8 * *(float *)&v15;
  v99 = v8 * *(float *)&v12;
  v100 = v8 * *((float *)&v12 + 1);
  v101 = v8 * *(float *)&v13;
  v103 = v8 * *(float *)&v16;
  v104 = v8 * *((float *)&v16 + 1);
  v105 = v8 * *(float *)&v17;
  *(float *)&v107 = (float)(v20 * (float)(v8 * *(float *)&v12))
                  + (float)((float)((float)(v8 * *(float *)&v14) * 0.0)
                          + (float)((float)(*(float *)&v16 * -5.0) + *(float *)&v18));
  *((float *)&v107 + 1) = (float)(v20 * (float)(v8 * *((float *)&v12 + 1)))
                        + (float)((float)((float)(v8 * *((float *)&v14 + 1)) * 0.0)
                                + (float)((float)(*((float *)&v16 + 1) * -5.0) + *((float *)&v18 + 1)));
  v108 = (float)(v20 * (float)(v8 * *(float *)&v13))
       + (float)((float)((float)(v8 * *(float *)&v15) * 0.0) + (float)((float)(*(float *)&v17 * -5.0) + *(float *)&v19));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(v4 + 49744) + 96))(*(_DWORD *)(v4 + 49744), &v95);
  v21 = *(_QWORD *)((char *)this + 972);
  v22 = *(_QWORD *)((char *)this + 948);
  v23 = *(_QWORD *)((char *)this + 956);
  v24 = *(_QWORD *)((char *)this + 932);
  v25 = *(_QWORD *)((char *)this + 940);
  v26 = *(_QWORD *)((char *)this + 916);
  v27 = *(_QWORD *)((char *)this + 924);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v21);
  v106 = HIDWORD(v23);
  v102 = HIDWORD(v25);
  v98 = HIDWORD(v27);
  v95 = v8 * *(float *)&v26;
  v96 = v8 * *((float *)&v26 + 1);
  v97 = v8 * *(float *)&v27;
  v99 = v8 * *(float *)&v24;
  v28 = (float)(v20 * -0.64279) + 0.0;
  v100 = v8 * *((float *)&v24 + 1);
  v101 = v8 * *(float *)&v25;
  v103 = v8 * *(float *)&v22;
  v104 = v8 * *((float *)&v22 + 1);
  v105 = v8 * *(float *)&v23;
  *(float *)&v107 = (float)(v28 * (float)(v8 * *(float *)&v24))
                  + (float)((float)((float)(v8 * *(float *)&v26) * (float)(v20 * -0.76604))
                          + (float)((float)(*(float *)&v22 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = (float)(v28 * (float)(v8 * *((float *)&v24 + 1)))
                        + (float)((float)((float)(v8 * *((float *)&v26 + 1)) * (float)(v20 * -0.76604))
                                + (float)((float)(*((float *)&v22 + 1) * -5.0) + *((float *)&v107 + 1)));
  v108 = (float)(v28 * (float)(v8 * *(float *)&v25))
       + (float)((float)((float)(v8 * *(float *)&v27) * (float)(v20 * -0.76604))
               + (float)((float)(*(float *)&v23 * -5.0) + *(float *)&v21));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49748) + 96))(
    *(_DWORD *)(cur_mission + 49748),
    &v95);
  v29 = *(_QWORD *)((char *)this + 948);
  v30 = *(_QWORD *)((char *)this + 956);
  v31 = *(_QWORD *)((char *)this + 932);
  v32 = *(_QWORD *)((char *)this + 940);
  v33 = *(_QWORD *)((char *)this + 916);
  v34 = *(_QWORD *)((char *)this + 924);
  v35 = *(_QWORD *)((char *)this + 972);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v35);
  v106 = HIDWORD(v30);
  v102 = HIDWORD(v32);
  v98 = HIDWORD(v34);
  v95 = v8 * *(float *)&v33;
  v96 = v8 * *((float *)&v33 + 1);
  v97 = v8 * *(float *)&v34;
  v99 = v8 * *(float *)&v31;
  v100 = v8 * *((float *)&v31 + 1);
  v101 = v8 * *(float *)&v32;
  v103 = v8 * *(float *)&v29;
  v104 = v8 * *((float *)&v29 + 1);
  v105 = v8 * *(float *)&v30;
  *(float *)&v107 = (float)((float)(v20 * -0.64279) * (float)(v8 * *(float *)&v31))
                  + (float)((float)((float)(v8 * *(float *)&v33) * (float)(v20 * 0.76604))
                          + (float)((float)(*(float *)&v29 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = (float)((float)(v20 * -0.64279) * (float)(v8 * *((float *)&v31 + 1)))
                        + (float)((float)((float)(v8 * *((float *)&v33 + 1)) * (float)(v20 * 0.76604))
                                + (float)((float)(*((float *)&v29 + 1) * -5.0) + *((float *)&v107 + 1)));
  v108 = (float)((float)(v20 * -0.64279) * (float)(v8 * *(float *)&v32))
       + (float)((float)((float)(*(float *)&v30 * -5.0) + *(float *)&v35)
               - (float)((float)(v8 * *(float *)&v34) * (float)(v20 * -0.76604)));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49752) + 96))(
    *(_DWORD *)(cur_mission + 49752),
    &v95);
  v36 = *(_QWORD *)((char *)this + 972);
  v37 = *(_QWORD *)((char *)this + 948);
  v38 = *(_QWORD *)((char *)this + 956);
  v39 = *(_QWORD *)((char *)this + 932);
  v40 = *(_QWORD *)((char *)this + 940);
  v41 = *(_QWORD *)((char *)this + 916);
  v42 = *(_QWORD *)((char *)this + 924);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v36);
  v106 = HIDWORD(v38);
  v102 = HIDWORD(v40);
  v98 = HIDWORD(v42);
  v95 = v8 * *(float *)&v41;
  v96 = v8 * *((float *)&v41 + 1);
  v97 = v8 * *(float *)&v42;
  v99 = v8 * *(float *)&v39;
  v100 = v8 * *((float *)&v39 + 1);
  v101 = v8 * *(float *)&v40;
  v103 = v8 * *(float *)&v37;
  v104 = v8 * *((float *)&v37 + 1);
  v105 = v8 * *(float *)&v38;
  *(float *)&v107 = (float)((float)(v8 * *(float *)&v39) * 0.075)
                  + (float)((float)((float)(v8 * *(float *)&v41) * 0.0)
                          + (float)((float)(*(float *)&v37 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = (float)((float)(v8 * *((float *)&v39 + 1)) * 0.075)
                        + (float)((float)((float)(v8 * *((float *)&v41 + 1)) * 0.0)
                                + (float)((float)(*((float *)&v37 + 1) * -5.0) + *((float *)&v107 + 1)));
  v108 = (float)((float)(v8 * *(float *)&v40) * 0.075)
       + (float)((float)((float)(v8 * *(float *)&v42) * 0.0) + (float)((float)(*(float *)&v38 * -5.0) + *(float *)&v36));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49756) + 96))(
    *(_DWORD *)(cur_mission + 49756),
    &v95);
  v43 = *(_QWORD *)((char *)this + 948);
  v44 = *(_QWORD *)((char *)this + 956);
  v45 = *(_QWORD *)((char *)this + 932);
  v46 = *(_QWORD *)((char *)this + 940);
  v47 = *(_QWORD *)((char *)this + 916);
  v48 = *(_QWORD *)((char *)this + 924);
  v49 = *(_QWORD *)((char *)this + 972);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v49);
  v106 = HIDWORD(v44);
  v102 = HIDWORD(v46);
  v98 = HIDWORD(v48);
  v95 = v8 * *(float *)&v47;
  v96 = v8 * *((float *)&v47 + 1);
  v97 = v8 * *(float *)&v48;
  v99 = v8 * *(float *)&v45;
  v100 = v8 * *((float *)&v45 + 1);
  v101 = v8 * *(float *)&v46;
  v103 = v8 * *(float *)&v43;
  v104 = v8 * *((float *)&v43 + 1);
  v105 = v8 * *(float *)&v44;
  *(float *)&v107 = (float)((float)(v8 * *(float *)&v45) * -0.025)
                  + (float)((float)((float)(v8 * *(float *)&v47) * 0.15)
                          + (float)((float)(*(float *)&v43 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = (float)((float)(v8 * *((float *)&v45 + 1)) * -0.025)
                        + (float)((float)((float)(v8 * *((float *)&v47 + 1)) * 0.15)
                                + (float)((float)(*((float *)&v43 + 1) * -5.0) + *((float *)&v107 + 1)));
  v108 = (float)((float)(v8 * *(float *)&v46) * -0.025)
       + (float)((float)((float)(v8 * *(float *)&v48) * 0.15) + (float)((float)(*(float *)&v44 * -5.0) + *(float *)&v49));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49760) + 96))(
    *(_DWORD *)(cur_mission + 49760),
    &v95);
  v50 = *(_QWORD *)((char *)this + 932);
  v51 = *(_QWORD *)((char *)this + 940);
  v52 = *(_QWORD *)((char *)this + 916);
  v53 = *(_QWORD *)((char *)this + 924);
  v54 = *(_QWORD *)((char *)this + 948);
  v55 = *(_QWORD *)((char *)this + 956);
  v56 = *(_QWORD *)((char *)this + 972);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v56);
  v106 = HIDWORD(v55);
  v102 = HIDWORD(v51);
  v98 = HIDWORD(v53);
  v95 = v8 * *(float *)&v52;
  v96 = v8 * *((float *)&v52 + 1);
  v97 = v8 * *(float *)&v53;
  v99 = v8 * *(float *)&v50;
  v100 = v8 * *((float *)&v50 + 1);
  v101 = v8 * *(float *)&v51;
  v103 = v8 * *(float *)&v54;
  v104 = v8 * *((float *)&v54 + 1);
  v105 = v8 * *(float *)&v55;
  *(float *)&v107 = (float)((float)(v8 * *(float *)&v50) * -0.075)
                  + (float)((float)((float)(v8 * *(float *)&v52) * 0.0)
                          + (float)((float)(*(float *)&v54 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = (float)((float)(v8 * *((float *)&v50 + 1)) * -0.075)
                        + (float)((float)((float)(v8 * *((float *)&v52 + 1)) * 0.0)
                                + (float)((float)(*((float *)&v54 + 1) * -5.0) + *((float *)&v107 + 1)));
  v108 = (float)((float)(v8 * *(float *)&v51) * -0.075)
       + (float)((float)((float)(v8 * *(float *)&v53) * 0.0) + (float)((float)(*(float *)&v55 * -5.0) + *(float *)&v56));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49764) + 96))(
    *(_DWORD *)(cur_mission + 49764),
    &v95);
  v57 = *(_QWORD *)((char *)this + 948);
  v58 = *(_QWORD *)((char *)this + 956);
  v59 = *(_QWORD *)((char *)this + 932);
  v60 = *(_QWORD *)((char *)this + 940);
  v61 = *(_QWORD *)((char *)this + 972);
  v62 = *(_QWORD *)((char *)this + 916);
  v63 = *(_QWORD *)((char *)this + 924);
  v107 = *(_QWORD *)((char *)this + 964);
  v109 = HIDWORD(v61);
  v106 = HIDWORD(v58);
  v102 = HIDWORD(v60);
  v98 = HIDWORD(v63);
  v64 = (Agent *)v7;
  v95 = v8 * *(float *)&v62;
  v96 = v8 * *((float *)&v62 + 1);
  v97 = v8 * *(float *)&v63;
  v99 = v8 * *(float *)&v59;
  v100 = v8 * *((float *)&v59 + 1);
  v101 = v8 * *(float *)&v60;
  v103 = v8 * *(float *)&v57;
  v1 = (float)((float)(v8 * *((float *)&v59 + 1)) * -0.025)
     + (float)((float)((float)(v8 * *((float *)&v62 + 1)) * -0.15)
             + (float)((float)(*((float *)&v57 + 1) * -5.0) + *((float *)&v107 + 1)));
  v104 = v8 * *((float *)&v57 + 1);
  v105 = v8 * *(float *)&v58;
  *(float *)&v107 = (float)((float)(v8 * *(float *)&v59) * -0.025)
                  + (float)((float)((float)(v8 * *(float *)&v62) * -0.15)
                          + (float)((float)(*(float *)&v57 * -5.0) + *(float *)&v107));
  *((float *)&v107 + 1) = v1;
  v108 = (float)((float)(v8 * *(float *)&v60) * -0.025)
       + (float)((float)((float)(v8 * *(float *)&v63) * -0.15) + (float)((float)(*(float *)&v58 * -5.0) + *(float *)&v61));
  (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(cur_mission + 49768) + 96))(
    *(_DWORD *)(cur_mission + 49768),
    &v95);
  v3 = 0;
  Agent::get_weapon_item(&v94, v7, 0);
  v65 = *(float *)(v7 + 24200);
  v93[1] = *(float *)(v7 + 24204);
  v93[0] = v65;
  move_look_angle_dif = get_move_look_angle_dif((float *)(v7 + 16), v93);
  if ( *(float *)(v7 + 23704) <= 0.0 || v94 < 0 )
    goto LABEL_46;
  v67 = 0;
  if ( dword_7B97C0 >= 0 )
    v67 = rgl_keys[dword_7B97C0] != 0;
  v68 = move_look_angle_dif;
  if ( dword_7B97C4 < 0 )
  {
    v3 = 0;
    if ( v67 )
      goto LABEL_46;
  }
  else
  {
    v3 = 0;
    if ( v67 || rgl_keys[dword_7B97C4] != 0 )
      goto LABEL_46;
  }
  v69 = *(unsigned __int8 *)(item_kinds + 3120 * v94 + 3016);
  if ( (unsigned int)(v69 - 8) <= 9 && ((0x307u >> (v69 - 8)) & 1) != 0 && dword_451168 )
  {
    v3 = 0;
    if ( !Agent::is_charging((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)))) )
    {
      v70 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                      + 272);
      if ( v70 == -1
        || (v71 = *(_DWORD *)(24240 * v91 + v90 + 23588), v72 = flt_3B2D18[2 * v71], v72 <= v68)
        && v68 < flt_3B2D18[2 * v71 + 1] )
      {
        qmemcpy(&v110, "fff?fff?fff?", 12);
      }
      else if ( v70 >= 0 && (v72 > v68 || v68 >= flt_3B2D18[2 * v71 + 1]) )
      {
        v3 = v71 != 0;
      }
    }
  }
  else
  {
    v3 = 0;
    if ( (unsigned int)(v69 - 2) <= 2 )
    {
      v73 = 24240 * v91 + v90;
      v74 = -1;
      v76 = *(_DWORD *)(v73 + 880);
      v75 = (unsigned int *)(v73 + 880);
      v77 = v76 - 310;
      if ( (unsigned int)(v76 - 310) <= 0x47 )
        v74 = dword_3B2DE0[v77];
      v3 = 0;
      v78 = 0;
      if ( dword_45116C )
      {
        if ( Agent::is_attack_ready_action(v64, v75) || v74 < 5 )
        {
          if ( Agent::is_attack_ready_action(v64, v75) )
          {
            v3 = 0;
            switch ( *(_DWORD *)(24240 * v91 + v90 + 392) )
            {
              case 0:
                goto LABEL_38;
              case 1:
                goto LABEL_43;
              case 2:
                goto LABEL_44;
              case 3:
                goto LABEL_45;
              default:
                goto LABEL_46;
            }
          }
          else
          {
            v3 = 1;
            switch ( v74 )
            {
              case 0u:
LABEL_38:
                LODWORD(v112) = 1060320051;
                break;
              case 1u:
LABEL_43:
                v111 = 1060320051;
                break;
              case 2u:
LABEL_44:
                HIDWORD(v112) = 1060320051;
                break;
              case 3u:
LABEL_45:
                HIDWORD(v110) = 1060320051;
                break;
              default:
                goto LABEL_46;
            }
          }
          goto LABEL_46;
        }
        v78 = dword_45116C;
        if ( dword_45116C )
          v78 = 1;
      }
      if ( v78 || !dword_451174 )
      {
        immediate_enemy = Agent::get_immediate_enemy(v64);
        if ( immediate_enemy >= 0 )
        {
          v80 = Agent::player_attack_dir(v64, immediate_enemy);
          v81 = v80 > 3;
          if ( v80 <= 3 )
            v81 = 0;
          if ( !v81 )
            __asm { ADD             PC, R0, R1 }
        }
      }
    }
  }
LABEL_46:
  v82 = 0;
  do
  {
    result = (char *)&v110;
    v84 = (float *)((char *)this + v2 + 500);
    if ( v82 > 2 )
      v1 = rgl_dt * 2.5;
    v85 = *(float *)((char *)&v110 + v2);
    if ( v82 <= 2 )
      v1 = rgl_dt * 0.5;
    v86 = *v84;
    if ( v85 <= *v84 )
    {
      if ( v85 < *v84 )
      {
        v86 = v86 - v1;
        *v84 = v86;
        if ( v86 < v85 )
        {
LABEL_56:
          v86 = v85;
          *v84 = v85;
        }
      }
    }
    else
    {
      v1 = v1 * 1.2;
      v86 = v1 + v86;
      *v84 = v86;
      if ( v86 > v85 )
        goto LABEL_56;
    }
    v87 = (int)(float)(v86 * 255.0);
    if ( v87 )
    {
      if ( v82 <= 2 )
      {
        v88 = v87 << 24;
        *(_BYTE *)(*(_DWORD *)(cur_mission + v2 + 49744) + 288) = 1;
LABEL_62:
        if ( v3 )
        {
          result = (char *)(v88 | 0xFF0000);
          *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(cur_mission + v2 + 49744) + 256) + 324) = v88 | 0xFF0000;
        }
        else
        {
          *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(cur_mission + v2 + 49744) + 256) + 324) = v88 | 0xFFFFFF;
          result = (char *)((unsigned __int8)(dword_3D9148 - 1)
                          & ((dword_177BE58 & (unsigned int)((dword_3D9148 - 1) << 28)) >> 28)
                          & 7);
          if ( result == &byte_4 )
          {
            result = (char *)(v88 | 0xC05005);
            *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(cur_mission + v2 + 49744) + 256) + 324) = v88 | 0xC05005;
          }
        }
        goto LABEL_71;
      }
      v88 = v87 << 24;
      *(_BYTE *)(*(_DWORD *)(cur_mission + v2 + 49744) + 288) = 1;
    }
    else
    {
      v88 = 0;
      if ( v82 <= 2 )
        goto LABEL_62;
    }
    if ( v3 )
    {
      result = (char *)&loc_33AAFE;
      v89 = v88 | (unsigned int)&loc_33AAFE;
    }
    else
    {
      v89 = v88 | (unsigned int)&unk_FFBB11;
    }
    *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(cur_mission + v2 + 49744) + 256) + 324) = v89;
LABEL_71:
    v2 += 4;
    ++v82;
  }
  while ( v2 != 28 );
  return result;
}
