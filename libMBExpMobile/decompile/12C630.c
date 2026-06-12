/*
 * func-name: _ZN25Multiplayer_client_window20add_to_servers_tableEv
 * func-address: 0x12c630
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc
 * callees: 0x512bc, 0x12ac18, 0x12ec78, 0x13b88c, 0x13bcb8, 0x1ad754, 0x20ddcc, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e318, 0x20e70c, 0x20ea7c, 0x20ea94, 0x217ab8, 0x2185dc
 */

int __fastcall Multiplayer_client_window::add_to_servers_table(float **this)
{
  Multiplayer_client_window *v1; // r8
  rglTable_widget *v2; // r0
  unsigned int v3; // r10
  int *v4; // r0
  float *v5; // r3
  rglTable_row *v6; // r5
  int v7; // r1
  float v8; // s4
  float v9; // s0
  float v10; // s2
  float v11; // s6
  float *v12; // r0
  rglTable_row *v13; // r11
  float v14; // s0
  rglTable_cell *v15; // r5
  float *v16; // r0
  int v17; // r1
  float v18; // s4
  float v19; // s0
  float v20; // s2
  float v21; // s6
  float *v22; // r0
  float v23; // s0
  _DWORD *v24; // r5
  void (__fastcall *v25)(__int64 *, _DWORD *, int *); // r4
  float *v26; // r0
  int v27; // r1
  float v28; // s4
  float v29; // s0
  float v30; // s2
  float v31; // s6
  float *v32; // r0
  float v33; // s0
  _DWORD *v34; // r5
  void (__fastcall *v35)(__int64 *, _DWORD *, int *); // r4
  float *v36; // r0
  int v37; // r1
  float v38; // s4
  float v39; // s0
  float v40; // s2
  float v41; // s6
  float *v42; // r0
  float v43; // s0
  _DWORD *v44; // r5
  void (__fastcall *v45)(__int64 *, _DWORD *, int *); // r4
  float *v46; // r0
  int v47; // r1
  float v48; // s4
  float v49; // s0
  float v50; // s2
  float v51; // s6
  float *v52; // r0
  float v53; // s0
  _DWORD *v54; // r5
  void (__fastcall *v55)(__int64 *, _DWORD *, int *); // r4
  float *v56; // r0
  int v57; // r1
  float v58; // s4
  float v59; // s0
  float v60; // s2
  float v61; // s6
  float *v62; // r0
  float v63; // s0
  _DWORD *v64; // r5
  void (__fastcall *v65)(__int64 *, _DWORD *, int *); // r4
  float *v66; // r0
  int v67; // r1
  float v68; // s4
  float v69; // s0
  float v70; // s2
  float v71; // s6
  float *v72; // r0
  float v73; // s0
  _DWORD *v74; // r5
  int v75; // r0
  int v76; // r1
  int v77; // r0
  void (__fastcall *v78)(__int64 *, _DWORD *, int *); // r4
  float *v79; // r0
  int v80; // r1
  float v81; // s4
  float v82; // s0
  float v83; // s2
  float v84; // s6
  float *v85; // r0
  float v86; // s0
  rglTable_cell *v87; // r5
  float *v88; // r0
  int v89; // r1
  float v90; // s4
  float v91; // s0
  float v92; // s2
  float v93; // s6
  float *v94; // r0
  float v95; // s0
  rglTable_cell *v96; // r5
  int v97; // r5
  int v98; // r4
  float *v99; // r0
  int v100; // r1
  float v101; // s4
  float v102; // s0
  float v103; // s2
  float v104; // s6
  Multiplayer_client_window *v105; // r4
  float *v106; // r5
  int v107; // r8
  int v108; // r1
  float v109; // s4
  float v110; // s0
  float v111; // s2
  float v112; // s6
  float *v113; // r0
  rglTable_row *v114; // r6
  float v115; // s0
  rglTable_cell *v116; // r5
  float *v117; // r0
  int v118; // r1
  float v119; // s4
  float v120; // s0
  float v121; // s2
  float v122; // s6
  float *v123; // r2
  float v124; // s0
  rglTable_cell *v125; // r0
  rglTable_cell *v126; // r5
  Multiplayer_client_window *v127; // r8
  float *v128; // r0
  float v129; // s0
  rglTable_cell *v130; // r5
  char *v131; // r0
  int v132; // r1
  int v133; // r5
  int v134; // r4
  float *v135; // r0
  int v136; // r7
  int v137; // r1
  float v138; // s4
  float v139; // s0
  float v140; // s2
  float v141; // s6
  float *v142; // r0
  float v143; // s0
  rglTable_cell *v144; // r0
  float *v145; // r0
  int v146; // r1
  float v147; // s4
  float v148; // s0
  float v149; // s2
  float v150; // s6
  float *v151; // r0
  float v152; // s0
  _DWORD *v153; // r5
  int v154; // r0
  void (__fastcall *v155)(__int64 *, _DWORD *, int *); // r4
  float *v156; // r0
  int v157; // r1
  float v158; // s4
  float v159; // s0
  float v160; // s2
  float v161; // s6
  float *v162; // r0
  float v163; // s0
  _DWORD *v164; // r5
  void (__fastcall *v165)(__int64 *, _DWORD *, int *); // r4
  float *v166; // r0
  int v167; // r1
  float v168; // s4
  float v169; // s0
  float v170; // s2
  float v171; // s6
  float *v172; // r0
  float v173; // s0
  _BYTE *v174; // r5
  void (__fastcall *v175)(__int64 *, _BYTE *, int *); // r4
  float *v176; // r0
  int v177; // r1
  float v178; // s4
  float v179; // s0
  float v180; // s2
  float v181; // s6
  float *v182; // r0
  float v183; // s0
  _BYTE *v184; // r5
  void (__fastcall *v185)(__int64 *, _BYTE *, int *); // r4
  float *v186; // r0
  int v187; // r1
  float v188; // s4
  float v189; // s0
  float v190; // s2
  float v191; // s6
  float *v192; // r0
  float v193; // s0
  _BYTE *v194; // r5
  int v195; // r0
  void (__fastcall *v196)(__int64 *, _BYTE *, int *); // r11
  unsigned int v197; // r5
  int v198; // r1
  int v199; // r2
  int v200; // r0
  int v201; // r0
  int v202; // r7
  int v203; // r4
  int v204; // r2
  int v205; // r0
  bool v206; // cc
  int v207; // r1
  int v208; // r0
  int i; // r5
  int v210; // r7
  int v211; // r6
  int v212; // r1
  _BYTE v215[148]; // [sp+20h] [bp-1E0h] BYREF
  int v216; // [sp+B4h] [bp-14Ch] BYREF
  __int64 v217; // [sp+B8h] [bp-148h] BYREF
  __int64 v218; // [sp+C0h] [bp-140h]
  __int64 v219; // [sp+C8h] [bp-138h]
  int v220[36]; // [sp+138h] [bp-C8h] BYREF
  int v221; // [sp+1C8h] [bp-38h] BYREF

  v1 = (Multiplayer_client_window *)this;
  v2 = (rglTable_widget *)this[122];
  v3 = (*((_DWORD *)v2 + 1410) - *((_DWORD *)v2 + 1409)) >> 2;
  if ( v3 < -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3) )
  {
    while ( 1 )
    {
      v4 = (int *)rglTable_widget::add_row(v2);
      v5 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v6 = (rglTable_row *)v4;
      v7 = v4[219];
      v8 = v5[1414];
      v9 = v5[107];
      v10 = v5[1415];
      v11 = v5[v7 + 1392];
      if ( v7 > 0 )
        *(float *)v220 = v11 * (float)((float)(v9 - v5[1414]) + (float)(v10 * -2.0));
      v12 = &v5[v7];
      v13 = v6;
      v14 = (float)(v9 - v8) + (float)(v10 * -2.0);
      *(float *)v220 = v11 * v14;
      *(float *)&v217 = (float)(v12[1393] * v14) - (float)(v11 * v14);
      v15 = (rglTable_cell *)rglTable_row::add_cell(
                               v6,
                               (const int *)v12 + 1373,
                               (const float *)v220,
                               (const float *)&v217);
      rglString::operator=((char *)v15 + 716, dword_7BACF0 + 792 * v3);
      (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v15 + 248))(v220, v15);
      rglTable_cell::set_value_text(v15, (const rglString *)v220);
      rglString::~rglString((rglString *)v220);
      v16 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v17 = *((_DWORD *)v13 + 219);
      v18 = v16[1414];
      v19 = v16[107];
      v20 = v16[1415];
      v21 = v16[v17 + 1392];
      if ( v17 > 0 )
        *(float *)v220 = v21 * (float)((float)(v19 - v16[1414]) + (float)(v20 * -2.0));
      v22 = &v16[v17];
      v23 = (float)(v19 - v18) + (float)(v20 * -2.0);
      *(float *)v220 = v21 * v23;
      *(float *)&v217 = (float)(v22[1393] * v23) - (float)(v21 * v23);
      v24 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v22 + 1373, (const float *)v220, (const float *)&v217);
      v24[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 148);
      v25 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v24 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v24 + 248))(v220, v24);
      v25(&v217, v24, v220);
      rglString::~rglString((rglString *)v220);
      v26 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v27 = *((_DWORD *)v13 + 219);
      v28 = v26[1414];
      v29 = v26[107];
      v30 = v26[1415];
      v31 = v26[v27 + 1392];
      if ( v27 > 0 )
        *(float *)v220 = v31 * (float)((float)(v29 - v26[1414]) + (float)(v30 * -2.0));
      v32 = &v26[v27];
      v33 = (float)(v29 - v28) + (float)(v30 * -2.0);
      *(float *)v220 = v31 * v33;
      *(float *)&v217 = (float)(v32[1393] * v33) - (float)(v31 * v33);
      v34 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v32 + 1373, (const float *)v220, (const float *)&v217);
      v34[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 760);
      v35 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v34 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v34 + 248))(v220, v34);
      v35(&v217, v34, v220);
      rglString::~rglString((rglString *)v220);
      v36 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v37 = *((_DWORD *)v13 + 219);
      v38 = v36[1414];
      v39 = v36[107];
      v40 = v36[1415];
      v41 = v36[v37 + 1392];
      if ( v37 > 0 )
        *(float *)v220 = v41 * (float)((float)(v39 - v36[1414]) + (float)(v40 * -2.0));
      v42 = &v36[v37];
      v43 = (float)(v39 - v38) + (float)(v40 * -2.0);
      *(float *)v220 = v41 * v43;
      *(float *)&v217 = (float)(v42[1393] * v43) - (float)(v41 * v43);
      v44 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v42 + 1373, (const float *)v220, (const float *)&v217);
      v44[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 764);
      v45 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v44 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v44 + 248))(v220, v44);
      v45(&v217, v44, v220);
      rglString::~rglString((rglString *)v220);
      v46 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v47 = *((_DWORD *)v13 + 219);
      v48 = v46[1414];
      v49 = v46[107];
      v50 = v46[1415];
      v51 = v46[v47 + 1392];
      if ( v47 > 0 )
        *(float *)v220 = v51 * (float)((float)(v49 - v46[1414]) + (float)(v50 * -2.0));
      v52 = &v46[v47];
      v53 = (float)(v49 - v48) + (float)(v50 * -2.0);
      *(float *)v220 = v51 * v53;
      *(float *)&v217 = (float)(v52[1393] * v53) - (float)(v51 * v53);
      v54 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v52 + 1373, (const float *)v220, (const float *)&v217);
      v54[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 156);
      v55 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v54 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v54 + 248))(v220, v54);
      v55(&v217, v54, v220);
      rglString::~rglString((rglString *)v220);
      v56 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v57 = *((_DWORD *)v13 + 219);
      v58 = v56[1414];
      v59 = v56[107];
      v60 = v56[1415];
      v61 = v56[v57 + 1392];
      if ( v57 > 0 )
        *(float *)v220 = v61 * (float)((float)(v59 - v56[1414]) + (float)(v60 * -2.0));
      v62 = &v56[v57];
      v63 = (float)(v59 - v58) + (float)(v60 * -2.0);
      *(float *)v220 = v61 * v63;
      *(float *)&v217 = (float)(v62[1393] * v63) - (float)(v61 * v63);
      v64 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v62 + 1373, (const float *)v220, (const float *)&v217);
      v64[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 152);
      v65 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v64 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v64 + 248))(v220, v64);
      v65(&v217, v64, v220);
      rglString::~rglString((rglString *)v220);
      v66 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v67 = *((_DWORD *)v13 + 219);
      v68 = v66[1414];
      v69 = v66[107];
      v70 = v66[1415];
      v71 = v66[v67 + 1392];
      if ( v67 > 0 )
        *(float *)v220 = v71 * (float)((float)(v69 - v66[1414]) + (float)(v70 * -2.0));
      v72 = &v66[v67];
      v73 = (float)(v69 - v68) + (float)(v70 * -2.0);
      *(float *)v220 = v71 * v73;
      *(float *)&v217 = (float)(v72[1393] * v73) - (float)(v71 * v73);
      v74 = (_DWORD *)rglTable_row::add_cell(v13, (const int *)v72 + 1373, (const float *)v220, (const float *)&v217);
      v75 = dword_7BACF0 + 792 * v3;
      v76 = *(_DWORD *)(v75 + 160);
      v77 = *(_DWORD *)(v75 + 164);
      v74[180] = v76;
      v74[181] = v77;
      v78 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v74 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v74 + 248))(v220, v74);
      v78(&v217, v74, v220);
      rglString::~rglString((rglString *)v220);
      v79 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v80 = *((_DWORD *)v13 + 219);
      v81 = v79[1414];
      v82 = v79[107];
      v83 = v79[1415];
      v84 = v79[v80 + 1392];
      if ( v80 > 0 )
        *(float *)v220 = v84 * (float)((float)(v82 - v79[1414]) + (float)(v83 * -2.0));
      v85 = &v79[v80];
      v86 = (float)(v82 - v81) + (float)(v83 * -2.0);
      *(float *)v220 = v84 * v86;
      *(float *)&v217 = (float)(v85[1393] * v86) - (float)(v84 * v86);
      v87 = (rglTable_cell *)rglTable_row::add_cell(
                               v13,
                               (const int *)v85 + 1373,
                               (const float *)v220,
                               (const float *)&v217);
      rglString::operator=((char *)v87 + 716, dword_7BACF0 + 792 * v3 + 168);
      (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v87 + 248))(v220, v87);
      rglTable_cell::set_value_text(v87, (const rglString *)v220);
      rglString::~rglString((rglString *)v220);
      v88 = (float *)*((_DWORD *)v1 + 122);
      v220[0] = 0;
      v89 = *((_DWORD *)v13 + 219);
      v90 = v88[1414];
      v91 = v88[107];
      v92 = v88[1415];
      v93 = v88[v89 + 1392];
      if ( v89 > 0 )
        *(float *)v220 = v93 * (float)((float)(v91 - v88[1414]) + (float)(v92 * -2.0));
      v94 = &v88[v89];
      v95 = (float)(v91 - v90) + (float)(v92 * -2.0);
      *(float *)v220 = v93 * v95;
      *(float *)&v217 = (float)(v94[1393] * v95) - (float)(v93 * v95);
      v96 = (rglTable_cell *)rglTable_row::add_cell(
                               v13,
                               (const int *)v94 + 1373,
                               (const float *)v220,
                               (const float *)&v217);
      rglString::operator=((char *)v96 + 716, dword_7BACF0 + 792 * v3 + 312);
      (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v96 + 248))(v220, v96);
      rglTable_cell::set_value_text(v96, (const rglString *)v220);
      rglString::~rglString((rglString *)v220);
      if ( rglString::same_as((rglString *)(dword_7BACF0 + 792 * v3 + 312), (const rglString *)&selected_module_name) != 1 )
        break;
      rglString::clear((rglString *)&unk_7B4520);
      v97 = -1;
      v98 = cur_game;
      v217 = *(int *)(dword_7BACF0 + 792 * v3 + 156);
      v218 = 0;
      v220[0] = 2;
      if ( *(_DWORD *)(cur_game + 102976)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 11708), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v97 = *(_DWORD *)(v98 + 103124) | 0x260000;
      }
      if ( dword_7BACA0 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACA0 + 152),
          0x200000,
          0,
          v220,
          &v217,
          v97);
      v105 = v1;
      v106 = (float *)*((_DWORD *)v1 + 122);
      v107 = dword_7B452C;
      v220[0] = 0;
      v108 = *((_DWORD *)v13 + 219);
      v109 = v106[1414];
      v110 = v106[107];
      v111 = v106[1415];
      v112 = v106[v108 + 1392];
      if ( v108 > 0 )
        *(float *)v220 = v112 * (float)((float)(v110 - v106[1414]) + (float)(v111 * -2.0));
      v123 = &v106[v108];
      v124 = (float)(v110 - v109) + (float)(v111 * -2.0);
      *(float *)v220 = v112 * v124;
      *(float *)&v217 = (float)(v123[1393] * v124) - (float)(v112 * v124);
      v125 = (rglTable_cell *)rglTable_row::add_cell(
                                v13,
                                (const int *)v123 + 1373,
                                (const float *)v220,
                                (const float *)&v217);
      v126 = v125;
      if ( v107 < 1 )
        rglString::operator=((char *)v125 + 716, dword_7BACF0 + 792 * v3 + 600);
      else
        rglString::operator=((char *)v125 + 716, &unk_7B4520);
      (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v126 + 248))(v220, v126);
      rglTable_cell::set_value_text(v126, (const rglString *)v220);
      rglString::~rglString((rglString *)v220);
      v127 = v105;
      rglString::clear((rglString *)&unk_7B4520);
      v133 = -1;
      v134 = cur_game;
      LODWORD(v217) = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 152);
      v217 = (int)v217;
      v218 = 0;
      v220[0] = 2;
      if ( *(_DWORD *)(cur_game + 102976)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 11400), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v133 = *(_DWORD *)(v134 + 103124) | 0x250000;
      }
      if ( dword_7BAC9C >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC9C + 152),
          0x200000,
          0,
          v220,
          &v217,
          v133);
      v135 = (float *)*((_DWORD *)v127 + 122);
      v136 = dword_7B452C;
      v220[0] = 0;
      v114 = v13;
      v137 = *((_DWORD *)v13 + 219);
      v138 = v135[1414];
      if ( v137 <= 0 )
      {
        v140 = v135[1415];
        v139 = v135[107];
        v141 = v135[v137 + 1392];
      }
      else
      {
        v139 = v135[107];
        v140 = v135[1415];
        v141 = v135[v137 + 1392];
        *(float *)v220 = v141 * (float)((float)(v139 - v135[1414]) + (float)(v140 * -2.0));
      }
      v142 = &v135[v137];
      v143 = (float)(v139 - v138) + (float)(v140 * -2.0);
      *(float *)v220 = v141 * v143;
      *(float *)&v217 = (float)(v142[1393] * v143) - (float)(v141 * v143);
      v144 = (rglTable_cell *)rglTable_row::add_cell(
                                v13,
                                (const int *)v142 + 1373,
                                (const float *)v220,
                                (const float *)&v217);
      v130 = v144;
      if ( v136 < 1 )
      {
        v132 = dword_7BACF0 + 792 * v3 + 456;
        v131 = (char *)v144 + 716;
LABEL_48:
        rglString::operator=(v131, v132);
        (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v130 + 248))(v220, v130);
        rglTable_cell::set_value_text(v130, (const rglString *)v220);
        rglString::~rglString((rglString *)v220);
        goto LABEL_49;
      }
      rglString::operator=((char *)v144 + 716, &unk_7B4520);
      (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v130 + 248))(v220, v130);
      rglTable_cell::set_value_text(v130, (const rglString *)v220);
      rglString::~rglString((rglString *)v220);
