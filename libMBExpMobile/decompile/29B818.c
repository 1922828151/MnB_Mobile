/*
 * func-name: _ZN16Load_save_window22build_save_game_buttonEP19rglContainer_widgetiRP16rglSimple_button
 * func-address: 0x29b818
 * export-type: decompile
 * callers: 0x299cd0
 * callees: 0x512bc, 0x51c64, 0x51c88, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x26c03c
 */

int __fastcall Load_save_window::build_save_game_button(
        Load_save_window *this,
        rglContainer_widget *a2,
        int a3,
        rglSimple_button **a4)
{
  int v7; // r7
  rglString *v8; // r6
  _BOOL4 v9; // r0
  char *v10; // r0
  float v11; // s16
  int v12; // r7
  rglString *v13; // r6
  _BOOL4 v14; // r0
  char *v15; // r0
  float v16; // s18
  int v17; // r7
  rglString *v18; // r6
  _BOOL4 v19; // r0
  char *v20; // r0
  float v21; // s20
  int v22; // r7
  rglString *v23; // r6
  _BOOL4 v24; // r0
  char *v25; // r0
  float v26; // s22
  int v27; // r7
  rglString *v28; // r6
  _BOOL4 v29; // r0
  char *v30; // r0
  float v31; // s24
  int v32; // r7
  rglString *v33; // r6
  _BOOL4 v34; // r0
  char *v35; // r0
  float v36; // s26
  rglSimple_button *new_button; // r4
  _DWORD *v38; // r8
  void (__fastcall *v39)(_DWORD *, float *); // r10
  int v40; // r4
  rglString *v41; // r6
  _BOOL4 v42; // r0
  char *v43; // r0
  float v44; // s16
  rglString *v45; // r6
  int v46; // r4
  _BOOL4 v47; // r0
  char *v48; // r0
  float v49; // s0
  int v50; // r10
  void (__fastcall *v51)(int, int *); // r9
  int v52; // r8
  int v53; // r7
  rglString *v54; // r5
  _BOOL4 v55; // r0
  char *v56; // r0
  int v57; // r10
  void (__fastcall *v58)(int, int *); // r9
  int v59; // r8
  int v60; // r7
  rglString *v61; // r5
  _BOOL4 v62; // r0
  char *v63; // r0
  rglString *v64; // r6
  int v65; // r4
  _BOOL4 v66; // r0
  char *v67; // r0
  float v68; // s16
  rglString *v69; // r6
  int v70; // r4
  _BOOL4 v71; // r0
  char *v72; // r0
  float v73; // s18
  rglString *v74; // r6
  int v75; // r4
  _BOOL4 v76; // r0
  char *v77; // r0
  float v78; // s20
  rglString *v79; // r6
  int v80; // r4
  _BOOL4 v81; // r0
  char *v82; // r0
  float v83; // s22
  rglString *v84; // r6
  int v85; // r4
  _BOOL4 v86; // r0
  char *v87; // r0
  float v88; // s24
  rglString *v89; // r6
  int v90; // r4
  _BOOL4 v91; // r0
  Load_save_window *v92; // r7
  char *v93; // r0
  float v94; // s26
  int v95; // r0
  char *v96; // r4
  void (__fastcall *v97)(int, char *, float *); // r3
  int v98; // r0
  void (__fastcall *v99)(int, char *, float *); // r3
  int v100; // r4
  rglString *v101; // r5
  void (__fastcall *v102)(int, char *, float *); // r6
  float *v103; // r2
  int v104; // r4
  char *text; // r1
  int v106; // r0
  int v108; // [sp+24h] [bp-DA4h]
  float v110[2]; // [sp+30h] [bp-D98h] BYREF
  _BYTE v111[144]; // [sp+38h] [bp-D90h] BYREF
  float v112[2]; // [sp+C8h] [bp-D00h] BYREF
  _BYTE v113[144]; // [sp+D0h] [bp-CF8h] BYREF
  float v114[2]; // [sp+160h] [bp-C68h] BYREF
  _BYTE v115[144]; // [sp+168h] [bp-C60h] BYREF
  float v116[2]; // [sp+1F8h] [bp-BD0h] BYREF
  float v117[2]; // [sp+200h] [bp-BC8h] BYREF
  float v118[2]; // [sp+208h] [bp-BC0h] BYREF
  _BYTE v119[144]; // [sp+210h] [bp-BB8h] BYREF
  _BYTE v120[144]; // [sp+2A0h] [bp-B28h] BYREF
  _BYTE v121[144]; // [sp+330h] [bp-A98h] BYREF
  _BYTE v122[64]; // [sp+3C0h] [bp-A08h] BYREF
  _BYTE v123[144]; // [sp+450h] [bp-978h] BYREF
  _BYTE v124[144]; // [sp+4E0h] [bp-8E8h] BYREF
  _BYTE v125[148]; // [sp+570h] [bp-858h] BYREF
  int v126; // [sp+604h] [bp-7C4h] BYREF
  _BYTE v127[148]; // [sp+608h] [bp-7C0h] BYREF
  int v128; // [sp+69Ch] [bp-72Ch] BYREF
  _BYTE v129[144]; // [sp+6A0h] [bp-728h] BYREF
  _BYTE v130[144]; // [sp+730h] [bp-698h] BYREF
  _BYTE v131[64]; // [sp+7C0h] [bp-608h] BYREF
  float v132[2]; // [sp+850h] [bp-578h] BYREF
  _BYTE v133[144]; // [sp+858h] [bp-570h] BYREF
  _BYTE v134[144]; // [sp+8E8h] [bp-4E0h] BYREF
  _BYTE v135[144]; // [sp+978h] [bp-450h] BYREF
  _BYTE v136[144]; // [sp+A08h] [bp-3C0h] BYREF
  _BYTE v137[144]; // [sp+A98h] [bp-330h] BYREF
  _BYTE v138[144]; // [sp+B28h] [bp-2A0h] BYREF
  _BYTE v139[72]; // [sp+BB8h] [bp-210h] BYREF
  _BYTE v140[144]; // [sp+C48h] [bp-180h] BYREF
  _DWORD v141[60]; // [sp+CD8h] [bp-F0h] BYREF

  rglString::rglString((rglString *)v139, "save_b_save_x");
  v7 = -1;
  v8 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v7 >= (int)off_7B1498 )
    {
      v11 = 0.0;
      goto LABEL_8;
    }
    v9 = rglString::same_as(v8, (const rglString *)v139);
    v8 = (rglString *)((char *)v8 + 288);
  }
  while ( !v9 );
  if ( v7 < 0 )
  {
    v11 = 0.0;
  }
  else
  {
    v10 = rglString::char_p((rglString *)((char *)v8 - 144));
    v11 = strtod(v10, 0);
  }
