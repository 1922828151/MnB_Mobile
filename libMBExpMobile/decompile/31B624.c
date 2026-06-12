/*
 * func-name: _ZN13Yes_no_window8activateEv
 * func-address: 0x31b624
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c70, 0xad160, 0x131d24, 0x1320f0, 0x132384, 0x1328a4, 0x132dac, 0x133480, 0x13e798, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x26bf50, 0x31d234, 0x352b90, 0x3546d0
 */

int __fastcall Yes_no_window::activate(Yes_no_window *this)
{
  int *text; // r0
  rglContainer_widget *v3; // r5
  _DWORD *v4; // r5
  int v5; // r0
  rglMesh *mesh; // r0
  int copy; // r6
  rglContainer_widget *v8; // r7
  int v9; // r0
  rglContainer_widget *v10; // r6
  rglContainer_widget *v11; // r7
  rglContainer_widget *v12; // r7
  unsigned int v13; // r0
  int v14; // r6
  int v15; // r7
  char *v16; // r5
  char *v17; // r2
  char *v18; // r1
  unsigned int v19; // r0
  int v20; // r6
  int v21; // r7
  char *v22; // r1
  char *mm; // r2
  rglContainer_widget *v24; // r7
  rglContainer_widget *v25; // r7
  rglContainer_widget *v26; // r7
  unsigned int v27; // r0
  int v28; // r6
  char *v29; // r5
  char *v30; // r2
  char *v31; // r1
  unsigned int v32; // r0
  int v33; // r6
  char *v34; // r1
  char *i; // r2
  rglContainer_widget *v36; // r7
  unsigned int v37; // r0
  int v38; // r5
  int v39; // r6
  char *v40; // r3
  rglContainer_widget *v41; // r7
  rglContainer_widget *v42; // r7
  rglContainer_widget *v43; // r7
  rglContainer_widget *v44; // r7
  unsigned int v45; // r0
  int v46; // r6
  int v47; // r7
  char *v48; // r5
  char *v49; // r2
  char *v50; // r1
  unsigned int v51; // r0
  int v52; // r6
  int v53; // r7
  char *v54; // r1
  char *j; // r2
  unsigned int v56; // r0
  int v57; // r6
  char *v58; // r1
  char *k; // r2
  rglContainer_widget *v60; // r7
  int v61; // r5
  rglContainer_widget *v62; // r7
  rglContainer_widget *v63; // r7
  rglContainer_widget *v64; // r7
  rglContainer_widget *v65; // r7
  rglContainer_widget *v66; // r7
  int v67; // r0
  int v68; // r6
  unsigned int v69; // r0
  int v70; // r6
  char *v71; // r5
  char *v72; // r2
  char *v73; // r1
  unsigned int v74; // r0
  int v75; // r6
  int v76; // r7
  char *v77; // r1
  char *m; // r2
  unsigned int v79; // r0
  int v80; // r6
  int v81; // r7
  char *v82; // r1
  char *n; // r2
  unsigned int v84; // r0
  char *ii; // r2
  rglContainer_widget *v86; // r7
  rglContainer_widget *v87; // r7
  rglContainer_widget *v88; // r7
  rglContainer_widget *v89; // r7
  const rglString *v90; // r2
  rglContainer_widget *v91; // r7
  int v92; // r0
  void (__fastcall *v93)(int, char *); // r2
  rglContainer_widget *v94; // r7
  unsigned int v95; // r0
  int v96; // r6
  int v97; // r7
  char *v98; // r5
  char *v99; // r2
  char *v100; // r1
  unsigned int v101; // r0
  char *jj; // r2
  rglContainer_widget *v103; // r7
  rglContainer_widget *v104; // r7
  rglContainer_widget *v105; // r7
  rglContainer_widget *v106; // r7
  const rglString *v107; // r2
  unsigned int v108; // r0
  char *v109; // r5
  int v110; // r8
  int v111; // r7
  char *v112; // r1
  char *v113; // r2
  unsigned int v114; // r0
  char *kk; // r2
  int v116; // r0
  _DWORD *nn; // r0
  int v118; // r1
  _BYTE v120[148]; // [sp+20h] [bp-13F0h] BYREF
  float v121; // [sp+B4h] [bp-135Ch] BYREF
  float v122; // [sp+B8h] [bp-1358h] BYREF
  float v123; // [sp+BCh] [bp-1354h] BYREF
  _BYTE v124[144]; // [sp+C0h] [bp-1350h] BYREF
  _BYTE v125[144]; // [sp+150h] [bp-12C0h] BYREF
  _BYTE v126[148]; // [sp+1E0h] [bp-1230h] BYREF
  float v127; // [sp+274h] [bp-119Ch] BYREF
  float v128; // [sp+278h] [bp-1198h] BYREF
  float v129; // [sp+27Ch] [bp-1194h] BYREF
  _BYTE v130[144]; // [sp+280h] [bp-1190h] BYREF
  _BYTE v131[144]; // [sp+310h] [bp-1100h] BYREF
  _BYTE v132[96]; // [sp+3A0h] [bp-1070h] BYREF
  float v133; // [sp+434h] [bp-FDCh] BYREF
  float v134; // [sp+438h] [bp-FD8h] BYREF
  float v135; // [sp+43Ch] [bp-FD4h] BYREF
  _BYTE v136[148]; // [sp+440h] [bp-FD0h] BYREF
  float v137; // [sp+4D4h] [bp-F3Ch] BYREF
  float v138; // [sp+4D8h] [bp-F38h] BYREF
  float v139; // [sp+4DCh] [bp-F34h] BYREF
  _BYTE v140[144]; // [sp+4E0h] [bp-F30h] BYREF
  _BYTE v141[144]; // [sp+570h] [bp-EA0h] BYREF
  _BYTE v142[148]; // [sp+600h] [bp-E10h] BYREF
  float v143; // [sp+694h] [bp-D7Ch] BYREF
  float v144; // [sp+698h] [bp-D78h] BYREF
  float v145; // [sp+69Ch] [bp-D74h] BYREF
  _BYTE v146[148]; // [sp+6A0h] [bp-D70h] BYREF
  float v147; // [sp+734h] [bp-CDCh] BYREF
  float v148; // [sp+738h] [bp-CD8h] BYREF
  float v149; // [sp+73Ch] [bp-CD4h] BYREF
  _BYTE v150[148]; // [sp+740h] [bp-CD0h] BYREF
  float v151; // [sp+7D4h] [bp-C3Ch] BYREF
  float v152; // [sp+7D8h] [bp-C38h] BYREF
  float v153; // [sp+7DCh] [bp-C34h] BYREF
  _BYTE v154[32]; // [sp+7E0h] [bp-C30h] BYREF
  float v155; // [sp+874h] [bp-B9Ch] BYREF
  float v156; // [sp+878h] [bp-B98h] BYREF
  float v157; // [sp+87Ch] [bp-B94h] BYREF
  _BYTE v158[144]; // [sp+880h] [bp-B90h] BYREF
  _BYTE v159[144]; // [sp+910h] [bp-B00h] BYREF
  _BYTE v160[148]; // [sp+9A0h] [bp-A70h] BYREF
  float v161; // [sp+A34h] [bp-9DCh] BYREF
  float v162; // [sp+A38h] [bp-9D8h] BYREF
  float v163; // [sp+A3Ch] [bp-9D4h] BYREF
  _BYTE v164[148]; // [sp+A40h] [bp-9D0h] BYREF
  float v165; // [sp+AD4h] [bp-93Ch] BYREF
  float v166; // [sp+AD8h] [bp-938h] BYREF
  float v167; // [sp+ADCh] [bp-934h] BYREF
  _BYTE v168[32]; // [sp+AE0h] [bp-930h] BYREF
  char v169; // [sp+B73h] [bp-89Dh] BYREF
  int v170; // [sp+B74h] [bp-89Ch] BYREF
  float v171; // [sp+B78h] [bp-898h] BYREF
  float v172; // [sp+B7Ch] [bp-894h] BYREF
  float v173; // [sp+B80h] [bp-890h] BYREF
  float v174; // [sp+B84h] [bp-88Ch] BYREF
  _BYTE v175[120]; // [sp+B88h] [bp-888h] BYREF
  _BYTE v176[148]; // [sp+C18h] [bp-7F8h] BYREF
  int v177; // [sp+CACh] [bp-764h] BYREF
  float v178; // [sp+CB0h] [bp-760h] BYREF
  float v179; // [sp+CB4h] [bp-75Ch] BYREF
  float v180; // [sp+CB8h] [bp-758h] BYREF
  float v181; // [sp+CBCh] [bp-754h] BYREF
  _BYTE v182[144]; // [sp+CC0h] [bp-750h] BYREF
  _BYTE v183[144]; // [sp+D50h] [bp-6C0h] BYREF
  _BYTE v184[148]; // [sp+DE0h] [bp-630h] BYREF
  float v185; // [sp+E74h] [bp-59Ch] BYREF
  float v186; // [sp+E78h] [bp-598h] BYREF
  float v187; // [sp+E7Ch] [bp-594h] BYREF
  _BYTE v188[148]; // [sp+E80h] [bp-590h] BYREF
  int v189; // [sp+F14h] [bp-4FCh] BYREF
  float v190; // [sp+F18h] [bp-4F8h] BYREF
  float v191; // [sp+F1Ch] [bp-4F4h] BYREF
  float v192; // [sp+F20h] [bp-4F0h] BYREF
  float v193; // [sp+F24h] [bp-4ECh] BYREF
  _BYTE v194[144]; // [sp+F28h] [bp-4E8h] BYREF
  _BYTE v195[72]; // [sp+FB8h] [bp-458h] BYREF
  _BYTE v196[148]; // [sp+1048h] [bp-3C8h] BYREF
  float v197; // [sp+10DCh] [bp-334h] BYREF
  float v198; // [sp+10E0h] [bp-330h] BYREF
  float v199; // [sp+10E4h] [bp-32Ch] BYREF
  _BYTE v200[148]; // [sp+10E8h] [bp-328h] BYREF
  float v201; // [sp+117Ch] [bp-294h] BYREF
  float v202; // [sp+1180h] [bp-290h] BYREF
  float v203; // [sp+1184h] [bp-28Ch] BYREF
  _BYTE v204[144]; // [sp+1188h] [bp-288h] BYREF
  _BYTE v205[144]; // [sp+1218h] [bp-1F8h] BYREF
  _DWORD v206[2]; // [sp+12A8h] [bp-168h] BYREF
  _BYTE v207[144]; // [sp+12B0h] [bp-160h] BYREF
  _BYTE v208[148]; // [sp+1340h] [bp-D0h] BYREF
  _DWORD v209[3]; // [sp+13D4h] [bp-3Ch] BYREF
  _DWORD *v210[12]; // [sp+13E0h] [bp-30h] BYREF

  if ( !*((_DWORD *)this + 1) )
  {
    rglString::rglString((rglString *)v208, "ui_ok");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v208);
    rglString::operator=((int *)this + 238, text);
    rglString::~rglString((rglString *)v208);
  }
  v3 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v207, "yes_no");
  rglContainer_widget::rglContainer_widget(v3, (const rglString *)v207);
  *(_DWORD *)v3 = off_3D38B8;
  *((_BYTE *)v3 + 876) = 0;
  *((_DWORD *)this + 110) = v3;
  rglString::~rglString((rglString *)v207);
  v206[0] = 1056964608;
  v206[1] = 1054951342;
  v4 = (_DWORD *)*((_DWORD *)this + 110);
  v4[105] = 1048576000;
  v4[106] = 1045220557;
  v5 = v4[170];
  if ( v5 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 112))(v5, v4);
  }
  else
  {
    v4[103] = 1048576000;
    v4[104] = 1045220557;
  }
  (*(void (__fastcall **)(_DWORD *))(*v4 + 116))(v4);
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 110) + 120))(*((_DWORD *)this + 110), v206);
  rglString::rglString((rglString *)v205, "message_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v205);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v205);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v204, "text_title");
  v201 = 0.0;
  v202 = -1.0;
  v203 = -1.0;
  *((_DWORD *)this + 111) = widget_create_text(
                              v8,
                              (const rglString *)v204,
                              (Yes_no_window *)((char *)this + 808),
                              &v203,
                              &v202,
                              &v201);
  rglString::~rglString((rglString *)v204);
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *(_QWORD *)((char *)this + 452) = 0;
  *(_QWORD *)((char *)this + 460) = 0;
  v9 = *((_DWORD *)this + 1);
  switch ( v9 )
  {
    case 2:
      v24 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v136, "text_question");
      v133 = 0.0;
      v134 = -1.0;
      v135 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v24,
                                  (const rglString *)v136,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v135,
                                  &v134,
                                  &v133);
      rglString::~rglString((rglString *)v136);
      v25 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v132, "button1_longer");
      *((_DWORD *)this + 116) = widget_create_longer_button(
                                  v25,
                                  (const rglString *)v132,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v132);
      v26 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v131, "button2_longer");
      *((_DWORD *)this + 117) = widget_create_longer_button(
                                  v26,
                                  (const rglString *)v131,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v131);
      v27 = *((_DWORD *)this + 116);
      v28 = *((_DWORD *)this + 117);
      v29 = (char *)this + 328;
      v209[0] = v27;
      v30 = (char *)*((_DWORD *)this + 83);
      v31 = (char *)this + 328;
      if ( !v30 )
        goto LABEL_25;
      v31 = (char *)this + 328;
      do
      {
        while ( *((_DWORD *)v30 + 4) < v27 )
        {
          v30 = (char *)*((_DWORD *)v30 + 3);
          if ( !v30 )
            goto LABEL_25;
        }
        v31 = v30;
        v30 = (char *)*((_DWORD *)v30 + 2);
      }
      while ( v30 );
