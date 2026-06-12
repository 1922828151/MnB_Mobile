/*
 * func-name: _ZN14Initial_window8activateEv
 * func-address: 0x318fdc
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xacce0, 0xad160, 0x131d24, 0x133480, 0x13e798, 0x1afeb4, 0x1dcf10, 0x1e03a8, 0x1e0be0, 0x1f6840, 0x1f7350, 0x20d3b8, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e2d8, 0x20e318, 0x20e59c, 0x20e70c, 0x2133ac, 0x21da90, 0x26bf50, 0x275d6c, 0x27f06c, 0x2b4d20, 0x31aa2c, 0x352b90, 0x3546d0
 */

int __fastcall Initial_window::activate(Initial_window *this)
{
  int v2; // r5
  int v3; // r0
  void (**v4)(rglPopup *__hidden); // r0
  void (__fastcall *v5)(int, _QWORD *); // r2
  rglContainer_widget *v6; // r6
  rglContainer_widget *v7; // r6
  rglContainer_widget *v8; // r6
  rglContainer_widget *v9; // r6
  rglContainer_widget *v10; // r6
  rglContainer_widget *v11; // r6
  rglContainer_widget *v12; // r6
  int v13; // r0
  rglContainer_widget *v14; // r6
  char *text; // r0
  char *v16; // r0
  rglContainer_widget *v17; // r7
  int v18; // r7
  rglString *v19; // r6
  _BOOL4 v20; // r0
  int v21; // r3
  char *v22; // r0
  int v23; // r0
  int v24; // r7
  int v25; // r8
  int v26; // r5
  rglMesh *copy; // r5
  rglMesh *v28; // r5
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  char *v35; // r5
  char *v36; // r1
  unsigned int v37; // r0
  int v38; // r6
  int v39; // r7
  char *v40; // r2
  char *v41; // r1
  unsigned int v42; // r0
  int v43; // r6
  int v44; // r7
  char *i; // r2
  int v46; // r6
  unsigned int v47; // r0
  int v48; // r7
  char *v49; // r1
  char *j; // r2
  _DWORD *v51; // r2
  char *v52; // r1
  unsigned int v53; // r0
  int v54; // r6
  int v55; // r7
  char *k; // r2
  _DWORD *v57; // r2
  char *v58; // r1
  unsigned int v59; // r0
  int v60; // r6
  int v61; // r7
  char *m; // r2
  int v63; // r7
  char *v64; // r1
  char *n; // r2
  _DWORD *v66; // r2
  unsigned int v67; // r0
  char *ii; // r2
  _DWORD *v69; // r2
  char *v70; // r1
  unsigned int v71; // r0
  int v72; // r6
  int v73; // r7
  char *jj; // r2
  _DWORD *v75; // r2
  char *v76; // r1
  unsigned int v77; // r0
  int v78; // r8
  int v79; // r7
  char *kk; // r2
  int v81; // r0
  int mm; // r0
  int v83; // r1
  char *v85; // r0
  char *v86; // r0
  rglContainer_widget *v87; // r7
  float v88[2]; // [sp+18h] [bp-1480h] BYREF
  float v89[3]; // [sp+20h] [bp-1478h] BYREF
  int v90; // [sp+2Ch] [bp-146Ch] BYREF
  float v91[2]; // [sp+30h] [bp-1468h] BYREF
  _DWORD v92[2]; // [sp+38h] [bp-1460h] BYREF
  float v93[2]; // [sp+40h] [bp-1458h] BYREF
  _BYTE v94[16]; // [sp+48h] [bp-1450h] BYREF
  _BYTE v95[144]; // [sp+58h] [bp-1440h] BYREF
  _BYTE v96[144]; // [sp+E8h] [bp-13B0h] BYREF
  _BYTE v97[144]; // [sp+178h] [bp-1320h] BYREF
  _DWORD v98[36]; // [sp+208h] [bp-1290h] BYREF
  int v99; // [sp+298h] [bp-1200h] BYREF
  float v100; // [sp+29Ch] [bp-11FCh] BYREF
  float v101; // [sp+2A0h] [bp-11F8h] BYREF
  float v102; // [sp+2A4h] [bp-11F4h] BYREF
  _BYTE v103[144]; // [sp+2A8h] [bp-11F0h] BYREF
  _BYTE v104[144]; // [sp+338h] [bp-1160h] BYREF
  _BYTE v105[56]; // [sp+3C8h] [bp-10D0h] BYREF
  _BYTE v106[144]; // [sp+458h] [bp-1040h] BYREF
  _BYTE v107[148]; // [sp+4E8h] [bp-FB0h] BYREF
  float v108; // [sp+57Ch] [bp-F1Ch] BYREF
  float v109; // [sp+580h] [bp-F18h] BYREF
  float v110; // [sp+584h] [bp-F14h] BYREF
  _BYTE v111[144]; // [sp+588h] [bp-F10h] BYREF
  _BYTE v112[144]; // [sp+618h] [bp-E80h] BYREF
  _BYTE v113[144]; // [sp+6A8h] [bp-DF0h] BYREF
  float v114; // [sp+738h] [bp-D60h] BYREF
  float v115; // [sp+73Ch] [bp-D5Ch] BYREF
  float v116; // [sp+740h] [bp-D58h] BYREF
  float v117; // [sp+744h] [bp-D54h] BYREF
  _BYTE v118[144]; // [sp+748h] [bp-D50h] BYREF
  _BYTE v119[40]; // [sp+7D8h] [bp-CC0h] BYREF
  int v120; // [sp+868h] [bp-C30h] BYREF
  float v121; // [sp+86Ch] [bp-C2Ch] BYREF
  float v122; // [sp+870h] [bp-C28h] BYREF
  float v123; // [sp+874h] [bp-C24h] BYREF
  _BYTE v124[144]; // [sp+878h] [bp-C20h] BYREF
  _BYTE v125[144]; // [sp+908h] [bp-B90h] BYREF
  int v126; // [sp+998h] [bp-B00h] BYREF
  float v127; // [sp+99Ch] [bp-AFCh] BYREF
  float v128; // [sp+9A0h] [bp-AF8h] BYREF
  float v129; // [sp+9A4h] [bp-AF4h] BYREF
  _BYTE v130[144]; // [sp+9A8h] [bp-AF0h] BYREF
  _BYTE v131[144]; // [sp+A38h] [bp-A60h] BYREF
  int v132; // [sp+AC8h] [bp-9D0h] BYREF
  float v133; // [sp+ACCh] [bp-9CCh] BYREF
  float v134; // [sp+AD0h] [bp-9C8h] BYREF
  float v135; // [sp+AD4h] [bp-9C4h] BYREF
  _BYTE v136[144]; // [sp+AD8h] [bp-9C0h] BYREF
  _BYTE v137[144]; // [sp+B68h] [bp-930h] BYREF
  int v138; // [sp+BF8h] [bp-8A0h] BYREF
  float v139; // [sp+BFCh] [bp-89Ch] BYREF
  float v140; // [sp+C00h] [bp-898h] BYREF
  float v141; // [sp+C04h] [bp-894h] BYREF
  _BYTE v142[144]; // [sp+C08h] [bp-890h] BYREF
  _BYTE v143[144]; // [sp+C98h] [bp-800h] BYREF
  int v144; // [sp+D28h] [bp-770h] BYREF
  float v145; // [sp+D2Ch] [bp-76Ch] BYREF
  float v146; // [sp+D30h] [bp-768h] BYREF
  float v147; // [sp+D34h] [bp-764h] BYREF
  _BYTE v148[144]; // [sp+D38h] [bp-760h] BYREF
  _BYTE v149[144]; // [sp+DC8h] [bp-6D0h] BYREF
  int v150; // [sp+E58h] [bp-640h] BYREF
  float v151; // [sp+E5Ch] [bp-63Ch] BYREF
  float v152; // [sp+E60h] [bp-638h] BYREF
  float v153; // [sp+E64h] [bp-634h] BYREF
  _BYTE v154[144]; // [sp+E68h] [bp-630h] BYREF
  _BYTE v155[144]; // [sp+EF8h] [bp-5A0h] BYREF
  int v156; // [sp+F88h] [bp-510h] BYREF
  float v157; // [sp+F8Ch] [bp-50Ch] BYREF
  float v158; // [sp+F90h] [bp-508h] BYREF
  float v159; // [sp+F94h] [bp-504h] BYREF
  _BYTE v160[104]; // [sp+F98h] [bp-500h] BYREF
  _BYTE v161[144]; // [sp+1028h] [bp-470h] BYREF
  _BYTE v162[144]; // [sp+10B8h] [bp-3E0h] BYREF
  _DWORD *v163[37]; // [sp+1148h] [bp-350h] BYREF
  _DWORD v164[3]; // [sp+11DCh] [bp-2BCh] BYREF
  int v165[16]; // [sp+11E8h] [bp-2B0h] BYREF
  _QWORD v166[59]; // [sp+1228h] [bp-270h] BYREF
  char v167[108]; // [sp+142Ch] [bp-6Ch] BYREF

  ++g_use_mt_message_handling;
  dword_45099C = 0;
  dword_4509A0 = 0;
  dword_4506B4 = dword_4506B0;
  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglSound_manager::set_mood((int)&rgl_sound_manager, 0x400000);
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v162, "initial");
  v2 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v162);
  *(_DWORD *)v2 = off_3D38B8;
  *(_BYTE *)(v2 + 876) = 0;
  *(_DWORD *)(v2 + 420) = -1222130260;
  *(_DWORD *)(v2 + 424) = -1222130260;
  v3 = *(_DWORD *)(v2 + 680);
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 112))(v3, v2);
    v4 = *(void (***)(rglPopup *__hidden))v2;
  }
  else
  {
    *(_DWORD *)(v2 + 412) = -1222130260;
    v4 = off_3D38B8;
    *(_DWORD *)(v2 + 416) = -1222130260;
  }
  v4[29]((rglPopup *)v2);
  v5 = *(void (__fastcall **)(int, _QWORD *))(*(_DWORD *)v2 + 120);
  v166[0] = 0x3F4001503F8000A8LL;
  v5(v2, v166);
  rglWindow_manager::add_popup((int)rgl_window_manager, v2);
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v162);
  byte_3F3635 = 1;
  dword_3F3638 = -16777216;
  HIBYTE(word_3EA918) = 1;
  byte_3EA91A = 1;
  if ( dword_451408 )
  {
    v6 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v161, "tutorial_button");
    rglString::rglString((rglString *)v160, "ui_start_tutorial");
    v156 = 0;
    v157 = 0.0;
    v158 = -1.0;
    v159 = -1.0;
    *((_DWORD *)this + 126) = widget_create_transparent_button(
                                v6,
                                (const rglString *)v161,
                                (const rglString *)v160,
                                &v159,
                                &v158,
                                &v157,
                                &v156);
    rglString::~rglString((rglString *)v160);
    rglString::~rglString((rglString *)v161);
  }
  else
  {
    *((_DWORD *)this + 126) = 0;
  }
  if ( dword_45140C )
  {
    v7 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v155, "start_new_game_button");
    rglString::rglString((rglString *)v154, "ui_start_a_new_game");
    v150 = 0;
    v151 = 0.0;
    v152 = -1.0;
    v153 = -1.0;
    *((_DWORD *)this + 127) = widget_create_transparent_button(
                                v7,
                                (const rglString *)v155,
                                (const rglString *)v154,
                                &v153,
                                &v152,
                                &v151,
                                &v150);
    rglString::~rglString((rglString *)v154);
    rglString::~rglString((rglString *)v155);
    v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v149, "resume_game_button");
    rglString::rglString((rglString *)v148, "ui_restore_a_saved_game");
    v144 = 0;
    v145 = 0.0;
    v146 = -1.0;
    v147 = -1.0;
    *((_DWORD *)this + 129) = widget_create_transparent_button(
                                v8,
                                (const rglString *)v149,
                                (const rglString *)v148,
                                &v147,
                                &v146,
                                &v145,
                                &v144);
    rglString::~rglString((rglString *)v148);
    rglString::~rglString((rglString *)v149);
  }
  else
  {
    *((_DWORD *)this + 127) = 0;
    *((_DWORD *)this + 129) = 0;
  }
  if ( dword_451410 )
  {
    v9 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v143, "multiplayer_button");
    rglString::rglString((rglString *)v142, "ui_multiplayer");
    v138 = 0;
    v139 = 0.0;
    v140 = -1.0;
    v141 = -1.0;
    *((_DWORD *)this + 128) = widget_create_transparent_button(
                                v9,
                                (const rglString *)v143,
                                (const rglString *)v142,
                                &v141,
                                &v140,
                                &v139,
                                &v138);
    rglString::~rglString((rglString *)v142);
    rglString::~rglString((rglString *)v143);
  }
  else
  {
    *((_DWORD *)this + 128) = 0;
  }
  v10 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v137, "custom_battle_button");
  rglString::rglString((rglString *)v136, "ui_custom_battle");
  v132 = 0;
  v133 = 0.0;
  v134 = -1.0;
  v135 = -1.0;
  *((_DWORD *)this + 130) = widget_create_transparent_button(
                              v10,
                              (const rglString *)v137,
                              (const rglString *)v136,
                              &v135,
                              &v134,
                              &v133,
                              &v132);
  rglString::~rglString((rglString *)v136);
  rglString::~rglString((rglString *)v137);
  v11 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v131, "options_button");
  rglString::rglString((rglString *)v130, "ui_options");
  v126 = 0;
  v127 = 0.0;
  v128 = -1.0;
  v129 = -1.0;
  *((_DWORD *)this + 131) = widget_create_transparent_button(
                              v11,
                              (const rglString *)v131,
                              (const rglString *)v130,
                              &v129,
                              &v128,
                              &v127,
                              &v126);
  rglString::~rglString((rglString *)v130);
  rglString::~rglString((rglString *)v131);
  v12 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v125, "credits_button");
  rglString::rglString((rglString *)v124, "ui_credits");
  v120 = 0;
  v121 = 0.0;
  v122 = -1.0;
  v123 = -1.0;
  *((_DWORD *)this + 132) = widget_create_transparent_button(
                              v12,
                              (const rglString *)v125,
                              (const rglString *)v124,
                              &v123,
                              &v122,
                              &v121,
                              &v120);
  rglString::~rglString((rglString *)v124);
  rglString::~rglString((rglString *)v125);
  v13 = *((_DWORD *)this + 128);
  if ( v13 && !rgl_full_mode_activated )
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 228))(v13);
  if ( dword_7BABA4 < 0 )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 130) + 228))(*((_DWORD *)this + 130));
  v14 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v119, "game_logo");
  rglString::rglString((rglString *)v118, "warrider_logo");
  v114 = 0.0;
  v115 = 0.0;
  v116 = -1.0;
  v117 = -1.0;
  *((_DWORD *)this + 136) = widget_create_image(
                              v14,
                              (const rglString *)v119,
                              (const rglString *)v118,
                              &v117,
                              &v116,
                              &v115,
                              &v114);
  rglString::~rglString((rglString *)v118);
  rglString::~rglString((rglString *)v119);
  rgl_snprintf(v167, 0x40u, "%d.%d%d%d", 1, 1, 5, 8);
  rglString::rglString((rglString *)v113, "ui_version_value");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v113);
  v16 = rglString::char_p((rglString *)text);
  rgl_snprintf((char *)v166, 0x200u, v16, v167);
  rglString::~rglString((rglString *)v113);
  v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v112, "version_info");
  rglString::rglString((rglString *)v111, (const char *)v166);
  v109 = -1.0;
  v108 = 0.0;
  v110 = -1.0;
  *((_DWORD *)this + 134) = widget_create_text(
                              v17,
                              (const rglString *)v112,
                              (const rglString *)v111,
                              &v110,
                              &v109,
                              &v108);
  rglString::~rglString((rglString *)v111);
  rglString::~rglString((rglString *)v112);
  if ( module_version_no >= 1 && rglString::operator!=((int)selected_module_name, "Native") == 1 )
  {
    rglString::rglString((rglString *)v107, "initial_module_version_info_position_x");
    v18 = -1;
    v19 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v18 >= (int)off_7B1498 )
      {
        rglString::~rglString((rglString *)v107);
        goto LABEL_27;
      }
      v20 = rglString::same_as(v19, (const rglString *)v107);
      v19 = (rglString *)((char *)v19 + 288);
    }
    while ( !v20 );
    rglString::~rglString((rglString *)v107);
    if ( v18 < 0 )
      goto LABEL_27;
    v21 = module_version_no / 1000;
    if ( 100 * (module_version_no / 100) == module_version_no )
      rgl_snprintf((char *)v165, 0x40u, "%d.%d", v21, module_version_no / 100 % 10);
    else
      rgl_snprintf(
        (char *)v165,
        0x40u,
        "%d.%d%d%d",
        v21,
        module_version_no / 100 % 10,
        module_version_no / 10 % 10,
        module_version_no % 10);
    rglString::rglString((rglString *)v163, (const rglString *)selected_module_name);
    rglString::rglString((rglString *)v106, " ");
    rglString::append((rglString *)v163, (const rglString *)v106);
    rglString::~rglString((rglString *)v106);
    rglString::rglString((rglString *)v105, "ui_version_value");
    v85 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v105);
    v86 = rglString::char_p((rglString *)v85);
    rgl_snprintf((char *)v166, 0x200u, v86, v165);
    rglString::~rglString((rglString *)v105);
    rglString::rglString((rglString *)v104, (const char *)v166);
    rglString::append((rglString *)v163, (const rglString *)v104);
    rglString::~rglString((rglString *)v104);
    v87 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v103, "module_version_info");
    v100 = 0.0;
    v101 = -1.0;
    v102 = -1.0;
    *((_DWORD *)this + 135) = widget_create_text(
                                v87,
                                (const rglString *)v103,
                                (const rglString *)v163,
                                &v102,
                                &v101,
                                &v100);
    rglString::~rglString((rglString *)v103);
    rglString::~rglString((rglString *)v163);
  }
  else
  {
LABEL_27:
    *((_DWORD *)this + 135) = 0;
  }
  v22 = rglString::char_p((rglString *)selected_module_name);
  compile_save_games(v165, &v99, (int *)this + 137, v22);
  if ( *((_DWORD *)this + 137) == -1 )
  {
    v23 = *((_DWORD *)this + 127);
    if ( v23 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v23 + 228))(v23);
  }
  v24 = 0;
  Presentation_container::init((int)this + 448, *((_DWORD **)this + 110), dword_7BAB8C, 0);
  if ( *((int *)this + 115) <= 0 )
  {
    rglString::rglString((rglString *)v97, "mesh_");
    rglString::rglString((rglString *)v96, "main_menu_background");
    rglString::operator+(v98, (int)v97, (int)v96);
    v25 = -1;
    if ( SHIDWORD(game_mesh_manager) > 0 )
    {
      v26 = 152;
      while ( !rglString::same_as((rglString *)(LODWORD(game_mesh_manager) + v26), (const rglString *)v98) )
      {
        ++v24;
        v26 += 332;
        if ( v24 >= SHIDWORD(game_mesh_manager) )
          goto LABEL_38;
      }
      v25 = v24;
    }
LABEL_38:
    rglString::~rglString((rglString *)v98);
    rglString::~rglString((rglString *)v96);
    rglString::~rglString((rglString *)v97);
    if ( v25 < 0 )
    {
      rglString::rglString((rglString *)v95, "main_menu_nord");
      v28 = (rglMesh *)rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v95);
      rglString::~rglString((rglString *)v95);
      if ( v28 )
      {
        if ( !Initial_window::activate(void)::warning_shown )
        {
          v29 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                  &rgl_log,
                  "\nWARNING: This module does not have a valid \"");
          v30 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v29 + 16))(v29, "main_menu_background");
          v31 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v30 + 16))(v30, "\" mesh, loading default \"");
          v32 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v31 + 16))(v31, "main_menu_nord");
          (*(void (__fastcall **)(int, const char *))(*(_DWORD *)v32 + 16))(v32, "\" mesh!\n");
        }
        copy = (rglMesh *)rglMesh::create_copy(v28);
      }
      else
      {
        if ( !Initial_window::activate(void)::warning_shown )
          rgl_warning(
            "This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!",
            "main_menu_background",
            "main_menu_nord");
        copy = (rglMesh *)operator new(0x310u);
        rglMesh::rglMesh(copy);
        v33 = dword_3E5FB8;
        if ( !dword_3E5FB8 )
        {
          rglString::rglString((rglString *)v163, "default");
          dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v163);
          rglString::~rglString((rglString *)v163);
          v33 = dword_3E5FB8;
        }
        *((_DWORD *)copy + 77) = v33;
        memset(v94, 0, 12);
        v92[0] = 0;
        v92[1] = 0;
        v93[0] = 1.0;
        v91[0] = 1.0;
        v93[1] = 1.0;
        v91[1] = 1.0;
        v90 = -4473925;
        rglMesh::add_rectangle((int)copy, (int)v94, v93, (int)v92, v91, &v90);
      }
      Initial_window::activate(void)::warning_shown = 1;
    }
    else
    {
      copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, v25);
    }
    if ( copy )
      (*(void (__fastcall **)(_DWORD, _DWORD, rglMesh *))(**((_DWORD **)this + 110) + 144))(
        *((_DWORD *)this + 110),
        0,
        copy);
  }
  v34 = *(_DWORD *)(*((_DWORD *)this + 110) + 448);
  if ( v34 )
  {
    v88[0] = 1.0;
    v88[1] = 0.7505;
    v89[0] = 0.0;
    v89[1] = 0.0;
    rglMesh::rescale_mesh_2d(v34, v89, v88);
  }
  v35 = (char *)this + 328;
  off_7B8FDC = 0;
  v36 = (char *)this + 328;
  v37 = *((_DWORD *)this + 126);
  v38 = *((_DWORD *)this + 127);
  v39 = *((_DWORD *)this + 132);
  v164[0] = v37;
  v40 = (char *)*((_DWORD *)this + 83);
  if ( v40 )
  {
    v36 = (char *)this + 328;
    do
    {
      while ( *((_DWORD *)v40 + 4) < v37 )
      {
        v40 = (char *)*((_DWORD *)v40 + 3);
        if ( !v40 )
          goto LABEL_60;
      }
      v36 = v40;
      v40 = (char *)*((_DWORD *)v40 + 2);
    }
    while ( v40 );
  }