LABEL_8:
  rglString::~rglString((rglString *)v139);
  rglString::rglString((rglString *)v138, "save_b_save_y");
  v12 = -1;
  v13 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v12 >= (int)off_7B1498 )
    {
      v16 = 0.0;
      goto LABEL_15;
    }
    v14 = rglString::same_as(v13, (const rglString *)v138);
    v13 = (rglString *)((char *)v13 + 288);
  }
  while ( !v14 );
  if ( v12 < 0 )
  {
    v16 = 0.0;
  }
  else
  {
    v15 = rglString::char_p((rglString *)((char *)v13 - 144));
    v16 = strtod(v15, 0);
  }
LABEL_15:
  rglString::~rglString((rglString *)v138);
  rglString::rglString((rglString *)v137, "save_b_save_x_a");
  v17 = -1;
  v18 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v17 >= (int)off_7B1498 )
    {
      v21 = 0.0;
      goto LABEL_22;
    }
    v19 = rglString::same_as(v18, (const rglString *)v137);
    v18 = (rglString *)((char *)v18 + 288);
  }
  while ( !v19 );
  if ( v17 < 0 )
  {
    v21 = 0.0;
  }
  else
  {
    v20 = rglString::char_p((rglString *)((char *)v18 - 144));
    v21 = strtod(v20, 0);
  }