LABEL_25:
      if ( v31 == v29 || *((_DWORD *)v31 + 4) > v27 )
      {
        v210[0] = v209;
        v31 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v31,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v31 + 5) = 0;
      *((_DWORD *)v31 + 6) = 0;
      *((_DWORD *)v31 + 7) = v28;
      *((_DWORD *)v31 + 8) = v28;
      v32 = *((_DWORD *)this + 117);
      v33 = *((_DWORD *)this + 116);
      v209[0] = v32;
      v34 = (char *)this + 328;
      for ( i = (char *)*((_DWORD *)this + 83); i; i = (char *)*((_DWORD *)i + 3) )
      {
        while ( *((_DWORD *)i + 4) >= v32 )
        {
          v34 = i;
          i = (char *)*((_DWORD *)i + 2);
          if ( !i )
            goto LABEL_50;
        }
      }
LABEL_50:
      if ( v34 == v29 || *((_DWORD *)v34 + 4) > v32 )
      {
        v210[0] = v209;
        v34 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v34,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v34 + 5) = 0;
      *((_DWORD *)v34 + 6) = 0;
      *((_DWORD *)v34 + 7) = v33;
      *((_DWORD *)v34 + 8) = v33;
      goto LABEL_153;
    case 3:
      v41 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v146, "text_question_with_text_box");
      v143 = 0.0;
      v144 = -1.0;
      v145 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v41,
                                  (const rglString *)v146,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v145,
                                  &v144,
                                  &v143);
      rglString::~rglString((rglString *)v146);
      v42 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v142, "button1");
      *((_DWORD *)this + 116) = widget_create_medium_button(
                                  v42,
                                  (const rglString *)v142,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v142);
      v43 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v141, "button2");
      *((_DWORD *)this + 117) = widget_create_medium_button(
                                  v43,
                                  (const rglString *)v141,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v141);
      v44 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v140, "generic_text_box");
      v137 = 0.0;
      v138 = -1.0;
      v139 = -1.0;
      *((_DWORD *)this + 113) = widget_create_text_box(
                                  v44,
                                  (const rglString *)v140,
                                  (Yes_no_window *)((char *)this + 508),
                                  &v139,
                                  &v138,
                                  &v137);
      rglString::~rglString((rglString *)v140);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 184))(*((_DWORD *)this + 113));
      v45 = *((_DWORD *)this + 116);
      v46 = *((_DWORD *)this + 113);
      v47 = *((_DWORD *)this + 117);
      v48 = (char *)this + 328;
      v209[0] = v45;
      v49 = (char *)*((_DWORD *)this + 83);
      v50 = (char *)this + 328;
      if ( !v49 )
        goto LABEL_60;
      v50 = (char *)this + 328;
      do
      {
        while ( *((_DWORD *)v49 + 4) < v45 )
        {
          v49 = (char *)*((_DWORD *)v49 + 3);
          if ( !v49 )
            goto LABEL_60;
        }
        v50 = v49;
        v49 = (char *)*((_DWORD *)v49 + 2);
      }
      while ( v49 );