LABEL_60:
  if ( v36 == v35 || *((_DWORD *)v36 + 4) > v37 )
  {
    v163[0] = v164;
    v36 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v36,
                    (int)&unk_3B2B78,
                    v163);
  }
  *((_DWORD *)v36 + 5) = 0;
  *((_DWORD *)v36 + 6) = 0;
  *((_DWORD *)v36 + 7) = v39;
  *((_DWORD *)v36 + 8) = v38;
  v41 = (char *)this + 328;
  v42 = *((_DWORD *)this + 127);
  v43 = *((_DWORD *)this + 126);
  v44 = *((_DWORD *)this + 129);
  v164[0] = v42;
  for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
  {
    while ( *((_DWORD *)i + 4) >= v42 )
    {
      v41 = i;
      i = (char *)*((_DWORD *)i + 2);
      if ( !i )
        goto LABEL_68;
    }
  }
LABEL_68:
  if ( v41 == v35 || *((_DWORD *)v41 + 4) > v42 )
  {
    v163[0] = v164;
    v41 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v41,
                    (int)&unk_3B2B78,
                    v163);
  }
  *((_DWORD *)v41 + 5) = 0;
  *((_DWORD *)v41 + 6) = 0;
  *((_DWORD *)v41 + 7) = v43;
  *((_DWORD *)v41 + 8) = v44;
  v46 = *((_DWORD *)this + 127);
  v47 = *((_DWORD *)this + 129);
  if ( dword_451410 )
  {
    v48 = *((_DWORD *)this + 128);
    v49 = (char *)this + 328;
    v164[0] = *((_DWORD *)this + 129);
    for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
    {
      while ( *((_DWORD *)j + 4) >= v47 )
      {
        v49 = j;
        j = (char *)*((_DWORD *)j + 2);
        if ( !j )
          goto LABEL_77;
      }
    }
LABEL_77:
    if ( v49 == v35 || *((_DWORD *)v49 + 4) > v47 )
    {
      v163[0] = v164;
      v49 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v49,
                      (int)&unk_3B2B78,
                      v163);
    }
    v51 = v49 + 24;
    *((_DWORD *)v49 + 5) = 0;
    v52 = (char *)this + 328;
    *v51 = 0;
    v51[1] = v46;
    v51[2] = v48;
    v53 = *((_DWORD *)this + 128);
    v54 = *((_DWORD *)this + 129);
    v55 = *((_DWORD *)this + 130);
    v164[0] = v53;
    for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
    {
      while ( *((_DWORD *)k + 4) >= v53 )
      {
        v52 = k;
        k = (char *)*((_DWORD *)k + 2);
        if ( !k )
          goto LABEL_85;
      }
    }
