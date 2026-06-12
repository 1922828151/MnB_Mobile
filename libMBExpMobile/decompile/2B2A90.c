/*
 * func-name: _ZN19Conversation_window20refresh_conversationEiRi
 * func-address: 0x2b2a90
 * export-type: decompile
 * callers: 0x2af904, 0x2b1940
 * callees: 0x512bc, 0x517fc, 0x51b44, 0x51c88, 0xa5254, 0xad160, 0xc9aa4, 0xc9c60, 0xc9e4c, 0xc9fec, 0xca1f8, 0xca7dc, 0xca7f4, 0xca804, 0x11e954, 0x129ce4, 0x13e798, 0x1b85dc, 0x1f7274, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e318, 0x210c24, 0x2150bc, 0x26c444, 0x3546d0
 */

int __fastcall Conversation_window::refresh_conversation(Conversation_window *this, int a2, int *a3)
{
  int v6; // r0
  int *v7; // r11
  unsigned int utterer_id; // r0
  Conversation_window *v9; // r5
  char *name; // r0
  char *v11; // r0
  int v12; // r7
  void (__fastcall *v13)(char *, int, _BYTE *); // r4
  int v14; // r6
  void (__fastcall *v15)(int *, int, _BYTE *); // r7
  char *v16; // r5
  int i; // r4
  int v18; // r1
  int v19; // r6
  rglString *v20; // r5
  _BOOL4 v21; // r0
  char *v22; // r0
  float v23; // s18
  int v24; // r8
  float v25; // s16
  rglString *v26; // r11
  int v27; // r2
  int v28; // r5
  int v29; // r5
  rglString *v30; // r4
  _BOOL4 v31; // r0
  char *v32; // r0
  float v33; // s22
  int v34; // r5
  rglString *v35; // r4
  _BOOL4 v36; // r0
  char *v37; // r0
  float v38; // s24
  int v39; // r5
  rglString *v40; // r4
  _BOOL4 v41; // r0
  char *v42; // r0
  float v43; // s26
  int v44; // r5
  rglString *v45; // r4
  _BOOL4 v46; // r0
  char *v47; // r0
  int v48; // r5
  rglString *v49; // r4
  _BOOL4 v50; // r0
  char *v51; // r0
  float v52; // s28
  float v53; // s30
  float v54; // s17
  float v55; // s19
  int v56; // r0
  void (__fastcall *v57)(int, int *); // r2
  float v58; // s22
  int v59; // r1
  float v60; // r0
  int v61; // r0
  void (__fastcall *v62)(int, int *); // r2
  int v63; // r0
  void (__fastcall *v64)(int, float *); // r2
  int v65; // r0
  void (__fastcall *v66)(int, _DWORD *); // r2
  int v67; // r0
  void (__fastcall *v68)(int, float *); // r2
  _DWORD *v69; // r0
  _DWORD *v70; // r7
  rglMesh *mesh; // r0
  rglString *v72; // r9
  int copy; // r11
  float v74; // s22
  int v75; // r2
  rglMesh *v76; // r0
  int v77; // r5
  int v78; // r1
  char v79; // r7
  int v80; // r3
  int *v81; // r4
  int v82; // r6
  int v83; // r4
  int v84; // r7
  int v85; // r6
  _DWORD *v86; // r4
  int v87; // r1
  int v88; // r10
  unsigned int v89; // r0
  int v90; // r9
  _DWORD *v91; // r2
  _DWORD *j; // r1
  _DWORD *v93; // r2
  _DWORD *k; // r1
  _DWORD *v95; // r2
  int v96; // r0
  int m; // r0
  int v98; // r1
  int v99; // r6
  rglString *v100; // r5
  _BOOL4 v101; // r0
  char *v102; // r0
  int v103; // r0
  float v104; // s2
  float v105; // s0
  float v106; // s4
  const void *v108; // [sp+24h] [bp-39F4h]
  int sentence_option_flags; // [sp+28h] [bp-39F0h]
  _DWORD *v110; // [sp+2Ch] [bp-39ECh]
  int v111; // [sp+30h] [bp-39E8h]
  int *v112; // [sp+34h] [bp-39E4h]
  Conversation_window *v113; // [sp+38h] [bp-39E0h]
  _BYTE v114[144]; // [sp+48h] [bp-39D0h] BYREF
  _DWORD v115[1024]; // [sp+D8h] [bp-3940h] BYREF
  float v116[4]; // [sp+10D8h] [bp-2940h] BYREF
  _BYTE v117[144]; // [sp+10E8h] [bp-2930h] BYREF
  float v118[4]; // [sp+1178h] [bp-28A0h] BYREF
  _BYTE v119[144]; // [sp+1188h] [bp-2890h] BYREF
  int v120; // [sp+1218h] [bp-2800h] BYREF
  int v121[2]; // [sp+1220h] [bp-27F8h] BYREF
  float v122[2]; // [sp+1228h] [bp-27F0h] BYREF
  _DWORD v123[2]; // [sp+1230h] [bp-27E8h] BYREF
  float v124[2]; // [sp+1238h] [bp-27E0h] BYREF
  int v125; // [sp+1240h] [bp-27D8h]
  float v126; // [sp+1244h] [bp-27D4h]
  int v127; // [sp+1248h] [bp-27D0h] BYREF
  int v128; // [sp+124Ch] [bp-27CCh] BYREF
  _DWORD v129[2]; // [sp+1250h] [bp-27C8h] BYREF
  _BYTE v130[144]; // [sp+1258h] [bp-27C0h] BYREF
  _BYTE v131[144]; // [sp+12E8h] [bp-2730h] BYREF
  _BYTE v132[136]; // [sp+1378h] [bp-26A0h] BYREF
  _BYTE v133[144]; // [sp+1408h] [bp-2610h] BYREF
  _BYTE v134[144]; // [sp+1498h] [bp-2580h] BYREF
  _BYTE v135[144]; // [sp+1528h] [bp-24F0h] BYREF
  _DWORD v136[36]; // [sp+15B8h] [bp-2460h] BYREF
  _BYTE v137[144]; // [sp+1648h] [bp-23D0h] BYREF
  int v138; // [sp+16D8h] [bp-2340h] BYREF
  _BYTE v139[144]; // [sp+16E0h] [bp-2338h] BYREF
  _BYTE v140[144]; // [sp+1770h] [bp-22A8h] BYREF
  char v141[8]; // [sp+1800h] [bp-2218h] BYREF
  _BYTE v142[148]; // [sp+1808h] [bp-2210h] BYREF
  int v143; // [sp+189Ch] [bp-217Ch] BYREF
  int v144; // [sp+18A0h] [bp-2178h] BYREF
  _DWORD *v145[2006]; // [sp+18A8h] [bp-2170h] BYREF
  char v146[364]; // [sp+38ACh] [bp-16Ch] BYREF

  rglWidget_gamepad_controller::clear((Conversation_window *)((char *)this + 320));
  v6 = *((_DWORD *)this + 1224);
  v7 = (int *)((char *)this + 4896);
  if ( v6 < 2 )
  {
    if ( v6 == 1 )
    {
      Conversation_manager::process_sentence((Conversation_manager *)&conversation_man, dword_2732D1C);
    }
    else if ( a2 == -2 )
    {
      *a3 = Conversation_manager::get_window_change((Conversation_manager *)&conversation_man);
      goto LABEL_8;
    }
  }
  else if ( a2 >= 0 )
  {
    Conversation_manager::process_sentence(
      (Conversation_manager *)&conversation_man,
      (_DWORD *)&conversation_man + 39 * a2 + 10);
    *a3 = Conversation_manager::get_window_change((Conversation_manager *)&conversation_man);
LABEL_8:
    Conversation_manager::process_partner_sentence((Conversation_manager *)&conversation_man);
  }
  utterer_id = Conversation_manager::get_utterer_id((Conversation_manager *)&conversation_man);
  v9 = this;
  v113 = this;
  *((_DWORD *)this + 1255) = utterer_id;
  name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * utterer_id));
  v11 = rglString::char_p((rglString *)name);
  snprintf(v146, 0x100u, "%s:", v11);
  v12 = *((_DWORD *)this + 193);
  v13 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v12 + 204);
  rglString::rglString((rglString *)v142, v146);
  v13(v141, v12, v142);
  rglString::~rglString((rglString *)v142);
  v14 = *((_DWORD *)this + 194);
  v15 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v14 + 204);
  rglString::rglString((rglString *)v139, (const rglString *)&unk_2780D20);
  rglString::remove_capped_parts((rglString *)v140, (int)v139);
  v15(&v138, v14, v140);
  rglString::~rglString((rglString *)v140);
  rglString::~rglString((rglString *)v139);
  v16 = (char *)v9 + 800;
  for ( i = 0; i != 1024; ++i )
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)&v16[4 * i] + 220))(*(_DWORD *)&v16[4 * i]);
  v108 = v16;
  v112 = v7;
  Conversation_manager::get_player_sentence_options((Conversation_manager *)&conversation_man, v7);
  v18 = **((_DWORD **)v113 + 195);
  if ( *v7 < 2 )
  {
    (*(void (**)(void))(v18 + 224))();
  }
  else
  {
    (*(void (**)(void))(v18 + 220))();
    rglString::rglString((rglString *)v137, "conv_sentence_y_a");
    v19 = -1;
    v20 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v19 >= (int)off_7B1498 )
      {
        v23 = 0.0;
        goto LABEL_20;
      }
      v21 = rglString::same_as(v20, (const rglString *)v137);
      v20 = (rglString *)((char *)v20 + 288);
    }
    while ( !v21 );
    if ( v19 < 0 )
    {
      v23 = 0.0;
    }
    else
    {
      v22 = rglString::char_p((rglString *)((char *)v20 - 144));
      v23 = strtod(v22, 0);
    }