LABEL_60:
      if ( v50 == v48 || *((_DWORD *)v50 + 4) > v45 )
      {
        v210[0] = v209;
        v50 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v50,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v50 + 5) = v47;
      *((_DWORD *)v50 + 6) = v47;
      *((_DWORD *)v50 + 7) = v46;
      *((_DWORD *)v50 + 8) = 0;
      v51 = *((_DWORD *)this + 117);
      v52 = *((_DWORD *)this + 113);
      v53 = *((_DWORD *)this + 116);
      v209[0] = v51;
      v54 = (char *)this + 328;
      for ( j = (char *)*((_DWORD *)this + 83); j; j = (char *)*((_DWORD *)j + 3) )
      {
        while ( *((_DWORD *)j + 4) >= v51 )
        {
          v54 = j;
          j = (char *)*((_DWORD *)j + 2);
          if ( !j )
            goto LABEL_68;
        }
      }
LABEL_68:
      if ( v54 == v48 || *((_DWORD *)v54 + 4) > v51 )
      {
        v210[0] = v209;
        v54 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v54,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v54 + 5) = v53;
      *((_DWORD *)v54 + 6) = v53;
      *((_DWORD *)v54 + 7) = v52;
      *((_DWORD *)v54 + 8) = 0;
      v56 = *((_DWORD *)this + 113);
      v57 = *((_DWORD *)this + 116);
      v209[0] = v56;
      v58 = (char *)this + 328;
      for ( k = (char *)*((_DWORD *)this + 83); k; k = (char *)*((_DWORD *)k + 3) )
      {
        while ( *((_DWORD *)k + 4) >= v56 )
        {
          v58 = k;
          k = (char *)*((_DWORD *)k + 2);
          if ( !k )
            goto LABEL_76;
        }
      }
