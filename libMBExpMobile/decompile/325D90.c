/*
 * func-name: _ZN10Map_window12handle_mouseEf
 * func-address: 0x325d90
 * export-type: decompile
 * callers: 0x31fe68
 * callees: 0x50dac, 0x512bc, 0x516b8, 0x76c70, 0xab188, 0xacce0, 0xae52c, 0xae7f8, 0xe43b4, 0x1a0fc0, 0x1ad754, 0x1b197c, 0x1c32f8, 0x1c3868, 0x1c74e4, 0x1d56c4, 0x1dcf10, 0x1e0be0, 0x1f6840, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e318, 0x2131cc, 0x21a994, 0x21dd54, 0x32f6fc, 0x32fe84, 0x33009c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Map_window::handle_mouse(Map_window *this, float a2)
{
  float v3; // s16
  float v4; // s18
  int v5; // r9
  int material; // r0
  int v7; // r0
  int v8; // r6
  int v9; // r4
  int *v10; // r0
  void *v11; // r4
  _BYTE *v12; // r8
  char *v13; // r4
  signed int v14; // r7
  __int64 v15; // r0
  unsigned int v16; // r5
  int *v17; // r10
  _DWORD *v18; // r10
  void *v19; // r4
  int i; // r0
  int v21; // r1
  int v22; // r0
  float v23; // s1
  float v24; // s12
  float v25; // s14
  unsigned int v26; // r0
  float v27; // s3
  float *v28; // r1
  unsigned int v29; // r2
  float v30; // s4
  float v31; // s8
  float v32; // s6
  float v33; // s10
  float v34; // s28
  float v35; // s20
  float v36; // s30
  float v37; // s22
  float v38; // s16
  float v39; // s21
  float v40; // s18
  float v41; // s24
  int v42; // s26
  float v43; // s17
  int v44; // s23
  float v45; // r0
  float v46; // s4
  float v47; // s0
  float v48; // s2
  float v49; // s8
  float v50; // s12
  float v51; // s4
  float v52; // s0
  float v53; // s2
  float v54; // s6
  _DWORD *v55; // r9
  int v56; // r0
  float v57; // s6
  float v58; // s8
  float v59; // s6
  float v60; // s6
  float v61; // s8
  float v62; // s6
  int v63; // r11
  int v64; // r5
  float v65; // s26
  int v66; // r6
  int v67; // r6
  float v68; // s21
  float v69; // s30
  float v70; // s28
  float v71; // s23
  float v72; // s25
  float v73; // s27
  int v74; // r5
  float *v75; // r4
  float v76; // s0
  float v77; // s6
  float v78; // s4
  float v79; // s0
  float v80; // s2
  int v81; // r6
  Map_window *v82; // r9
  __int64 v83; // d17
  float v84; // r0
  float v85; // s0
  __int64 v86; // d17
  unsigned __int64 v87; // r4
  float v88; // r0
  float v89; // s4
  float v90; // s2
  float v91; // s6
  int v92; // r11
  int v93; // r1
  _DWORD *v94; // r4
  _DWORD *v95; // r5
  unsigned int v96; // r0
  unsigned int v97; // r1
  unsigned int v98; // r2
  float v99; // s20
  float v100; // s22
  int v101; // r7
  float v102; // s24
  int v103; // r6
  float v104; // s26
  int v105; // r9
  int v106; // r0
  bool v107; // zf
  unsigned int v108; // r5
  int v109; // r0
  int v110; // r2
  unsigned int v111; // r0
  int v112; // r1
  int v113; // r2
  int v114; // r0
  float v115; // s28
  unsigned int v116; // r5
  int v117; // r0
  int v118; // r2
  unsigned int v119; // r0
  int v120; // r1
  int v121; // r2
  Map_window *v122; // r9
  int v123; // r4
  int v124; // r5
  int v125; // r11
  int v126; // r6
  int v127; // r0
  bool v128; // zf
  int v129; // r4
  unsigned __int32 v130; // r5
  int v131; // r0
  Map_window *v132; // r10
  int v133; // r6
  int v134; // r4
  int v135; // r0
  int v136; // r1
  unsigned int v137; // r11
  float v138; // s16
  float v139; // s18
  float v140; // s22
  __int64 *v141; // r8
  float v142; // s24
  float v143; // r0
  __int64 v144; // d17
  int v145; // r1
  int v146; // r2
  Map_window *v147; // r0
  int v148; // r10
  int v149; // r5
  int v150; // r0
  unsigned int v151; // r0
  __int16 v152; // r10
  int v153; // r11
  int v154; // r0
  unsigned __int32 v155; // r4
  int v156; // r0
  unsigned int v157; // r0
  int v158; // r3
  int v159; // r6
  int v160; // r1
  unsigned __int32 v161; // r4
  int v162; // r0
  unsigned int v163; // r0
  int v164; // r3
  int v165; // r6
  int v166; // r1
  int v167; // r5
  unsigned __int32 v168; // r4
  int v169; // r0
  unsigned int v170; // r0
  int v171; // r3
  int v172; // r7
  int v173; // r2
  int v174; // r1
  int v175; // r0
  unsigned __int32 v176; // r5
  int v177; // r0
  unsigned int v178; // r0
  int v179; // r3
  int v180; // r6
  int v181; // r1
  unsigned __int32 v182; // r5
  int v183; // r0
  unsigned int v184; // r0
  int v185; // r3
  int v186; // r6
  int v187; // r1
  unsigned __int32 v188; // r5
  int v189; // r0
  unsigned int v190; // r0
  int v191; // r3
  int v192; // r7
  int v193; // r1
  unsigned __int32 v194; // r4
  int v195; // r0
  unsigned int v196; // r0
  int v197; // r3
  int v198; // r7
  int v199; // r1
  unsigned __int64 v200; // d17
  unsigned __int64 *v201; // r1
  unsigned __int32 v202; // r4
  int v203; // r0
  unsigned int v204; // r0
  int v205; // r3
  int v206; // r6
  int v207; // r1
  int v208; // r0
  int quad_at_point; // r8
  unsigned __int32 v210; // r5
  int v211; // r0
  unsigned int v212; // r0
  int v213; // r3
  int v214; // r7
  int v215; // r1
  unsigned __int32 v216; // r4
  int v217; // r0
  unsigned int v218; // r0
  int v219; // r3
  int v220; // r7
  int v221; // r1
  unsigned __int64 v222; // kr00_8
  unsigned __int32 v223; // r4
  int v224; // r0
  unsigned int v225; // r0
  int v226; // r3
  int v227; // r7
  int v228; // r1
  int v229; // r10
  unsigned int v230; // r1
  unsigned int v231; // r4
  unsigned int v232; // r0
  int v233; // r12
  int v234; // r0
  unsigned int v235; // r0
  int v236; // r3
  int v237; // r6
  int v238; // r1
  unsigned int v239; // r4
  int v240; // r0
  unsigned int v241; // r0
  int v242; // r3
  int v243; // r5
  int v244; // r1
  unsigned int v245; // r4
  int v246; // r0
  unsigned int v247; // r0
  int v248; // r3
  int v249; // r7
  int v250; // r1
  int v251; // r2
  unsigned __int32 v252; // r4
  int v253; // r0
  unsigned int v254; // r0
  int v255; // r3
  int v256; // r7
  int v257; // r1
  int v258; // r2
  int v259; // r3
  _DWORD *v260; // r6
  int v261; // r0
  int v262; // r1
  int v263; // r3
  bool v264; // zf
  int v265; // r3
  _DWORD *v266; // r6
  int v267; // r2
  int v268; // r3
  bool v269; // zf
  unsigned __int32 v270; // r4
  int v271; // r0
  unsigned int v272; // r0
  int v273; // r3
  int v274; // r7
  int v275; // r1
  unsigned __int32 v276; // r4
  int v277; // r0
  unsigned int v278; // r0
  int v279; // r3
  int v280; // r7
  int v281; // r1
  int v282; // r0
  int v283; // r1
  unsigned __int32 v284; // r4
  int v285; // r0
  unsigned int v286; // r0
  int v287; // r3
  int v288; // r7
  int v289; // r1
  unsigned __int32 v290; // r4
  int v291; // r0
  unsigned int v292; // r0
  int v293; // r3
  int v294; // r7
  int v295; // r1
  int v296; // r5
  int v297; // r2
  int v298; // r6
  int v299; // r1
  int v300; // r0
  unsigned int v301; // r5
  int v302; // r0
  unsigned int v303; // r0
  int v304; // r3
  int v305; // r2
  int v306; // r1
  unsigned __int32 v307; // r4
  int v308; // r0
  unsigned int v309; // r0
  int v310; // r3
  int v311; // r5
  int v312; // r1
  int v313; // r10
  unsigned __int32 v314; // r4
  int v315; // r0
  unsigned int v316; // r0
  int v317; // r3
  int v318; // r7
  int v319; // r1
  unsigned __int32 v320; // r4
  int v321; // r3
  int v322; // r5
  int v323; // r0
  unsigned __int32 v324; // r5
  int v325; // r0
  unsigned int v326; // r0
  int v327; // r3
  int v328; // r7
  int v329; // r1
  Map_window *v330; // r11
  unsigned __int32 v331; // r5
  int v332; // r0
  unsigned int v333; // r0
  int v334; // r3
  int v335; // r7
  int v336; // r1
  unsigned __int32 v337; // r5
  int v338; // r0
  unsigned int v339; // r0
  int v340; // r3
  int v341; // r7
  int v342; // r1
  unsigned __int32 v343; // r6
  _DWORD *v344; // r10
  int v345; // r0
  unsigned int v346; // r0
  int v347; // r3
  int v348; // r7
  int v349; // r1
  unsigned __int32 v350; // r6
  int *v351; // r1
  int v352; // r0
  unsigned int v353; // r0
  int v354; // r7
  int v355; // r5
  int v356; // r2
  int v357; // r4
  unsigned __int32 v358; // r5
  int v359; // r0
  unsigned int v360; // r0
  int v361; // r3
  int v362; // r7
  unsigned int v363; // r0
  int v364; // r3
  int v365; // r2
  int v366; // r1
  int v367; // r9
  unsigned int v368; // r5
  int v369; // r0
  unsigned int v370; // r0
  int v371; // r3
  int v372; // r2
  int v373; // r1
  int v374; // r7
  unsigned __int32 v375; // r5
  int v376; // r0
  unsigned int v377; // r0
  int v378; // r3
  int v379; // r6
  int v380; // r1
  unsigned __int32 v381; // r5
  int v382; // r0
  unsigned int v383; // r0
  int v384; // r3
  int v385; // r6
  int v386; // r1
  unsigned __int32 v387; // r5
  int v388; // r3
  int v389; // r1
  unsigned int v390; // r6
  int v391; // r4
  int v392; // r0
  int v393; // r2
  unsigned int v394; // r0
  int v395; // r1
  int v396; // r2
  int *name; // r0
  int v398; // r4
  unsigned __int32 v399; // r4
  int v400; // r0
  unsigned int v401; // r0
  int v402; // r3
  int v403; // r7
  int v404; // r1
  unsigned __int32 v405; // r4
  int v406; // r0
  unsigned int v407; // r0
  int v408; // r3
  int v409; // r7
  int v410; // r1
  unsigned __int32 v411; // r4
  int v412; // r0
  unsigned int v413; // r0
  int v414; // r3
  int v415; // r7
  int v416; // r1
  unsigned __int32 v417; // r4
  int v418; // r0
  unsigned int v419; // r0
  int v420; // r3
  int v421; // r7
  int v422; // r1
  unsigned __int32 v423; // r4
  int v424; // r0
  unsigned int v425; // r0
  int v426; // r3
  int v427; // r5
  int v428; // r1
  unsigned __int32 v429; // r4
  int v430; // r0
  unsigned int v431; // r0
  int v432; // r3
  int v433; // r7
  int v434; // r1
  unsigned __int32 v435; // r4
  int v436; // r0
  unsigned int v437; // r0
  int v438; // r3
  int v439; // r5
  int v440; // r1
  int v441; // r0
  unsigned __int32 v442; // r4
  int v443; // r0
  unsigned int v444; // r0
  int v445; // r3
  int v446; // r7
  int v447; // r1
  unsigned __int32 v448; // r4
  int v449; // r0
  unsigned int v450; // r0
  int v451; // r3
  int v452; // r7
  int v453; // r1
  unsigned __int32 v454; // r4
  int v455; // r0
  unsigned int v456; // r0
  int v457; // r3
  int v458; // r7
  int v459; // r1
  unsigned __int32 v460; // r4
  int v461; // r0
  unsigned int v462; // r0
  int v463; // r3
  int v464; // r5
  int v465; // r1
  int v466; // r0
  int v467; // r2
  int v468; // r0
  unsigned __int32 v469; // r4
  int v470; // r0
  unsigned int v471; // r0
  int v472; // r3
  int v473; // r7
  int v474; // r1
  char *text; // r0
  unsigned __int32 v476; // r4
  int v477; // r0
  unsigned int v478; // r0
  int v479; // r3
  int v480; // r7
  int v481; // r1
  unsigned __int32 v482; // r1
  int v484; // [sp+10h] [bp-20570h]
  int v485; // [sp+14h] [bp-2056Ch]
  int v486; // [sp+18h] [bp-20568h]
  int v487; // [sp+1Ch] [bp-20564h]
  Map_window *v488; // [sp+20h] [bp-20560h]
  Map_window *v489; // [sp+20h] [bp-20560h]
  Map_window *v490; // [sp+20h] [bp-20560h]
  Map_window *v491; // [sp+20h] [bp-20560h]
  _BYTE v492[144]; // [sp+28h] [bp-20558h] BYREF
  int v493[8]; // [sp+B8h] [bp-204C8h] BYREF
  __int64 v494; // [sp+D8h] [bp-204A8h]
  __int64 v495; // [sp+E0h] [bp-204A0h]
  int v496; // [sp+ECh] [bp-20494h]
  int v497; // [sp+F0h] [bp-20490h]
  int v498; // [sp+F4h] [bp-2048Ch]
  __int64 v499; // [sp+10Ch] [bp-20474h]
  __int64 v500; // [sp+114h] [bp-2046Ch]
  float v501; // [sp+11Ch] [bp-20464h]
  int v502; // [sp+120h] [bp-20460h]
  int v503; // [sp+124h] [bp-2045Ch]
  _DWORD v504[8020]; // [sp+2B0h] [bp-202D0h]
  unsigned __int64 v505; // [sp+82B0h] [bp-182D0h] BYREF
  float v506; // [sp+82B8h] [bp-182C8h]
  int v507; // [sp+82BCh] [bp-182C4h]
  __int64 v508; // [sp+82C0h] [bp-182C0h]
  float v509; // [sp+82C8h] [bp-182B8h]
  int v510; // [sp+82CCh] [bp-182B4h]
  float v511; // [sp+82D0h] [bp-182B0h]
  float v512; // [sp+82D4h] [bp-182ACh]
  float v513; // [sp+82D8h] [bp-182A8h]
  unsigned __int64 v514; // [sp+82E0h] [bp-182A0h]
  unsigned __int64 v515; // [sp+82E8h] [bp-18298h]
  float v516[2]; // [sp+82F0h] [bp-18290h] BYREF
  float v517[3]; // [sp+82F8h] [bp-18288h] BYREF
  int v518; // [sp+8304h] [bp-1827Ch] BYREF
  rglBody_part *v519[7998]; // [sp+8308h] [bp-18278h] BYREF
  unsigned __int64 v520; // [sp+10308h] [bp-10278h] BYREF
  unsigned __int64 v521; // [sp+10310h] [bp-10270h]
  _DWORD v522[8]; // [sp+10318h] [bp-10268h] BYREF
  __int64 v523; // [sp+10338h] [bp-10248h]
  __int64 v524; // [sp+10340h] [bp-10240h]
  int v525; // [sp+1034Ch] [bp-10234h]
  int v526; // [sp+10350h] [bp-10230h]
  int v527; // [sp+10354h] [bp-1022Ch]
  float v528; // [sp+1035Ch] [bp-10224h]
  float v529; // [sp+10360h] [bp-10220h]
  float v530; // [sp+10364h] [bp-1021Ch]
  int v531; // [sp+10368h] [bp-10218h]
  float v532; // [sp+1036Ch] [bp-10214h]
  float v533; // [sp+10370h] [bp-10210h]
  float v534; // [sp+10374h] [bp-1020Ch]
  int v535; // [sp+10378h] [bp-10208h]
  float v536; // [sp+1037Ch] [bp-10204h]
  float v537; // [sp+10380h] [bp-10200h]
  float v538; // [sp+10384h] [bp-101FCh]
  int v539; // [sp+10388h] [bp-101F8h]
  float v540; // [sp+1038Ch] [bp-101F4h]
  float v541; // [sp+10390h] [bp-101F0h]
  float v542; // [sp+10394h] [bp-101ECh]
  int v543; // [sp+10398h] [bp-101E8h]
  int v544; // [sp+1039Ch] [bp-101E4h]
  float v545; // [sp+103A0h] [bp-101E0h] BYREF
  float v546; // [sp+103A4h] [bp-101DCh]
  float v547; // [sp+103A8h] [bp-101D8h]
  int v548; // [sp+103ACh] [bp-101D4h]
  float v549; // [sp+103B0h] [bp-101D0h] BYREF
  float v550; // [sp+103B4h] [bp-101CCh]
  float v551; // [sp+103B8h] [bp-101C8h]
  int v552; // [sp+103BCh] [bp-101C4h]
  _BYTE v553[64]; // [sp+103C0h] [bp-101C0h] BYREF
  int v554; // [sp+10454h] [bp-1012Ch] BYREF
  float v555[2]; // [sp+10458h] [bp-10128h] BYREF
  _DWORD v556[2]; // [sp+10460h] [bp-10120h] BYREF
  float v557[2]; // [sp+10468h] [bp-10118h] BYREF
  _DWORD v558[5]; // [sp+10470h] [bp-10110h] BYREF
  int v559; // [sp+10484h] [bp-100FCh] BYREF
  __int64 v560; // [sp+10488h] [bp-100F8h] BYREF
  __int64 v561; // [sp+10490h] [bp-100F0h]
  int v562; // [sp+1050Ch] [bp-10074h] BYREF
  _DWORD v563[16412]; // [sp+10510h] [bp-10070h] BYREF

  if ( !byte_3E5A8C || (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
  {
    if ( !Map_window::handle_mouse(float)::mouse_change_applied )
    {
      rglWindow_manager::set_mouse_visible((int)rgl_window_manager, 1);
      v11 = (void *)dword_3E6C4C;
      if ( dword_3E6C4C )
      {
        rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
        operator delete(v11);
        dword_3E6C4C = 0;
      }
      dword_3E6C4C = 0;
      *((_BYTE *)this + 1188) = 1;
    }
  }
  else
  {
    Map_window::handle_mouse(float)::mouse_change_applied = 0;
    rglWindow_manager::set_mouse_visible((int)rgl_window_manager, 0);
    byte_3E6C49 = 0;
    if ( !dword_3E6C4C
      || *((_BYTE *)this + 1188)
      || Map_window::handle_mouse(float)::last_screen_width != LODWORD(flt_3E6C38)
      || Map_window::handle_mouse(float)::last_screen_height != LODWORD(flt_3E6C3C) )
    {
      v3 = (float)SLODWORD(flt_3E6C3C);
      v4 = (float)SLODWORD(flt_3E6C38);
      if ( (_BYTE)word_3EA918 && ((unsigned __int16)word_3EA918 > 0xFFu || *(float *)&dword_3F35B0 <= 0.5) )
        v4 = v3 / flt_3E6C04;
      v488 = this;
      v5 = operator new(0x310u);
      rglMesh::rglMesh((rglMesh *)v5);
      v556[0] = 0;
      v556[1] = -1128237987;
      v555[0] = 1.0;
      v558[0] = 0;
      v555[1] = 1.0235;
      v554 = -1;
      v557[0] = 32.0 / v4;
      *(float *)&v558[1] = (float)(32.0 / v3) * -0.75;
      v558[2] = 0;
      v557[1] = (float)(32.0 / v3) * 0.75;
      rglMesh::add_rectangle(v5, (int)v558, v557, (int)v556, v555, &v554);
      rglString::rglString((rglString *)v553, "ui_cursor");
      material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v553);
      rglMesh::set_material(v5, material);
      rglString::~rglString((rglString *)v553);
      v7 = *(_DWORD *)(v5 + 308);
      if ( v7 )
      {
        *(_DWORD *)(v7 + 164) &= 0xF0FFFFFF;
        *(_DWORD *)(*(_DWORD *)(v5 + 308) + 164) |= 0x7000000u;
        *(_BYTE *)(v5 + 781) = 0;
      }
      *(_DWORD *)(v5 + 704) = 255;
      *(_BYTE *)(v5 + 781) = 0;
      if ( *(_DWORD *)(v5 + 552) )
      {
        *(_DWORD *)(v5 + 552) = 0;
        *(_BYTE *)(v5 + 781) = 0;
      }
      if ( *(_DWORD *)(v5 + 520) )
      {
        *(_DWORD *)(v5 + 520) = 0;
        *(_BYTE *)(v5 + 781) = 0;
      }
      v8 = operator new(0x14Cu);
      v9 = 0;
      *(_QWORD *)v8 = 0;
      *(_DWORD *)(v8 + 8) = 0;
      *(_DWORD *)(v8 + 16) = 0;
      *(_DWORD *)(v8 + 20) = 0;
      *(_DWORD *)(v8 + 24) = 0;
      *(_DWORD *)(v8 + 32) = 0;
      *(_DWORD *)(v8 + 36) = 0;
      *(_DWORD *)(v8 + 40) = 0;
      *(_QWORD *)(v8 + 96) = 0;
      *(_QWORD *)(v8 + 104) = 0;
      *(_QWORD *)(v8 + 80) = 0;
      *(_QWORD *)(v8 + 88) = 0;
      *(_QWORD *)(v8 + 64) = 0;
      *(_QWORD *)(v8 + 72) = 0;
      *(_QWORD *)(v8 + 48) = 0;
      *(_QWORD *)(v8 + 56) = 0;
      rglString::rglString((rglString *)(v8 + 188));
      *(_DWORD *)(v8 + 112) = 0;
      *(_DWORD *)(v8 + 120) = 1065353216;
      *(_DWORD *)(v8 + 124) = 0;
      *(_DWORD *)(v8 + 128) = 0;
      *(_DWORD *)(v8 + 136) = 0;
      *(_DWORD *)(v8 + 140) = 1065353216;
      *(_DWORD *)(v8 + 144) = 0;
      *(_DWORD *)(v8 + 152) = 0;
      *(_DWORD *)(v8 + 156) = 0;
      *(_DWORD *)(v8 + 160) = 1065353216;
      *(_DWORD *)(v8 + 184) = 0xFFFF;
      *(_DWORD *)(v8 + 168) = 0;
      *(_DWORD *)(v8 + 172) = 0;
      *(_DWORD *)(v8 + 176) = 0;
      *(_DWORD *)(v8 + 116) = 0;
      v10 = *(int **)(v8 + 56);
      if ( v10 == *(int **)(v8 + 60) )
      {
        v12 = *(_BYTE **)(v8 + 52);
        v13 = 0;
        v14 = (char *)v10 - v12;
        v15 = 0x100000001LL;
        if ( v14 >> 2 )
          HIDWORD(v15) = v14 >> 2;
        v16 = HIDWORD(v15) + (v14 >> 2);
        if ( !(v16 >> 30) )
          LODWORD(v15) = v16 >> 30;
        HIDWORD(v15) = v16 < v14 >> 2;
        if ( v15 )
          v16 = 0x3FFFFFFF;
        if ( v16 )
        {
          if ( v16 >= 0x40000000 )
            sub_3890B0();
          v13 = (char *)operator new(4 * v16);
        }
        v17 = (int *)&v13[4 * (v14 >> 2)];
        if ( v17 )
          *v17 = v5;
        this = v488;
        if ( v14 >> 2 )
          memmove(v13, v12, v14);
        v18 = v17 + 1;
        if ( v12 )
          operator delete(v12);
        *(_DWORD *)(v8 + 52) = v13;
        *(_DWORD *)(v8 + 56) = v18;
        *(_DWORD *)(v8 + 60) = &v13[4 * v16];
      }
      else
      {
        if ( v10 )
        {
          *v10 = v5;
          v9 = *(_DWORD *)(v8 + 56);
        }
        this = v488;
        *(_DWORD *)(v8 + 56) = v9 + 4;
      }
      if ( *(int *)(v8 + 112) <= 0 )
        *(_DWORD *)(v8 + 112) = 1;
      v19 = (void *)dword_3E6C4C;
      if ( dword_3E6C4C )
      {
        rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
        operator delete(v19);
        dword_3E6C4C = 0;
      }
      dword_3E6C4C = v8;
      *((_BYTE *)this + 1188) = 0;
      Map_window::handle_mouse(float)::last_screen_width = LODWORD(flt_3E6C38);
      Map_window::handle_mouse(float)::last_screen_height = LODWORD(flt_3E6C3C);
    }
    dword_3E6C50 = 1075419546;
  }
  if ( *((int *)this + 295) >= 0 )
  {
    for ( i = dword_3E6C80; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
      ;
    v21 = *(_DWORD *)(i + 364);
    v22 = *(_DWORD *)(i + 368);
    if ( v22 == v21 )
    {
      v32 = -10000000.0;
      v30 = 10000000.0;
      v33 = -10000000.0;
      v31 = 10000000.0;
    }
    else
    {
      v23 = -10000000.0;
      v24 = 10000000.0;
      v25 = 10000000.0;
      v26 = -1431655765 * ((v22 - v21) >> 3);
      v27 = -10000000.0;
      v28 = (float *)(v21 + 4);
      v29 = 0;
      do
      {
        v30 = *v28;
        ++v29;
        v31 = *(v28 - 1);
        v28 += 6;
        v32 = v30;
        v33 = v31;
        if ( v23 > v30 )
          v32 = v23;
        v23 = v32;
        if ( v27 > v31 )
          v33 = v27;
        v27 = v33;
        if ( v24 < v30 )
          v30 = v24;
        v24 = v30;
        if ( v25 < v31 )
          v31 = v25;
        v25 = v31;
      }
      while ( v29 < v26 );
    }
    v49 = v31 + flt_3EA900;
    v50 = v30 + flt_3EA904;
    v51 = *(float *)&dword_3E6198 - v49;
    v52 = *(float *)&dword_3E619C - v50;
    v53 = (float)(v32 + flt_3EA904) - v50;
    v54 = (float)(v33 + flt_3EA900) - v49;
    *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) = -1;
    if ( v51 < -0.01 || v51 > (float)(v54 + 0.01) || v52 < -0.01 || v52 > (float)(v53 + 0.01) )
    {
      if ( v51 >= -0.2
        && v51 <= (float)(v54 + 0.2)
        && v52 >= -0.2
        && v52 <= (float)(v53 + 0.2)
        && (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 111) + 92))(*((_DWORD *)this + 111), 8) != 1 )
      {
LABEL_647:
        if ( *((int *)this + 295) >= 0 )
          Map_window::set_context_menu(this, *((_DWORD *)this + 296));
        goto LABEL_649;
      }
      goto LABEL_646;
    }
    if ( v52 < 0.0 )
      goto LABEL_647;
    v173 = 0;
    v174 = *(_DWORD *)(cur_game + 83100);
    do
    {
      if ( v173 >= v174 )
        goto LABEL_647;
      ++v173;
    }
    while ( v52 >= (float)((float)v173 * 0.015) );
    *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) = v174 - v173;
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 111) + 92))(*((_DWORD *)this + 111), 8) != 1 )
      goto LABEL_647;
    v175 = *((_DWORD *)this + 295);
    if ( v175 == 1 )
    {
      if ( *(_DWORD *)(&stru_160B8.st_info + 4 * *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game)
                                           + cur_game) == *(_DWORD *)(cur_game + 1736) )
        goto LABEL_646;
      *(_BYTE *)(cur_game + 1752) = 1;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
      v176 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v176 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v176 > 0x2716 || (v177 = cur_game + 8 * v176, *(_DWORD *)(v177 + 2000) != v176) )
      {
        v178 = v176 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v176 % 0x2717) + 2000) != v176 )
        {
          v179 = 1;
          do
          {
            v180 = v179;
            v178 = (int)(v178 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v178 + 2000) == v176 )
              break;
            ++v179;
          }
          while ( v180 < 1000 );
          v181 = -1;
          if ( v180 >= 1000 )
          {
LABEL_250:
            *(_DWORD *)(23824 * (v181 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v181 >> 4)) + 704) = 4;
            v182 = *(_DWORD *)(cur_game + 1736);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v182 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v182 > 0x2716 || (v183 = cur_game + 8 * v182, *(_DWORD *)(v183 + 2000) != v182) )
            {
              v184 = v182 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v182 % 0x2717) + 2000) != v182 )
              {
                v185 = 1;
                do
                {
                  v186 = v185;
                  v184 = (int)(v184 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v184 + 2000) == v182 )
                    break;
                  ++v185;
                }
                while ( v186 < 1000 );
                v187 = -1;
                if ( v186 >= 1000 )
                {
LABEL_261:
                  *(_DWORD *)(23824 * (v187 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v187 >> 4)) + 708) = *(_DWORD *)(&stru_160B8.st_info + 4 * *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) + cur_game);
                  v188 = *(_DWORD *)(cur_game + 1736);
                  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v188 )
                    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                  if ( v188 > 0x2716 || (v189 = cur_game + 8 * v188, *(_DWORD *)(v189 + 2000) != v188) )
                  {
                    v190 = v188 % 0x2717;
                    if ( *(_DWORD *)(cur_game + 8 * (v188 % 0x2717) + 2000) != v188 )
                    {
                      v191 = 1;
                      do
                      {
                        v192 = v191;
                        v190 = (int)(v190 + 79) % 10007;
                        if ( *(_DWORD *)(cur_game + 8 * v190 + 2000) == v188 )
                          break;
                        ++v191;
                      }
                      while ( v192 < 1000 );
                      v193 = -1;
                      if ( v192 >= 1000 )
                        goto LABEL_272;
                    }
                    v189 = cur_game + 8 * v190;
                  }
                  v193 = *(_DWORD *)(v189 + 2004);
LABEL_272:
                  Party::update_behavior((Party *)(23824 * (v193 & 0xF)
                                                 + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v193 >> 4))));
                  goto LABEL_646;
                }
              }
              v183 = cur_game + 8 * v184;
            }
            v187 = *(_DWORD *)(v183 + 2004);
            goto LABEL_261;
          }
        }
        v177 = cur_game + 8 * v178;
      }
      v181 = *(_DWORD *)(v177 + 2004);
      goto LABEL_250;
    }
    if ( v175 )
      goto LABEL_646;
    v322 = cur_game;
    v323 = *(_DWORD *)(cur_game + 4 * *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) + 90308);
    if ( v323 == -6 )
    {
      if ( *((_DWORD *)this + 296) == *(_DWORD *)(cur_game + 1736) )
        goto LABEL_646;
      *(_BYTE *)(cur_game + 1752) = 1;
      *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
      v324 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v324 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v324 > 0x2716 || (v325 = cur_game + 8 * v324, *(_DWORD *)(v325 + 2000) != v324) )
      {
        v326 = v324 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v324 % 0x2717) + 2000) != v324 )
        {
          v327 = 1;
          do
          {
            v328 = v327;
            v326 = (int)(v326 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v326 + 2000) == v324 )
              break;
            ++v327;
          }
          while ( v328 < 1000 );
          v329 = -1;
          if ( v328 >= 1000 )
          {
LABEL_517:
            v330 = this;
            *(_DWORD *)(23824 * (v329 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v329 >> 4)) + 704) = 10;
            v331 = *(_DWORD *)(cur_game + 1736);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v331 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v331 > 0x2716 || (v332 = cur_game + 8 * v331, *(_DWORD *)(v332 + 2000) != v331) )
            {
              v333 = v331 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v331 % 0x2717) + 2000) != v331 )
              {
                v334 = 1;
                do
                {
                  v335 = v334;
                  v333 = (int)(v333 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v333 + 2000) == v331 )
                    break;
                  ++v334;
                }
                while ( v335 < 1000 );
                v336 = -1;
                if ( v335 >= 1000 )
                {
LABEL_528:
                  *(_DWORD *)(23824 * (v336 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v336 >> 4)) + 708) = *((_DWORD *)this + 296);
                  v337 = *(_DWORD *)(cur_game + 1736);
                  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v337 )
                    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                  if ( v337 > 0x2716 || (v338 = cur_game + 8 * v337, *(_DWORD *)(v338 + 2000) != v337) )
                  {
                    v339 = v337 % 0x2717;
                    if ( *(_DWORD *)(cur_game + 8 * (v337 % 0x2717) + 2000) != v337 )
                    {
                      v340 = 1;
                      do
                      {
                        v341 = v340;
                        v339 = (int)(v339 + 79) % 10007;
                        if ( *(_DWORD *)(cur_game + 8 * v339 + 2000) == v337 )
                          break;
                        ++v340;
                      }
                      while ( v341 < 1000 );
                      v342 = -1;
                      if ( v341 >= 1000 )
                      {
LABEL_539:
                        v343 = *((_DWORD *)this + 296);
                        v344 = (_DWORD *)(23824 * (v342 & 0xF)
                                        + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v342 >> 4)));
                        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v343 )
                          rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 296));
                        if ( v343 > 0x2716 || (v345 = cur_game + 8 * v343, *(_DWORD *)(v345 + 2000) != v343) )
                        {
                          v346 = v343 % 0x2717;
                          if ( *(_DWORD *)(cur_game + 8 * (v343 % 0x2717) + 2000) != v343 )
                          {
                            v347 = 1;
                            do
                            {
                              v348 = v347;
                              v346 = (int)(v346 + 79) % 10007;
                              if ( *(_DWORD *)(cur_game + 8 * v346 + 2000) == v343 )
                                break;
                              ++v347;
                            }
                            while ( v348 < 1000 );
                            v349 = -1;
                            if ( v348 >= 1000 )
                            {
LABEL_550:
                              v350 = *((_DWORD *)this + 296);
                              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v350 )
                                rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 296));
                              v351 = (int *)(23824 * (v349 & 0xF)
                                           + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v349 >> 4))
                                           + 304);
                              if ( v350 > 0x2716 || (v352 = cur_game + 8 * v350, *(_DWORD *)(v352 + 2000) != v350) )
                              {
                                v353 = v350 % 0x2717;
                                if ( *(_DWORD *)(cur_game + 8 * (v350 % 0x2717) + 2000) != v350 )
                                {
                                  v354 = 1;
                                  do
                                  {
                                    v355 = v354;
                                    v353 = (int)(v353 + 79) % 10007;
                                    if ( *(_DWORD *)(cur_game + 8 * v353 + 2000) == v350 )
                                      break;
                                    ++v354;
                                  }
                                  while ( v355 < 1000 );
                                  v356 = -1;
                                  if ( v355 >= 1000 )
                                    goto LABEL_561;
                                }
                                v352 = cur_game + 8 * v353;
                              }
                              v356 = *(_DWORD *)(v352 + 2004);
LABEL_561:
                              Party::set_move_mode_point(
                                v344,
                                v351,
                                *(_DWORD *)(23824 * (v356 & 0xF)
                                          + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v356 >> 4))
                                          + 21280));
                              v357 = cur_game;
                              v358 = *(_DWORD *)(cur_game + 1736);
                              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v358 )
                                rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                              if ( v358 <= 0x2716 )
                              {
                                v359 = cur_game + 8 * v358;
                                if ( *(_DWORD *)(v359 + 2000) == v358 )
                                  goto LABEL_626;
                              }
                              v360 = v358 % 0x2717;
                              if ( *(_DWORD *)(cur_game + 8 * (v358 % 0x2717) + 2000) == v358 )
                              {
LABEL_625:
                                v359 = v357 + 8 * v360;
LABEL_626:
                                v389 = *(_DWORD *)(v359 + 2004);
                                goto LABEL_627;
                              }
                              v361 = 1;
                              do
                              {
                                v362 = v361;
                                v360 = (int)(v360 + 79) % 10007;
                                if ( *(_DWORD *)(cur_game + 8 * v360 + 2000) == v358 )
                                  break;
                                ++v361;
                              }
                              while ( v362 < 1000 );
LABEL_624:
                              v389 = -1;
                              if ( v362 >= 1000 )
                              {
LABEL_627:
                                Party::update_behavior((Party *)(23824 * (v389 & 0xF)
                                                               + *(_DWORD *)(*(_DWORD *)(v357 + 82076) + 4 * (v389 >> 4))));
                                this = v330;
                                goto LABEL_646;
                              }
                              goto LABEL_625;
                            }
                          }
                          v345 = cur_game + 8 * v346;
                        }
                        v349 = *(_DWORD *)(v345 + 2004);
                        goto LABEL_550;
                      }
                    }
                    v338 = cur_game + 8 * v339;
                  }
                  v342 = *(_DWORD *)(v338 + 2004);
                  goto LABEL_539;
                }
              }
              v332 = cur_game + 8 * v333;
            }
            v336 = *(_DWORD *)(v332 + 2004);
            goto LABEL_528;
          }
        }
        v325 = cur_game + 8 * v326;
      }
      v329 = *(_DWORD *)(v325 + 2004);
      goto LABEL_517;
    }
    if ( v323 != -7 )
    {
      LODWORD(v560) = *((_DWORD *)this + 296);
      v559 = 2;
      v560 = (int)v560;
      v561 = v323;
      v398 = -1;
      if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 8012), (const rglString *)(cur_game + 102980)) )
      {
        v398 = *(_DWORD *)(v322 + 103124) | 0x1A0000;
      }
      if ( dword_7BAC70 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC70 + 152),
          0x200000,
          0,
          &v559,
          &v560,
          v398);
      goto LABEL_646;
    }
    if ( *((_DWORD *)this + 296) == *(_DWORD *)(cur_game + 1736) )
    {
LABEL_646:
      *((_DWORD *)this + 295) = -1;
      Map_window::set_context_menu(this, -1);
      goto LABEL_647;
    }
    *(_BYTE *)(cur_game + 1752) = 1;
    *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
    v375 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v375 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v375 > 0x2716 || (v376 = cur_game + 8 * v375, *(_DWORD *)(v376 + 2000) != v375) )
    {
      v377 = v375 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v375 % 0x2717) + 2000) != v375 )
      {
        v378 = 1;
        do
        {
          v379 = v378;
          v377 = (int)(v377 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v377 + 2000) == v375 )
            break;
          ++v378;
        }
        while ( v379 < 1000 );
        v380 = -1;
        if ( v379 >= 1000 )
        {
LABEL_605:
          v330 = this;
          *(_DWORD *)(23824 * (v380 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v380 >> 4)) + 704) = 4;
          v381 = *(_DWORD *)(cur_game + 1736);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v381 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v381 > 0x2716 || (v382 = cur_game + 8 * v381, *(_DWORD *)(v382 + 2000) != v381) )
          {
            v383 = v381 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v381 % 0x2717) + 2000) != v381 )
            {
              v384 = 1;
              do
              {
                v385 = v384;
                v383 = (int)(v383 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v383 + 2000) == v381 )
                  break;
                ++v384;
              }
              while ( v385 < 1000 );
              v386 = -1;
              if ( v385 >= 1000 )
                goto LABEL_616;
            }
            v382 = cur_game + 8 * v383;
          }
          v386 = *(_DWORD *)(v382 + 2004);
LABEL_616:
          *(_DWORD *)(23824 * (v386 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v386 >> 4)) + 708) = *((_DWORD *)this + 296);
          v357 = cur_game;
          v387 = *(_DWORD *)(cur_game + 1736);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v387 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v387 <= 0x2716 )
          {
            v359 = cur_game + 8 * v387;
            if ( *(_DWORD *)(v359 + 2000) == v387 )
              goto LABEL_626;
          }
          v360 = v387 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v387 % 0x2717) + 2000) == v387 )
            goto LABEL_625;
          v388 = 1;
          do
          {
            v362 = v388;
            v360 = (int)(v360 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v360 + 2000) == v387 )
              break;
            ++v388;
          }
          while ( v362 < 1000 );
          goto LABEL_624;
        }
      }
      v376 = cur_game + 8 * v377;
    }
    v380 = *(_DWORD *)(v376 + 2004);
    goto LABEL_605;
  }
  rglScene_widget::translate_mouse(*((_DWORD *)this + 111), &v549, &v545);
  v34 = v545;
  v35 = v549;
  v36 = v546;
  v37 = v550;
  v38 = v545 - v549;
  v39 = v547;
  v40 = v546 - v550;
  v41 = v551;
  v42 = v548;
  v43 = v547 - v551;
  v44 = v552;
  v45 = sqrtf((float)((float)(v38 * v38) + (float)(v40 * v40)) + (float)(v43 * v43));
  if ( v45 <= 1.0e-10 )
  {
    v48 = 0.0;
    v47 = 1.0;
    v489 = this;
    v46 = 0.0;
  }
  else
  {
    v489 = this;
    v46 = v43 * (float)(1.0 / v45);
    v47 = v40 * (float)(1.0 / v45);
    v48 = v38 * (float)(1.0 / v45);
  }
  v55 = off_7B8F44;
  v56 = *((_DWORD *)off_7B8F44 + 46);
  if ( v56 )
  {
    v57 = *(float *)(v56 + 60);
    if ( v41 < v57 )
    {
      v58 = fabsf((float)(v57 - v41) / v46);
      v41 = v41 + (float)(v46 * v58);
      v37 = v37 + (float)(v47 * v58);
      v35 = v35 + (float)(v48 * v58);
    }
    if ( v39 < v57 )
    {
      v59 = fabsf((float)(v57 - v39) / v46);
      v39 = v39 - (float)(v46 * v59);
      v36 = v36 - (float)(v47 * v59);
      v34 = v34 - (float)(v48 * v59);
    }
    v60 = *(float *)(v56 + 76);
    if ( v41 > v60 )
    {
      v61 = fabsf((float)(v41 - v60) / v46);
      v41 = v41 + (float)(v46 * v61);
      v37 = v37 + (float)(v47 * v61);
      v35 = v35 + (float)(v48 * v61);
    }
    if ( v39 > v60 )
    {
      v62 = fabsf((float)(v39 - v60) / v46);
      v39 = v39 - (float)(v46 * v62);
      v36 = v36 - (float)(v47 * v62);
      v34 = v34 - (float)(v48 * v62);
    }
  }
  v63 = -1;
  v522[1] = -1;
  v522[2] = 8;
  v522[3] = -1;
  v522[4] = 100000000;
  v522[5] = 100000000;
  v522[6] = -100000000;
  v522[7] = -100000000;
  v525 = 0;
  v526 = 0;
  v527 = 0;
  v523 = 0;
  v524 = 0;
  v522[0] = off_3D1938;
  v544 = 0;
  v536 = v35;
  v537 = v37;
  v538 = v41;
  v539 = v44;
  v540 = v34;
  v541 = v36;
  v542 = v39;
  v543 = v42;
  v531 = v44;
  v535 = v42;
  v528 = (float)((float)(v41 * 0.0) + (float)(v35 + (float)(v37 * 0.0))) + 0.0;
  v529 = (float)((float)(v41 * 0.0) + (float)(v37 + (float)(v35 * 0.0))) + 0.0;
  v530 = (float)(v41 + (float)((float)(v37 * 0.0) + (float)(v35 * 0.0))) + 0.0;
  v532 = (float)((float)(v39 * 0.0) + (float)(v34 + (float)(v36 * 0.0))) + 0.0;
  v533 = (float)((float)(v39 * 0.0) + (float)(v36 + (float)(v34 * 0.0))) + 0.0;
  v516[0] = v34;
  v517[0] = v35;
  v534 = (float)(v39 + (float)((float)(v36 * 0.0) + (float)(v34 * 0.0))) + 0.0;
  v516[1] = v36;
  v517[1] = v37;
  rglScene_map::get_grid_points_on_ray((int)off_7B8F44, v517, v516, v563, &v562);
  v64 = v562;
  v65 = 1.0e12;
  v518 = 0;
  if ( v562 < 1 )
  {
    v81 = -1;
    v486 = -1;
  }
  else
  {
    v66 = -(int)v563;
    do
    {
      rglGrid_node::merge_body_parts_with_exclusion(
        *(_DWORD *)(v55[10] + 4 * *(_DWORD *)-v66) + 36 * *(_DWORD *)(4 - v66),
        (int)&loc_200110,
        v519,
        &v518);
      v66 -= 8;
      --v64;
    }
    while ( v64 );
    v63 = -1;
    v67 = v518;
    if ( v518 < 1 )
    {
      v486 = -1;
      v65 = 1.0e12;
      v81 = -1;
      v82 = v489;
      goto LABEL_104;
    }
    v68 = v39 - v41;
    v69 = v36 - v37;
    v70 = v34 - v35;
    v71 = v549;
    v72 = v550;
    v73 = v551;
    v63 = -1;
    v65 = 1.0e12;
    v74 = 0;
    do
    {
      v75 = (float *)v519[v74];
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v75 + 8))(v75) == 2 )
      {
        if ( rgl_intersect_bodies((int)v75, (int)v522, 0, 0) )
        {
          v76 = (float)((float)((float)((float)(v75[17] - v35) * v75[49]) + (float)((float)(v75[18] - v37) * v75[50]))
                      + (float)((float)(v75[19] - v41) * v75[51]))
              / (float)((float)((float)(v70 * v75[49]) + (float)(v69 * v75[50])) + (float)(v68 * v75[51]));
          v77 = v68 * v76;
          v78 = v35 + (float)(v70 * v76);
          v79 = v37 + (float)(v69 * v76);
          v80 = v41 + v77;
          if ( (float)((float)((float)(v80 - v73) * (float)(v80 - v73))
                     + (float)((float)((float)(v78 - v71) * (float)(v78 - v71))
                             + (float)((float)(v79 - v72) * (float)(v79 - v72)))) < v65 )
          {
            v65 = (float)((float)(v80 - v73) * (float)(v80 - v73))
                + (float)((float)((float)(v78 - v71) * (float)(v78 - v71))
                        + (float)((float)(v79 - v72) * (float)(v79 - v72)));
            v63 = v74;
            v520 = __PAIR64__(LODWORD(v79), LODWORD(v78));
            *(float *)&v521 = v41 + v77;
          }
        }
      }
      ++v74;
    }
    while ( v67 != v74 );
    v486 = -1;
    if ( v63 == -1 )
    {
      v63 = -1;
      v81 = -1;
    }
    else
    {
      v486 = *((_DWORD *)v519[v63] + 1);
      v81 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * v486 + 36);
    }
  }
  v82 = v489;
LABEL_104:
  v505 = 1065353216;
  v506 = 0.0;
  v511 = 0.0;
  v512 = 0.0;
  v513 = 1.0;
  v514 = v520;
  v515 = v521;
  v83 = *(_QWORD *)((char *)v82 + 1036);
  v508 = *(_QWORD *)((char *)v82 + 1028);
  v510 = HIDWORD(v83);
  v509 = 0.0;
  v84 = sqrtf(
          (float)((float)(*(float *)&v508 * *(float *)&v508) + (float)(*((float *)&v508 + 1) * *((float *)&v508 + 1)))
        + 0.0);
  if ( v84 <= 1.0e-10 )
  {
    v85 = 0.0;
    v485 = v63;
    v508 = 0x3F80000000000000LL;
  }
  else
  {
    v485 = v63;
    *(float *)&v508 = (float)(1.0 / v84) * *(float *)&v508;
    *((float *)&v508 + 1) = (float)(1.0 / v84) * *((float *)&v508 + 1);
    v85 = (float)(1.0 / v84) * v509;
  }
  v509 = v85;
  v86 = *(_QWORD *)((char *)v82 + 1020);
  v505 = *(_QWORD *)((char *)v82 + 1012);
  v507 = HIDWORD(v86);
  LODWORD(v87) = 0;
  v506 = 0.0;
  v484 = v81;
  v88 = sqrtf(
          (float)((float)(*(float *)&v505 * *(float *)&v505) + (float)(*((float *)&v505 + 1) * *((float *)&v505 + 1)))
        + 0.0);
  if ( v88 <= 1.0e-10 )
  {
    v89 = 0.0;
    v90 = 10.0;
    HIDWORD(v87) = 1065353216;
    v91 = 0.0;
    v505 = v87;
  }
  else
  {
    v89 = (float)((float)(1.0 / v88) * *(float *)&v505) * 10.0;
    v90 = (float)((float)(1.0 / v88) * *((float *)&v505 + 1)) * 10.0;
    v91 = (float)((float)(1.0 / v88) * v506) * 10.0;
  }
  v505 = __PAIR64__(LODWORD(v90), LODWORD(v89));
  v506 = v91;
  *(float *)&v508 = *(float *)&v508 * 10.0;
  *((float *)&v508 + 1) = *((float *)&v508 + 1) * 10.0;
  v509 = v509 * 10.0;
  v511 = v511 * 10.0;
  v512 = v512 * 10.0;
  v513 = v513 * 10.0;
  (*(void (__fastcall **)(_DWORD, unsigned __int64 *))(**(_DWORD **)((char *)&stru_198B8.st_name + cur_game) + 96))(
    *(unsigned __int32 *)((char *)&stru_198B8.st_name + cur_game),
    &v505);
  v92 = 0;
  v93 = **(_DWORD **)(*(unsigned __int32 *)((char *)&stru_198B8.st_name + cur_game) + 256);
  *(_DWORD *)(v93 + 704) = 200;
  *(_BYTE *)(v93 + 781) = 0;
  v94 = off_7B8F44;
  v95 = (_DWORD *)*((_DWORD *)off_7B8F44 + 36);
  if ( (unsigned int)v95 >= *((_DWORD *)off_7B8F44 + 37) )
  {
    v99 = v65 + 1.0;
LABEL_181:
    v490 = v82;
    sqrtf(v99);
    dword_3E6C50 = 1075838976;
LABEL_182:
    v133 = -1;
    v493[1] = -1;
    v134 = 0;
    v493[2] = 8;
    v493[3] = -1;
    v493[4] = 100000000;
    v493[5] = 100000000;
    v493[6] = -100000000;
    v493[7] = -100000000;
    v496 = 0;
    v497 = 0;
    v498 = 0;
    v494 = 0;
    v495 = 0;
    v493[0] = (int)off_3D18D8;
    v135 = cur_game;
    v136 = *(_DWORD *)(&stru_14138.st_info + cur_game);
    if ( *(unsigned __int32 *)((char *)&stru_14148.st_name + cur_game) == v136 )
      goto LABEL_194;
    v137 = 0;
    v138 = v549;
    v139 = v550;
    v140 = v551;
    do
    {
      if ( *(_BYTE *)(v135 + 1765) || (*(_BYTE *)(v136 + v134 + 27) & 0x20) != 0 )
      {
        v141 = (__int64 *)(v136 + v134);
        v142 = (float)((float)((float)(*(float *)(v136 + v134) - v138) * (float)(*(float *)(v136 + v134) - v138))
                     + (float)((float)(*(float *)(v136 + v134 + 4) - v139) * (float)(*(float *)(v136 + v134 + 4) - v139)))
             + (float)((float)(*(float *)(v136 + v134 + 8) - v140) * (float)(*(float *)(v136 + v134 + 8) - v140));
        if ( v142 < v99 )
        {
          v143 = sqrtf(
                   (float)((float)((float)(*(float *)(v136 + v134) - v138) * (float)(*(float *)(v136 + v134) - v138))
                         + (float)((float)(*(float *)(v136 + v134 + 4) - v139)
                                 * (float)(*(float *)(v136 + v134 + 4) - v139)))
                 + (float)((float)(*(float *)(v136 + v134 + 8) - v140) * (float)(*(float *)(v136 + v134 + 8) - v140)));
          v144 = v141[1];
          v499 = *v141;
          v500 = v144;
          v501 = (float)(v143 * 0.01) + 0.03;
          (*(void (__fastcall **)(int *))(v493[0] + 60))(v493);
          if ( rgl_intersect_bodies((int)v493, (int)v522, 0, 0) )
            v133 = v137;
          else
            v142 = v99;
          v135 = cur_game;
          v99 = v142;
        }
      }
      v136 = *(_DWORD *)(&stru_14138.st_info + v135);
      v134 += 92;
      ++v137;
    }
    while ( v137 < -373475417
                 * ((signed __int32)(*(unsigned __int32 *)((char *)&stru_14148.st_name + v135) - v136) >> 2) );
    if ( v133 < 0 )
    {
LABEL_194:
      v122 = v490;
      v145 = 0;
      v146 = v484;
      v147 = v490;
    }
    else
    {
      v122 = v490;
      v145 = 3;
      v146 = v133;
      v147 = v490;
    }
    Map_window::set_info(v147, v145, v146);
    v148 = 0;
    v149 = 0;
    *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(cur_game + 104632) + 256) + 324) = -855638272;
    goto LABEL_196;
  }
  do
  {
    v96 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v95 + 8))(*v95);
    if ( v96 == 9 )
      goto LABEL_115;
    v97 = 9;
    if ( (v96 & 1) != 0 )
    {
      do
      {
        v98 = v96 ^ v97;
        v97 >>= 1;
        v96 >>= 1;
      }
      while ( ((v98 >> 1) & 1) == 0 );
      if ( !v97 )
LABEL_115:
        v504[v92++] = *v95;
    }
    ++v95;
  }
  while ( (unsigned int)v95 < v94[37] );
  v99 = v65 + 1.0;
  if ( v92 < 1 )
    goto LABEL_181;
  v100 = v549;
  v101 = 0;
  v102 = v550;
  v103 = 0;
  v104 = v551;
  v490 = v82;
  v487 = 0;
  do
  {
    v105 = v504[v101];
    v106 = *(unsigned __int8 *)(v105 + 288);
    v107 = v106 == 0;
    if ( *(_BYTE *)(v105 + 288) )
    {
      v106 = *(_DWORD *)(v105 + 152);
      v107 = v106 == 0;
    }
    if ( v107 || !rgl_intersect_bodies(v106, (int)v522, 0, 0) )
      goto LABEL_155;
    if ( (unsigned int)(*(_DWORD *)(v105 + 336) - 1) <= 1 )
    {
      v108 = *(_DWORD *)(v105 + 12);
      if ( *(_DWORD *)(cur_game + 82088) <= v108 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(v105 + 12));
      if ( v108 > 0x2716 || (v109 = cur_game + 8 * v108, *(_DWORD *)(v109 + 2000) != v108) )
      {
        v110 = 1;
        v111 = v108 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v108 % 0x2717) + 2000) != v108 )
        {
          do
          {
            v112 = v110;
            v111 = (int)(v111 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v111 + 2000) == v108 )
              break;
            ++v110;
          }
          while ( v112 < 1000 );
          v113 = -1;
          if ( v112 >= 1000 )
          {
LABEL_134:
            if ( (*(_DWORD *)(23824 * (v113 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                        + 4 * (v113 >> 4))
                            + 560)
                & (unsigned int)&off_80100) == 0
              && *(_DWORD *)(v105 + 12) != *(_DWORD *)(cur_game + 1736)
              && v103 <= 99 )
            {
              *(&v502 + v103++) = v105;
            }
            goto LABEL_138;
          }
        }
        v109 = cur_game + 8 * v111;
      }
      v113 = *(_DWORD *)(v109 + 2004);
      goto LABEL_134;
    }
LABEL_138:
    v114 = *(_DWORD *)(v105 + 336);
    v115 = (float)((float)((float)(v100 - *(float *)(v105 + 136)) * (float)(v100 - *(float *)(v105 + 136)))
                 + (float)((float)(v102 - *(float *)(v105 + 140)) * (float)(v102 - *(float *)(v105 + 140))))
         + (float)((float)(v104 - *(float *)(v105 + 144)) * (float)(v104 - *(float *)(v105 + 144)));
    if ( v114 == 1 )
    {
      v115 = v115 + -0.4;
      if ( *(_DWORD *)(v105 + 12) == *(_DWORD *)(cur_game + 1736) )
        v115 = v115 + 0.35;
    }
    if ( v115 < v99 )
    {
      if ( v114 == 1 )
      {
        v116 = *(_DWORD *)(v105 + 12);
        if ( *(_DWORD *)(cur_game + 82088) <= v116 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(v105 + 12));
        if ( v116 <= 0x2716 && (v117 = cur_game + 8 * v116, *(_DWORD *)(v117 + 2000) == v116) )
        {
LABEL_152:
          v121 = *(_DWORD *)(v117 + 2004);
        }
        else
        {
          v118 = 1;
          v119 = v116 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v116 % 0x2717) + 2000) == v116 )
            goto LABEL_151;
          do
          {
            v120 = v118;
            v119 = (int)(v119 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v119 + 2000) == v116 )
              break;
            ++v118;
          }
          while ( v120 < 1000 );
          v121 = -1;
          if ( v120 < 1000 )
          {
LABEL_151:
            v117 = cur_game + 8 * v119;
            goto LABEL_152;
          }
        }
        if ( (*(_DWORD *)(23824 * (v121 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v121 >> 4))
                        + 560)
            & (unsigned int)&off_80100) != 0 )
          goto LABEL_155;
      }
      v99 = v115;
      v487 = v105;
    }
LABEL_155:
    ++v101;
  }
  while ( v101 != v92 );
  sqrtf(v99);
  dword_3E6C50 = 1075838976;
  if ( !v487 )
    goto LABEL_182;
  v122 = v490;
  v123 = 0;
  v124 = 0;
  *(float *)&v505 = *(float *)&v505 + *(float *)&v505;
  *((float *)&v505 + 1) = *((float *)&v505 + 1) + *((float *)&v505 + 1);
  v506 = v506 + v506;
  *(float *)&v508 = *(float *)&v508 + *(float *)&v508;
  *((float *)&v508 + 1) = *((float *)&v508 + 1) + *((float *)&v508 + 1);
  v509 = v509 + v509;
  v511 = v511 + v511;
  v512 = v512 + v512;
  v513 = v513 + v513;
  *(_DWORD *)(**(_DWORD **)(*(unsigned __int32 *)((char *)&stru_198B8.st_name + cur_game) + 256) + 324) = -855703552;
  if ( !rgl_keys[0] )
  {
    v124 = dword_44FEA8;
    if ( dword_44FEA8 )
      v124 = 1;
  }
  if ( !dword_44FC28 )
  {
    v123 = dword_450028;
    if ( dword_450028 )
      v123 = 1;
  }
  v125 = v103;
  if ( v124 == 1 )
    rglKeys::set_controller_state((int)rgl_keys, 0);
  if ( v123 == 1 )
    rglKeys::set_controller_state((int)rgl_keys, 3);
  v126 = cur_game;
  v127 = *(_DWORD *)(cur_game + 103272);
  if ( v127 )
    goto LABEL_173;
  v128 = v124 == 1;
  if ( v124 == 1 )
    v128 = *((_BYTE *)v490 + 1176) == 0;
  if ( !v128 )
  {
LABEL_173:
    if ( v127 || (v124 | v123) != 1 || v125 < 2 )
      goto LABEL_448;
    v129 = v502;
    if ( v125 == 2 )
    {
      v130 = *(_DWORD *)(v502 + 12);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v130 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(v502 + 12));
      if ( v130 <= 0x2716 )
      {
        v131 = cur_game + 8 * v130;
        if ( *(_DWORD *)(v131 + 2000) == v130 )
        {
          v132 = v490;
          goto LABEL_577;
        }
      }
      v132 = v490;
      v363 = v130 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v130 % 0x2717) + 2000) == v130 )
        goto LABEL_576;
      v364 = 1;
      do
      {
        v365 = v364;
        v363 = (int)(v363 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v363 + 2000) == v130 )
          break;
        ++v364;
      }
      while ( v365 < 1000 );
      v366 = -1;
      if ( v365 < 1000 )
      {
LABEL_576:
        v131 = cur_game + 8 * v363;
LABEL_577:
        v366 = *(_DWORD *)(v131 + 2004);
      }
      v367 = *(_DWORD *)(23824 * (v366 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v366 >> 4))
                       + 520);
      v368 = *(_DWORD *)(v503 + 12);
      if ( *(_DWORD *)(cur_game + 82088) <= v368 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(v503 + 12));
      if ( v368 <= 0x2716 && (v369 = cur_game + 8 * v368, *(_DWORD *)(v369 + 2000) == v368) )
      {
LABEL_588:
        v373 = *(_DWORD *)(v369 + 2004);
      }
      else
      {
        v370 = v368 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v368 % 0x2717) + 2000) == v368 )
          goto LABEL_587;
        v371 = 1;
        do
        {
          v372 = v371;
          v370 = (int)(v370 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v370 + 2000) == v368 )
            break;
          ++v371;
        }
        while ( v372 < 1000 );
        v373 = -1;
        if ( v372 < 1000 )
        {
LABEL_587:
          v369 = cur_game + 8 * v370;
          goto LABEL_588;
        }
      }
      v107 = v367 == *(_DWORD *)(23824 * (v373 & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v373 >> 4))
                               + 520);
      v122 = v132;
      if ( v107 )
        goto LABEL_448;
      v126 = cur_game;
    }
    *(unsigned __int32 *)((char *)&stru_14498.st_value + v126) = v125;
    *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) = -1;
    *((_DWORD *)v122 + 296) = *(_DWORD *)(v129 + 12);
    v374 = 0;
    while ( 2 )
    {
      *(_DWORD *)(&stru_160B8.st_info + 4 * v374 + cur_game) = *(_DWORD *)(v129 + 12);
      v390 = *(_DWORD *)(v129 + 12);
      v391 = cur_game + 144 * v374;
      if ( *(_DWORD *)(cur_game + 82088) <= v390 )
        rgl_error("Hash vector failed at index %d", v390);
      if ( v390 <= 0x2716 && (v392 = cur_game + 8 * v390, *(_DWORD *)(v392 + 2000) == v390) )
      {
LABEL_638:
        v396 = *(_DWORD *)(v392 + 2004);
      }
      else
      {
        v393 = 1;
        v394 = v390 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v390 % 0x2717) + 2000) == v390 )
          goto LABEL_637;
        do
        {
          v395 = v393;
          v394 = (int)(v394 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v394 + 2000) == v390 )
            break;
          ++v393;
        }
        while ( v395 < 1000 );
        v396 = -1;
        if ( v395 < 1000 )
        {
LABEL_637:
          v392 = cur_game + 8 * v394;
          goto LABEL_638;
        }
      }
      name = (int *)Party::get_name((Party *)(23824 * (v396 & 0xF)
                                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                        + 4 * (v396 >> 4))));
      rglString::operator=((int *)(v391 + 83108), name);
      if ( ++v374 == v125 )
      {
        v122 = v490;
        v299 = *((_DWORD *)v490 + 296);
        *((_DWORD *)v490 + 295) = 1;
LABEL_447:
        Map_window::set_context_menu(v122, v299);
        goto LABEL_448;
      }
      v129 = *(&v502 + v374);
      continue;
    }
  }
  v296 = -1;
  *(unsigned __int32 *)((char *)&stru_14498.st_value + cur_game) = 0;
  *(unsigned __int32 *)((char *)&stru_14498.st_size + cur_game) = -1;
  v297 = *(_DWORD *)(v487 + 12);
  *((_DWORD *)v490 + 296) = v297;
  v298 = cur_game;
  v560 = v297;
  v561 = 0;
  v493[0] = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 7704), (const rglString *)(cur_game + 102980)) )
  {
    v296 = *(_DWORD *)(v298 + 103124) | 0x190000;
  }
  if ( dword_7BAC6C >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC6C + 152),
      0x200000,
      0,
      v493,
      &v560,
      v296);
  if ( *(int *)((char *)&stru_14498.st_value + cur_game) >= 1 )
  {
    *((_DWORD *)v490 + 295) = 0;
    v299 = *((_DWORD *)v490 + 296);
    goto LABEL_447;
  }
LABEL_448:
  if ( *((int *)v122 + 295) >= 0 )
  {
    Map_window::set_info(v122, 0, v484);
    v148 = 1;
    v149 = v487;
    goto LABEL_196;
  }
  v148 = 1;
  v300 = *(_DWORD *)(v487 + 336);
  if ( v300 == 2 )
  {
    Map_window::set_info(v122, 2, *(_DWORD *)(v487 + 12));
    v149 = v487;
    goto LABEL_196;
  }
  if ( v300 != 1 )
  {
    v149 = v487;
    goto LABEL_196;
  }
  v301 = *(_DWORD *)(v487 + 12);
  if ( *(_DWORD *)(cur_game + 82088) <= v301 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(v487 + 12));
  if ( v301 <= 0x2716 && (v302 = cur_game + 8 * v301, *(_DWORD *)(v302 + 2000) == v301) )
  {
LABEL_463:
    v306 = *(_DWORD *)(v302 + 2004);
  }
  else
  {
    v303 = v301 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v301 % 0x2717) + 2000) == v301 )
      goto LABEL_462;
    v304 = 1;
    do
    {
      v305 = v304;
      v303 = (int)(v303 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v303 + 2000) == v301 )
        break;
      ++v304;
    }
    while ( v305 < 1000 );
    v306 = -1;
    if ( v305 < 1000 )
    {
LABEL_462:
      v302 = cur_game + 8 * v303;
      goto LABEL_463;
    }
  }
  v149 = v487;
  if ( (*(_BYTE *)(23824 * (v306 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v306 >> 4))
                 + 562)
      & 8) == 0 )
  {
    v148 = 1;
    Map_window::set_info(v122, 1, *(_DWORD *)(v487 + 12));
  }
LABEL_196:
  if ( *((int *)v122 + 295) >= 0
    || (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v122 + 111) + 92))(*((_DWORD *)v122 + 111), 8) != 1 )
  {
    goto LABEL_649;
  }
  *(_BYTE *)(cur_game + 1752) = 1;
  *(_DWORD *)(cur_game + 1748) = *(_DWORD *)(cur_game + 1736);
  if ( v148 != 1 )
  {
    if ( v485 < 0 )
      goto LABEL_649;
    if ( !*(_DWORD *)(cur_game + 103272) && rgl_keys[0] && dword_4511C8 )
    {
      v194 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v194 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v194 > 0x2716 || (v195 = cur_game + 8 * v194, *(_DWORD *)(v195 + 2000) != v194) )
      {
        v196 = v194 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v194 % 0x2717) + 2000) != v194 )
        {
          v197 = 1;
          do
          {
            v198 = v197;
            v196 = (int)(v196 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v196 + 2000) == v194 )
              break;
            ++v197;
          }
          while ( v198 < 1000 );
          v199 = -1;
          if ( v198 >= 1000 )
          {
LABEL_288:
            v200 = v521;
            v201 = (unsigned __int64 *)(23824 * (v199 & 0xF)
                                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                  + 4 * (v199 >> 4))
                                      + 304);
            *v201 = v520;
            v201[1] = v200;
            v202 = *(_DWORD *)(cur_game + 1736);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v202 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v202 > 0x2716 || (v203 = cur_game + 8 * v202, *(_DWORD *)(v203 + 2000) != v202) )
            {
              v204 = v202 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v202 % 0x2717) + 2000) != v202 )
              {
                v205 = 1;
                do
                {
                  v206 = v205;
                  v204 = (int)(v204 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v204 + 2000) == v202 )
                    break;
                  ++v205;
                }
                while ( v206 < 1000 );
                v207 = -1;
                if ( v206 >= 1000 )
                {
LABEL_299:
                  v208 = 23824 * (v207 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v207 >> 4));
                  quad_at_point = Game::get_quad_at_point(v208, (float *)&v520, *(_DWORD *)(v208 + 21280));
                  v210 = *(_DWORD *)(cur_game + 1736);
                  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v210 )
                    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                  if ( v210 > 0x2716 || (v211 = cur_game + 8 * v210, *(_DWORD *)(v211 + 2000) != v210) )
                  {
                    v212 = v210 % 0x2717;
                    if ( *(_DWORD *)(cur_game + 8 * (v210 % 0x2717) + 2000) != v210 )
                    {
                      v213 = 1;
                      do
                      {
                        v214 = v213;
                        v212 = (int)(v212 + 79) % 10007;
                        if ( *(_DWORD *)(cur_game + 8 * v212 + 2000) == v210 )
                          break;
                        ++v213;
                      }
                      while ( v214 < 1000 );
                      v215 = -1;
                      if ( v214 >= 1000 )
                      {
LABEL_310:
                        *(_DWORD *)(23824 * (v215 & 0xF)
                                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                              + 4 * (v215 >> 4))
                                  + 21280) = quad_at_point;
                        v216 = *(_DWORD *)(cur_game + 1736);
                        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v216 )
                          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                        if ( v216 > 0x2716 || (v217 = cur_game + 8 * v216, *(_DWORD *)(v217 + 2000) != v216) )
                        {
                          v218 = v216 % 0x2717;
                          if ( *(_DWORD *)(cur_game + 8 * (v216 % 0x2717) + 2000) != v216 )
                          {
                            v219 = 1;
                            do
                            {
                              v220 = v219;
                              v218 = (int)(v218 + 79) % 10007;
                              if ( *(_DWORD *)(cur_game + 8 * v218 + 2000) == v216 )
                                break;
                              ++v219;
                            }
                            while ( v220 < 1000 );
                            v221 = -1;
                            if ( v220 >= 1000 )
                            {
LABEL_321:
                              v222 = v520;
                              *(_QWORD *)(23824 * (v221 & 0xF)
                                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                    + 4 * (v221 >> 4))
                                        + 784) = v520;
                              v223 = *(_DWORD *)(cur_game + 1736);
                              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v223 )
                                rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                              if ( v223 > 0x2716 || (v224 = cur_game + 8 * v223, *(_DWORD *)(v224 + 2000) != v223) )
                              {
                                v225 = v223 % 0x2717;
                                if ( *(_DWORD *)(cur_game + 8 * (v223 % 0x2717) + 2000) != v223 )
                                {
                                  v226 = 1;
                                  do
                                  {
                                    v227 = v226;
                                    v225 = (int)(v225 + 79) % 10007;
                                    if ( *(_DWORD *)(cur_game + 8 * v225 + 2000) == v223 )
                                      break;
                                    ++v226;
                                  }
                                  while ( v227 < 1000 );
                                  v228 = -1;
                                  if ( v227 >= 1000 )
                                    goto LABEL_332;
                                }
                                v224 = cur_game + 8 * v225;
                              }
                              v228 = *(_DWORD *)(v224 + 2004);
LABEL_332:
                              v229 = 1;
                              *(_QWORD *)(23824 * (v228 & 0xF)
                                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                    + 4 * (v228 >> 4))
                                        + 776) = v222;
                              goto LABEL_394;
                            }
                          }
                          v217 = cur_game + 8 * v218;
                        }
                        v221 = *(_DWORD *)(v217 + 2004);
                        goto LABEL_321;
                      }
                    }
                    v211 = cur_game + 8 * v212;
                  }
                  v215 = *(_DWORD *)(v211 + 2004);
                  goto LABEL_310;
                }
              }
              v203 = cur_game + 8 * v204;
            }
            v207 = *(_DWORD *)(v203 + 2004);
            goto LABEL_299;
          }
        }
        v195 = cur_game + 8 * v196;
      }
      v199 = *(_DWORD *)(v195 + 2004);
      goto LABEL_288;
    }
    v252 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v252 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v252 > 0x2716 || (v253 = cur_game + 8 * v252, *(_DWORD *)(v253 + 2000) != v252) )
    {
      v254 = v252 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v252 % 0x2717) + 2000) != v252 )
      {
        v255 = 1;
        do
        {
          v256 = v255;
          v254 = (int)(v254 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v254 + 2000) == v252 )
            break;
          ++v255;
        }
        while ( v256 < 1000 );
        v257 = -1;
        if ( v256 >= 1000 )
        {
LABEL_382:
          v258 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
          v259 = *(_DWORD *)(23824 * (v257 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v257 >> 4))
                           + 21280);
          v260 = (_DWORD *)(v258 + 136 * v486);
          v261 = -1;
          v262 = v260[18];
          v263 = *(_DWORD *)(v259 + 4);
          v264 = v262 == 99999999;
          if ( v262 == 99999999 )
            v262 = v260[19];
          v265 = 17 * v263;
          if ( v264 )
            v261 = v260[20];
          v266 = (_DWORD *)(v258 + 8 * v265);
          v267 = -2;
          v268 = v266[18];
          if ( v268 == 99999999 )
          {
            v267 = v266[20];
            v268 = v266[19];
            if ( v267 < 0 )
              v267 = -2;
          }
          v229 = 0;
          if ( v262 != v268 )
          {
            v269 = v262 == v267;
            if ( v262 != v267 )
              v269 = v261 == v268;
            if ( !v269 && v261 != v267 )
              goto LABEL_649;
          }
LABEL_394:
          v270 = *(_DWORD *)(cur_game + 1736);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v270 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v270 > 0x2716 || (v271 = cur_game + 8 * v270, *(_DWORD *)(v271 + 2000) != v270) )
          {
            v272 = v270 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v270 % 0x2717) + 2000) != v270 )
            {
              v273 = 1;
              do
              {
                v274 = v273;
                v272 = (int)(v272 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v272 + 2000) == v270 )
                  break;
                ++v273;
              }
              while ( v274 < 1000 );
              v275 = -1;
              if ( v274 >= 1000 )
              {
LABEL_405:
                *(_DWORD *)(23824 * (v275 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v275 >> 4))
                          + 704) = 6;
                v276 = *(_DWORD *)(cur_game + 1736);
                if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v276 )
                  rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                if ( v276 > 0x2716 || (v277 = cur_game + 8 * v276, *(_DWORD *)(v277 + 2000) != v276) )
                {
                  v278 = v276 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v276 % 0x2717) + 2000) != v276 )
                  {
                    v279 = 1;
                    do
                    {
                      v280 = v279;
                      v278 = (int)(v278 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v278 + 2000) == v276 )
                        break;
                      ++v279;
                    }
                    while ( v280 < 1000 );
                    v281 = -1;
                    if ( v280 >= 1000 )
                    {
LABEL_416:
                      v282 = 23824 * (v281 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v281 >> 4));
                      v283 = HIDWORD(v520);
                      *(_DWORD *)(v282 + 716) = v520;
                      *(_DWORD *)(v282 + 720) = v283;
                      v284 = *(_DWORD *)(cur_game + 1736);
                      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v284 )
                        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                      if ( v284 > 0x2716 || (v285 = cur_game + 8 * v284, *(_DWORD *)(v285 + 2000) != v284) )
                      {
                        v286 = v284 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (v284 % 0x2717) + 2000) != v284 )
                        {
                          v287 = 1;
                          do
                          {
                            v288 = v287;
                            v286 = (int)(v286 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v286 + 2000) == v284 )
                              break;
                            ++v287;
                          }
                          while ( v288 < 1000 );
                          v289 = -1;
                          if ( v288 >= 1000 )
                          {
LABEL_427:
                            Party::update_behavior((Party *)(23824 * (v289 & 0xF)
                                                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                             + cur_game)
                                                                       + 4 * (v289 >> 4))));
                            if ( v229 != 1 )
                              goto LABEL_649;
                            v290 = *(_DWORD *)(cur_game + 1736);
                            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v290 )
                              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                            if ( v290 > 0x2716 || (v291 = cur_game + 8 * v290, *(_DWORD *)(v291 + 2000) != v290) )
                            {
                              v292 = v290 % 0x2717;
                              if ( *(_DWORD *)(cur_game + 8 * (v290 % 0x2717) + 2000) != v290 )
                              {
                                v293 = 1;
                                do
                                {
                                  v294 = v293;
                                  v292 = (int)(v292 + 79) % 10007;
                                  if ( *(_DWORD *)(cur_game + 8 * v292 + 2000) == v290 )
                                    break;
                                  ++v293;
                                }
                                while ( v294 < 1000 );
                                v295 = -1;
                                if ( v294 >= 1000 )
                                  goto LABEL_439;
                              }
                              v291 = cur_game + 8 * v292;
                            }
                            v295 = *(_DWORD *)(v291 + 2004);
LABEL_439:
                            Party::set_move_mode_hold((_DWORD *)(23824 * (v295 & 0xF)
                                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                                 + cur_game)
                                                                           + 4 * (v295 >> 4))));
                            goto LABEL_649;
                          }
                        }
                        v285 = cur_game + 8 * v286;
                      }
                      v289 = *(_DWORD *)(v285 + 2004);
                      goto LABEL_427;
                    }
                  }
                  v277 = cur_game + 8 * v278;
                }
                v281 = *(_DWORD *)(v277 + 2004);
                goto LABEL_416;
              }
            }
            v271 = cur_game + 8 * v272;
          }
          v275 = *(_DWORD *)(v271 + 2004);
          goto LABEL_405;
        }
      }
      v253 = cur_game + 8 * v254;
    }
    v257 = *(_DWORD *)(v253 + 2004);
    goto LABEL_382;
  }
  v150 = *(_DWORD *)(v149 + 336);
  if ( v150 != 3 )
  {
    if ( v150 != 1 )
      goto LABEL_649;
    v230 = *(_DWORD *)(v149 + 12);
    v231 = *(_DWORD *)(cur_game + 1736);
    if ( v230 == v231 )
      goto LABEL_649;
    v232 = *(_DWORD *)(cur_game + 82088);
    if ( v232 <= v230 )
      rgl_error("Hash vector failed at index %d", v230);
    if ( v232 <= v231 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    v233 = v149;
    if ( v231 > 0x2716 || (v234 = cur_game + 8 * v231, *(_DWORD *)(v234 + 2000) != v231) )
    {
      v235 = v231 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v231 % 0x2717) + 2000) != v231 )
      {
        v236 = 1;
        do
        {
          v237 = v236;
          v235 = (int)(v235 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v235 + 2000) == v231 )
            break;
          ++v236;
        }
        while ( v237 < 1000 );
        v238 = -1;
        if ( v237 >= 1000 )
        {
LABEL_348:
          *(_DWORD *)(23824 * (v238 & 0xF)
                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v238 >> 4))
                    + 704) = 4;
          v239 = *(_DWORD *)(cur_game + 1736);
          if ( *(_DWORD *)(cur_game + 82088) <= v239 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v239 > 0x2716 || (v240 = cur_game + 8 * v239, *(_DWORD *)(v240 + 2000) != v239) )
          {
            v241 = v239 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v239 % 0x2717) + 2000) != v239 )
            {
              v242 = 1;
              do
              {
                v243 = v242;
                v241 = (int)(v241 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v241 + 2000) == v239 )
                  break;
                ++v242;
              }
              while ( v243 < 1000 );
              v244 = -1;
              if ( v243 >= 1000 )
              {
LABEL_359:
                *(_DWORD *)(23824 * (v244 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v244 >> 4))
                          + 708) = *(_DWORD *)(v233 + 12);
                v245 = *(_DWORD *)(cur_game + 1736);
                if ( *(_DWORD *)(cur_game + 82088) <= v245 )
                  rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                if ( v245 > 0x2716 || (v246 = cur_game + 8 * v245, *(_DWORD *)(v246 + 2000) != v245) )
                {
                  v247 = v245 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v245 % 0x2717) + 2000) != v245 )
                  {
                    v248 = 1;
                    do
                    {
                      v249 = v248;
                      v247 = (int)(v247 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v247 + 2000) == v245 )
                        break;
                      ++v248;
                    }
                    while ( v249 < 1000 );
                    v250 = -1;
                    if ( v249 >= 1000 )
                      goto LABEL_370;
                  }
                  v246 = cur_game + 8 * v247;
                }
                v250 = *(_DWORD *)(v246 + 2004);
LABEL_370:
                v251 = *(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game);
                goto LABEL_501;
              }
            }
            v240 = cur_game + 8 * v241;
          }
          v244 = *(_DWORD *)(v240 + 2004);
          goto LABEL_359;
        }
      }
      v234 = cur_game + 8 * v235;
    }
    v238 = *(_DWORD *)(v234 + 2004);
    goto LABEL_348;
  }
  v151 = *(_DWORD *)(v149 + 12);
  v152 = v151 & 0xF;
  v153 = *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((v151 >> 2) & 0x3FFFFFFC));
  v154 = *(_DWORD *)(280 * (v151 & 0xF) + v153 + 16);
  if ( v154 == 2 )
  {
    v155 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v155 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v155 <= 0x2716 && (v156 = cur_game + 8 * v155, *(_DWORD *)(v156 + 2000) == v155) )
    {
LABEL_211:
      v160 = *(_DWORD *)(v156 + 2004);
    }
    else
    {
      v157 = v155 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v155 % 0x2717) + 2000) == v155 )
        goto LABEL_210;
      v158 = 1;
      do
      {
        v159 = v158;
        v157 = (int)(v157 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v157 + 2000) == v155 )
          break;
        ++v158;
      }
      while ( v159 < 1000 );
      v160 = -1;
      if ( v159 < 1000 )
      {
LABEL_210:
        v156 = cur_game + 8 * v157;
        goto LABEL_211;
      }
    }
    *(_DWORD *)(23824 * (v160 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v160 >> 4))
              + 704) = 9;
    v161 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v161 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v161 <= 0x2716 && (v162 = cur_game + 8 * v161, *(_DWORD *)(v162 + 2000) == v161) )
    {
LABEL_222:
      v166 = *(_DWORD *)(v162 + 2004);
    }
    else
    {
      v163 = v161 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v161 % 0x2717) + 2000) == v161 )
        goto LABEL_221;
      v164 = 1;
      do
      {
        v165 = v164;
        v163 = (int)(v163 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v163 + 2000) == v161 )
          break;
        ++v164;
      }
      while ( v165 < 1000 );
      v166 = -1;
      if ( v165 < 1000 )
      {
LABEL_221:
        v162 = cur_game + 8 * v163;
        goto LABEL_222;
      }
    }
    *(_DWORD *)(23824 * (v166 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v166 >> 4))
              + 708) = *(_DWORD *)(v149 + 12);
    v167 = cur_game;
    v168 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v168 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v168 > 0x2716 || (v169 = cur_game + 8 * v168, *(_DWORD *)(v169 + 2000) != v168) )
    {
      v170 = v168 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v168 % 0x2717) + 2000) != v168 )
      {
        v171 = 1;
        do
        {
          v172 = v171;
          v170 = (int)(v170 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v170 + 2000) == v168 )
            break;
          ++v171;
        }
        while ( v172 < 1000 );
        goto LABEL_497;
      }
      goto LABEL_498;
    }
LABEL_499:
    v250 = *(_DWORD *)(v169 + 2004);
    goto LABEL_500;
  }
  if ( v154 == 1 )
  {
    v307 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v307 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v307 <= 0x2716 && (v308 = cur_game + 8 * v307, *(_DWORD *)(v308 + 2000) == v307) )
    {
LABEL_477:
      v312 = *(_DWORD *)(v308 + 2004);
    }
    else
    {
      v309 = v307 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v307 % 0x2717) + 2000) == v307 )
        goto LABEL_476;
      v310 = 1;
      do
      {
        v311 = v310;
        v309 = (int)(v309 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v309 + 2000) == v307 )
          break;
        ++v310;
      }
      while ( v311 < 1000 );
      v312 = -1;
      if ( v311 < 1000 )
      {
LABEL_476:
        v308 = cur_game + 8 * v309;
        goto LABEL_477;
      }
    }
    *(_DWORD *)(23824 * (v312 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v312 >> 4))
              + 704) = 4;
    v313 = *(_DWORD *)(280 * v152 + v153 + 212);
    v314 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v314 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v314 <= 0x2716 && (v315 = cur_game + 8 * v314, *(_DWORD *)(v315 + 2000) == v314) )
    {
LABEL_488:
      v319 = *(_DWORD *)(v315 + 2004);
    }
    else
    {
      v316 = v314 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v314 % 0x2717) + 2000) == v314 )
        goto LABEL_487;
      v317 = 1;
      do
      {
        v318 = v317;
        v316 = (int)(v316 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v316 + 2000) == v314 )
          break;
        ++v317;
      }
      while ( v318 < 1000 );
      v319 = -1;
      if ( v318 < 1000 )
      {
LABEL_487:
        v315 = cur_game + 8 * v316;
        goto LABEL_488;
      }
    }
    *(_DWORD *)(23824 * (v319 & 0xF)
              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v319 >> 4))
              + 708) = v313;
    v167 = cur_game;
    v320 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v320 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v320 <= 0x2716 )
    {
      v169 = cur_game + 8 * v320;
      if ( *(_DWORD *)(v169 + 2000) == v320 )
        goto LABEL_499;
    }
    v170 = v320 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v320 % 0x2717) + 2000) == v320 )
      goto LABEL_498;
    v321 = 1;
    do
    {
      v172 = v321;
      v170 = (int)(v170 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v170 + 2000) == v320 )
        break;
      ++v321;
    }
    while ( v172 < 1000 );
LABEL_497:
    v250 = -1;
    if ( v172 < 1000 )
    {
LABEL_498:
      v169 = v167 + 8 * v170;
      goto LABEL_499;
    }
LABEL_500:
    v251 = *(unsigned __int32 *)((char *)&stru_14098.st_value + v167);
LABEL_501:
    Party::update_behavior((Party *)(23824 * (v250 & 0xF) + *(_DWORD *)(v251 + 4 * (v250 >> 4))));
  }
LABEL_649:
  v399 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v399 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v399 <= 0x2716 && (v400 = cur_game + 8 * v399, *(_DWORD *)(v400 + 2000) == v399) )
  {
LABEL_659:
    v404 = *(_DWORD *)(v400 + 2004);
  }
  else
  {
    v401 = v399 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v399 % 0x2717) + 2000) == v399 )
      goto LABEL_658;
    v402 = 1;
    do
    {
      v403 = v402;
      v401 = (int)(v401 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v401 + 2000) == v399 )
        break;
      ++v402;
    }
    while ( v403 < 1000 );
    v404 = -1;
    if ( v403 < 1000 )
    {
LABEL_658:
      v400 = cur_game + 8 * v401;
      goto LABEL_659;
    }
  }
  if ( *(_DWORD *)(23824 * (v404 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v404 >> 4))
                 + 704) == 4 )
    goto LABEL_684;
  v405 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v405 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v405 <= 0x2716 && (v406 = cur_game + 8 * v405, *(_DWORD *)(v406 + 2000) == v405) )
  {
LABEL_671:
    v410 = *(_DWORD *)(v406 + 2004);
  }
  else
  {
    v407 = v405 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v405 % 0x2717) + 2000) == v405 )
      goto LABEL_670;
    v408 = 1;
    do
    {
      v409 = v408;
      v407 = (int)(v407 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v407 + 2000) == v405 )
        break;
      ++v408;
    }
    while ( v409 < 1000 );
    v410 = -1;
    if ( v409 < 1000 )
    {
LABEL_670:
      v406 = cur_game + 8 * v407;
      goto LABEL_671;
    }
  }
  if ( *(_DWORD *)(23824 * (v410 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v410 >> 4))
                 + 704) == 10 )
  {
LABEL_684:
    v411 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v411 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v411 <= 0x2716 && (v412 = cur_game + 8 * v411, *(_DWORD *)(v412 + 2000) == v411) )
    {
LABEL_683:
      v416 = *(_DWORD *)(v412 + 2004);
    }
    else
    {
      v413 = v411 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v411 % 0x2717) + 2000) == v411 )
        goto LABEL_682;
      v414 = 1;
      do
      {
        v415 = v414;
        v413 = (int)(v413 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v413 + 2000) == v411 )
          break;
        ++v414;
      }
      while ( v415 < 1000 );
      v416 = -1;
      if ( v415 < 1000 )
      {
LABEL_682:
        v412 = cur_game + 8 * v413;
        goto LABEL_683;
      }
    }
    if ( *(int *)(23824 * (v416 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v416 >> 4))
                + 708) >= 0 )
    {
      v417 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v417 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v417 <= 0x2716 && (v418 = cur_game + 8 * v417, *(_DWORD *)(v418 + 2000) == v417) )
      {
LABEL_695:
        v422 = *(_DWORD *)(v418 + 2004);
      }
      else
      {
        v419 = v417 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v417 % 0x2717) + 2000) == v417 )
          goto LABEL_694;
        v420 = 1;
        do
        {
          v421 = v420;
          v419 = (int)(v419 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v419 + 2000) == v417 )
            break;
          ++v420;
        }
        while ( v421 < 1000 );
        v422 = -1;
        if ( v421 < 1000 )
        {
LABEL_694:
          v418 = cur_game + 8 * v419;
          goto LABEL_695;
        }
      }
      v423 = *(_DWORD *)(23824 * (v422 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v422 >> 4))
                       + 708);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v423 )
        rgl_error("Hash vector failed at index %d", v423);
      if ( v423 <= 0x2716 && (v424 = cur_game + 8 * v423, *(_DWORD *)(v424 + 2000) == v423) )
      {
LABEL_706:
        v428 = *(_DWORD *)(v424 + 2004);
      }
      else
      {
        v425 = v423 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v423 % 0x2717) + 2000) == v423 )
          goto LABEL_705;
        v426 = 1;
        do
        {
          v427 = v426;
          v425 = (int)(v425 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v425 + 2000) == v423 )
            break;
          ++v426;
        }
        while ( v427 < 1000 );
        v428 = -1;
        if ( v427 < 1000 )
        {
LABEL_705:
          v424 = cur_game + 8 * v425;
          goto LABEL_706;
        }
      }
      if ( *(float *)(23824 * (v428 & 0xF)
                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v428 >> 4))
                    + 488) < 0.01 )
        goto LABEL_732;
      v429 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v429 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v429 <= 0x2716 && (v430 = cur_game + 8 * v429, *(_DWORD *)(v430 + 2000) == v429) )
      {
LABEL_718:
        v434 = *(_DWORD *)(v430 + 2004);
      }
      else
      {
        v431 = v429 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v429 % 0x2717) + 2000) == v429 )
          goto LABEL_717;
        v432 = 1;
        do
        {
          v433 = v432;
          v431 = (int)(v431 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v431 + 2000) == v429 )
            break;
          ++v432;
        }
        while ( v433 < 1000 );
        v434 = -1;
        if ( v433 < 1000 )
        {
LABEL_717:
          v430 = cur_game + 8 * v431;
          goto LABEL_718;
        }
      }
      v435 = *(_DWORD *)(23824 * (v434 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v434 >> 4))
                       + 708);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v435 )
        rgl_error("Hash vector failed at index %d", v435);
      if ( v435 <= 0x2716 && (v436 = cur_game + 8 * v435, *(_DWORD *)(v436 + 2000) == v435) )
      {
LABEL_729:
        v440 = *(_DWORD *)(v436 + 2004);
      }
      else
      {
        v437 = v435 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v435 % 0x2717) + 2000) == v435 )
          goto LABEL_728;
        v438 = 1;
        do
        {
          v439 = v438;
          v437 = (int)(v437 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v437 + 2000) == v435 )
            break;
          ++v438;
        }
        while ( v439 < 1000 );
        v440 = -1;
        if ( v439 < 1000 )
        {
LABEL_728:
          v436 = cur_game + 8 * v437;
          goto LABEL_729;
        }
      }
      v441 = 23824 * (v440 & 0xF)
           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v440 >> 4));
      if ( *(int *)(v441 + 612) >= 0 || (*(_DWORD *)(v441 + 560) & (unsigned int)&unk_1080100) != 0 )
      {
LABEL_732:
        v442 = *(_DWORD *)(cur_game + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v442 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
        if ( v442 <= 0x2716 && (v443 = cur_game + 8 * v442, *(_DWORD *)(v443 + 2000) == v442) )
        {
LABEL_742:
          v447 = *(_DWORD *)(v443 + 2004);
        }
        else
        {
          v444 = v442 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v442 % 0x2717) + 2000) == v442 )
            goto LABEL_741;
          v445 = 1;
          do
          {
            v446 = v445;
            v444 = (int)(v444 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v444 + 2000) == v442 )
              break;
            ++v445;
          }
          while ( v446 < 1000 );
          v447 = -1;
          if ( v446 < 1000 )
          {
LABEL_741:
            v443 = cur_game + 8 * v444;
            goto LABEL_742;
          }
        }
        *(_DWORD *)(23824 * (v447 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v447 >> 4))
                  + 704) = 6;
        v448 = *(_DWORD *)(cur_game + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v448 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
        if ( v448 <= 0x2716 && (v449 = cur_game + 8 * v448, *(_DWORD *)(v449 + 2000) == v448) )
        {
LABEL_753:
          v453 = *(_DWORD *)(v449 + 2004);
        }
        else
        {
          v450 = v448 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v448 % 0x2717) + 2000) == v448 )
            goto LABEL_752;
          v451 = 1;
          do
          {
            v452 = v451;
            v450 = (int)(v450 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v450 + 2000) == v448 )
              break;
            ++v451;
          }
          while ( v452 < 1000 );
          v453 = -1;
          if ( v452 < 1000 )
          {
LABEL_752:
            v449 = cur_game + 8 * v450;
            goto LABEL_753;
          }
        }
        v454 = *(_DWORD *)(cur_game + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v454 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
        v491 = (Map_window *)(23824 * (v453 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                        + 4 * (v453 >> 4))
                            + 716);
        if ( v454 <= 0x2716 && (v455 = cur_game + 8 * v454, *(_DWORD *)(v455 + 2000) == v454) )
        {
LABEL_764:
          v459 = *(_DWORD *)(v455 + 2004);
        }
        else
        {
          v456 = v454 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v454 % 0x2717) + 2000) == v454 )
            goto LABEL_763;
          v457 = 1;
          do
          {
            v458 = v457;
            v456 = (int)(v456 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v456 + 2000) == v454 )
              break;
            ++v457;
          }
          while ( v458 < 1000 );
          v459 = -1;
          if ( v458 < 1000 )
          {
LABEL_763:
            v455 = cur_game + 8 * v456;
            goto LABEL_764;
          }
        }
        v460 = *(_DWORD *)(23824 * (v459 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v459 >> 4))
                         + 708);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v460 )
          rgl_error("Hash vector failed at index %d", v460);
        if ( v460 <= 0x2716 && (v461 = cur_game + 8 * v460, *(_DWORD *)(v461 + 2000) == v460) )
        {
LABEL_775:
          v465 = *(_DWORD *)(v461 + 2004);
        }
        else
        {
          v462 = v460 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v460 % 0x2717) + 2000) == v460 )
            goto LABEL_774;
          v463 = 1;
          do
          {
            v464 = v463;
            v462 = (int)(v462 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v462 + 2000) == v460 )
              break;
            ++v463;
          }
          while ( v464 < 1000 );
          v465 = -1;
          if ( v464 < 1000 )
          {
LABEL_774:
            v461 = cur_game + 8 * v462;
            goto LABEL_775;
          }
        }
        v466 = 23824 * (v465 & 0xF)
             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v465 >> 4));
        v467 = *(_DWORD *)(v466 + 304);
        v468 = *(_DWORD *)(v466 + 308);
        *(_DWORD *)v491 = v467;
        *((_DWORD *)v491 + 1) = v468;
        v469 = *(_DWORD *)(cur_game + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v469 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
        if ( v469 <= 0x2716 && (v470 = cur_game + 8 * v469, *(_DWORD *)(v470 + 2000) == v469) )
        {
LABEL_786:
          v474 = *(_DWORD *)(v470 + 2004);
        }
        else
        {
          v471 = v469 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v469 % 0x2717) + 2000) == v469 )
            goto LABEL_785;
          v472 = 1;
          do
          {
            v473 = v472;
            v471 = (int)(v471 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v471 + 2000) == v469 )
              break;
            ++v472;
          }
          while ( v473 < 1000 );
          v474 = -1;
          if ( v473 < 1000 )
          {
LABEL_785:
            v470 = cur_game + 8 * v471;
            goto LABEL_786;
          }
        }
        Party::update_behavior((Party *)(23824 * (v474 & 0xF)
                                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                   + 4 * (v474 >> 4))));
        rglString::rglString((rglString *)v492, "ui_target_lost");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v492);
        rglWindow_manager::post_qued_msg_line((int)rgl_window_manager, (const rglString *)text, -1);
        rglString::~rglString((rglString *)v492);
      }
      v476 = *(_DWORD *)(cur_game + 1736);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v476 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v476 <= 0x2716 && (v477 = cur_game + 8 * v476, *(_DWORD *)(v477 + 2000) == v476) )
      {
LABEL_798:
        v481 = *(_DWORD *)(v477 + 2004);
      }
      else
      {
        v478 = v476 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v476 % 0x2717) + 2000) == v476 )
          goto LABEL_797;
        v479 = 1;
        do
        {
          v480 = v479;
          v478 = (int)(v478 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v478 + 2000) == v476 )
            break;
          ++v479;
        }
        while ( v480 < 1000 );
        v481 = -1;
        if ( v480 < 1000 )
        {
LABEL_797:
          v477 = cur_game + 8 * v478;
          goto LABEL_798;
        }
      }
      Party::update_behavior((Party *)(23824 * (v481 & 0xF)
                                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                 + 4 * (v481 >> 4))));
    }
  }
  v482 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v482 )
    rgl_error("Hash vector failed at index %d", v482);
  return _stack_chk_guard;
}
