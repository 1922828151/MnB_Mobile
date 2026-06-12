/*
 * func-name: _ZN15Tactical_window13update_healthEv
 * func-address: 0x2db46c
 * export-type: decompile
 * callers: 0x2c0464, 0x2c3f78
 * callees: 0x512bc, 0x513d0, 0x584cc, 0x5cd20, 0x76c44, 0x85124, 0x8532c, 0xab2b4, 0xacce0, 0xad160, 0xcda1c, 0xe9fc4, 0x11f068, 0x1b01bc, 0x1b03ec, 0x1d12d4, 0x1e03a8, 0x1f6840, 0x1f7274, 0x1f75d4, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2134a4, 0x2e3144, 0x352b90, 0x352e0c
 */

int __fastcall Tactical_window::update_health(Tactical_window *this)
{
  int v2; // r1
  int v3; // r2
  bool v4; // cc
  int v5; // r0
  int v6; // r6
  int v7; // r2
  _DWORD *v8; // r5
  bool v9; // cc
  int v10; // r1
  int v11; // r0
  void (*v12)(void); // r1
  int v13; // r8
  int v14; // r9
  float v15; // s0
  _DWORD *v16; // r7
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r11
  int v22; // r0
  int v23; // r5
  int v24; // r6
  void *v25; // r0
  int v26; // r0
  int v27; // r1
  float *v28; // r1
  int v29; // r0
  unsigned int v30; // r9
  int v31; // r1
  void (*v32)(void); // r1
  float v33; // s0
  _DWORD *v34; // r5
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r8
  int v40; // r0
  int v41; // r6
  int v42; // r7
  void *v43; // r0
  int v44; // r0
  int v45; // r1
  float *v46; // r1
  int v47; // r0
  int v48; // r11
  int v49; // r5
  unsigned int v50; // r0
  int v51; // r3
  int v52; // r3
  int v53; // r5
  void (__fastcall *v54)(char *, int, _BYTE *); // r4
  int v55; // r5
  void (__fastcall *v56)(char *, int, _BYTE *); // r4
  int v57; // r1
  void (*v58)(void); // r2
  int v59; // r1
  _DWORD *v60; // r6
  int v61; // r0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r8
  int v66; // r0
  int v67; // r5
  int v68; // r7
  void *v69; // r0
  _DWORD *v70; // r6
  int v71; // r0
  int v72; // r0
  int v73; // r0
  int v74; // r0
  int v75; // r8
  int v76; // r0
  int v77; // r5
  int v78; // r7
  void *v79; // r0
  int v80; // r6
  unsigned int v81; // r2
  int v82; // r3
  _DWORD *v83; // r6
  int v84; // r1
  int i; // r5
  int v86; // r4
  int v87; // r4
  int v88; // r2
  int v89; // r4
  int meta_mesh_copy; // r0
  int *v91; // r4
  int v92; // t1
  rglMesh *v93; // r0
  int copy; // r9
  int v95; // r8
  _DWORD *v96; // r0
  unsigned int v97; // r5
  int v98; // r1
  char *v99; // r0
  int v100; // r0
  int v101; // r1
  int v102; // r2
  float v103; // s0
  int v104; // r0
  int v105; // r1
  unsigned int v106; // r0
  int v107; // r0
  int v108; // r0
  int v109; // r1
  int v110; // r0
  float v111; // s10
  float v112; // s4
  float v113; // s8
  unsigned int v114; // r0
  float v115; // s6
  float v116; // s14
  float *v117; // r1
  float v118; // s12
  unsigned int v119; // r2
  float v120; // s0
  float v121; // s16
  float v122; // s18
  float v123; // s2
  bool v124; // fzf
  bool v125; // fnf
  float v126; // s20
  float v127; // s22
  float v128; // s0
  int v129; // r0
  float v130; // s24
  float v131; // s2
  float v132; // s0
  unsigned int v133; // r1
  int v134; // r2
  int v135; // r5
  int v136; // r4
  float v137; // r0
  float v138; // s0
  int v139; // r0
  int v140; // r1
  int v141; // r1
  int v142; // r0
  int v143; // r1
  float v144; // s2
  bool v145; // cc
  unsigned __int8 v146; // r4
  int v147; // r0
  int v148; // r0
  rglString *v150; // r6
  const char *v151; // r1
  rglMesh *mesh; // r0
  int v153; // r5
  int v154; // [sp+14h] [bp-92Ch]
  int v155; // [sp+18h] [bp-928h]
  __int16 v156; // [sp+1Ch] [bp-924h]
  int v157; // [sp+20h] [bp-920h]
  char v158; // [sp+28h] [bp-918h] BYREF
  char v159; // [sp+B8h] [bp-888h] BYREF
  char v160; // [sp+148h] [bp-7F8h] BYREF
  char v161; // [sp+1D8h] [bp-768h] BYREF
  char v162; // [sp+268h] [bp-6D8h] BYREF
  int v163; // [sp+2F8h] [bp-648h] BYREF
  int v164; // [sp+300h] [bp-640h] BYREF
  int v165; // [sp+304h] [bp-63Ch] BYREF
  _BYTE v166[144]; // [sp+308h] [bp-638h] BYREF
  float v167[12]; // [sp+398h] [bp-5A8h] BYREF
  float v168; // [sp+3C8h] [bp-578h]
  float v169; // [sp+3CCh] [bp-574h]
  float v170; // [sp+3D0h] [bp-570h]
  float v171[3]; // [sp+3DCh] [bp-564h] BYREF
  char v172[8]; // [sp+3E8h] [bp-558h] BYREF
  _BYTE v173[16]; // [sp+3F0h] [bp-550h] BYREF
  char v174[8]; // [sp+480h] [bp-4C0h] BYREF
  _BYTE v175[144]; // [sp+488h] [bp-4B8h] BYREF
  int v176; // [sp+518h] [bp-428h] BYREF
  unsigned int v177; // [sp+51Ch] [bp-424h]
  int v178; // [sp+520h] [bp-420h] BYREF
  unsigned int v179; // [sp+524h] [bp-41Ch]
  int v180; // [sp+528h] [bp-418h] BYREF
  unsigned int v181; // [sp+52Ch] [bp-414h]
  int v182; // [sp+534h] [bp-40Ch] BYREF
  int v183; // [sp+538h] [bp-408h] BYREF
  int v184; // [sp+53Ch] [bp-404h] BYREF
  float v185[2]; // [sp+540h] [bp-400h] BYREF
  float v186[16]; // [sp+548h] [bp-3F8h] BYREF
  float v187[2]; // [sp+588h] [bp-3B8h] BYREF
  float v188[16]; // [sp+590h] [bp-3B0h] BYREF
  float v189[4]; // [sp+5D0h] [bp-370h] BYREF
  int v190; // [sp+5E0h] [bp-360h] BYREF
  unsigned int v191; // [sp+5E4h] [bp-35Ch]
  int v192; // [sp+5E8h] [bp-358h]
  int v193; // [sp+5F0h] [bp-350h]
  int v194; // [sp+5F4h] [bp-34Ch]
  unsigned int v195; // [sp+5F8h] [bp-348h]
  int v196; // [sp+600h] [bp-340h]
  int v197; // [sp+604h] [bp-33Ch]
  int v198; // [sp+608h] [bp-338h]
  float v199[16]; // [sp+610h] [bp-330h] BYREF
  _DWORD v200[36]; // [sp+650h] [bp-2F0h] BYREF
  void *v201; // [sp+6E0h] [bp-260h] BYREF
  _BYTE *v202; // [sp+6E4h] [bp-25Ch]
  char v203[596]; // [sp+6ECh] [bp-254h] BYREF

  v2 = _stack_chk_guard;
  v3 = *(_DWORD *)(cur_mission + 120);
  v4 = v3 <= 0;
  if ( v3 >= 0 )
  {
    v2 = *(_DWORD *)(cur_mission + 8);
    v4 = v2 <= v3;
  }
  if ( v4
    || (v5 = *(_DWORD *)(cur_mission + 24),
        v156 = v3 & 0xF,
        v6 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
           + *(_DWORD *)(v5 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)),
        v155 = *(_DWORD *)(v5 + (((unsigned int)v3 >> 2) & 0x3FFFFFFC)),
        !*(_DWORD *)(v6 + 4)) )
  {
    v11 = *((_DWORD *)this + 134);
    goto LABEL_11;
  }
  v8 = (_DWORD *)(v6 + 272);
  v7 = *(_DWORD *)(v6 + 272);
  v9 = v7 <= 0;
  if ( v7 >= 0 )
    v9 = v2 <= v7;
  if ( v9 )
  {
    v10 = **((_DWORD **)this + 136);
LABEL_30:
    v157 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
         + *(_DWORD *)(v5 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
    (*(void (**)(void))(v10 + 220))();
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 140) + 220))(*((_DWORD *)this + 140));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 142) + 220))(*((_DWORD *)this + 142));
    goto LABEL_31;
  }
  v10 = **((_DWORD **)this + 136);
  if ( !*(_DWORD *)(24240 * (*(_DWORD *)(v6 + 272) & 0xF)
                  + *(_DWORD *)(v5 + ((*(_DWORD *)(v6 + 272) >> 2) & 0x3FFFFFFC))
                  + 4) )
    goto LABEL_30;
  v157 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
       + *(_DWORD *)(v5 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
  (*(void (**)(void))(v10 + 224))();
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 140) + 224))(*((_DWORD *)this + 140));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 142) + 224))(*((_DWORD *)this + 142));
  v13 = *v8 & 0xF;
  v14 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v8 >> 2) & 0x3FFFFFFC));
  v15 = *(float *)(24240 * (__int16)v13 + v14 + 23704);
  if ( v15 != *((float *)this + 173) )
  {
    *((float *)this + 173) = v15;
    v16 = (_DWORD *)*((_DWORD *)this + 154);
    v17 = v16[88];
    if ( v16[89] != v17 )
      v16[89] = v17;
    v18 = v16[91];
    if ( v16[92] != v18 )
      v16[92] = v18;
    v19 = v16[97];
    if ( v16[98] != v19 )
      v16[98] = v19;
    v20 = v16[85];
    if ( v16[86] != v20 )
      v16[86] = v20;
    v21 = v16[94];
    v22 = v16[95];
    if ( v22 != v21 )
    {
      v23 = -v21;
      v24 = -v22;
      do
      {
        v25 = *(void **)(4 - v23);
        if ( v25 )
          operator delete(v25);
        v23 -= 16;
      }
      while ( v24 != v23 );
      v16[95] = v21;
    }
    v26 = *((_DWORD *)this + 154);
    v27 = *((_DWORD *)this + 155);
    v188[0] = 1.0;
    v188[1] = 0.0;
    v188[2] = 0.0;
    v188[4] = 0.0;
    v188[5] = 1.0;
    v188[6] = 0.0;
    v188[8] = 0.0;
    v188[9] = 0.0;
    v188[10] = 1.0;
    memset(&v188[12], 0, 12);
    rglMesh::add_mesh_aux(v26, v27, v188, -1, 0xFFFFFFFF, 0);
    v28 = (float *)*((_DWORD *)this + 140);
    v29 = *((_DWORD *)this + 154);
    v187[0] = v28[107]
            - (float)((float)(1.0 - (float)(*((float *)this + 173) / *(float *)(24240 * (__int16)v13 + v14 + 23700)))
                    * (float)(v28[107] - v28[109]));
    v187[1] = v28[108];
    rglMesh::rescale_mesh_2d(v29, v28 + 109, v187);
  }