LABEL_20:
    rglString::~rglString((rglString *)v137);
    v24 = *v7;
    if ( *v7 >= 1 )
    {
      v25 = 0.0;
      v26 = (rglString *)v136;
      v27 = 0;
      do
      {
        v28 = v27;
        v111 = v27;
        v110 = (_DWORD *)((char *)v113 + 4 * v27 + 800);
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v110 + 224))(*v110);
        Conversation_manager::get_sentence_option_text((Conversation_manager *)v135, (int)&conversation_man, v28);
        rglString::remove_capped_parts(v26, (int)v135);
        rglString::~rglString((rglString *)v135);
        sentence_option_flags = Conversation_manager::get_sentence_option_flags(
                                  (Conversation_manager *)&conversation_man,
                                  v28);
        rglString::rglString((rglString *)v134, "conv_sentence_x");
        v29 = -1;
        v30 = (rglString *)game_variables_ini;
        while ( ++v29 < (int)off_7B1498 )
        {
          v31 = rglString::same_as(v30, (const rglString *)v134);
          v30 = (rglString *)((char *)v30 + 288);
          if ( v31 )
          {
            if ( v29 >= 0 )
            {
              v32 = rglString::char_p((rglString *)((char *)v30 - 144));
              v33 = strtod(v32, 0);
              goto LABEL_28;
            }
            break;
          }
        }
        v33 = 0.0;