LABEL_85:
    if ( v52 == v35 || *((_DWORD *)v52 + 4) > v53 )
    {
      v163[0] = v164;
      v52 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v52,
                      (int)&unk_3B2B78,
                      v163);
    }
    v57 = v52 + 24;
    *((_DWORD *)v52 + 5) = 0;
    v58 = (char *)this + 328;
    *v57 = 0;
    v57[1] = v54;
    v57[2] = v55;
    v59 = *((_DWORD *)this + 130);
    v60 = *((_DWORD *)this + 128);
    v61 = *((_DWORD *)this + 131);
    v164[0] = v59;
    for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
    {
      while ( *((_DWORD *)m + 4) >= v59 )
      {
        v58 = m;
        m = (char *)*((_DWORD *)m + 2);
        if ( !m )
          goto LABEL_93;
      }
    }
LABEL_93:
    if ( v58 == v35 || *((_DWORD *)v58 + 4) > v59 )
    {
      v163[0] = v164;
LABEL_112:
      v58 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v58,
                      (int)&unk_3B2B78,
                      v163);
    }
  }
  else
  {
    v63 = *((_DWORD *)this + 130);
    v64 = (char *)this + 328;
    v164[0] = *((_DWORD *)this + 129);
    for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
    {
      while ( *((_DWORD *)n + 4) >= v47 )
      {
        v64 = n;
        n = (char *)*((_DWORD *)n + 2);
        if ( !n )
          goto LABEL_101;
      }
    }
LABEL_101:
    if ( v64 == v35 || *((_DWORD *)v64 + 4) > v47 )
    {
      v163[0] = v164;
      v64 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v64,
                      (int)&unk_3B2B78,
                      v163);
    }
    v66 = v64 + 24;
    *((_DWORD *)v64 + 5) = 0;
    v58 = (char *)this + 328;
    *v66 = 0;
    v66[1] = v46;
    v66[2] = v63;
    v67 = *((_DWORD *)this + 130);
    v60 = *((_DWORD *)this + 129);
    v61 = *((_DWORD *)this + 131);
    v164[0] = v67;
    for ( ii = (char *)*((_DWORD *)this + 83); ii; ii = (char *)*((_DWORD *)ii + 3) )
    {
      while ( *((_DWORD *)ii + 4) >= v67 )
      {
        v58 = ii;
        ii = (char *)*((_DWORD *)ii + 2);
        if ( !ii )
          goto LABEL_109;
      }
    }