LABEL_76:
      if ( v58 == v48 || *((_DWORD *)v58 + 4) > v56 )
      {
        v210[0] = v209;
        v58 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v58,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v58 + 5) = 0;
      *((_DWORD *)v58 + 6) = 0;
      *((_DWORD *)v58 + 7) = 0;
      *((_DWORD *)v58 + 8) = v57;
      goto LABEL_153;
    case 4:
      v60 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v164, "text_question_with_text_box");
      v61 = 0;
      v161 = 0.0;
      v162 = -1.0;
      v163 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v60,
                                  (const rglString *)v164,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v163,
                                  &v162,
                                  &v161);
      rglString::~rglString((rglString *)v164);
      v62 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v160, "button1");
      *((_DWORD *)this + 116) = widget_create_medium_button(
                                  v62,
                                  (const rglString *)v160,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v160);
      v63 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v159, "button2");
      *((_DWORD *)this + 117) = widget_create_medium_button(
                                  v63,
                                  (const rglString *)v159,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v159);
      v64 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v158, "generic_text_box");
      v155 = 0.0;
      v156 = -1.0;
      v157 = -1.0;
      *((_DWORD *)this + 113) = widget_create_text_box(
                                  v64,
                                  (const rglString *)v158,
                                  (Yes_no_window *)((char *)this + 508),
                                  &v157,
                                  &v156,
                                  &v155);
      rglString::~rglString((rglString *)v158);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 113) + 184))(*((_DWORD *)this + 113));
      v65 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v154, "text_generic_combo");
      v151 = 0.0;
      v152 = -1.0;
      v153 = -1.0;
      *((_DWORD *)this + 114) = widget_create_text(
                                  v65,
                                  (const rglString *)v154,
                                  (Yes_no_window *)((char *)this + 652),
                                  &v153,
                                  &v152,
                                  &v151);
      rglString::~rglString((rglString *)v154);
      v66 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v150, "generic_combo");
      v147 = 0.0;
      v148 = -1.0;
      v149 = -1.0;
      *((_DWORD *)this + 115) = widget_create_combo_label(v66, (const rglString *)v150, &v149, &v148, &v147);
      rglString::~rglString((rglString *)v150);
      v67 = *((_DWORD *)this + 115);
      if ( *((int *)this + 200) >= 1 )
      {
        v68 = 0;
        do
        {
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v67 + 264))(v67, *((_DWORD *)this + 199) + v61);
          v67 = *((_DWORD *)this + 115);
          v61 += 144;
          ++v68;
        }
        while ( v68 < *((_DWORD *)this + 200) );
      }
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v67 + 68))(v67, **((_DWORD **)this + 126));
      v69 = *((_DWORD *)this + 113);
      v70 = *((_DWORD *)this + 115);
      v71 = (char *)this + 328;
      v209[0] = v69;
      v72 = (char *)*((_DWORD *)this + 83);
      v73 = (char *)this + 328;
      if ( !v72 )
        goto LABEL_89;
      v73 = (char *)this + 328;
      while ( 1 )
      {
        if ( *((_DWORD *)v72 + 4) >= v69 )
        {
          v73 = v72;
          v72 = (char *)*((_DWORD *)v72 + 2);
          if ( !v72 )
          {
LABEL_89:
            if ( v73 == v71 || *((_DWORD *)v73 + 4) > v69 )
            {
              v210[0] = v209;
              v73 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                              (int)this + 324,
                              (int)v73,
                              (int)&unk_3B2B78,
                              v210);
            }
            *((_DWORD *)v73 + 5) = 0;
            *((_DWORD *)v73 + 6) = 0;
            *((_DWORD *)v73 + 7) = 0;
            *((_DWORD *)v73 + 8) = v70;
            v74 = *((_DWORD *)this + 115);
            v75 = *((_DWORD *)this + 113);
            v76 = *((_DWORD *)this + 116);
            v209[0] = v74;
            v77 = (char *)this + 328;
            for ( m = (char *)*((_DWORD *)this + 83); m; m = (char *)*((_DWORD *)m + 3) )
            {
              while ( *((_DWORD *)m + 4) >= v74 )
              {
                v77 = m;
                m = (char *)*((_DWORD *)m + 2);
                if ( !m )
                  goto LABEL_97;
              }
            }
LABEL_97:
            if ( v77 == v71 || *((_DWORD *)v77 + 4) > v74 )
            {
              v210[0] = v209;
              v77 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                              (int)this + 324,
                              (int)v77,
                              (int)&unk_3B2B78,
                              v210);
            }
            *((_DWORD *)v77 + 5) = 0;
            *((_DWORD *)v77 + 6) = 0;
            *((_DWORD *)v77 + 7) = v75;
            *((_DWORD *)v77 + 8) = v76;
            v79 = *((_DWORD *)this + 116);
            v80 = *((_DWORD *)this + 115);
            v81 = *((_DWORD *)this + 117);
            v209[0] = v79;
            v82 = (char *)this + 328;
            for ( n = (char *)*((_DWORD *)this + 83); n; n = (char *)*((_DWORD *)n + 3) )
            {
              while ( *((_DWORD *)n + 4) >= v79 )
              {
                v82 = n;
                n = (char *)*((_DWORD *)n + 2);
                if ( !n )
                  goto LABEL_105;
              }
            }
LABEL_105:
            if ( v82 == v71 || *((_DWORD *)v82 + 4) > v79 )
            {
              v210[0] = v209;
              v82 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                              (int)this + 324,
                              (int)v82,
                              (int)&unk_3B2B78,
                              v210);
            }
            *((_DWORD *)v82 + 5) = v81;
            *((_DWORD *)v82 + 6) = v81;
            *((_DWORD *)v82 + 7) = v80;
            *((_DWORD *)v82 + 8) = 0;
            v84 = *((_DWORD *)this + 117);
            v20 = *((_DWORD *)this + 115);
            v21 = *((_DWORD *)this + 116);
            v209[0] = v84;
            v22 = (char *)this + 328;
            for ( ii = (char *)*((_DWORD *)this + 83); ii; ii = (char *)*((_DWORD *)ii + 3) )
            {
              while ( *((_DWORD *)ii + 4) >= v84 )
              {
                v22 = ii;
                ii = (char *)*((_DWORD *)ii + 2);
                if ( !ii )
                  goto LABEL_113;
              }
            }