LABEL_28:
        rglString::~rglString((rglString *)v134);
        rglString::rglString((rglString *)v133, "conv_sentence_text_x");
        v34 = -1;
        v35 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v34 >= (int)off_7B1498 )
          {
            v38 = 0.0;
            goto LABEL_35;
          }
          v36 = rglString::same_as(v35, (const rglString *)v133);
          v35 = (rglString *)((char *)v35 + 288);
        }
        while ( !v36 );
        if ( v34 < 0 )
        {
          v38 = 0.0;
        }
        else
        {
          v37 = rglString::char_p((rglString *)((char *)v35 - 144));
          v38 = strtod(v37, 0);
        }
LABEL_35:
        rglString::~rglString((rglString *)v133);
        rglString::rglString((rglString *)v132, "conv_sentence_width_ratio");
        v39 = -1;
        v40 = (rglString *)game_variables_ini;
        do
        {
          if ( ++v39 >= (int)off_7B1498 )
          {
            v43 = 0.0;
            goto LABEL_42;
          }
          v41 = rglString::same_as(v40, (const rglString *)v132);
          v40 = (rglString *)((char *)v40 + 288);
        }
        while ( !v41 );
        if ( v39 < 0 )
        {
          v43 = 0.0;
        }
        else
        {
          v42 = rglString::char_p((rglString *)((char *)v40 - 144));
          v43 = strtod(v42, 0);
        }