LABEL_22:
  rglString::~rglString((rglString *)v137);
  rglString::rglString((rglString *)v136, "save_b_save_y_a");
  v22 = -1;
  v23 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v22 >= (int)off_7B1498 )
    {
      v26 = 0.0;
      goto LABEL_29;
    }
    v24 = rglString::same_as(v23, (const rglString *)v136);
    v23 = (rglString *)((char *)v23 + 288);
  }
  while ( !v24 );
  if ( v22 < 0 )
  {
    v26 = 0.0;
  }
  else
  {
    v25 = rglString::char_p((rglString *)((char *)v23 - 144));
    v26 = strtod(v25, 0);
  }
LABEL_29:
  rglString::~rglString((rglString *)v136);
  rglString::rglString((rglString *)v135, "save_b_save_size_y");
  v27 = -1;
  v28 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v27 >= (int)off_7B1498 )
    {
      v31 = 0.0;
      goto LABEL_36;
    }
    v29 = rglString::same_as(v28, (const rglString *)v135);
    v28 = (rglString *)((char *)v28 + 288);
  }
  while ( !v29 );
  if ( v27 < 0 )
  {
    v31 = 0.0;
  }
  else
  {
    v30 = rglString::char_p((rglString *)((char *)v28 - 144));
    v31 = strtod(v30, 0);
  }
LABEL_36:
  rglString::~rglString((rglString *)v135);
  rglString::rglString((rglString *)v134, "save_b_save_button_h");
  v32 = -1;
  v33 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v32 >= (int)off_7B1498 )
    {
      v36 = 0.0;
      goto LABEL_43;
    }
    v34 = rglString::same_as(v33, (const rglString *)v134);
    v33 = (rglString *)((char *)v33 + 288);
  }
  while ( !v34 );
  if ( v32 < 0 )
  {
    v36 = 0.0;
  }
  else
  {
    v35 = rglString::char_p((rglString *)((char *)v33 - 144));
    v36 = strtod(v35, 0);
  }
LABEL_43:
  rglString::~rglString((rglString *)v134);
  rglString::rglString((rglString *)v133, "");
  rglString::rglString((rglString *)v141, "restore_game_panel");
  rglString::rglString((rglString *)v140, "restore_game_panel_down");
  v108 = a3;
  new_button = (rglSimple_button *)create_new_button(
                                     a2,
                                     (const rglString *)v133,
                                     v11 + (float)(v21 * (float)(a3 % 3)),
                                     COERCE_INT(v16 - (float)(v26 * (float)(a3 / 3))),
                                     v31,
                                     (const rglString *)v141,
                                     (const rglString *)v140,
                                     1.5544,
                                     v36,
                                     0.085);
  rglString::~rglString((rglString *)v140);
  rglString::~rglString((rglString *)v141);
  *a4 = new_button;
  rglString::~rglString((rglString *)v133);
  *((_DWORD *)*a4 + 181) = 1;
  v38 = *a4;
  v39 = *(void (__fastcall **)(_DWORD *, float *))(*(_DWORD *)*a4 + 128);
  rglString::rglString((rglString *)v131, "save_b_save_t_s");
  v40 = -1;
  v41 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v40 >= (int)off_7B1498 )
    {
      v44 = 0.0;
      goto LABEL_50;
    }
    v42 = rglString::same_as(v41, (const rglString *)v131);
    v41 = (rglString *)((char *)v41 + 288);
  }
  while ( !v42 );
  if ( v40 < 0 )
  {
    v44 = 0.0;
  }
  else
  {
    v43 = rglString::char_p((rglString *)((char *)v41 - 144));
    v44 = strtod(v43, 0);
  }
LABEL_50:
  rglString::rglString((rglString *)v130, "save_b_save_t_s");
  v45 = (rglString *)game_variables_ini;
  v46 = -1;
  do
  {
    if ( ++v46 >= (int)off_7B1498 )
    {
      v49 = 0.0;
      goto LABEL_57;
    }
    v47 = rglString::same_as(v45, (const rglString *)v130);
    v45 = (rglString *)((char *)v45 + 288);
  }
  while ( !v47 );
  if ( v46 < 0 )
  {
    v49 = 0.0;
  }
  else
  {
    v48 = rglString::char_p((rglString *)((char *)v45 - 144));
    v49 = strtod(v48, 0);
  }