LABEL_113:
            if ( v22 == v71 || *((_DWORD *)v22 + 4) > v84 )
            {
              v210[0] = v209;
              goto LABEL_150;
            }
            goto LABEL_151;
          }
        }
        else
        {
          v72 = (char *)*((_DWORD *)v72 + 3);
          if ( !v72 )
            goto LABEL_89;
        }
      }
    case 5:
      v86 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v188, "text_question_with_text_box");
      v185 = 0.0;
      v186 = -1.0;
      v187 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v86,
                                  (const rglString *)v188,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v187,
                                  &v186,
                                  &v185);
      rglString::~rglString((rglString *)v188);
      v87 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v184, "button1");
      *((_DWORD *)this + 116) = widget_create_medium_button(
                                  v87,
                                  (const rglString *)v184,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v184);
      v88 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v183, "button2");
      *((_DWORD *)this + 117) = widget_create_medium_button(
                                  v88,
                                  (const rglString *)v183,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v183);
      v89 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v182, "generic_text_box_simple_1");
      v90 = (const rglString *)*((_DWORD *)this + 124);
      v177 = 0;
      v178 = 0.0;
      v179 = 0.0;
      v180 = -1.0;
      v181 = -1.0;
      *((_DWORD *)this + 118) = widget_create_text_box_simple(
                                  v89,
                                  (const rglString *)v182,
                                  v90,
                                  &v181,
                                  &v180,
                                  &v179,
                                  &v178,
                                  &v177);
      rglString::~rglString((rglString *)v182);
      v91 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v176, "generic_text_box_simple_2");
      rglString::rglString((rglString *)v175, "");
      v170 = 0;
      v171 = 0.0;
      v172 = 0.0;
      v173 = -1.0;
      v174 = -1.0;
      *((_DWORD *)this + 119) = widget_create_text_box_simple(
                                  v91,
                                  (const rglString *)v176,
                                  (const rglString *)v175,
                                  &v174,
                                  &v173,
                                  &v172,
                                  &v171,
                                  &v170);
      rglString::~rglString((rglString *)v175);
      rglString::~rglString((rglString *)v176);
      v92 = *((_DWORD *)this + 119);
      v93 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v92 + 28);
      v169 = 1;
      v93(v92, &v169);
      v94 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v168, "text_generic_label2");
      v165 = 0.0;
      v166 = -1.0;
      v167 = -1.0;
      *((_DWORD *)this + 114) = widget_create_text(
                                  v94,
                                  (const rglString *)v168,
                                  (Yes_no_window *)((char *)this + 172),
                                  &v167,
                                  &v166,
                                  &v165);
      rglString::~rglString((rglString *)v168);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 118) + 184))(*((_DWORD *)this + 118));
      v95 = *((_DWORD *)this + 116);
      v96 = *((_DWORD *)this + 113);
      v97 = *((_DWORD *)this + 117);
      v98 = (char *)this + 328;
      v209[0] = v95;
      v99 = (char *)*((_DWORD *)this + 83);
      v100 = (char *)this + 328;
      if ( !v99 )
        goto LABEL_122;
      v100 = (char *)this + 328;
      do
      {
        while ( *((_DWORD *)v99 + 4) < v95 )
        {
          v99 = (char *)*((_DWORD *)v99 + 3);
          if ( !v99 )
            goto LABEL_122;
        }
        v100 = v99;
        v99 = (char *)*((_DWORD *)v99 + 2);
      }
      while ( v99 );