LABEL_42:
        rglString::~rglString((rglString *)v132);
        rglString::rglString((rglString *)v131, "conv_sentence_button_height");
        v44 = -1;
        v45 = (rglString *)game_variables_ini;
        while ( ++v44 < (int)off_7B1498 )
        {
          v46 = rglString::same_as(v45, (const rglString *)v131);
          v45 = (rglString *)((char *)v45 + 288);
          if ( v46 )
          {
            if ( v44 >= 0 )
            {
              v47 = rglString::char_p((rglString *)((char *)v45 - 144));
              strtod(v47, 0);
            }
            break;
          }
        }
        rglString::~rglString((rglString *)v131);
        rglString::rglString((rglString *)v130, "conv_sentence_size_y");
        v48 = -1;
        v49 = (rglString *)game_variables_ini;
        while ( ++v48 < (int)off_7B1498 )
        {
          v50 = rglString::same_as(v49, (const rglString *)v130);
          v49 = (rglString *)((char *)v49 + 288);
          if ( v50 )
          {
            if ( v48 >= 0 )
            {
              v51 = rglString::char_p((rglString *)((char *)v49 - 144));
              v52 = strtod(v51, 0);
              goto LABEL_53;
            }
            break;
          }
        }
        v52 = 0.0;
LABEL_53:
        rglString::~rglString((rglString *)v130);
        v143 = 2048;
        sub_26C444((int)v26, (int)v145, &v143, &v144);
        v53 = v52 * 0.65;
        v54 = (float)(v52 * 23.5) + -0.02;
        v55 = (float)((float)(v52 * 0.65) * (float)v144) * 0.39;
        if ( v55 > v54 && (sentence_option_flags & 0x80000) != 0 )
        {
          v61 = *v110;
          v62 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*v110 + 136);
          v128 = 256;
          v62(v61, &v128);
          v58 = v52;
          do
          {
            v55 = v55 - v54;
            v58 = v53 + v58;
          }
          while ( v55 > v54 );
          v59 = 1017370378;
          v60 = v58 - v53;
        }
        else
        {
          v56 = *v110;
          v57 = *(void (__fastcall **)(int, int *))(*(_DWORD *)*v110 + 136);
          v127 = 16;
          v57(v56, &v127);
          v125 = LODWORD(v33);
          v58 = v52;
          v126 = (float)(v52 * 0.5) + (float)(v53 * -0.3);
          v59 = v125;
          v60 = v126;
        }
        v129[0] = v59;
        *(float *)&v129[1] = v60;
        v63 = *v110;
        v64 = *(void (__fastcall **)(int, float *))(*(_DWORD *)*v110 + 120);
        v124[0] = v43 * v52;
        v124[1] = v58;
        v64(v63, v124);
        v65 = *v110;
        v66 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)*v110 + 124);
        *(float *)v123 = v38;
        v123[1] = 0;
        v66(v65, v123);
        v67 = *v110;
        v68 = *(void (__fastcall **)(int, float *))(*(_DWORD *)*v110 + 128);
        v122[0] = v52 * 0.65;
        v122[1] = v52 * 0.65;
        v68(v67, v122);
        (*(void (__fastcall **)(_DWORD, _DWORD *))(*(_DWORD *)*v110 + 132))(*v110, v129);
        v25 = v23 + v25;
        v69 = (_DWORD *)*v110;
        v121[0] = 1008981770;
        *(float *)&v121[1] = -v25;
        rglWidget_base::set_position(v69, v121);
        (*(void (__fastcall **)(int *, _DWORD, rglString *))(*(_DWORD *)*v110 + 204))(&v120, *v110, v26);
        v70 = v110;
        rglString::rglString((rglString *)v119, "dlg_button");
        mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v119);
        v72 = v26;
        copy = rglMesh::create_copy(mesh);
        rglString::~rglString((rglString *)v119);
        v74 = v58 / v52;
        v118[0] = 1.0;
        v118[1] = v74;
        v118[2] = 1.0;
        rglMesh::scale_vertices(copy, v118, 0, 1.0);
        v75 = copy;
        v26 = v72;
        (*(void (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v70 + 152))(*v70, 4, v75);
        rglString::rglString((rglString *)v117, "dlg_button_down");
        v76 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v117);
        v77 = rglMesh::create_copy(v76);
        rglString::~rglString((rglString *)v117);
        v116[0] = 1.0;
        v116[1] = v74;
        v116[2] = 1.0;
        rglMesh::scale_vertices(v77, v116, 0, 1.0);
        (*(void (__fastcall **)(_DWORD, int, int))(*(_DWORD *)*v70 + 152))(*v70, 3, v77);
        rglString::~rglString(v72);
        v24 = *v112;
        v27 = v111 + 1;
      }
      while ( v111 + 1 < *v112 );
    }
    qmemcpy(v115, v108, sizeof(v115));
    v78 = 0;
    do
    {
      ++v78;
      v79 = 1;
      v80 = 0;
      while ( v80 < v24 - v78 )
      {
        v81 = &v115[v80];
        v82 = *v81;
        ++v80;
        v83 = v81[1];
        if ( *(float *)(v82 + 416) < *(float *)(v83 + 416) )
        {
          *(_DWORD *)&v114[4 * v80 + 140] = v83;
          v79 = 0;
          v115[v80] = v82;
        }
      }
    }
    while ( (v79 & 1) == 0 );
    if ( v24 >= 1 )
    {
      v84 = 0;
      v85 = (int)v113 + 324;
      v86 = (_DWORD *)((char *)v113 + 328);
      do
      {
        v87 = v84++;
        v88 = 0;
        if ( v84 < v24 )
          v88 = v115[v84];
        v89 = v115[v87];
        if ( v87 < 1 )
        {
          v90 = 0;
          if ( !v87 )
          {
            v136[0] = v115[0];
            v91 = (_DWORD *)*((_DWORD *)v113 + 83);
            for ( j = (_DWORD *)((char *)v113 + 328); v91; v91 = (_DWORD *)v91[2] )
            {
              while ( v91[4] < v89 )
              {
                v91 = (_DWORD *)v91[3];
                if ( !v91 )
                  goto LABEL_78;
              }
              j = v91;
            }
LABEL_78:
            if ( j == v86 || j[4] > v89 )
            {
              v145[0] = v136;
              j = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                    v85,
                    (int)j,
                    (int)&unk_3B2B78,
                    v145);
            }
            j[5] = 0;
            j[6] = 0;
            j[7] = 0;
            goto LABEL_101;
          }
        }
        else
        {
          v90 = v115[v87 - 1];
        }
        if ( v87 == v24 - 1 )
        {
          v136[0] = v115[v87];
          v93 = (_DWORD *)*((_DWORD *)v113 + 83);
          for ( k = (_DWORD *)((char *)v113 + 328); v93; v93 = (_DWORD *)v93[2] )
          {
            while ( v93[4] < v89 )
            {
              v93 = (_DWORD *)v93[3];
              if ( !v93 )
                goto LABEL_88;
            }
            k = v93;
          }
LABEL_88:
          if ( k == v86 || k[4] > v89 )
          {
            v145[0] = v136;
            k = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                  v85,
                  (int)k,
                  (int)&unk_3B2B78,
                  v145);
          }
          *(_QWORD *)(k + 5) = 0;
          k[7] = v90;
          k[8] = 0;
          goto LABEL_102;
        }
        v136[0] = v115[v87];
        v95 = (_DWORD *)*((_DWORD *)v113 + 83);
        for ( j = (_DWORD *)((char *)v113 + 328); v95; v95 = (_DWORD *)v95[2] )
        {
          while ( v95[4] < v89 )
          {
            v95 = (_DWORD *)v95[3];
            if ( !v95 )
              goto LABEL_97;
          }
          j = v95;
        }