LABEL_31:
  v30 = v157;
  v31 = **((_DWORD **)this + 134);
  if ( *(_DWORD *)(&stru_19508.st_info + cur_game) )
    v32 = *(void (**)(void))(v31 + 220);
  else
    v32 = *(void (**)(void))(v31 + 224);
  v32();
  v33 = *(float *)(24240 * v156 + v155 + 23704);
  if ( v33 != *((float *)this + 172) )
  {
    *((float *)this + 172) = v33;
    v34 = (_DWORD *)*((_DWORD *)this + 153);
    v35 = v34[88];
    if ( v34[89] != v35 )
      v34[89] = v35;
    v36 = v34[91];
    if ( v34[92] != v36 )
      v34[92] = v36;
    v37 = v34[97];
    if ( v34[98] != v37 )
      v34[98] = v37;
    v38 = v34[85];
    if ( v34[86] != v38 )
      v34[86] = v38;
    v39 = v34[94];
    v40 = v34[95];
    if ( v40 != v39 )
    {
      v41 = -v39;
      v42 = -v40;
      do
      {
        v43 = *(void **)(4 - v41);
        if ( v43 )
          operator delete(v43);
        v41 -= 16;
      }
      while ( v42 != v41 );
      v34[95] = v39;
    }
    v44 = *((_DWORD *)this + 153);
    v45 = *((_DWORD *)this + 155);
    v186[0] = 1.0;
    v186[1] = 0.0;
    v186[2] = 0.0;
    v186[4] = 0.0;
    v186[5] = 1.0;
    v186[6] = 0.0;
    v186[8] = 0.0;
    v186[9] = 0.0;
    v186[10] = 1.0;
    memset(&v186[12], 0, 12);
    rglMesh::add_mesh_aux(v44, v45, v186, -1, 0xFFFFFFFF, 0);
    v46 = (float *)*((_DWORD *)this + 139);
    v47 = *((_DWORD *)this + 153);
    v185[0] = v46[107]
            - (float)((float)(1.0 - (float)(*((float *)this + 172) / *(float *)(24240 * v156 + v155 + 23700)))
                    * (float)(v46[107] - v46[109]));
    v185[1] = v46[108];
    rglMesh::rescale_mesh_2d(v47, v46 + 109, v185);
  }
  v48 = -1;
  v184 = -1;
  v183 = -1;
  v49 = 0;
  Agent::get_weapon_item(&v180, v157, 0);
  v178 = -1;
  if ( v180 < 0 )
  {
    v154 = 0;
  }
  else
  {
    v50 = *(unsigned __int8 *)(item_kinds + 3120 * v180 + 3016) - 8;
    if ( v50 <= 9 && ((0x307u >> v50) & 1) != 0 )
    {
      Agent::get_ammo_info((Agent *)&v176, v157, -1, &v184, &v183, &v182);
      v51 = 0;
      v48 = v176;
      v30 = v177;
      v179 = v177;
      v178 = v176;
      if ( dword_4513D0 && *(_BYTE *)(item_kinds + 3120 * v180 + 3016) == 9 )
      {
        v30 = v181;
        v51 = 1;
        v48 = v180;
        v179 = v181;
        v178 = v180;
      }
      v154 = v51;
      v49 = 1;
      v52 = v184;
      if ( v184 != *((_DWORD *)this + 174) )
        goto LABEL_63;
    }
    else
    {
      v30 = v181;
      v48 = v180;
      v179 = v181;
      v178 = v180;
      v154 = 1;
    }
  }
  if ( v48 == *((_DWORD *)this + 175) )
    goto LABEL_187;
  if ( v49 != 1 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 220))(*((_DWORD *)this + 132));
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 133) + 220))(*((_DWORD *)this + 133));
    v59 = **((_DWORD **)this + 138);
    if ( v48 >= 0 )
    {
      (*(void (**)(void))(v59 + 224))();
      goto LABEL_72;
    }
    goto LABEL_69;
  }
  v52 = v184;