LABEL_122:
      if ( v100 == v98 || *((_DWORD *)v100 + 4) > v95 )
      {
        v210[0] = v209;
        v100 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                         (int)this + 324,
                         (int)v100,
                         (int)&unk_3B2B78,
                         v210);
      }
      *((_DWORD *)v100 + 5) = v97;
      *((_DWORD *)v100 + 6) = v97;
      *((_DWORD *)v100 + 7) = v96;
      *((_DWORD *)v100 + 8) = 0;
      v101 = *((_DWORD *)this + 117);
      v20 = *((_DWORD *)this + 113);
      v21 = *((_DWORD *)this + 116);
      v209[0] = v101;
      v22 = (char *)this + 328;
      for ( jj = (char *)*((_DWORD *)this + 83); jj; jj = (char *)*((_DWORD *)jj + 3) )
      {
        while ( *((_DWORD *)jj + 4) >= v101 )
        {
          v22 = jj;
          jj = (char *)*((_DWORD *)jj + 2);
          if ( !jj )
            goto LABEL_130;
        }
      }
LABEL_130:
      if ( v22 != v98 && *((_DWORD *)v22 + 4) <= v101 )
        goto LABEL_151;
      v210[0] = v209;
      goto LABEL_150;
    case 6:
      v103 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v200, "text_question_with_text_box");
      v197 = 0.0;
      v198 = -1.0;
      v199 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v103,
                                  (const rglString *)v200,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v199,
                                  &v198,
                                  &v197);
      rglString::~rglString((rglString *)v200);
      v104 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v196, "button1");
      *((_DWORD *)this + 116) = widget_create_medium_button(
                                  v104,
                                  (const rglString *)v196,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v196);
      v105 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v195, "button2");
      *((_DWORD *)this + 117) = widget_create_medium_button(
                                  v105,
                                  (const rglString *)v195,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v195);
      v106 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v194, "generic_text_box_simple_1");
      v107 = (const rglString *)*((_DWORD *)this + 124);
      v189 = 0;
      v190 = 0.0;
      v191 = 0.0;
      v192 = -1.0;
      v193 = -1.0;
      *((_DWORD *)this + 118) = widget_create_text_box_simple(
                                  v106,
                                  (const rglString *)v194,
                                  v107,
                                  &v193,
                                  &v192,
                                  &v191,
                                  &v190,
                                  &v189);
      rglString::~rglString((rglString *)v194);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 118) + 184))(*((_DWORD *)this + 118));
      v108 = *((_DWORD *)this + 116);
      v109 = (char *)this + 328;
      v110 = *((_DWORD *)this + 113);
      v111 = *((_DWORD *)this + 117);
      v112 = (char *)this + 328;
      v209[0] = v108;
      v113 = (char *)*((_DWORD *)this + 83);
      if ( !v113 )
        goto LABEL_139;
      v112 = (char *)this + 328;
      do
      {
        while ( *((_DWORD *)v113 + 4) < v108 )
        {
          v113 = (char *)*((_DWORD *)v113 + 3);
          if ( !v113 )
            goto LABEL_139;
        }
        v112 = v113;
        v113 = (char *)*((_DWORD *)v113 + 2);
      }
      while ( v113 );