LABEL_97:
        if ( j == v86 || j[4] > v89 )
        {
          v145[0] = v136;
          j = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v85,
                (int)j,
                (int)&unk_3B2B78,
                v145);
        }
        j[5] = 0;
        j[6] = 0;
        j[7] = v90;
LABEL_101:
        j[8] = v88;
LABEL_102:
        v24 = *v112;
      }
      while ( v84 < *v112 );
    }
    v96 = v115[0];
    *((_DWORD *)v113 + 99) = v115[0];
    if ( v96 )
    {
      if ( (*(_BYTE *)(v96 + 444) & 3) != 0 )
      {
        for ( m = *((_DWORD *)v113 + 84);
              (Conversation_window *)m != (Conversation_window *)((char *)v113 + 328);
              m = sub_3546D0(m) )
        {
          v98 = *(_DWORD *)(m + 16);
          if ( v98 && (*(_BYTE *)(v98 + 444) & 3) == 0 )
          {
            *((_DWORD *)v113 + 80) = v98;
            *((_DWORD *)v113 + 102) = 0;
          }
        }
      }
      else
      {
        *((_DWORD *)v113 + 80) = v96;
        *((_DWORD *)v113 + 102) = 0;
      }
    }
  }
  rglString::rglString((rglString *)v114, "conv_choices_min_y");
  v99 = -1;
  v100 = (rglString *)game_variables_ini;
  while ( ++v99 < (int)off_7B1498 )
  {
    v101 = rglString::same_as(v100, (const rglString *)v114);
    v100 = (rglString *)((char *)v100 + 288);
    if ( v101 )
    {
      if ( v99 >= 0 )
      {
        v102 = rglString::char_p((rglString *)((char *)v100 - 144));
        strtod(v102, 0);
      }
      break;
    }
  }
  rglString::~rglString((rglString *)v114);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v113 + 199) + 124))(*((_DWORD *)v113 + 199));
  v103 = *(_DWORD *)(*((_DWORD *)v113 + 198) + 1852);
  v104 = *(float *)(v103 + 704);
  v105 = *(float *)(v103 + 708);
  v106 = v104
       + (float)((float)(v105 - v104)
               * (float)(1000000.0
                       / (float)(*(float *)(v103 + 4 * *(_DWORD *)(v103 + 1584) + 428) - *(float *)(v103 + 1588))));
  *(float *)(v103 + 700) = v106;
  if ( v106 >= v104 )
  {
    if ( v106 > v105 )
      *(float *)(v103 + 700) = v105;
  }
  else
  {
    *(float *)(v103 + 700) = v104;
  }
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)v113 + 198) + 1852) + 96))(
    *(_DWORD *)(*((_DWORD *)v113 + 198) + 1852),
    0x10000);
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)v113 + 198));
  Conversation_manager::play_voiceover_if_available((Conversation_manager *)&conversation_man);
  return _stack_chk_guard;
}