LABEL_57:
  v132[0] = v44;
  v132[1] = v49;
  v39(v38, v132);
  rglString::~rglString((rglString *)v130);
  rglString::~rglString((rglString *)v131);
  v50 = (int)*a4;
  v51 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*a4 + 192);
  rglString::rglString((rglString *)v129, "save_b_save_t_c");
  v52 = 0;
  v53 = -1;
  v54 = (rglString *)game_variables_ini;
  v141[0] = 0;
  while ( ++v53 < (int)off_7B1498 )
  {
    v55 = rglString::same_as(v54, (const rglString *)v129);
    v54 = (rglString *)((char *)v54 + 288);
    if ( v55 )
    {
      if ( v53 >= 0 )
      {
        v56 = rglString::char_p((rglString *)((char *)v54 - 144));
        sscanf(v56, "%x", v141);
        v52 = v141[0];
      }
      break;
    }
  }
  v128 = v52;
  v51(v50, &v128);
  rglString::~rglString((rglString *)v129);
  v57 = (int)*a4;
  v58 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*a4 + 196);
  rglString::rglString((rglString *)v127, "save_b_save_t_h_c");
  v59 = 0;
  v60 = -1;
  v61 = (rglString *)game_variables_ini;
  v141[0] = 0;
  while ( ++v60 < (int)off_7B1498 )
  {
    v62 = rglString::same_as(v61, (const rglString *)v127);
    v61 = (rglString *)((char *)v61 + 288);
    if ( v62 )
    {
      if ( v60 >= 0 )
      {
        v63 = rglString::char_p((rglString *)((char *)v61 - 144));
        sscanf(v63, "%x", v141);
        v59 = v141[0];
      }
      break;
    }
  }
  v126 = v59;
  v58(v57, &v126);
  rglString::~rglString((rglString *)v127);
  rglString::rglString((rglString *)v125, "save_t_name_x");
  v64 = (rglString *)game_variables_ini;
  v65 = -1;
  do
  {
    if ( ++v65 >= (int)off_7B1498 )
    {
      v68 = 0.0;
      goto LABEL_74;
    }
    v66 = rglString::same_as(v64, (const rglString *)v125);
    v64 = (rglString *)((char *)v64 + 288);
  }
  while ( !v66 );
  if ( v65 < 0 )
  {
    v68 = 0.0;
  }
  else
  {
    v67 = rglString::char_p((rglString *)((char *)v64 - 144));
    v68 = strtod(v67, 0);
  }
LABEL_74:
  rglString::~rglString((rglString *)v125);
  rglString::rglString((rglString *)v124, "save_t_name_y");
  v69 = (rglString *)game_variables_ini;
  v70 = -1;
  do
  {
    if ( ++v70 >= (int)off_7B1498 )
    {
      v73 = 0.0;
      goto LABEL_81;
    }
    v71 = rglString::same_as(v69, (const rglString *)v124);
    v69 = (rglString *)((char *)v69 + 288);
  }
  while ( !v71 );
  if ( v70 < 0 )
  {
    v73 = 0.0;
  }
  else
  {
    v72 = rglString::char_p((rglString *)((char *)v69 - 144));
    v73 = strtod(v72, 0);
  }
LABEL_81:
  rglString::~rglString((rglString *)v124);
  rglString::rglString((rglString *)v123, "save_t_info_x");
  v74 = (rglString *)game_variables_ini;
  v75 = -1;
  do
  {
    if ( ++v75 >= (int)off_7B1498 )
    {
      v78 = 0.0;
      goto LABEL_88;
    }
    v76 = rglString::same_as(v74, (const rglString *)v123);
    v74 = (rglString *)((char *)v74 + 288);
  }
  while ( !v76 );
  if ( v75 < 0 )
  {
    v78 = 0.0;
  }
  else
  {
    v77 = rglString::char_p((rglString *)((char *)v74 - 144));
    v78 = strtod(v77, 0);
  }