LABEL_49:
      v145 = this[122];
      v220[0] = 0;
      v146 = *((_DWORD *)v114 + 219);
      v147 = v145[1414];
      v148 = v145[107];
      v149 = v145[1415];
      v150 = v145[v146 + 1392];
      if ( v146 > 0 )
        *(float *)v220 = v150 * (float)((float)(v148 - v145[1414]) + (float)(v149 * -2.0));
      v151 = &v145[v146];
      v152 = (float)(v148 - v147) + (float)(v149 * -2.0);
      *(float *)v220 = v150 * v152;
      *(float *)&v217 = (float)(v151[1393] * v152) - (float)(v150 * v152);
      v153 = (_DWORD *)rglTable_row::add_cell(v114, (const int *)v151 + 1373, (const float *)v220, (const float *)&v217);
      v154 = dword_7BACF0 + 792 * v3;
      v153[179] = *(_DWORD *)(v154 + 744);
      v153[180] = *(_DWORD *)(v154 + 748);
      v155 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v153 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v153 + 248))(v220, v153);
      v155(&v217, v153, v220);
      rglString::~rglString((rglString *)v220);
      v156 = this[122];
      v220[0] = 0;
      v157 = *((_DWORD *)v114 + 219);
      v158 = v156[1414];
      v159 = v156[107];
      v160 = v156[1415];
      v161 = v156[v157 + 1392];
      if ( v157 > 0 )
        *(float *)v220 = v161 * (float)((float)(v159 - v156[1414]) + (float)(v160 * -2.0));
      v162 = &v156[v157];
      v163 = (float)(v159 - v158) + (float)(v160 * -2.0);
      *(float *)v220 = v161 * v163;
      *(float *)&v217 = (float)(v162[1393] * v163) - (float)(v161 * v163);
      v164 = (_DWORD *)rglTable_row::add_cell(v114, (const int *)v162 + 1373, (const float *)v220, (const float *)&v217);
      v164[179] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 144);
      v165 = *(void (__fastcall **)(__int64 *, _DWORD *, int *))(*v164 + 204);
      (*(void (__fastcall **)(int *, _DWORD *))(*v164 + 248))(v220, v164);
      v165(&v217, v164, v220);
      rglString::~rglString((rglString *)v220);
      v166 = this[122];
      v220[0] = 0;
      v167 = *((_DWORD *)v114 + 219);
      v168 = v166[1414];
      v169 = v166[107];
      v170 = v166[1415];
      v171 = v166[v167 + 1392];
      if ( v167 > 0 )
        *(float *)v220 = v171 * (float)((float)(v169 - v166[1414]) + (float)(v170 * -2.0));
      v172 = &v166[v167];
      v173 = (float)(v169 - v168) + (float)(v170 * -2.0);
      *(float *)v220 = v171 * v173;
      *(float *)&v217 = (float)(v172[1393] * v173) - (float)(v171 * v173);
      v174 = (_BYTE *)rglTable_row::add_cell(v114, (const int *)v172 + 1373, (const float *)v220, (const float *)&v217);
      v174[716] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 756) != 0;
      v175 = *(void (__fastcall **)(__int64 *, _BYTE *, int *))(*(_DWORD *)v174 + 204);
      (*(void (__fastcall **)(int *, _BYTE *))(*(_DWORD *)v174 + 248))(v220, v174);
      v175(&v217, v174, v220);
      rglString::~rglString((rglString *)v220);
      v176 = this[122];
      v220[0] = 0;
      v177 = *((_DWORD *)v114 + 219);
      v178 = v176[1414];
      v179 = v176[107];
      v180 = v176[1415];
      v181 = v176[v177 + 1392];
      if ( v177 > 0 )
        *(float *)v220 = v181 * (float)((float)(v179 - v176[1414]) + (float)(v180 * -2.0));
      v182 = &v176[v177];
      v183 = (float)(v179 - v178) + (float)(v180 * -2.0);
      *(float *)v220 = v181 * v183;
      *(float *)&v217 = (float)(v182[1393] * v183) - (float)(v181 * v183);
      v184 = (_BYTE *)rglTable_row::add_cell(v114, (const int *)v182 + 1373, (const float *)v220, (const float *)&v217);
      v184[716] = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 752) != 0;
      v185 = *(void (__fastcall **)(__int64 *, _BYTE *, int *))(*(_DWORD *)v184 + 204);
      (*(void (__fastcall **)(int *, _BYTE *))(*(_DWORD *)v184 + 248))(v220, v184);
      v185(&v217, v184, v220);
      rglString::~rglString((rglString *)v220);
      v186 = this[122];
      v220[0] = 0;
      v187 = *((_DWORD *)v114 + 219);
      v188 = v186[1414];
      v189 = v186[107];
      v190 = v186[1415];
      v191 = v186[v187 + 1392];
      if ( v187 > 0 )
        *(float *)v220 = v191 * (float)((float)(v189 - v186[1414]) + (float)(v190 * -2.0));
      v192 = &v186[v187];
      v193 = (float)(v189 - v188) + (float)(v190 * -2.0);
      *(float *)v220 = v191 * v193;
      *(float *)&v217 = (float)(v192[1393] * v193) - (float)(v191 * v193);
      v194 = (_BYTE *)rglTable_row::add_cell(v114, (const int *)v192 + 1373, (const float *)v220, (const float *)&v217);
      v195 = *(_DWORD *)(dword_7BACF0 + 792 * v3 + 160) | *(_DWORD *)(dword_7BACF0 + 792 * v3 + 164);
      if ( *(_QWORD *)(dword_7BACF0 + 792 * v3 + 160) )
        LOBYTE(v195) = 1;
      v194[716] = v195;
      v196 = *(void (__fastcall **)(__int64 *, _BYTE *, int *))(*(_DWORD *)v194 + 204);
      (*(void (__fastcall **)(int *, _BYTE *))(*(_DWORD *)v194 + 248))(v220, v194);
      v196(&v217, v194, v220);
      rglString::~rglString((rglString *)v220);
      if ( rglString::same_as((rglString *)(dword_7BACF0 + 792 * v3 + 312), (const rglString *)&selected_module_name) == 1 )
      {
        rglString::rglString((rglString *)v220);
        v197 = 0;
        v198 = dword_7BACF0;
        v199 = dword_7BACF0 + 792 * v3;
        v200 = *(_DWORD *)(v199 + 768);
        if ( *(_DWORD *)(v199 + 772) != v200 )
        {
          do
          {
            v201 = *(_DWORD *)(v200 + 4 * v197);
            v202 = -1;
            v203 = cur_game;
            v217 = *(int *)(v198 + 792 * v3 + 156);
            v218 = (int)v197;
            v219 = v201;
            v221 = 3;
            if ( *(_DWORD *)(cur_game + 102976)
              && rglString::same_as(
                   (rglString *)(LODWORD(script_manager) + 12632),
                   (const rglString *)(cur_game + 102980)) == 1 )
            {
              v202 = *(_DWORD *)(v203 + 103124) | 0x290000;
            }
            if ( dword_7BACAC >= 0 )
              Statement_block::run_aux(
                (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACAC + 152),
                0x200000,
                0,
                &v221,
                &v217,
                v202);
            if ( dword_7B452C >= 1 )
            {
              rglString::append((rglString *)v220, (const rglString *)&unk_7B4520);
              rglString::append((rglString *)v220, 10);
            }
            ++v197;
            v198 = dword_7BACF0;
            v204 = dword_7BACF0 + 792 * v3;
            v200 = *(_DWORD *)(v204 + 768);
          }
          while ( v197 < (*(_DWORD *)(v204 + 772) - v200) >> 2 );
        }
        (*(void (__fastcall **)(rglTable_row *, int *))(*(_DWORD *)v114 + 8))(v114, v220);
        rglString::~rglString((rglString *)v220);
      }
      ++v3;
      v1 = (Multiplayer_client_window *)this;
      v2 = (rglTable_widget *)this[122];
      if ( v3 >= -1084587701 * ((dword_7BACF4 - dword_7BACF0) >> 3) )
        goto LABEL_73;
    }
    v99 = (float *)*((_DWORD *)v1 + 122);
    v220[0] = 0;
    v100 = *((_DWORD *)v13 + 219);
    v101 = v99[1414];
    v102 = v99[107];
    v103 = v99[1415];
    v104 = v99[v100 + 1392];
    if ( v100 > 0 )
      *(float *)v220 = v104 * (float)((float)(v102 - v99[1414]) + (float)(v103 * -2.0));
    v113 = &v99[v100];
    v114 = v13;
    v115 = (float)(v102 - v101) + (float)(v103 * -2.0);
    *(float *)v220 = v104 * v115;
    *(float *)&v217 = (float)(v113[1393] * v115) - (float)(v104 * v115);
    v116 = (rglTable_cell *)rglTable_row::add_cell(
                              v13,
                              (const int *)v113 + 1373,
                              (const float *)v220,
                              (const float *)&v217);
    rglString::operator=((char *)v116 + 716, dword_7BACF0 + 792 * v3 + 600);
    (*(void (__fastcall **)(int *, rglTable_cell *))(*(_DWORD *)v116 + 248))(v220, v116);
    rglTable_cell::set_value_text(v116, (const rglString *)v220);
    rglString::~rglString((rglString *)v220);
    v117 = this[122];
    v220[0] = 0;
    v118 = *((_DWORD *)v13 + 219);
    v119 = v117[1414];
    v120 = v117[107];
    v121 = v117[1415];
    v122 = v117[v118 + 1392];
    if ( v118 > 0 )
      *(float *)v220 = v122 * (float)((float)(v120 - v117[1414]) + (float)(v121 * -2.0));
    v128 = &v117[v118];
    v129 = (float)(v120 - v119) + (float)(v121 * -2.0);
    *(float *)v220 = v122 * v129;
    *(float *)&v217 = (float)(v128[1393] * v129) - (float)(v122 * v129);
    v130 = (rglTable_cell *)rglTable_row::add_cell(
                              v13,
                              (const int *)v128 + 1373,
                              (const float *)v220,
                              (const float *)&v217);
    v131 = (char *)v130 + 716;
    v132 = dword_7BACF0 + 792 * v3 + 456;
    goto LABEL_48;
  }