LABEL_139:
      if ( v112 == v109 || *((_DWORD *)v112 + 4) > v108 )
      {
        v210[0] = v209;
        v112 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                         (int)this + 324,
                         (int)v112,
                         (int)&unk_3B2B78,
                         v210);
      }
      *((_DWORD *)v112 + 5) = v111;
      *((_DWORD *)v112 + 6) = v111;
      *((_DWORD *)v112 + 7) = v110;
      *((_DWORD *)v112 + 8) = 0;
      v114 = *((_DWORD *)this + 117);
      v20 = *((_DWORD *)this + 113);
      v21 = *((_DWORD *)this + 116);
      v209[0] = v114;
      v22 = (char *)this + 328;
      for ( kk = (char *)*((_DWORD *)this + 83); kk; kk = (char *)*((_DWORD *)kk + 3) )
      {
        while ( *((_DWORD *)kk + 4) >= v114 )
        {
          v22 = kk;
          kk = (char *)*((_DWORD *)kk + 2);
          if ( !kk )
            goto LABEL_147;
        }
      }
LABEL_147:
      if ( v22 == v109 || *((_DWORD *)v22 + 4) > v114 )
      {
        v210[0] = v209;
LABEL_150:
        v22 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v22,
                        (int)&unk_3B2B78,
                        v210);
      }
      goto LABEL_151;
    default:
      v10 = (rglContainer_widget *)*((_DWORD *)this + 110);
      if ( v9 != 1 )
      {
        rglString::rglString((rglString *)v124, "text_question");
        v121 = 0.0;
        v122 = -1.0;
        v123 = -1.0;
        *((_DWORD *)this + 112) = widget_create_text(
                                    v10,
                                    (const rglString *)v124,
                                    (Yes_no_window *)((char *)this + 28),
                                    &v123,
                                    &v122,
                                    &v121);
        rglString::~rglString((rglString *)v124);
        v36 = (rglContainer_widget *)*((_DWORD *)this + 110);
        rglString::rglString((rglString *)v120, "button");
        *((_DWORD *)this + 116) = widget_create_medium_button(
                                    v36,
                                    (const rglString *)v120,
                                    (Yes_no_window *)((char *)this + 952),
                                    -1.0,
                                    -1.0,
                                    0.0);
        rglString::~rglString((rglString *)v120);
        v37 = *((_DWORD *)this + 116);
        v38 = *((_DWORD *)this + 113);
        v39 = *((_DWORD *)this + 117);
        v209[0] = v37;
        v40 = (char *)*((_DWORD *)this + 83);
        v22 = (char *)this + 328;
        if ( v40 )
        {
          v22 = (char *)this + 328;
          do
          {
            while ( *((_DWORD *)v40 + 4) < v37 )
            {
              v40 = (char *)*((_DWORD *)v40 + 3);
              if ( !v40 )
                goto LABEL_42;
            }
            v22 = v40;
            v40 = (char *)*((_DWORD *)v40 + 2);
          }
          while ( v40 );
        }
LABEL_42:
        if ( v22 == (char *)this + 328 || *((_DWORD *)v22 + 4) > v37 )
        {
          v210[0] = v209;
          v22 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                          (int)this + 324,
                          (int)v22,
                          (int)&unk_3B2B78,
                          v210);
        }
        *((_DWORD *)v22 + 5) = v39;
        *((_DWORD *)v22 + 6) = v39;
        *((_DWORD *)v22 + 7) = v38;
        goto LABEL_152;
      }
      rglString::rglString((rglString *)v130, "text_question");
      v127 = 0.0;
      v128 = -1.0;
      v129 = -1.0;
      *((_DWORD *)this + 112) = widget_create_text(
                                  v10,
                                  (const rglString *)v130,
                                  (Yes_no_window *)((char *)this + 28),
                                  &v129,
                                  &v128,
                                  &v127);
      rglString::~rglString((rglString *)v130);
      v11 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v126, "button1");
      *((_DWORD *)this + 116) = widget_create_medium_button(
                                  v11,
                                  (const rglString *)v126,
                                  (Yes_no_window *)((char *)this + 952),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v126);
      v12 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v125, "button2");
      *((_DWORD *)this + 117) = widget_create_medium_button(
                                  v12,
                                  (const rglString *)v125,
                                  (Yes_no_window *)((char *)this + 1096),
                                  -1.0,
                                  -1.0,
                                  0.0);
      rglString::~rglString((rglString *)v125);
      v13 = *((_DWORD *)this + 116);
      v14 = *((_DWORD *)this + 113);
      v15 = *((_DWORD *)this + 117);
      v16 = (char *)this + 328;
      v209[0] = v13;
      v17 = (char *)*((_DWORD *)this + 83);
      v18 = (char *)this + 328;
      if ( v17 )
      {
        v18 = (char *)this + 328;
        do
        {
          while ( *((_DWORD *)v17 + 4) < v13 )
          {
            v17 = (char *)*((_DWORD *)v17 + 3);
            if ( !v17 )
              goto LABEL_14;
          }
          v18 = v17;
          v17 = (char *)*((_DWORD *)v17 + 2);
        }
        while ( v17 );
      }