LABEL_109:
    if ( v58 == v35 || *((_DWORD *)v58 + 4) > v67 )
    {
      v163[0] = v164;
      goto LABEL_112;
    }
  }
  v69 = v58 + 24;
  *((_DWORD *)v58 + 5) = 0;
  v70 = (char *)this + 328;
  *v69 = 0;
  v69[1] = v60;
  v69[2] = v61;
  v71 = *((_DWORD *)this + 131);
  v72 = *((_DWORD *)this + 130);
  v73 = *((_DWORD *)this + 132);
  v164[0] = v71;
  for ( jj = (char *)*((_DWORD *)this + 83); jj; jj = (char *)*((_DWORD *)jj + 3) )
  {
    while ( *((_DWORD *)jj + 4) >= v71 )
    {
      v70 = jj;
      jj = (char *)*((_DWORD *)jj + 2);
      if ( !jj )
        goto LABEL_118;
    }
  }
LABEL_118:
  if ( v70 == v35 || *((_DWORD *)v70 + 4) > v71 )
  {
    v163[0] = v164;
    v70 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v70,
                    (int)&unk_3B2B78,
                    v163);
  }
  v75 = v70 + 24;
  *((_DWORD *)v70 + 5) = 0;
  v76 = (char *)this + 328;
  *v75 = 0;
  v75[1] = v72;
  v75[2] = v73;
  v77 = *((_DWORD *)this + 132);
  v78 = *((_DWORD *)this + 126);
  v79 = *((_DWORD *)this + 131);
  v164[0] = v77;
  for ( kk = (char *)*((_DWORD *)this + 83); kk; kk = (char *)*((_DWORD *)kk + 3) )
  {
    while ( *((_DWORD *)kk + 4) >= v77 )
    {
      v76 = kk;
      kk = (char *)*((_DWORD *)kk + 2);
      if ( !kk )
        goto LABEL_126;
    }
  }
LABEL_126:
  if ( v76 == v35 || *((_DWORD *)v76 + 4) > v77 )
  {
    v163[0] = v164;
    v76 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    (int)this + 324,
                    (int)v76,
                    (int)&unk_3B2B78,
                    v163);
  }
  *((_DWORD *)v76 + 5) = 0;
  *((_DWORD *)v76 + 6) = 0;
  *((_DWORD *)v76 + 7) = v79;
  *((_DWORD *)v76 + 8) = v78;
  v81 = *((_DWORD *)this + 126);
  *((_DWORD *)this + 99) = v81;
  if ( v81 )
  {
    if ( (*(_BYTE *)(v81 + 444) & 3) != 0 )
    {
      for ( mm = *((_DWORD *)this + 84); (char *)mm != v35; mm = sub_3546D0(mm) )
      {
        v83 = *(_DWORD *)(mm + 16);
        if ( v83 && (*(_BYTE *)(v83 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v83;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v81;
      *((_DWORD *)this + 102) = 0;
    }
  }
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