LABEL_73:
  v216 = -1;
  rglTable_widget::sort_values(v2, &v216);
  Multiplayer_client_window::apply_filter(v1);
  rglTable_widget::update_table(*((rglTable_widget **)v1 + 122));
  v205 = *((_DWORD *)v1 + 127);
  v206 = v205 < 1;
  if ( v205 >= 1 )
    v206 = *((_DWORD *)v1 + 160) < 1;
  if ( !v206 )
  {
    v207 = *((_DWORD *)v1 + 122);
    v208 = *(_DWORD *)(v207 + 5636);
    if ( *(_DWORD *)(v207 + 5640) - v208 >= 1 )
    {
      for ( i = 0; i < (*(_DWORD *)(v212 + 5640) - v208) >> 2; ++i )
      {
        rglString::rglString(
          (rglString *)v215,
          (const rglString *)(**(_DWORD **)(*(_DWORD *)(v208 + 4 * i) + 860) + 716));
        if ( rglString::same_as((Multiplayer_client_window *)((char *)v1 + 496), (const rglString *)v215) == 1 )
        {
          v210 = *((_DWORD *)v1 + 160);
          v211 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 122) + 5636) + 4 * i) + 860)
                                       + 4)
                           + 716);
          rglString::~rglString((rglString *)v215);
          if ( v210 == v211 )
          {
            (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v1 + 122) + 68))(*((_DWORD *)v1 + 122), i);
            break;
          }
        }
        else
        {
          rglString::~rglString((rglString *)v215);
        }
        v212 = *((_DWORD *)v1 + 122);
        v208 = *(_DWORD *)(v212 + 5636);
      }
    }
  }
  *((_DWORD *)v1 + 123) = dword_7BAD08;
  return _stack_chk_guard;
}