LABEL_14:
      if ( v18 == v16 || *((_DWORD *)v18 + 4) > v13 )
      {
        v210[0] = v209;
        v18 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v18,
                        (int)&unk_3B2B78,
                        v210);
      }
      *((_DWORD *)v18 + 5) = v15;
      *((_DWORD *)v18 + 6) = v15;
      *((_DWORD *)v18 + 7) = v14;
      *((_DWORD *)v18 + 8) = 0;
      v19 = *((_DWORD *)this + 117);
      v20 = *((_DWORD *)this + 113);
      v21 = *((_DWORD *)this + 116);
      v209[0] = v19;
      v22 = (char *)this + 328;
      for ( mm = (char *)*((_DWORD *)this + 83); mm; mm = (char *)*((_DWORD *)mm + 3) )
      {
        while ( *((_DWORD *)mm + 4) >= v19 )
        {
          v22 = mm;
          mm = (char *)*((_DWORD *)mm + 2);
          if ( !mm )
            goto LABEL_33;
        }
      }
LABEL_33:
      if ( v22 == v16 || *((_DWORD *)v22 + 4) > v19 )
      {
        v210[0] = v209;
        goto LABEL_150;
      }
LABEL_151:
      *((_DWORD *)v22 + 5) = v21;
      *((_DWORD *)v22 + 6) = v21;
      *((_DWORD *)v22 + 7) = v20;
LABEL_152:
      *((_DWORD *)v22 + 8) = 0;
LABEL_153:
      rglWindow_manager::add_popup((int)rgl_window_manager, *((_DWORD *)this + 110));
      *((_BYTE *)this + 804) = byte_3E6C48;
      byte_7B9359 = 1;
      v116 = *((_DWORD *)this + 116);
      *((_DWORD *)this + 99) = v116;
      if ( v116 )
      {
        if ( (*(_BYTE *)(v116 + 444) & 3) != 0 )
        {
          for ( nn = (_DWORD *)*((_DWORD *)this + 84); nn != (_DWORD *)((char *)this + 328); nn = (_DWORD *)sub_3546D0(nn) )
          {
            v118 = nn[4];
            if ( v118 && (*(_BYTE *)(v118 + 444) & 3) == 0 )
            {
              *((_DWORD *)this + 80) = v118;
              *((_DWORD *)this + 102) = 0;
            }
          }
        }
        else
        {
          *((_DWORD *)this + 80) = v116;
          *((_DWORD *)this + 102) = 0;
        }
      }
      return _stack_chk_guard;
  }
}