LABEL_63:
  *((_DWORD *)this + 174) = v52;
  rgl_snprintf(v203, 0x200u, "%d", v52);
  v53 = *((_DWORD *)this + 132);
  v54 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v53 + 204);
  rglString::rglString((rglString *)v175, v203);
  v54(v174, v53, v175);
  rglString::~rglString((rglString *)v175);
  v55 = *((_DWORD *)this + 133);
  v56 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v55 + 204);
  rglString::rglString((rglString *)v173, v203);
  v56(v172, v55, v173);
  rglString::~rglString((rglString *)v173);
  v57 = **((_DWORD **)this + 138);
  if ( *((int *)this + 174) < 0 )
  {
    (*(void (**)(void))(v57 + 220))();
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 220))(*((_DWORD *)this + 132));
    v59 = **((_DWORD **)this + 133);
LABEL_69:
    (*(void (**)(void))(v59 + 220))();
    goto LABEL_72;
  }
  (*(void (**)(void))(v57 + 224))();
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 132) + 224))(*((_DWORD *)this + 132));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 133) + 224))(*((_DWORD *)this + 133));
  v58 = *(void (**)(void))(**((_DWORD **)this + 132) + 192);
  if ( *((int *)this + 174) < 1 )
    v171[1] = NAN;
  else
    v171[2] = NAN;
  v58();