LABEL_88:
  rglString::~rglString((rglString *)v123);
  rglString::rglString((rglString *)v122, "save_t_info_y");
  v79 = (rglString *)game_variables_ini;
  v80 = -1;
  do
  {
    if ( ++v80 >= (int)off_7B1498 )
    {
      v83 = 0.0;
      goto LABEL_95;
    }
    v81 = rglString::same_as(v79, (const rglString *)v122);
    v79 = (rglString *)((char *)v79 + 288);
  }
  while ( !v81 );
  if ( v80 < 0 )
  {
    v83 = 0.0;
  }
  else
  {
    v82 = rglString::char_p((rglString *)((char *)v79 - 144));
    v83 = strtod(v82, 0);
  }
LABEL_95:
  rglString::~rglString((rglString *)v122);
  rglString::rglString((rglString *)v121, "save_t_error_x");
  v84 = (rglString *)game_variables_ini;
  v85 = -1;
  do
  {
    if ( ++v85 >= (int)off_7B1498 )
    {
      v88 = 0.0;
      goto LABEL_102;
    }
    v86 = rglString::same_as(v84, (const rglString *)v121);
    v84 = (rglString *)((char *)v84 + 288);
  }
  while ( !v86 );
  if ( v85 < 0 )
  {
    v88 = 0.0;
  }
  else
  {
    v87 = rglString::char_p((rglString *)((char *)v84 - 144));
    v88 = strtod(v87, 0);
  }
LABEL_102:
  rglString::~rglString((rglString *)v121);
  rglString::rglString((rglString *)v120, "save_t_error_y");
  v89 = (rglString *)game_variables_ini;
  v90 = -1;
  do
  {
    if ( ++v90 >= (int)off_7B1498 )
    {
      v94 = 0.0;
      v92 = this;
      goto LABEL_109;
    }
    v91 = rglString::same_as(v89, (const rglString *)v120);
    v89 = (rglString *)((char *)v89 + 288);
  }
  while ( !v91 );
  v92 = this;
  if ( v90 < 0 )
  {
    v94 = 0.0;
  }
  else
  {
    v93 = rglString::char_p((rglString *)((char *)v89 - 144));
    v94 = strtod(v93, 0);
  }
LABEL_109:
  rglString::~rglString((rglString *)v120);
  if ( *((_BYTE *)v92 + 3392) && !*((_DWORD *)v92 + 76 * v108 + 182) )
  {
    v104 = (int)*a4;
    v101 = (rglString *)v119;
    v102 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
    rglString::rglString((rglString *)v119, "ui_empty_slot");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v119);
    v118[0] = v68;
    v118[1] = v73;
    v103 = v118;
    v106 = v104;
LABEL_119:
    v102(v106, text, v103);
    rglString::~rglString(v101);
    return _stack_chk_guard;
  }
  v95 = (int)*a4;
  v96 = (char *)v92 + 304 * v108;
  v97 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
  v117[0] = v68;
  v117[1] = v73;
  v97(v95, v96 + 440, v117);
  v98 = (int)*a4;
  v99 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
  v116[0] = v78;
  v116[1] = v83;
  v99(v98, v96 + 584, v116);
  if ( v96[740] )
  {
    v100 = (int)*a4;
    v101 = (rglString *)v115;
    v102 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
    rglString::rglString((rglString *)v115, "Incrct. File Type!");
    v114[0] = v88;
    v103 = v114;
    v114[1] = v94;
LABEL_118:
    v106 = v100;
    text = (char *)v101;
    goto LABEL_119;
  }
  if ( v96[741] )
  {
    v100 = (int)*a4;
    v101 = (rglString *)v113;
    v102 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
    rglString::rglString((rglString *)v113, "Incomp. File Ver.!");
    v112[0] = v88;
    v103 = v112;
    v112[1] = v94;
    goto LABEL_118;
  }
  if ( *((_BYTE *)v92 + 304 * v108 + 742) )
  {
    v100 = (int)*a4;
    v101 = (rglString *)v111;
    v102 = *(void (__fastcall **)(int, char *, float *))(*(_DWORD *)*a4 + 216);
    rglString::rglString((rglString *)v111, "Incomp. Mod. Ver.!");
    v103 = v110;
    v110[0] = v88;
    v110[1] = v94;
    goto LABEL_118;
  }
  return _stack_chk_guard;
}