LABEL_72:
  if ( v48 == *((_DWORD *)this + 175) )
    goto LABEL_187;
  v60 = (_DWORD *)*((_DWORD *)this + 143);
  v61 = v60[88];
  if ( v60[89] != v61 )
    v60[89] = v61;
  v62 = v60[91];
  if ( v60[92] != v62 )
    v60[92] = v62;
  v63 = v60[97];
  if ( v60[98] != v63 )
    v60[98] = v63;
  v64 = v60[85];
  if ( v60[86] != v64 )
    v60[86] = v64;
  v65 = v60[94];
  v66 = v60[95];
  if ( v66 != v65 )
  {
    v67 = -v65;
    v68 = -v66;
    do
    {
      v69 = *(void **)(4 - v67);
      if ( v69 )
        operator delete(v69);
      v67 -= 16;
    }
    while ( v68 != v67 );
    v60[95] = v65;
  }
  v70 = (_DWORD *)*((_DWORD *)this + 144);
  v71 = v70[88];
  if ( v70[89] != v71 )
    v70[89] = v71;
  v72 = v70[91];
  if ( v70[92] != v72 )
    v70[92] = v72;
  v73 = v70[97];
  if ( v70[98] != v73 )
    v70[98] = v73;
  v74 = v70[85];
  if ( v70[86] != v74 )
    v70[86] = v74;
  v75 = v70[94];
  v76 = v70[95];
  if ( v76 != v75 )
  {
    v77 = -v75;
    v78 = -v76;
    do
    {
      v79 = *(void **)(4 - v77);
      if ( v79 )
        operator delete(v79);
      v77 -= 16;
    }
    while ( v78 != v77 );
    v70[95] = v75;
  }
  if ( v48 >= 0 )
  {
    if ( v48 >= num_item_kinds )
      goto LABEL_118;
    v80 = item_kinds + 3120 * v48;
    v81 = 1u >> (32 - HIBYTE(v30));
    if ( (int)(HIBYTE(v30) - 32) >= 0 )
      v81 = 1 << (HIBYTE(v30) - 32);
    v82 = *(_DWORD *)(v80 + 516);
    if ( v82 < 1 )
      goto LABEL_118;
    v83 = (_DWORD *)(v80 + 728);
    v84 = -1;
    for ( i = 0; i != v82; ++i )
    {
      v86 = v83[1];
      if ( (v86 & 0xF0000000) == 0x10000000 )
      {
        v87 = v86 & v81;
        if ( v84 == -1 )
          v84 = i;
        if ( *v83 & (1 << SHIBYTE(v30)) | v87 )
          v84 = i;
      }
      v83 += 38;
    }
    if ( v84 < 0 )
      goto LABEL_118;
    v88 = item_kinds + 3120 * v48;
    v89 = v88 + 4 * v84;
    v92 = *(_DWORD *)(v89 + 520);
    v91 = (int *)(v89 + 520);
    meta_mesh_copy = v92;
    if ( !v92 )
    {
      meta_mesh_copy = rglResource_manager::create_meta_mesh_copy(
                         (rglResource_manager *)rgl_rm,
                         (const rglString *)(v88 + 152 * v84 + 584),
                         1);
      *v91 = meta_mesh_copy;
    }
    v93 = **(rglMesh ***)(meta_mesh_copy + 52);
    if ( v93 )
    {
      copy = rglMesh::create_copy(v93);
    }
    else
    {
LABEL_118:
      v95 = 0;
      Item_kind::get_meshes_for_modifier_((Item_kind *)&v201, item_kinds + 3120 * v48, HIBYTE(v30));
      if ( v201 == v202 )
      {
        Item::get_mesh_name__((Item *)v200, (int)&v178);
        v99 = rglString::char_p((rglString *)v200);
        rgl_post_warning_line("Unable to find mesh %s", v99);
        rglString::~rglString((rglString *)v200);
        copy = operator new(0x310u);
        rglMesh::rglMesh((rglMesh *)copy);
        v96 = v201;
        v95 = 1;
      }
      else
      {
        copy = rglMesh::create_copy(*(rglMesh **)v201);
        v96 = v201;
        if ( (unsigned int)((v202 - (_BYTE *)v201) >> 2) >= 2 )
        {
          v97 = 1;
          do
          {
            v98 = v96[v97];
            v95 = 0;
            v199[0] = 1.0;
            v199[1] = 0.0;
            v199[2] = 0.0;
            v199[4] = 0.0;
            v199[5] = 1.0;
            v199[6] = 0.0;
            v199[8] = 0.0;
            v199[9] = 0.0;
            v199[10] = 1.0;
            memset(&v199[12], 0, 12);
            rglMesh::add_mesh_aux(copy, v98, v199, -1, 0xFFFFFFFF, 0);
            v96 = v201;
            ++v97;
          }
          while ( v97 < (v202 - (_BYTE *)v201) >> 2 );
        }
      }
      if ( v96 )
        operator delete(v96);
      if ( v95 )
        goto LABEL_182;
      v48 = v178;
    }
    v100 = *(unsigned __int8 *)(item_kinds + 3120 * v48 + 3016);
    if ( v100 == 15 )
    {
      v101 = copy;
      if ( !*(_BYTE *)(copy + 401) )
      {
        v101 = copy;
        do
          v101 = *(_DWORD *)(v101 + 160);
        while ( !*(_BYTE *)(v101 + 401) );
      }
      v102 = *(_DWORD *)(v101 + 440);
      if ( v102 >= 1 )
      {
        v103 = (float)*(int *)(*(_DWORD *)(v101 + 436) + 4 * v102 - 4);
        if ( v103 < 0.0 )
          *(float *)(copy + 428) = v103;
        else
          *(_DWORD *)(copy + 428) = 0;
      }
    }
    v190 = 1065353216;
    v191 = 0;
    v192 = 0;
    v193 = 0;
    v194 = 1065353216;
    v195 = 0;
    v196 = 0;
    v197 = 0;
    v198 = 1065353216;
    switch ( v100 )
    {
      case 1:
        v196 = 0;
        v197 = 1065353216;
        v198 = -1287930578;
        v190 = -1287930578;
        v191 = -1287930578;
        v192 = -1082130432;
        v193 = -1082130432;
        v194 = 654945773;
        v106 = 859553070;
        goto LABEL_152;
      case 2:
      case 3:
      case 4:
        v104 = 1060439283;
        v190 = 1060439283;
        v191 = -1087044365;
        v105 = 0;
        v192 = 0;
        goto LABEL_144;
      case 5:
      case 6:
      case 10:
        v104 = 1060439283;
        v105 = 0;
        v190 = 1060439283;
        v191 = 1060439283;
        goto LABEL_146;
      case 7:
        v107 = -1287930578;
        v190 = -1287930578;
        v191 = 1065353216;
        v192 = 0;
        v193 = -1082130432;
        goto LABEL_142;
      case 8:
        v107 = -1087044365;
        v190 = -1087044365;
        v191 = 1060439283;
        v192 = 0;
        v193 = -1087044365;
LABEL_142:
        v194 = v107;
        v106 = 0x80000000;
        goto LABEL_152;
      case 9:
        v190 = -1287930578;
        v191 = 0x80000000;
        v192 = -1082130432;
        v104 = -1087044365;
        v196 = -1087044365;
        v197 = 1060439283;
        v105 = 855949411;
        v198 = 855949411;
LABEL_144:
        v193 = v104;
        goto LABEL_147;
      case 11:
        v105 = -1087624995;
        v196 = 0;
        v197 = 1064532081;
        v198 = 1050556281;
        v190 = 1060439283;
        v104 = 1046462607;
        v191 = 1046462607;
LABEL_146:
        v192 = v105;
        v193 = -1087044365;
LABEL_147:
        v194 = v104;
        v195 = v105;
        break;
      case 12:
        v190 = 1063524609;
        v191 = 0;
        v192 = 1055420787;
        v196 = -1094972180;
        v197 = -1089046248;
        v198 = 1060669679;
        v193 = -1098342291;
        v194 = 1062149053;
        v106 = 1057362572;
        goto LABEL_152;
      case 13:
        v196 = 0;
        v106 = 1065353216;
        v197 = 1065353216;
        v198 = -1287930578;
        v190 = -1082130432;
        v191 = 663334381;
        v192 = 867941678;
        v193 = 867941678;
        v194 = 859553070;
        goto LABEL_152;
      case 14:
        v190 = -1083959038;
        v191 = -1297451360;
        v192 = -1092062867;
        v196 = -1106270112;
        v197 = 1064532081;
        v198 = 1049426140;
        v193 = -1092808442;
        v194 = -1096927367;
        v106 = 1062792973;
        goto LABEL_152;
      case 20:
        v196 = 0;
        v197 = 1058437400;
        v198 = 1062149053;
        v190 = 1063524609;
        v191 = -1094972180;
        v192 = 1049141357;
        v193 = 1055420787;
        v194 = 1060669679;
        v106 = -1090121076;
LABEL_152:
        v195 = v106;
        break;
      default:
        break;
    }
    rglMesh::rotate_vertices((rglMesh *)copy, (const rglMat3 *)&v190);
    v108 = copy;
    if ( !*(_BYTE *)(copy + 401) )
    {
      v108 = copy;
      do
        v108 = *(_DWORD *)(v108 + 160);
      while ( !*(_BYTE *)(v108 + 401) );
    }
    v109 = *(_DWORD *)(v108 + 364);
    v110 = *(_DWORD *)(v108 + 368);
    if ( v110 == v109 )
    {
      v123 = -10000000.0;
      v120 = 10000000.0;
      v126 = -10000000.0;
      v121 = 10000000.0;
      v122 = 10000000.0;
      v127 = -10000000.0;
    }
    else
    {
      v111 = -10000000.0;
      v112 = 10000000.0;
      v113 = 10000000.0;
      v114 = -1431655765 * ((v110 - v109) >> 3);
      v115 = 10000000.0;
      v116 = -10000000.0;
      v117 = (float *)(v109 + 4);
      v118 = -10000000.0;
      v119 = 0;
      do
      {
        v120 = v117[1];
        ++v119;
        v121 = *v117;
        v122 = *(v117 - 1);
        v123 = v120;
        v124 = v116 == *v117;
        v125 = v116 < *v117;
        v117 += 6;
        v126 = v121;
        v127 = v122;
        if ( v111 > v120 )
          v123 = v111;
        v111 = v123;
        if ( !v125 && !v124 )
          v126 = v116;
        v116 = v126;
        if ( v118 > v122 )
          v127 = v118;
        v118 = v127;
        if ( v112 < v120 )
          v120 = v112;
        v112 = v120;
        if ( v113 < v121 )
          v121 = v113;
        v113 = v121;
        if ( v115 < v122 )
          v122 = v115;
        v115 = v122;
      }
      while ( v119 < v114 );
    }
    v128 = v120 + v123;
    v129 = item_kinds + 3120 * v178;
    if ( (unsigned int)*(unsigned __int8 *)(v129 + 3016) - 2 > 2 )
    {
      v130 = 1.0;
    }
    else
    {
      v130 = 0.5;
      v131 = (float)((float)((float)*(int *)(v129 + 3080) * 0.01) / 1.6) + 0.3;
      if ( v131 >= 0.5 )
      {
        v130 = (float)((float)((float)*(int *)(v129 + 3080) * 0.01) / 1.6) + 0.3;
        if ( v131 > 1.0 )
          v130 = 1.0;
      }
    }
    v189[0] = -(float)((float)(v122 + v127) * 0.5);
    v189[1] = -(float)((float)(v121 + v126) * 0.5);
    v189[2] = -(float)(v128 * 0.5);
    rglMesh::translate_vertices(copy, v189);
    v132 = v126 - v121;
    if ( (float)(v127 - v122) > (float)(v126 - v121) )
      v132 = v127 - v122;
    rglMesh::scale_vertices((rglMesh *)copy, (float)((float)(v130 * 0.95) * 0.055) / v132);
    rglMesh::shade_vertices((rglMesh *)copy);
LABEL_182:
    if ( copy )
    {
      v171[0] = 0.0005;
      rglMesh::move_vertices_along_normal((rglMesh *)copy, v171);
      if ( !v154 )
      {
        v200[8] = 0;
        v200[9] = 0;
        v200[10] = 1065353216;
        v200[0] = 1039583778;
        v200[1] = -1082252688;
        v200[2] = 0;
        v200[4] = 1065230960;
        v200[5] = 1039583778;
        v200[6] = 0;
        rglMesh::rotate_vertices((rglMesh *)copy, (const rglMat3 *)v200);
      }
      v167[0] = 1.0;
      v167[1] = 0.0;
      v167[2] = 0.0;
      v167[4] = 0.0;
      v167[5] = 1.0;
      v167[6] = 0.0;
      v167[8] = 0.0;
      v167[9] = 0.0;
      v167[10] = 1.0;
      v168 = 0.0;
      v169 = 0.0;
      v170 = -10.0;
      rglMesh::add_mesh_aux(*((_DWORD *)this + 143), copy, v167, -1, 0xFFFFFFFF, 0);
      *(_DWORD *)(*((_DWORD *)this + 143) + 308) = *(_DWORD *)(copy + 308);
      v168 = v168 + 0.0012;
      v169 = v169 + -0.001;
      v170 = v170 + -10.0;
      rglMesh::scale_vertices((rglMesh *)copy, 1.05);
      rglMesh::add_mesh_aux(*((_DWORD *)this + 144), copy, v167, -1, 0xFFFFFFFF, 0);
      rglString::rglString((rglString *)v166, "ui_item_shadow");
      *(_DWORD *)(*((_DWORD *)this + 144) + 308) = rglResource_manager::get_material(
                                                     (rglResource_manager *)rgl_rm,
                                                     (const rglString *)v166);
      rglString::~rglString((rglString *)v166);
      rglMesh::set_vertex_color(*((rglMesh **)this + 144), -1);
      *(_DWORD *)(*((_DWORD *)this + 144) + 324) = -8947849;
      (*(void (__fastcall **)(int))(*(_DWORD *)copy + 4))(copy);
    }
  }
  v133 = v179;
  *((_DWORD *)this + 175) = v178;
  *((_DWORD *)this + 176) = v133;
LABEL_187:
  if ( v180 < 0 )
  {
    v140 = **((_DWORD **)this + 145);
    goto LABEL_201;
  }
  v134 = *(_DWORD *)(item_kinds + 3120 * v180 + 3016);
  if ( (unsigned __int8)v134 <= 0x11u && ((unsigned int)"e" & (1 << v134)) != 0 )
  {
    v135 = 0;
    v136 = *(_DWORD *)(item_kinds + 3120 * v180 + 3084);
    if ( v136 )
    {
      if ( (v181 & 0xFF000000) == 0x2A000000 )
      {
        v137 = floorf((float)v136 * 0.13);
        v138 = (float)((float)v136 * 0.13) - v137;
        v139 = (int)v137;
        if ( v138 > 0.5 )
          ++v139;
        if ( v139 < 1 )
          v139 = 1;
        v135 = v139 + v136;
      }
      else
      {
        v135 = *(_DWORD *)(item_kinds + 3120 * v180 + 3084);
      }
    }
    v146 = v181;
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 145) + 224))(*((_DWORD *)this + 145));
    v142 = *((_DWORD *)this + 146);
    v143 = -1716912128;
    v145 = v135 - v146 <= 0;
    goto LABEL_205;
  }
  v140 = **((_DWORD **)this + 145);
  if ( v134 >= 0 )
  {
LABEL_201:
    (*(void (**)(void))(v140 + 220))();
    goto LABEL_209;
  }
  (*(void (**)(void))(v140 + 224))();
  v141 = 24240 * v156 + v155;
  v142 = *((_DWORD *)this + 146);
  if ( !*(_DWORD *)(v141 + 800) )
  {
    v144 = *(float *)(v141 + 796);
    v143 = -1716912128;
    v145 = v144 <= 1.0;
LABEL_205:
    if ( !v145 )
      v143 = 1722460842;
    goto LABEL_207;
  }
  v143 = 1722460842;
LABEL_207:
  *(_DWORD *)(v142 + 324) = v143;
  if ( (*(_DWORD *)(*(_DWORD *)(v142 + 308) + 164) & 0x700) == 0x700 )
    *(_BYTE *)(v142 + 781) = 0;
LABEL_209:
  v165 = -1;
  v164 = -1;
  Agent::get_weapon_item(&v163, v157, 1);
  if ( v163 >= 0 )
    Agent::get_shield_info(v157, -1, &v165, &v164);
  v147 = v165;
  if ( v165 != *((_DWORD *)this + 177) )
  {
    *((_DWORD *)this + 177) = v165;
    if ( v147 == -1 )
    {
      *((_DWORD *)this + 178) = -1;
      v11 = *((_DWORD *)this + 137);
    }
    else
    {
      v148 = (int)(float)((float)((float)((float)v147 * 5.0) / (float)v164) + 0.999);
      if ( *((_DWORD *)this + 178) == v148 )
        return _stack_chk_guard;
      *((_DWORD *)this + 178) = v148;
      if ( v148 > 0 )
      {
        switch ( v148 )
        {
          case 1:
            v150 = (rglString *)&v162;
            v151 = "status_shield_20";
            break;
          case 2:
            v150 = (rglString *)&v161;
            v151 = "status_shield_40";
            break;
          case 3:
            v150 = (rglString *)&v160;
            v151 = "status_shield_60";
            break;
          case 4:
            v150 = (rglString *)&v159;
            v151 = "status_shield_80";
            break;
          default:
            v150 = (rglString *)&v158;
            v151 = "status_shield_100";
            break;
        }
        rglString::rglString(v150, v151);
        mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, v150);
        v153 = rglMesh::create_copy(mesh);
        rglString::~rglString(v150);
        (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 137) + 152))(
          *((_DWORD *)this + 137),
          0,
          v153);
        v12 = *(void (**)(void))(**((_DWORD **)this + 137) + 224);
        goto LABEL_12;
      }
      v11 = *((_DWORD *)this + 137);
    }
LABEL_11:
    v12 = *(void (**)(void))(*(_DWORD *)v11 + 220);
LABEL_12:
    v12();
  }
  return _stack_chk_guard;
}
