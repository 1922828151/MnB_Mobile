/*
 * func-name: _ZN16Inventory_window8activateEv
 * func-address: 0x2fad9c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c88, 0x76c44, 0x76c70, 0xa5254, 0xad160, 0xb28d4, 0x12e258, 0x133480, 0x13e798, 0x1b85dc, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x2131cc, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x271f74, 0x2732a0, 0x273460, 0x3010c0, 0x3011f4, 0x302ea4, 0x306028, 0x3062dc, 0x352b90, 0x3546d0
 */

int __fastcall Inventory_window::activate(Inventory_window *this)
{
  int v2; // r0
  char *v3; // r2
  int v4; // r0
  int v5; // r0
  int v6; // r1
  int v7; // r0
  int v8; // r3
  int v9; // r0
  int v10; // r5
  int v11; // r0
  void (**v12)(rglPopup *__hidden); // r0
  void (__fastcall *v13)(int, _DWORD **); // r2
  rglMesh *mesh; // r0
  int copy; // r7
  int v16; // r5
  __int64 v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r7
  int v21; // r5
  void (__fastcall *v22)(int, _DWORD, int); // r4
  rglMesh *v23; // r0
  int v24; // r0
  int i; // r4
  int v26; // r7
  __int64 v27; // r0
  int v28; // r1
  __int64 *v29; // r8
  int v30; // r2
  bool v31; // cf
  int v32; // r7
  int v33; // r7
  void (__fastcall *v34)(int, _DWORD, int); // r8
  rglMesh *v35; // r0
  int v36; // r0
  int v37; // r5
  void (__fastcall *v38)(int *, int, _BYTE *); // r8
  unsigned int v39; // r0
  int v40; // r11
  _DWORD *v41; // r10
  rglContainer_widget **v42; // r4
  rglWidget_base ***v43; // r2
  rglWidget_base **v44; // r1
  rglWidget_base **v45; // r2
  bool v46; // zf
  int v47; // r0
  float v48; // s22
  int v49; // r0
  unsigned int v50; // r0
  rglString *v51; // r7
  int v52; // r5
  _BOOL4 v53; // r0
  char *v54; // r0
  float v55; // s24
  rglContainer_widget *v56; // r7
  int *v57; // r7
  rglContainer_widget *v58; // r5
  rglString *v59; // r6
  rglScrollable_widget *scrollable_widget; // r0
  Inventory_window *v61; // r4
  int *scrollbar; // r7
  rglContainer_widget *v63; // r5
  rglScrollable_widget **v64; // r4
  rglScrollable_widget *v65; // r7
  float v66; // s0
  int v67; // r1
  float v68; // s0
  int v69; // r0
  rglScrollable_widget *v70; // r0
  void (__fastcall *v71)(rglScrollable_widget *, int *); // r2
  Inventory_window *v72; // r6
  int v73; // r9
  __int64 v74; // r0
  int v75; // r1
  __int64 *v76; // r4
  int v77; // r0
  rglString *v78; // r7
  const char *v79; // r1
  int v80; // r7
  __int64 v81; // r0
  int v82; // r1
  __int64 *v83; // r4
  int v84; // r0
  _DWORD *v85; // r10
  int v86; // r7
  void (__fastcall *v87)(int *, int, char *); // r4
  char *v88; // r0
  int v89; // r0
  bool v90; // zf
  int v91; // r7
  void (__fastcall *v92)(char *, int, char *); // r4
  char *name; // r0
  int v94; // r7
  void (__fastcall *v95)(int *, int, char *); // r4
  char *text; // r0
  int v97; // r5
  rglContainer_widget *v98; // r8
  Inventory_window *v99; // r11
  char *v100; // r9
  rglString *v101; // r6
  int v102; // r4
  _BOOL4 v103; // r0
  char *v104; // r0
  float v105; // s22
  int new_button; // r6
  int v107; // r7
  int v108; // r6
  __int64 v109; // r0
  int v110; // r1
  __int64 *v111; // r7
  int v112; // r2
  int v113; // r6
  void (__fastcall *v114)(char *, int, char *); // r4
  char *v115; // r0
  Inventory_window *v116; // r5
  int j; // r11
  int v118; // r8
  __int64 v119; // r0
  int v120; // r1
  __int64 *v121; // r6
  int v122; // r2
  rglWidget_base *v123; // r8
  float v124; // s24
  rglString *v125; // r6
  int v126; // r4
  _BOOL4 v127; // r0
  char *v128; // r0
  float v129; // s0
  int v130; // r7
  __int64 v131; // r0
  int v132; // r1
  __int64 *v133; // r6
  int v134; // r2
  rglWidget_base *v135; // r9
  float v136; // s24
  int v137; // r4
  rglString *v138; // r6
  _BOOL4 v139; // r0
  char *v140; // r0
  float v141; // s0
  Inventory_window *v142; // r9
  int v143; // r8
  int v144; // r0
  unsigned int v145; // r6
  int v146; // r0
  int v147; // r2
  unsigned int v148; // r0
  int v149; // r1
  int v150; // r2
  int v151; // r2
  int k; // r0
  int v153; // r1
  int v154; // r2
  Inventory_window *v155; // r0
  int v156; // r9
  Inventory_window *v157; // r5
  unsigned int v158; // r6
  int v159; // r0
  int v160; // r2
  unsigned int v161; // r0
  int v162; // r1
  int v163; // r2
  Inventory_window *v164; // r4
  Inventory_window *v165; // r11
  _DWORD *v166; // r4
  int *v167; // r5
  int *v168; // r9
  int v169; // r0
  _DWORD *v170; // r6
  float *v171; // r10
  int v172; // r0
  rglWidget_base **v173; // r2
  Inventory_window *v174; // r9
  _DWORD *v175; // r4
  _DWORD *v176; // r1
  int v177; // r7
  float *v178; // r8
  unsigned int v179; // r0
  int *v180; // r11
  _DWORD *i5; // r2
  unsigned int v182; // r0
  rglImage_button_widget **v183; // r1
  _DWORD *v184; // r7
  int v185; // r5
  int v186; // r4
  _DWORD *v187; // r2
  _DWORD *i8; // r1
  _DWORD *v189; // r1
  unsigned int v190; // r0
  int v191; // r5
  int v192; // r6
  _DWORD *i9; // r2
  Inventory_window *v194; // r3
  _DWORD *v195; // r8
  _DWORD *v196; // r5
  unsigned int *v197; // r7
  float *v198; // r11
  unsigned int v199; // r0
  _DWORD *v200; // r2
  _DWORD *n; // r1
  unsigned int v202; // r0
  int v203; // r8
  int v204; // r5
  rglImage_button_widget *v205; // r9
  _DWORD *v206; // r1
  _DWORD *kk; // r2
  _DWORD *v208; // r1
  int v209; // r6
  rglImage_button_widget *v210; // r5
  unsigned int v211; // r0
  _DWORD *mm; // r2
  int v213; // r1
  int v214; // r8
  _DWORD *v215; // r2
  _DWORD *i6; // r1
  _DWORD *v217; // r1
  int v218; // r8
  rglImage_button_widget *v219; // r0
  int v220; // r6
  int v221; // r5
  _DWORD *i7; // r2
  int v223; // r4
  Inventory_window *v224; // r8
  _DWORD *v225; // r2
  _DWORD *nn; // r1
  unsigned int v227; // r0
  _DWORD *v228; // r4
  int v229; // r1
  int v230; // r5
  _DWORD *v231; // r2
  _DWORD *i3; // r1
  _DWORD *v233; // r1
  int v234; // r5
  rglImage_button_widget *v235; // r6
  unsigned int v236; // r0
  int v237; // r4
  _DWORD *i4; // r2
  int v239; // r5
  rglImage_button_widget *v240; // r9
  _DWORD *v241; // r1
  _DWORD *ii; // r2
  _DWORD *v243; // r1
  int v244; // r8
  int v245; // r5
  rglImage_button_widget *v246; // r6
  unsigned int v247; // r0
  _DWORD *jj; // r2
  int v249; // r9
  int v250; // r7
  rglImage_button_widget *v251; // r4
  _DWORD *v252; // r1
  _DWORD *v253; // r2
  float *i1; // r11
  _DWORD *v255; // r10
  _DWORD *v256; // r1
  int v257; // r9
  rglImage_button_widget *v258; // r7
  int v259; // r5
  int v260; // r6
  unsigned int v261; // r0
  _DWORD *i2; // r2
  unsigned int v263; // r0
  int v264; // r9
  int v265; // r5
  int v266; // r7
  int v267; // r8
  _DWORD *v268; // r10
  _DWORD *v269; // r2
  _DWORD *v270; // r1
  unsigned int v271; // r0
  int v272; // r9
  int v273; // r5
  int v274; // r6
  int v275; // r7
  _DWORD *v276; // r1
  _DWORD *i10; // r2
  unsigned int v278; // r0
  int v279; // r9
  int v280; // r5
  int v281; // r6
  int v282; // r7
  _DWORD *v283; // r1
  _DWORD *i11; // r2
  unsigned int v285; // r0
  int v286; // r9
  int v287; // r5
  int v288; // r6
  int v289; // r7
  _DWORD *v290; // r1
  _DWORD *i12; // r2
  Inventory_window *v292; // r1
  unsigned int v293; // r0
  int v294; // r5
  int v295; // r7
  int v296; // r6
  _DWORD *v297; // r2
  _DWORD *i13; // r1
  unsigned int v299; // r0
  int v300; // r9
  int v301; // r5
  int v302; // r6
  int v303; // r7
  _DWORD *v304; // r1
  _DWORD *i14; // r2
  unsigned int v306; // r0
  int v307; // r9
  int v308; // r5
  int v309; // r7
  int v310; // r6
  _DWORD *v311; // r1
  _DWORD *i15; // r2
  unsigned int v313; // r0
  int v314; // r5
  int v315; // r7
  int v316; // r6
  _DWORD *v317; // r1
  _DWORD *i16; // r2
  unsigned int v319; // r0
  int v320; // r9
  int v321; // r5
  int v322; // r7
  int v323; // r6
  _DWORD *v324; // r1
  _DWORD *i17; // r2
  unsigned int v326; // r0
  int v327; // r5
  int v328; // r7
  int v329; // r6
  _DWORD *v330; // r1
  _DWORD *i18; // r2
  unsigned int v332; // r0
  int v333; // r9
  int v334; // r5
  int v335; // r6
  int v336; // r7
  _DWORD *v337; // r1
  _DWORD *i19; // r2
  unsigned int v339; // r0
  int v340; // r9
  int v341; // r5
  int v342; // r6
  int v343; // r7
  _DWORD *v344; // r1
  _DWORD *i20; // r2
  unsigned int v346; // r0
  int v347; // r7
  int v348; // r5
  int v349; // r6
  _DWORD *v350; // r1
  _DWORD *i21; // r2
  unsigned int v352; // r0
  Inventory_window *v353; // r6
  int v354; // r4
  int v355; // r5
  _DWORD *v356; // r2
  _DWORD *v357; // r1
  _DWORD *v358; // r7
  int v359; // r9
  int v360; // r5
  Inventory_window *v361; // r4
  unsigned int v362; // r0
  int v363; // r6
  int v364; // r7
  _DWORD *v365; // r2
  _DWORD *v366; // r1
  unsigned int v367; // r0
  Inventory_window *v368; // r6
  int v369; // r4
  int v370; // r5
  _DWORD *v371; // r2
  _DWORD *v372; // r1
  unsigned int v373; // r0
  int v374; // r4
  int v375; // r5
  _DWORD *v376; // r1
  _DWORD *i22; // r2
  Inventory_window *v378; // r9
  unsigned int v379; // r0
  int v380; // r4
  int v381; // r5
  _DWORD *v382; // r1
  _DWORD *i23; // r2
  int v384; // r4
  int v385; // r5
  int v386; // r6
  Inventory_window *v387; // r7
  _DWORD *v388; // r2
  _DWORD *v389; // r1
  unsigned int v390; // r0
  Inventory_window *v391; // r4
  int v392; // r9
  int v393; // r5
  int v394; // r6
  int v395; // r7
  _DWORD *v396; // r2
  _DWORD *v397; // r1
  unsigned int v398; // r0
  int v399; // r9
  int v400; // r5
  int v401; // r6
  int v402; // r7
  _DWORD *v403; // r1
  _DWORD *i24; // r2
  unsigned int v405; // r0
  Inventory_window *v406; // r7
  int v407; // r4
  int v408; // r5
  int v409; // r6
  _DWORD *v410; // r2
  _DWORD *v411; // r1
  unsigned int v412; // r0
  int v413; // r4
  int v414; // r5
  int v415; // r6
  int v416; // r7
  _DWORD *v417; // r2
  _DWORD *v418; // r1
  unsigned int v419; // r0
  int v420; // r4
  _DWORD *v421; // r1
  _DWORD *i25; // r2
  int v423; // r0
  int i26; // r0
  int v425; // r1
  int v426; // r5
  __int64 v427; // r0
  int v428; // r1
  int v429; // r1
  int v430; // r0
  int v431; // r0
  void (__fastcall *v432)(int, _DWORD *); // r2
  int v433; // r5
  void (__fastcall *v434)(int, _DWORD, int); // r8
  rglMesh *v435; // r0
  int v436; // r0
  int v437; // r6
  __int64 v438; // r0
  int v439; // r1
  int v440; // r1
  int v441; // r0
  int v442; // r0
  void (__fastcall *v443)(int, _DWORD *); // r2
  int v444; // r0
  void (__fastcall *v445)(int, _DWORD *); // r2
  int v446; // r5
  void (__fastcall *v447)(char *, int, _BYTE *); // r4
  int v448; // r6
  __int64 v449; // r0
  int v450; // r1
  int v451; // r1
  int v452; // r0
  int v453; // r0
  void (__fastcall *v454)(int, _DWORD *); // r2
  int v455; // r5
  void (__fastcall *v456)(int, _DWORD, int); // r4
  rglMesh *v457; // r0
  int v458; // r0
  int v459; // r5
  __int64 v460; // r0
  int v461; // r1
  __int64 *v462; // r10
  int v463; // r0
  int v464; // r0
  void (__fastcall *v465)(int, _DWORD *); // r2
  int v466; // r0
  void (__fastcall *v467)(int, _DWORD *); // r2
  int v468; // r5
  void (__fastcall *v469)(char *, int, _BYTE *); // r4
  int v471; // [sp+38h] [bp-1680h]
  Inventory_window *v472; // [sp+3Ch] [bp-167Ch]
  Inventory_window *v473; // [sp+3Ch] [bp-167Ch]
  int v474; // [sp+40h] [bp-1678h]
  int v475; // [sp+40h] [bp-1678h]
  int v476; // [sp+44h] [bp-1674h]
  int v477; // [sp+44h] [bp-1674h]
  int v478; // [sp+48h] [bp-1670h]
  int v479; // [sp+48h] [bp-1670h]
  int v480; // [sp+48h] [bp-1670h]
  rglImage_button_widget *v481; // [sp+48h] [bp-1670h]
  unsigned int *v482; // [sp+48h] [bp-1670h]
  rglWidget_base **v483; // [sp+4Ch] [bp-166Ch]
  rglImage_button_widget **m; // [sp+50h] [bp-1668h]
  rglImage_button_widget **v485; // [sp+54h] [bp-1664h]
  rglImage_button_widget **v486; // [sp+54h] [bp-1664h]
  rglImage_button_widget **v487; // [sp+54h] [bp-1664h]
  rglImage_button_widget **v488; // [sp+54h] [bp-1664h]
  rglWidget_base **v489; // [sp+58h] [bp-1660h]
  rglWidget_base **v490; // [sp+58h] [bp-1660h]
  rglWidget_base **v491; // [sp+58h] [bp-1660h]
  rglWidget_base **v492; // [sp+58h] [bp-1660h]
  char v493[8]; // [sp+60h] [bp-1658h] BYREF
  _BYTE v494[144]; // [sp+68h] [bp-1650h] BYREF
  _DWORD v495[2]; // [sp+F8h] [bp-15C0h] BYREF
  _DWORD v496[2]; // [sp+100h] [bp-15B8h] BYREF
  __int64 v497; // [sp+108h] [bp-15B0h] BYREF
  _BYTE v498[144]; // [sp+110h] [bp-15A8h] BYREF
  _DWORD v499[2]; // [sp+1A0h] [bp-1518h] BYREF
  __int64 v500; // [sp+1A8h] [bp-1510h] BYREF
  char v501[8]; // [sp+1B0h] [bp-1508h] BYREF
  _BYTE v502[144]; // [sp+1B8h] [bp-1500h] BYREF
  _DWORD v503[2]; // [sp+248h] [bp-1470h] BYREF
  _DWORD v504[2]; // [sp+250h] [bp-1468h] BYREF
  int v505[2]; // [sp+258h] [bp-1460h] BYREF
  _BYTE v506[144]; // [sp+260h] [bp-1458h] BYREF
  _DWORD v507[2]; // [sp+2F0h] [bp-13C8h] BYREF
  int v508[2]; // [sp+2F8h] [bp-13C0h] BYREF
  _BYTE v509[144]; // [sp+300h] [bp-13B8h] BYREF
  _BYTE v510[112]; // [sp+390h] [bp-1328h] BYREF
  _BYTE v511[144]; // [sp+420h] [bp-1298h] BYREF
  int v512[2]; // [sp+4B0h] [bp-1208h] BYREF
  _BYTE v513[144]; // [sp+4B8h] [bp-1200h] BYREF
  _BYTE v514[144]; // [sp+548h] [bp-1170h] BYREF
  int v515[2]; // [sp+5D8h] [bp-10E0h] BYREF
  _BYTE v516[144]; // [sp+5E0h] [bp-10D8h] BYREF
  char v517[8]; // [sp+670h] [bp-1048h] BYREF
  _BYTE v518[144]; // [sp+678h] [bp-1040h] BYREF
  _BYTE v519[144]; // [sp+708h] [bp-FB0h] BYREF
  _BYTE v520[104]; // [sp+798h] [bp-F20h] BYREF
  _BYTE v521[144]; // [sp+828h] [bp-E90h] BYREF
  _BYTE v522[144]; // [sp+8B8h] [bp-E00h] BYREF
  int v523; // [sp+948h] [bp-D70h] BYREF
  _BYTE v524[144]; // [sp+950h] [bp-D68h] BYREF
  char v525[8]; // [sp+9E0h] [bp-CD8h] BYREF
  int v526; // [sp+9E8h] [bp-CD0h] BYREF
  _BYTE v527[144]; // [sp+9F0h] [bp-CC8h] BYREF
  _BYTE v528[144]; // [sp+A80h] [bp-C38h] BYREF
  char v529; // [sp+B10h] [bp-BA8h] BYREF
  char v530; // [sp+BA0h] [bp-B18h] BYREF
  int v531; // [sp+C30h] [bp-A88h] BYREF
  float v532; // [sp+C34h] [bp-A84h] BYREF
  _BYTE v533[144]; // [sp+C38h] [bp-A80h] BYREF
  _BYTE v534[144]; // [sp+CC8h] [bp-9F0h] BYREF
  _BYTE v535[144]; // [sp+D58h] [bp-960h] BYREF
  _BYTE v536[144]; // [sp+DE8h] [bp-8D0h] BYREF
  _BYTE v537[144]; // [sp+E78h] [bp-840h] BYREF
  _BYTE v538[144]; // [sp+F08h] [bp-7B0h] BYREF
  _BYTE v539[104]; // [sp+F98h] [bp-720h] BYREF
  _BYTE v540[144]; // [sp+1028h] [bp-690h] BYREF
  _BYTE v541[144]; // [sp+10B8h] [bp-600h] BYREF
  int v542; // [sp+1148h] [bp-570h] BYREF
  _BYTE v543[144]; // [sp+1150h] [bp-568h] BYREF
  _BYTE v544[144]; // [sp+11E0h] [bp-4D8h] BYREF
  _BYTE v545[144]; // [sp+1270h] [bp-448h] BYREF
  _BYTE v546[144]; // [sp+1300h] [bp-3B8h] BYREF
  _BYTE v547[144]; // [sp+1390h] [bp-328h] BYREF
  _BYTE v548[144]; // [sp+1420h] [bp-298h] BYREF
  _BYTE v549[144]; // [sp+14B0h] [bp-208h] BYREF
  _DWORD v550[36]; // [sp+1540h] [bp-178h] BYREF
  _DWORD *v551[58]; // [sp+15D0h] [bp-E8h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  *(_QWORD *)((char *)this + 3164) = 0;
  v2 = -384;
  do
  {
    v3 = (char *)this + v2;
    v2 += 4;
    *((_DWORD *)v3 + 414) = 0;
    *((_DWORD *)v3 + 510) = 0;
  }
  while ( v2 );
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v9 = *(_DWORD *)(cur_game + 82768);
      *((_DWORD *)this + 5) = v9;
      if ( v9 <= 0 )
        *((_DWORD *)this + 5) = *(_DWORD *)(cur_game + 1760);
    }
  }
  else
  {
    v5 = *(_DWORD *)(cur_game + 1760);
    *((_DWORD *)this + 5) = v5;
    v6 = 0;
    v7 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v5 + 720;
    do
    {
      v8 = 2 * v6--;
      *(_DWORD *)(v7 - 4 * v8) = -1;
    }
    while ( v6 != -96 );
  }
  *((_DWORD *)this + 778) = 0;
  *((_DWORD *)this + 781) = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  *((_DWORD *)this + 787) = -1;
  *((_DWORD *)this + 788) = -1;
  *((_DWORD *)this + 789) = -1;
  *((_QWORD *)this + 387) = 0;
  *((_QWORD *)this + 388) = 0;
  rglString::rglString((rglString *)v549, "inventory");
  v10 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v10, (const rglString *)v549);
  *(_DWORD *)v10 = off_3D38B8;
  *(_BYTE *)(v10 + 876) = 0;
  *(_DWORD *)(v10 + 420) = -1222130260;
  *(_DWORD *)(v10 + 424) = -1222130260;
  v11 = *(_DWORD *)(v10 + 680);
  if ( v11 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v11 + 112))(v11, v10);
    v12 = *(void (***)(rglPopup *__hidden))v10;
  }
  else
  {
    *(_DWORD *)(v10 + 412) = -1222130260;
    v12 = off_3D38B8;
    *(_DWORD *)(v10 + 416) = -1222130260;
  }
  v12[29]((rglPopup *)v10);
  v13 = *(void (__fastcall **)(int, _DWORD **))(*(_DWORD *)v10 + 120);
  v551[0] = (_DWORD *)1065353384;
  v551[1] = (_DWORD *)1061159248;
  v13(v10, v551);
  rglWindow_manager::add_popup((int)rgl_window_manager, v10);
  *((_DWORD *)this + 704) = v10;
  rglString::~rglString((rglString *)v549);
  rglString::rglString((rglString *)v548, "inventory_window_b");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v548);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v548);
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 704) + 144))(*((_DWORD *)this + 704), 0, copy);
  if ( *((_DWORD *)this + 1) == 4 )
  {
    v16 = operator new(0x2D0u);
    *(_DWORD *)v16 = off_3D36A8;
    *(_DWORD *)(v16 + 8) = 0;
    v17 = rgl_cur_msec[0];
    *(_QWORD *)(v16 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v16 + 24) = 0;
    *(_QWORD *)(v16 + 32) = v17;
    *(_DWORD *)(v16 + 40) = 0;
    *(_QWORD *)(v16 + 48) = v17;
    *(_DWORD *)(v16 + 56) = 0;
    *(_QWORD *)(v16 + 64) = v17;
    *(_DWORD *)(v16 + 72) = 0;
    *(_QWORD *)(v16 + 80) = v17;
    *(_DWORD *)(v16 + 88) = 0;
    *(_QWORD *)(v16 + 96) = v17;
    *(_DWORD *)(v16 + 104) = 0;
    *(_QWORD *)(v16 + 112) = v17;
    rglString::rglString((rglString *)(v16 + 232));
    *(_DWORD *)(v16 + 384) = 0;
    v18 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v16 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v16 + 396) = v18;
    rglString::rglString((rglString *)(v16 + 504));
    *(_BYTE *)(v16 + 400) = 1;
    v19 = rgl_cur_msec[*(_DWORD *)(v16 + 8)];
    v20 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v16 + 8)]);
    *(_DWORD *)(v16 + 16) = v19 - 100000;
    *(_DWORD *)(v16 + 20) = v20 - !__CFADD__(v19, -100000);
    *(_DWORD *)(v16 + 680) = 0;
    *(_QWORD *)(v16 + 412) = 0;
    *(_QWORD *)(v16 + 420) = 0;
    *(_WORD *)(v16 + 496) = 0;
    *(_WORD *)(v16 + 494) = 0;
    *(_WORD *)(v16 + 492) = 0;
    *(_WORD *)(v16 + 490) = 0;
    *(_QWORD *)(v16 + 476) = 0;
    *(_QWORD *)(v16 + 484) = 0;
    *(_QWORD *)(v16 + 460) = 0;
    *(_QWORD *)(v16 + 468) = 0;
    *(_QWORD *)(v16 + 444) = 0;
    *(_QWORD *)(v16 + 452) = 0;
    *(_BYTE *)(v16 + 488) = 1;
    *(_BYTE *)(v16 + 492) = 1;
    *(_DWORD *)(v16 + 500) = 0;
    *(_DWORD *)(v16 + 668) = 17;
    *(_DWORD *)(v16 + 652) = 0;
    *(_DWORD *)(v16 + 648) = 1000593162;
    *(_DWORD *)(v16 + 660) = 1019517862;
    *(_DWORD *)(v16 + 656) = 1019517862;
    *(_DWORD *)(v16 + 672) = -16777216;
    *(_DWORD *)(v16 + 676) = -16777216;
    *(_BYTE *)(v16 + 664) = 0;
    *(_DWORD *)(v16 + 684) = 0;
    *(_DWORD *)(v16 + 688) = 0;
    *(_DWORD *)(v16 + 692) = 0;
    *(_QWORD *)(v16 + 216) = 0;
    *(_QWORD *)(v16 + 224) = 0;
    *(_DWORD *)(v16 + 696) = 1;
    *(_DWORD *)(v16 + 700) = 0;
    *(_DWORD *)(v16 + 704) = 0;
    *(_DWORD *)(v16 + 708) = 1065353216;
    *(_BYTE *)(v16 + 498) = 0;
    *(_BYTE *)(v16 + 499) = 0;
    *(_QWORD *)(v16 + 428) = 0;
    *(_QWORD *)(v16 + 436) = 0;
    *(_DWORD *)(v16 + 120) = -1082130432;
    *(_DWORD *)(v16 + 124) = -1082130432;
    *(_DWORD *)(v16 + 128) = -1082130432;
    *(_DWORD *)(v16 + 132) = -1082130432;
    *(_DWORD *)(v16 + 136) = -1082130432;
    *(_DWORD *)(v16 + 140) = -1082130432;
    *(_BYTE *)(v16 + 213) = 0;
    *(_BYTE *)(v16 + 212) = 0;
    *(_BYTE *)(v16 + 209) = 0;
    *(_BYTE *)(v16 + 208) = 0;
    *(_BYTE *)(v16 + 211) = 0;
    *(_BYTE *)(v16 + 210) = 0;
    *(_DWORD *)(v16 + 408) = 1065353216;
    *(_DWORD *)(v16 + 404) = 1065353216;
    *(_DWORD *)(v16 + 376) = 0;
    *(_DWORD *)(v16 + 712) = 0;
    *((_DWORD *)this + 793) = v16;
    rglString::rglString((rglString *)v547, "inv_i_equipment_pangel_bg");
    sub_271F74(v16, (rglString *)v547);
    rglString::~rglString((rglString *)v547);
    v21 = *((_DWORD *)this + 793);
    v22 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v21 + 144);
    rglString::rglString((rglString *)v546, "inventory_equipment_panel");
    v23 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v546);
    v24 = rglMesh::create_copy(v23);
    v22(v21, 0, v24);
    rglString::~rglString((rglString *)v546);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 704) + 252))(
      *((_DWORD *)this + 704),
      *((_DWORD *)this + 793));
  }
  v472 = this;
  for ( i = 120; i != 124; ++i )
  {
    v26 = operator new(0x2D0u);
    *(_DWORD *)v26 = off_3D36A8;
    *(_DWORD *)(v26 + 8) = 0;
    v27 = rgl_cur_msec[0];
    *(_QWORD *)(v26 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v26 + 24) = 0;
    *(_QWORD *)(v26 + 32) = v27;
    *(_DWORD *)(v26 + 40) = 0;
    *(_QWORD *)(v26 + 48) = v27;
    *(_DWORD *)(v26 + 56) = 0;
    *(_QWORD *)(v26 + 64) = v27;
    *(_DWORD *)(v26 + 72) = 0;
    *(_QWORD *)(v26 + 80) = v27;
    *(_DWORD *)(v26 + 88) = 0;
    *(_QWORD *)(v26 + 96) = v27;
    *(_DWORD *)(v26 + 104) = 0;
    *(_QWORD *)(v26 + 112) = v27;
    rglString::rglString((rglString *)(v26 + 232));
    *(_DWORD *)(v26 + 384) = 0;
    v28 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v26 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v26 + 396) = v28;
    rglString::rglString((rglString *)(v26 + 504));
    *(_BYTE *)(v26 + 400) = 1;
    v29 = &rgl_cur_msec[*(_DWORD *)(v26 + 8)];
    v30 = *((_DWORD *)v29 + 1);
    v31 = __CFADD__(*(_DWORD *)v29, -100000);
    *(_DWORD *)(v26 + 16) = *(_DWORD *)v29 - 100000;
    *(_DWORD *)(v26 + 20) = v30 - !v31;
    *(_DWORD *)(v26 + 680) = 0;
    *(_QWORD *)(v26 + 412) = 0;
    *(_QWORD *)(v26 + 420) = 0;
    *(_WORD *)(v26 + 496) = 0;
    *(_WORD *)(v26 + 494) = 0;
    *(_WORD *)(v26 + 492) = 0;
    *(_WORD *)(v26 + 490) = 0;
    *(_QWORD *)(v26 + 476) = 0;
    *(_QWORD *)(v26 + 484) = 0;
    *(_QWORD *)(v26 + 460) = 0;
    *(_QWORD *)(v26 + 468) = 0;
    *(_QWORD *)(v26 + 444) = 0;
    *(_QWORD *)(v26 + 452) = 0;
    *(_BYTE *)(v26 + 488) = 1;
    *(_BYTE *)(v26 + 492) = 1;
    *(_DWORD *)(v26 + 500) = 0;
    *(_DWORD *)(v26 + 668) = 17;
    *(_DWORD *)(v26 + 652) = 0;
    *(_DWORD *)(v26 + 648) = 1000593162;
    *(_DWORD *)(v26 + 660) = 1019517862;
    *(_DWORD *)(v26 + 656) = 1019517862;
    *(_DWORD *)(v26 + 672) = -16777216;
    *(_DWORD *)(v26 + 676) = -16777216;
    *(_BYTE *)(v26 + 664) = 0;
    *(_DWORD *)(v26 + 684) = 0;
    *(_DWORD *)(v26 + 688) = 0;
    *(_DWORD *)(v26 + 692) = 0;
    *(_QWORD *)(v26 + 216) = 0;
    *(_QWORD *)(v26 + 224) = 0;
    *(_DWORD *)(v26 + 696) = 1;
    *(_DWORD *)(v26 + 700) = 0;
    *(_DWORD *)(v26 + 704) = 0;
    *(_DWORD *)(v26 + 708) = 1065353216;
    *(_BYTE *)(v26 + 498) = 0;
    *(_BYTE *)(v26 + 499) = 0;
    *(_QWORD *)(v26 + 428) = 0;
    *(_QWORD *)(v26 + 436) = 0;
    *(_DWORD *)(v26 + 120) = -1082130432;
    *(_DWORD *)(v26 + 124) = -1082130432;
    *(_DWORD *)(v26 + 128) = -1082130432;
    *(_DWORD *)(v26 + 132) = -1082130432;
    *(_DWORD *)(v26 + 136) = -1082130432;
    *(_DWORD *)(v26 + 140) = -1082130432;
    *(_BYTE *)(v26 + 213) = 0;
    *(_BYTE *)(v26 + 212) = 0;
    *(_BYTE *)(v26 + 209) = 0;
    *(_BYTE *)(v26 + 208) = 0;
    *(_BYTE *)(v26 + 211) = 0;
    *(_BYTE *)(v26 + 210) = 0;
    *(_DWORD *)(v26 + 408) = 1065353216;
    *(_DWORD *)(v26 + 404) = 1065353216;
    *(_DWORD *)(v26 + 376) = 0;
    *(_DWORD *)(v26 + 712) = 0;
    *((_DWORD *)this + i) = v26;
    rgl_snprintf((char *)v551, 0x40u, "inv_hinge%d", i - 119);
    v32 = *((_DWORD *)this + i);
    rglString::rglString((rglString *)v545, (const char *)v551);
    sub_271F74(v32, (rglString *)v545);
    rglString::~rglString((rglString *)v545);
    v33 = *((_DWORD *)this + i);
    v34 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v33 + 144);
    rglString::rglString((rglString *)v544, "inventory_window_hinge");
    v35 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v544);
    v36 = rglMesh::create_copy(v35);
    v34(v33, 0, v36);
    rglString::~rglString((rglString *)v544);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 704) + 252))(
      *((_DWORD *)this + 704),
      *((_DWORD *)this + i));
  }
  v37 = *((_DWORD *)this + 704);
  v38 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v37 + 204);
  rglString::rglString((rglString *)v543, "");
  v38(&v542, v37, v543);
  rglString::~rglString((rglString *)v543);
  rglString::rglString((rglString *)v541, "inv_i_character");
  rglString::rglString((rglString *)v540, "inv_i_character_shadow");
  Inventory_window::create_character_image(
    this,
    (rglImage_button_widget **)this + 774,
    (rglWidget_base **)this + 776,
    (const rglString *)v541,
    (const rglString *)v540,
    *(_DWORD *)(cur_game + 1756),
    *((_DWORD *)this + 791));
  rglString::~rglString((rglString *)v540);
  rglString::~rglString((rglString *)v541);
  v39 = *((_DWORD *)this + 1);
  if ( v39 == 4 )
  {
    rglString::rglString((rglString *)v539, "inv_i_character2");
    rglString::rglString((rglString *)v538, "inv_i_character_shadow2");
    Inventory_window::create_character_image(
      this,
      (rglImage_button_widget **)this + 775,
      (rglWidget_base **)this + 777,
      (const rglString *)v539,
      (const rglString *)v538,
      *((_DWORD *)this + 5),
      *((_DWORD *)this + 792));
    rglString::~rglString((rglString *)v538);
    rglString::~rglString((rglString *)v539);
    v39 = *((_DWORD *)this + 1);
  }
  *((_DWORD *)this + 702) = 1;
  *((_DWORD *)this + 703) = 1;
  if ( v39 > 3 )
  {
    if ( v39 == 4 )
      *((_DWORD *)this + 703) = 2;
  }
  else
  {
    *((_DWORD *)this + 702) = 2;
  }
  v40 = 0;
  do
  {
    v41 = (_DWORD *)((char *)this + 4 * v40);
    v41[110] = Inventory_window::build_inventory_menu(this, v40);
    v42 = (rglContainer_widget **)(v41 + 110);
    v43 = (rglWidget_base ***)((char *)v472 + 20);
    if ( !v40 )
      v43 = (rglWidget_base ***)(cur_game + 1756);
    v44 = *(rglWidget_base ***)(cur_game + 1760);
    v45 = *v43;
    v489 = v45;
    v46 = v44 == v45;
    if ( v44 == v45 )
      v46 = *((_DWORD *)this + 1) == 0;
    if ( v46 )
    {
      v48 = 0.264;
    }
    else
    {
      v47 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * (_DWORD)v45;
      if ( (*(_BYTE *)(v47 + 584) & 0x10) != 0 )
      {
        v49 = *(_WORD *)(v47 + 646) & 0xF;
        if ( v49 > dword_2782494 )
          v49 = dword_2782494;
        if ( (unsigned int)v49 > 0xA )
        {
          v48 = 2.816;
        }
        else
        {
          v50 = (unsigned __int64)(1431655766LL * (dword_3B2DB0[v49] + 2)) >> 32;
          v48 = (float)(int)(v50 + (v50 >> 31)) * 0.088;
        }
      }
      else
      {
        v48 = 2.64;
      }
    }
    rglString::rglString((rglString *)v537, "inv_visible_inventory_area");
    v51 = (rglString *)game_variables_ini;
    v52 = -1;
    do
    {
      if ( ++v52 >= (int)off_7B1498 )
      {
        v55 = 0.0;
        goto LABEL_44;
      }
      v53 = rglString::same_as(v51, (const rglString *)v537);
      v51 = (rglString *)((char *)v51 + 288);
    }
    while ( !v53 );
    if ( v52 < 0 )
    {
      v55 = 0.0;
    }
    else
    {
      v54 = rglString::char_p((rglString *)((char *)v51 - 144));
      v55 = strtod(v54, 0);
    }
LABEL_44:
    rglString::~rglString((rglString *)v537);
    v56 = (rglContainer_widget *)*((_DWORD *)this + 704);
    if ( v40 )
    {
      rglString::rglString((rglString *)v534, "inv_s_inventory2");
      scrollbar = create_scrollbar(v56, (const rglString *)v534);
      rglString::~rglString((rglString *)v534);
      v63 = *v42;
      v59 = (rglString *)v533;
      rglString::rglString((rglString *)v533, "inv_sc_inventory2_outer");
      scrollable_widget = create_scrollable_widget(v63, (const rglString *)v533, (rglScrollbar_widget *)scrollbar);
      v61 = (Inventory_window *)((char *)this + 4 * v40);
    }
    else
    {
      rglString::rglString((rglString *)v536, "inv_s_inventory1");
      v57 = create_scrollbar(v56, (const rglString *)v536);
      rglString::~rglString((rglString *)v536);
      v58 = *v42;
      v59 = (rglString *)v535;
      rglString::rglString((rglString *)v535, "inv_sc_inventory1_outer");
      scrollable_widget = create_scrollable_widget(v58, (const rglString *)v535, (rglScrollbar_widget *)v57);
      v61 = this;
    }
    *((_DWORD *)v61 + 112) = scrollable_widget;
    v64 = (rglScrollable_widget **)((char *)v61 + 448);
    rglString::~rglString(v59);
    v65 = *v64;
    v66 = *((float *)*v64 + 106);
    v67 = *((_DWORD *)*v64 + 105);
    *((_DWORD *)*v64 + 105) = v67;
    if ( v48 < v55 )
      v55 = v48;
    v68 = v66 - v55;
    *((float *)v65 + 106) = v68;
    v69 = *((_DWORD *)v65 + 170);
    if ( v69 )
    {
      (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v69 + 112))(v69, v65);
    }
    else
    {
      *((_DWORD *)v65 + 103) = v67;
      *((float *)v65 + 104) = v68;
    }
    (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)v65 + 116))(v65);
    v70 = *v64;
    v71 = *(void (__fastcall **)(rglScrollable_widget *, int *))(*(_DWORD *)*v64 + 120);
    v531 = *((_DWORD *)*v64 + 107);
    v532 = v55;
    v71(v70, &v531);
    rglScrollable_widget::update_sliders(*v64);
    v72 = this;
    (*(void (__fastcall **)(_DWORD, rglScrollable_widget *))(**((_DWORD **)this + 704) + 252))(
      *((_DWORD *)this + 704),
      *v64);
    v73 = operator new(0x2D0u);
    *(_DWORD *)v73 = off_3D36A8;
    *(_DWORD *)(v73 + 8) = 0;
    v74 = rgl_cur_msec[0];
    *(_QWORD *)(v73 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v73 + 24) = 0;
    *(_QWORD *)(v73 + 32) = v74;
    *(_DWORD *)(v73 + 40) = 0;
    *(_QWORD *)(v73 + 48) = v74;
    *(_DWORD *)(v73 + 56) = 0;
    *(_QWORD *)(v73 + 64) = v74;
    *(_DWORD *)(v73 + 72) = 0;
    *(_QWORD *)(v73 + 80) = v74;
    *(_DWORD *)(v73 + 88) = 0;
    *(_QWORD *)(v73 + 96) = v74;
    *(_DWORD *)(v73 + 104) = 0;
    *(_QWORD *)(v73 + 112) = v74;
    rglString::rglString((rglString *)(v73 + 232));
    *(_DWORD *)(v73 + 384) = 0;
    v75 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v73 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v73 + 396) = v75;
    rglString::rglString((rglString *)(v73 + 504));
    *(_BYTE *)(v73 + 400) = 1;
    v76 = &rgl_cur_msec[*(_DWORD *)(v73 + 8)];
    v77 = *((_DWORD *)v76 + 1);
    v31 = __CFADD__(*(_DWORD *)v76, -100000);
    *(_DWORD *)(v73 + 16) = *(_DWORD *)v76 - 100000;
    *(_DWORD *)(v73 + 20) = v77 - !v31;
    *(_DWORD *)(v73 + 680) = 0;
    *(_QWORD *)(v73 + 412) = 0;
    *(_QWORD *)(v73 + 420) = 0;
    *(_WORD *)(v73 + 496) = 0;
    *(_WORD *)(v73 + 494) = 0;
    *(_WORD *)(v73 + 492) = 0;
    *(_WORD *)(v73 + 490) = 0;
    *(_QWORD *)(v73 + 476) = 0;
    *(_QWORD *)(v73 + 484) = 0;
    *(_QWORD *)(v73 + 460) = 0;
    *(_QWORD *)(v73 + 468) = 0;
    *(_QWORD *)(v73 + 444) = 0;
    *(_QWORD *)(v73 + 452) = 0;
    *(_BYTE *)(v73 + 488) = 1;
    *(_BYTE *)(v73 + 492) = 1;
    *(_DWORD *)(v73 + 500) = 0;
    *(_DWORD *)(v73 + 668) = 17;
    *(_DWORD *)(v73 + 652) = 0;
    *(_DWORD *)(v73 + 648) = 1000593162;
    *(_DWORD *)(v73 + 660) = 1019517862;
    *(_DWORD *)(v73 + 656) = 1019517862;
    *(_DWORD *)(v73 + 672) = -16777216;
    *(_DWORD *)(v73 + 676) = -16777216;
    *(_BYTE *)(v73 + 664) = 0;
    *(_DWORD *)(v73 + 684) = 0;
    *(_DWORD *)(v73 + 688) = 0;
    *(_DWORD *)(v73 + 692) = 0;
    *(_QWORD *)(v73 + 216) = 0;
    *(_QWORD *)(v73 + 224) = 0;
    *(_DWORD *)(v73 + 696) = 1;
    *(_DWORD *)(v73 + 700) = 0;
    *(_DWORD *)(v73 + 704) = 0;
    *(_DWORD *)(v73 + 708) = 1065353216;
    *(_BYTE *)(v73 + 498) = 0;
    *(_BYTE *)(v73 + 499) = 0;
    *(_QWORD *)(v73 + 428) = 0;
    *(_QWORD *)(v73 + 436) = 0;
    *(_DWORD *)(v73 + 120) = -1082130432;
    *(_DWORD *)(v73 + 124) = -1082130432;
    *(_DWORD *)(v73 + 128) = -1082130432;
    *(_DWORD *)(v73 + 132) = -1082130432;
    *(_DWORD *)(v73 + 136) = -1082130432;
    *(_DWORD *)(v73 + 140) = -1082130432;
    *(_BYTE *)(v73 + 213) = 0;
    *(_BYTE *)(v73 + 212) = 0;
    *(_BYTE *)(v73 + 209) = 0;
    *(_BYTE *)(v73 + 208) = 0;
    *(_BYTE *)(v73 + 211) = 0;
    *(_BYTE *)(v73 + 210) = 0;
    *(_DWORD *)(v73 + 408) = 1065353216;
    *(_DWORD *)(v73 + 404) = 1065353216;
    *(_DWORD *)(v73 + 376) = 0;
    *(_DWORD *)(v73 + 712) = 0;
    v41[116] = v73;
    if ( v40 )
    {
      v78 = (rglString *)&v529;
      v79 = "inv_t_gold2";
    }
    else
    {
      v78 = (rglString *)&v530;
      v79 = "inv_t_gold1";
    }
    rglString::rglString(v78, v79);
    sub_271F74(v73, v78);
    rglString::~rglString(v78);
    this = v72;
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v72 + 704) + 252))(*((_DWORD *)v72 + 704), v41[116]);
    if ( *((_DWORD *)v72 + 1) || v489 != *(rglWidget_base ***)(cur_game + 1760) )
      Inventory_window::update_gold(v72, v40);
    v80 = operator new(0x2D0u);
    *(_DWORD *)v80 = off_3D36A8;
    *(_DWORD *)(v80 + 8) = 0;
    v81 = rgl_cur_msec[0];
    *(_QWORD *)(v80 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v80 + 24) = 0;
    *(_QWORD *)(v80 + 32) = v81;
    *(_DWORD *)(v80 + 40) = 0;
    *(_QWORD *)(v80 + 48) = v81;
    *(_DWORD *)(v80 + 56) = 0;
    *(_QWORD *)(v80 + 64) = v81;
    *(_DWORD *)(v80 + 72) = 0;
    *(_QWORD *)(v80 + 80) = v81;
    *(_DWORD *)(v80 + 88) = 0;
    *(_QWORD *)(v80 + 96) = v81;
    *(_DWORD *)(v80 + 104) = 0;
    *(_QWORD *)(v80 + 112) = v81;
    rglString::rglString((rglString *)(v80 + 232));
    *(_DWORD *)(v80 + 384) = 0;
    v82 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v80 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v80 + 396) = v82;
    rglString::rglString((rglString *)(v80 + 504));
    *(_BYTE *)(v80 + 400) = 1;
    v83 = &rgl_cur_msec[*(_DWORD *)(v80 + 8)];
    v84 = *((_DWORD *)v83 + 1);
    v31 = __CFADD__(*(_DWORD *)v83, -100000);
    *(_DWORD *)(v80 + 16) = *(_DWORD *)v83 - 100000;
    *(_DWORD *)(v80 + 20) = v84 - !v31;
    *(_DWORD *)(v80 + 680) = 0;
    *(_QWORD *)(v80 + 412) = 0;
    *(_QWORD *)(v80 + 420) = 0;
    *(_WORD *)(v80 + 496) = 0;
    *(_WORD *)(v80 + 494) = 0;
    *(_WORD *)(v80 + 492) = 0;
    *(_WORD *)(v80 + 490) = 0;
    *(_QWORD *)(v80 + 476) = 0;
    *(_QWORD *)(v80 + 484) = 0;
    *(_QWORD *)(v80 + 460) = 0;
    *(_QWORD *)(v80 + 468) = 0;
    *(_QWORD *)(v80 + 444) = 0;
    *(_QWORD *)(v80 + 452) = 0;
    *(_BYTE *)(v80 + 488) = 1;
    *(_BYTE *)(v80 + 492) = 1;
    *(_DWORD *)(v80 + 500) = 0;
    *(_DWORD *)(v80 + 668) = 17;
    *(_DWORD *)(v80 + 652) = 0;
    *(_DWORD *)(v80 + 648) = 1000593162;
    *(_DWORD *)(v80 + 660) = 1019517862;
    *(_DWORD *)(v80 + 656) = 1019517862;
    *(_DWORD *)(v80 + 672) = -16777216;
    *(_DWORD *)(v80 + 676) = -16777216;
    *(_BYTE *)(v80 + 664) = 0;
    *(_DWORD *)(v80 + 684) = 0;
    *(_DWORD *)(v80 + 688) = 0;
    *(_DWORD *)(v80 + 692) = 0;
    *(_QWORD *)(v80 + 216) = 0;
    *(_QWORD *)(v80 + 224) = 0;
    *(_DWORD *)(v80 + 696) = 1;
    *(_DWORD *)(v80 + 700) = 0;
    *(_DWORD *)(v80 + 704) = 0;
    *(_DWORD *)(v80 + 708) = 1065353216;
    *(_BYTE *)(v80 + 498) = 0;
    *(_BYTE *)(v80 + 499) = 0;
    *(_QWORD *)(v80 + 428) = 0;
    *(_QWORD *)(v80 + 436) = 0;
    *(_DWORD *)(v80 + 120) = -1082130432;
    *(_DWORD *)(v80 + 124) = -1082130432;
    *(_DWORD *)(v80 + 128) = -1082130432;
    *(_DWORD *)(v80 + 132) = -1082130432;
    *(_DWORD *)(v80 + 136) = -1082130432;
    *(_DWORD *)(v80 + 140) = -1082130432;
    *(_BYTE *)(v80 + 213) = 0;
    *(_BYTE *)(v80 + 212) = 0;
    *(_BYTE *)(v80 + 209) = 0;
    *(_BYTE *)(v80 + 208) = 0;
    *(_BYTE *)(v80 + 211) = 0;
    *(_BYTE *)(v80 + 210) = 0;
    *(_DWORD *)(v80 + 408) = 1065353216;
    *(_DWORD *)(v80 + 404) = 1065353216;
    *(_DWORD *)(v80 + 376) = 0;
    *(_DWORD *)(v80 + 712) = 0;
    v41[118] = v80;
    v85 = v41 + 118;
    if ( v40 )
    {
      rglString::rglString((rglString *)v527, "inv_t_name2");
      sub_271F74(v80, (rglString *)v527);
      rglString::~rglString((rglString *)v527);
      v89 = *((_DWORD *)v72 + 1);
      if ( v89 )
      {
        v90 = v89 == 2;
        if ( v89 != 2 )
          v90 = v89 == 4;
        if ( v90 )
        {
          v91 = *v85;
          v92 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)*v85 + 204);
          name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v472 + 5)));
          v92(v525, v91, name);
        }
      }
      else
      {
        v94 = *v85;
        v95 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)*v85 + 204);
        rglString::rglString((rglString *)v524, "ui_dump");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v524);
        v95(&v523, v94, text);
        rglString::~rglString((rglString *)v524);
      }
    }
    else
    {
      rglString::rglString((rglString *)v528, "inv_t_name1");
      sub_271F74(v80, (rglString *)v528);
      rglString::~rglString((rglString *)v528);
      v86 = *v85;
      v87 = *(void (__fastcall **)(int *, int, char *))(*(_DWORD *)*v85 + 204);
      v88 = Troop::get_name(*(Troop **)(&stru_140C8.st_info + cur_game));
      v87(&v526, v86, v88);
    }
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v72 + 704) + 252))(*((_DWORD *)v72 + 704), *v85);
    ++v40;
  }
  while ( v40 < *((_DWORD *)v72 + 702) );
  if ( *((int *)v72 + 703) > 0 )
  {
    v97 = 0;
    do
      Inventory_window::build_equipment_menu(v72, v97++);
    while ( v97 < *((_DWORD *)v72 + 703) );
  }
  v98 = (rglContainer_widget *)*((_DWORD *)v72 + 704);
  v99 = v72;
  rglString::rglString((rglString *)v522, "ui_return");
  v100 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v522);
  rglString::rglString((rglString *)v521, "inv_b_leave_h");
  v101 = (rglString *)game_variables_ini;
  v102 = -1;
  do
  {
    if ( ++v102 >= (int)off_7B1498 )
    {
      v105 = 0.0;
      goto LABEL_78;
    }
    v103 = rglString::same_as(v101, (const rglString *)v521);
    v101 = (rglString *)((char *)v101 + 288);
  }
  while ( !v103 );
  if ( v102 < 0 )
  {
    v105 = 0.0;
  }
  else
  {
    v104 = rglString::char_p((rglString *)((char *)v101 - 144));
    v105 = strtod(v104, 0);
  }
LABEL_78:
  rglString::rglString((rglString *)v551, "short_button");
  rglString::rglString((rglString *)v550, "short_button_down");
  new_button = create_new_button(
                 v98,
                 (const rglString *)v100,
                 0.0,
                 0,
                 v105,
                 (const rglString *)v551,
                 (const rglString *)v550,
                 3.0,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v550);
  rglString::~rglString((rglString *)v551);
  v473 = v99;
  *((_DWORD *)v99 + 779) = new_button;
  rglString::~rglString((rglString *)v521);
  rglString::~rglString((rglString *)v522);
  v107 = *((_DWORD *)v99 + 779);
  rglString::rglString((rglString *)v520, "inv_b_leave");
  sub_271F74(v107, (rglString *)v520);
  rglString::~rglString((rglString *)v520);
  v108 = operator new(0x2D0u);
  *(_DWORD *)v108 = off_3D36A8;
  *(_DWORD *)(v108 + 8) = 0;
  v109 = rgl_cur_msec[0];
  *(_QWORD *)(v108 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v108 + 24) = 0;
  *(_QWORD *)(v108 + 32) = v109;
  *(_DWORD *)(v108 + 40) = 0;
  *(_QWORD *)(v108 + 48) = v109;
  *(_DWORD *)(v108 + 56) = 0;
  *(_QWORD *)(v108 + 64) = v109;
  *(_DWORD *)(v108 + 72) = 0;
  *(_QWORD *)(v108 + 80) = v109;
  *(_DWORD *)(v108 + 88) = 0;
  *(_QWORD *)(v108 + 96) = v109;
  *(_DWORD *)(v108 + 104) = 0;
  *(_QWORD *)(v108 + 112) = v109;
  rglString::rglString((rglString *)(v108 + 232));
  *(_DWORD *)(v108 + 384) = 0;
  v110 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v108 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v108 + 396) = v110;
  rglString::rglString((rglString *)(v108 + 504));
  *(_BYTE *)(v108 + 400) = 1;
  v111 = &rgl_cur_msec[*(_DWORD *)(v108 + 8)];
  v112 = *((_DWORD *)v111 + 1);
  v31 = __CFADD__(*(_DWORD *)v111, -100000);
  *(_DWORD *)(v108 + 16) = *(_DWORD *)v111 - 100000;
  *(_DWORD *)(v108 + 20) = v112 - !v31;
  *(_DWORD *)(v108 + 680) = 0;
  *(_QWORD *)(v108 + 412) = 0;
  *(_QWORD *)(v108 + 420) = 0;
  *(_WORD *)(v108 + 496) = 0;
  *(_WORD *)(v108 + 494) = 0;
  *(_WORD *)(v108 + 492) = 0;
  *(_WORD *)(v108 + 490) = 0;
  *(_QWORD *)(v108 + 476) = 0;
  *(_QWORD *)(v108 + 484) = 0;
  *(_QWORD *)(v108 + 460) = 0;
  *(_QWORD *)(v108 + 468) = 0;
  *(_QWORD *)(v108 + 444) = 0;
  *(_QWORD *)(v108 + 452) = 0;
  *(_BYTE *)(v108 + 488) = 1;
  *(_BYTE *)(v108 + 492) = 1;
  *(_DWORD *)(v108 + 500) = 0;
  *(_DWORD *)(v108 + 668) = 17;
  *(_DWORD *)(v108 + 652) = 0;
  *(_DWORD *)(v108 + 648) = 1000593162;
  *(_DWORD *)(v108 + 660) = 1019517862;
  *(_DWORD *)(v108 + 656) = 1019517862;
  *(_DWORD *)(v108 + 672) = -16777216;
  *(_DWORD *)(v108 + 676) = -16777216;
  *(_BYTE *)(v108 + 664) = 0;
  *(_DWORD *)(v108 + 684) = 0;
  *(_DWORD *)(v108 + 688) = 0;
  *(_DWORD *)(v108 + 692) = 0;
  *(_QWORD *)(v108 + 216) = 0;
  *(_QWORD *)(v108 + 224) = 0;
  *(_DWORD *)(v108 + 696) = 1;
  *(_DWORD *)(v108 + 700) = 0;
  *(_DWORD *)(v108 + 704) = 0;
  *(_DWORD *)(v108 + 708) = 1065353216;
  *(_BYTE *)(v108 + 498) = 0;
  *(_BYTE *)(v108 + 499) = 0;
  *(_QWORD *)(v108 + 428) = 0;
  *(_QWORD *)(v108 + 436) = 0;
  *(_DWORD *)(v108 + 120) = -1082130432;
  *(_DWORD *)(v108 + 124) = -1082130432;
  *(_DWORD *)(v108 + 128) = -1082130432;
  *(_DWORD *)(v108 + 132) = -1082130432;
  *(_DWORD *)(v108 + 136) = -1082130432;
  *(_DWORD *)(v108 + 140) = -1082130432;
  *(_BYTE *)(v108 + 213) = 0;
  *(_BYTE *)(v108 + 212) = 0;
  *(_BYTE *)(v108 + 209) = 0;
  *(_BYTE *)(v108 + 208) = 0;
  *(_BYTE *)(v108 + 211) = 0;
  *(_BYTE *)(v108 + 210) = 0;
  *(_DWORD *)(v108 + 408) = 1065353216;
  *(_DWORD *)(v108 + 404) = 1065353216;
  *(_DWORD *)(v108 + 376) = 0;
  *(_DWORD *)(v108 + 712) = 0;
  *((_DWORD *)v99 + 765) = v108;
  rglString::rglString((rglString *)v519, "inv_t_total_cost");
  sub_271F74(v108, (rglString *)v519);
  rglString::~rglString((rglString *)v519);
  v113 = *((_DWORD *)v99 + 765);
  v114 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v113 + 204);
  rglString::rglString((rglString *)v518, "ui_no_cost");
  v115 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v518);
  v114(v517, v113, v115);
  rglString::~rglString((rglString *)v518);
  v116 = v99;
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v99 + 704) + 252))(
    *((_DWORD *)v99 + 704),
    *((_DWORD *)v99 + 765));
  for ( j = 0; j != 4; ++j )
  {
    v118 = operator new(0x2D0u);
    *(_DWORD *)v118 = off_3D36A8;
    *(_DWORD *)(v118 + 8) = 0;
    v119 = rgl_cur_msec[0];
    *(_QWORD *)(v118 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v118 + 24) = 0;
    *(_QWORD *)(v118 + 32) = v119;
    *(_DWORD *)(v118 + 40) = 0;
    *(_QWORD *)(v118 + 48) = v119;
    *(_DWORD *)(v118 + 56) = 0;
    *(_QWORD *)(v118 + 64) = v119;
    *(_DWORD *)(v118 + 72) = 0;
    *(_QWORD *)(v118 + 80) = v119;
    *(_DWORD *)(v118 + 88) = 0;
    *(_QWORD *)(v118 + 96) = v119;
    *(_DWORD *)(v118 + 104) = 0;
    *(_QWORD *)(v118 + 112) = v119;
    rglString::rglString((rglString *)(v118 + 232));
    *(_DWORD *)(v118 + 384) = 0;
    v120 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v118 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v118 + 396) = v120;
    rglString::rglString((rglString *)(v118 + 504));
    *(_BYTE *)(v118 + 400) = 1;
    v121 = &rgl_cur_msec[*(_DWORD *)(v118 + 8)];
    v122 = *((_DWORD *)v121 + 1);
    v31 = __CFADD__(*(_DWORD *)v121, -100000);
    *(_DWORD *)(v118 + 16) = *(_DWORD *)v121 - 100000;
    *(_DWORD *)(v118 + 20) = v122 - !v31;
    *(_DWORD *)(v118 + 680) = 0;
    v490 = (rglWidget_base **)((char *)v116 + 4 * j);
    *(_QWORD *)(v118 + 412) = 0;
    *(_QWORD *)(v118 + 420) = 0;
    *(_WORD *)(v118 + 496) = 0;
    *(_WORD *)(v118 + 494) = 0;
    *(_WORD *)(v118 + 492) = 0;
    *(_WORD *)(v118 + 490) = 0;
    *(_QWORD *)(v118 + 476) = 0;
    *(_QWORD *)(v118 + 484) = 0;
    *(_QWORD *)(v118 + 460) = 0;
    *(_QWORD *)(v118 + 468) = 0;
    *(_QWORD *)(v118 + 444) = 0;
    *(_QWORD *)(v118 + 452) = 0;
    *(_BYTE *)(v118 + 488) = 1;
    *(_BYTE *)(v118 + 492) = 1;
    *(_DWORD *)(v118 + 500) = 0;
    *(_DWORD *)(v118 + 668) = 17;
    *(_DWORD *)(v118 + 652) = 0;
    *(_DWORD *)(v118 + 648) = 1000593162;
    *(_DWORD *)(v118 + 660) = 1019517862;
    *(_DWORD *)(v118 + 656) = 1019517862;
    *(_DWORD *)(v118 + 672) = -16777216;
    *(_DWORD *)(v118 + 676) = -16777216;
    *(_BYTE *)(v118 + 664) = 0;
    *(_DWORD *)(v118 + 684) = 0;
    *(_DWORD *)(v118 + 688) = 0;
    *(_DWORD *)(v118 + 692) = 0;
    *(_QWORD *)(v118 + 216) = 0;
    *(_QWORD *)(v118 + 224) = 0;
    *(_DWORD *)(v118 + 696) = 1;
    *(_DWORD *)(v118 + 700) = 0;
    *(_DWORD *)(v118 + 704) = 0;
    *(_DWORD *)(v118 + 708) = 1065353216;
    *(_BYTE *)(v118 + 498) = 0;
    *(_BYTE *)(v118 + 499) = 0;
    *(_QWORD *)(v118 + 428) = 0;
    *(_QWORD *)(v118 + 436) = 0;
    *(_DWORD *)(v118 + 120) = -1082130432;
    *(_DWORD *)(v118 + 124) = -1082130432;
    *(_DWORD *)(v118 + 128) = -1082130432;
    *(_DWORD *)(v118 + 132) = -1082130432;
    *(_DWORD *)(v118 + 136) = -1082130432;
    *(_DWORD *)(v118 + 140) = -1082130432;
    *(_BYTE *)(v118 + 213) = 0;
    *(_BYTE *)(v118 + 212) = 0;
    *(_BYTE *)(v118 + 209) = 0;
    *(_BYTE *)(v118 + 208) = 0;
    *(_BYTE *)(v118 + 211) = 0;
    *(_BYTE *)(v118 + 210) = 0;
    *(_DWORD *)(v118 + 408) = 1065353216;
    *(_DWORD *)(v118 + 404) = 1065353216;
    *(_DWORD *)(v118 + 376) = 0;
    *(_DWORD *)(v118 + 712) = 0;
    v490[766] = (rglWidget_base *)v118;
    rglString::rglString((rglString *)v516, "inv_t_armor_base");
    sub_271F74(v118, (rglString *)v516);
    rglString::~rglString((rglString *)v516);
    v123 = v490[766];
    v124 = *((float *)v123 + 106);
    rglString::rglString((rglString *)v514, "inv_t_armor_y_a");
    v125 = (rglString *)game_variables_ini;
    v126 = -1;
    do
    {
      if ( ++v126 >= (int)off_7B1498 )
      {
        v129 = 0.0;
        goto LABEL_86;
      }
      v127 = rglString::same_as(v125, (const rglString *)v514);
      v125 = (rglString *)((char *)v125 + 288);
    }
    while ( !v127 );
    if ( v126 < 0 )
    {
      v129 = 0.0;
    }
    else
    {
      v128 = rglString::char_p((rglString *)((char *)v125 - 144));
      v129 = strtod(v128, 0);
    }
LABEL_86:
    v515[0] = *((_DWORD *)v123 + 105);
    *(float *)&v515[1] = v124 - (float)((float)j * v129);
    rglWidget_base::set_position(v123, v515);
    rglString::~rglString((rglString *)v514);
    (*(void (__fastcall **)(_DWORD, rglWidget_base *))(**((_DWORD **)v473 + 704) + 252))(
      *((_DWORD *)v473 + 704),
      v490[766]);
    v116 = v473;
    if ( *((_DWORD *)v473 + 1) == 4 )
    {
      v130 = operator new(0x2D0u);
      *(_DWORD *)v130 = off_3D36A8;
      *(_DWORD *)(v130 + 8) = 0;
      v131 = rgl_cur_msec[0];
      *(_QWORD *)(v130 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v130 + 24) = 0;
      *(_QWORD *)(v130 + 32) = v131;
      *(_DWORD *)(v130 + 40) = 0;
      *(_QWORD *)(v130 + 48) = v131;
      *(_DWORD *)(v130 + 56) = 0;
      *(_QWORD *)(v130 + 64) = v131;
      *(_DWORD *)(v130 + 72) = 0;
      *(_QWORD *)(v130 + 80) = v131;
      *(_DWORD *)(v130 + 88) = 0;
      *(_QWORD *)(v130 + 96) = v131;
      *(_DWORD *)(v130 + 104) = 0;
      *(_QWORD *)(v130 + 112) = v131;
      rglString::rglString((rglString *)(v130 + 232));
      *(_DWORD *)(v130 + 384) = 0;
      v132 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v130 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v130 + 396) = v132;
      rglString::rglString((rglString *)(v130 + 504));
      *(_BYTE *)(v130 + 400) = 1;
      v133 = &rgl_cur_msec[*(_DWORD *)(v130 + 8)];
      v134 = *((_DWORD *)v133 + 1);
      v31 = __CFADD__(*(_DWORD *)v133, -100000);
      *(_DWORD *)(v130 + 16) = *(_DWORD *)v133 - 100000;
      *(_DWORD *)(v130 + 20) = v134 - !v31;
      *(_DWORD *)(v130 + 680) = 0;
      *(_QWORD *)(v130 + 412) = 0;
      *(_QWORD *)(v130 + 420) = 0;
      *(_WORD *)(v130 + 496) = 0;
      *(_WORD *)(v130 + 494) = 0;
      *(_WORD *)(v130 + 492) = 0;
      *(_WORD *)(v130 + 490) = 0;
      *(_QWORD *)(v130 + 476) = 0;
      *(_QWORD *)(v130 + 484) = 0;
      *(_QWORD *)(v130 + 460) = 0;
      *(_QWORD *)(v130 + 468) = 0;
      *(_QWORD *)(v130 + 444) = 0;
      *(_QWORD *)(v130 + 452) = 0;
      *(_BYTE *)(v130 + 488) = 1;
      *(_BYTE *)(v130 + 492) = 1;
      *(_DWORD *)(v130 + 500) = 0;
      *(_DWORD *)(v130 + 668) = 17;
      *(_DWORD *)(v130 + 652) = 0;
      *(_DWORD *)(v130 + 648) = 1000593162;
      *(_DWORD *)(v130 + 660) = 1019517862;
      *(_DWORD *)(v130 + 656) = 1019517862;
      *(_DWORD *)(v130 + 672) = -16777216;
      *(_DWORD *)(v130 + 676) = -16777216;
      *(_BYTE *)(v130 + 664) = 0;
      *(_DWORD *)(v130 + 684) = 0;
      *(_DWORD *)(v130 + 688) = 0;
      *(_DWORD *)(v130 + 692) = 0;
      *(_QWORD *)(v130 + 216) = 0;
      *(_QWORD *)(v130 + 224) = 0;
      *(_DWORD *)(v130 + 696) = 1;
      *(_DWORD *)(v130 + 700) = 0;
      *(_DWORD *)(v130 + 704) = 0;
      *(_DWORD *)(v130 + 708) = 1065353216;
      *(_BYTE *)(v130 + 498) = 0;
      *(_BYTE *)(v130 + 499) = 0;
      *(_QWORD *)(v130 + 428) = 0;
      *(_QWORD *)(v130 + 436) = 0;
      *(_DWORD *)(v130 + 120) = -1082130432;
      *(_DWORD *)(v130 + 124) = -1082130432;
      *(_DWORD *)(v130 + 128) = -1082130432;
      *(_DWORD *)(v130 + 132) = -1082130432;
      *(_DWORD *)(v130 + 136) = -1082130432;
      *(_DWORD *)(v130 + 140) = -1082130432;
      *(_BYTE *)(v130 + 213) = 0;
      *(_BYTE *)(v130 + 212) = 0;
      *(_BYTE *)(v130 + 209) = 0;
      *(_BYTE *)(v130 + 208) = 0;
      *(_BYTE *)(v130 + 211) = 0;
      *(_BYTE *)(v130 + 210) = 0;
      *(_DWORD *)(v130 + 408) = 1065353216;
      *(_DWORD *)(v130 + 404) = 1065353216;
      *(_DWORD *)(v130 + 376) = 0;
      *(_DWORD *)(v130 + 712) = 0;
      v490[770] = (rglWidget_base *)v130;
      v491 = v490 + 770;
      rglString::rglString((rglString *)v513, "inv_t_armor_base2");
      sub_271F74(v130, (rglString *)v513);
      rglString::~rglString((rglString *)v513);
      v135 = *v491;
      v136 = *((float *)*v491 + 106);
      rglString::rglString((rglString *)v511, "inv_t_armor_y_a");
      v137 = -1;
      v138 = (rglString *)game_variables_ini;
      do
      {
        if ( ++v137 >= (int)off_7B1498 )
        {
          v141 = 0.0;
          goto LABEL_94;
        }
        v139 = rglString::same_as(v138, (const rglString *)v511);
        v138 = (rglString *)((char *)v138 + 288);
      }
      while ( !v139 );
      if ( v137 < 0 )
      {
        v141 = 0.0;
      }
      else
      {
        v140 = rglString::char_p((rglString *)((char *)v138 - 144));
        v141 = strtod(v140, 0);
      }
LABEL_94:
      v512[0] = *((_DWORD *)v135 + 105);
      *(float *)&v512[1] = v136 - (float)((float)j * v141);
      rglWidget_base::set_position(v135, v512);
      rglString::~rglString((rglString *)v511);
      (*(void (__fastcall **)(_DWORD, rglWidget_base *))(**((_DWORD **)v473 + 704) + 252))(
        *((_DWORD *)v473 + 704),
        *v491);
    }
  }
  v142 = v473;
  *((_BYTE *)v473 + 3160) = 0;
  if ( *((_DWORD *)v473 + 1) == 2 )
  {
    v143 = 1;
    while ( 1 )
    {
      v145 = *(_DWORD *)(cur_game + 1736);
      if ( *(_DWORD *)(cur_game + 82088) <= v145 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v145 <= 0x2716 )
      {
        v146 = cur_game + 8 * v145;
        if ( *(_DWORD *)(v146 + 2000) == v145 )
          goto LABEL_109;
      }
      v147 = 1;
      v148 = v145 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v145 % 0x2717) + 2000) == v145 )
        break;
      do
      {
        v149 = v147;
        v148 = (int)(v148 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v148 + 2000) == v145 )
          break;
        ++v147;
      }
      while ( v149 < 1000 );
      v150 = -1;
      if ( v149 < 1000 )
        break;
LABEL_110:
      v151 = 23824 * (v150 & 0xF)
           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v150 >> 4));
      k = 0;
      v153 = *(_DWORD *)(v151 + 580);
      if ( v153 >= 1 )
      {
        v154 = *(_DWORD *)(v151 + 568) + 8;
        for ( k = 0; k < v153; ++k )
        {
          if ( (*(_BYTE *)(v154 + 32 * k) & 1) != 0 )
            break;
        }
      }
      if ( v143 >= k )
        goto LABEL_125;
      v155 = v142;
      v156 = *((_DWORD *)v142 + 5);
      v157 = v155;
      v158 = *(_DWORD *)(cur_game + 1736);
      if ( *(_DWORD *)(cur_game + 82088) <= v158 )
        rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
      if ( v158 <= 0x2716 )
      {
        v159 = cur_game + 8 * v158;
        if ( *(_DWORD *)(v159 + 2000) == v158 )
          goto LABEL_124;
      }
      v160 = 1;
      v161 = v158 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v158 % 0x2717) + 2000) == v158 )
        goto LABEL_123;
      do
      {
        v162 = v160;
        v161 = (int)(v161 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v161 + 2000) == v158 )
          break;
        ++v160;
      }
      while ( v162 < 1000 );
      v163 = -1;
      if ( v162 < 1000 )
      {
LABEL_123:
        v159 = cur_game + 8 * v161;
LABEL_124:
        v163 = *(_DWORD *)(v159 + 2004);
      }
      v144 = *(_DWORD *)(23824 * (v163 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v163 >> 4))
                       + 568)
           + 32 * v143++;
      v46 = v156 == *(_DWORD *)(v144 + 4);
      v142 = v157;
      if ( v46 )
        *((_BYTE *)v157 + 3160) = 1;
    }
    v146 = cur_game + 8 * v148;
LABEL_109:
    v150 = *(_DWORD *)(v146 + 2004);
    goto LABEL_110;
  }
LABEL_125:
  v164 = v142;
  Inventory_window::refresh_menus(v142);
  if ( (*((_BYTE *)&stru_14348.st_name + cur_game) & 1) == 0 && *((_DWORD *)v142 + 1) == 2 && !dword_4511B8 )
  {
    v165 = v142;
    v166 = (_DWORD *)dword_7BAADC[0];
    rglString::rglString((rglString *)v510, "ui_tutorial");
    v167 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v510);
    rglString::rglString((rglString *)v509, "ui_tutorial_inventory");
    v168 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v509);
    rglString::operator=(v166 + 202, v167);
    rglString::operator=(v166 + 7, v168);
    if ( byte_44F2C0 )
    {
      Basic_game::subprocess_text_for_ru();
      Basic_game::subprocess_text_for_ru();
    }
    v166[122] = 0;
    v166[123] = 0;
    v166[126] = 0;
    v166[199] = 0;
    v166[1] = 0;
    rglString::~rglString((rglString *)v509);
    rglString::~rglString((rglString *)v510);
    Game_screen::push_active_window((Game_screen *)game_screen, 0);
    v164 = v165;
    *(unsigned __int32 *)((char *)&stru_14348.st_name + cur_game) |= 1u;
  }
  v169 = *((_DWORD *)v164 + 715);
  v170 = (_DWORD *)((char *)v164 + 328);
  v171 = &v532;
  v46 = v169 == 0;
  *((_BYTE *)v164 + 3192) = v169 != 0;
  v172 = 2;
  if ( !v46 )
    v172 = 1;
  v471 = v172;
  v492 = (rglWidget_base **)((char *)v164 + 324);
  for ( m = 0; (int)m < v471; m = (rglImage_button_widget **)((char *)m + 1) )
  {
    v173 = 0;
    do
    {
      if ( v173 )
      {
        v194 = v164;
        v195 = (_DWORD *)((char *)v164 + 384 * (_DWORD)m);
        v196 = &v195[(_DWORD)v173];
        v197 = v196 + 126;
        v479 = v196[126];
        v198 = (float *)(v196 + 128);
        v476 = v196[128];
        v199 = v196[127];
        v487 = (rglImage_button_widget **)(v196 + 127);
        v483 = v173;
        v474 = v196[124];
        if ( v173 == (rglWidget_base **)((char *)&dword_5C + 1) )
        {
          *((_DWORD *)v171 + 579) = v199;
          v200 = (_DWORD *)*((_DWORD *)v164 + 83);
          for ( n = v170; v200; v200 = (_DWORD *)v200[2] )
          {
            while ( v200[4] < v199 )
            {
              v200 = (_DWORD *)v200[3];
              if ( !v200 )
                goto LABEL_168;
            }
            n = v200;
          }
LABEL_168:
          if ( n == v170 || n[4] > v199 )
          {
            *((_DWORD *)v171 + 615) = v550;
            n = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                  (int)v492,
                  (int)n,
                  (int)&unk_3B2B78,
                  v551);
          }
          n[5] = v479;
          n[6] = v476;
          n[7] = v474;
          n[8] = 0;
          v202 = *v197;
          if ( m )
          {
            v184 = v170;
            v239 = v195[216];
            v240 = *v487;
            v241 = v170;
            *((_DWORD *)v171 + 579) = v202;
            for ( ii = (_DWORD *)*((_DWORD *)v164 + 83); ii; ii = (_DWORD *)ii[2] )
            {
              while ( ii[4] < v202 )
              {
                ii = (_DWORD *)ii[3];
                if ( !ii )
                  goto LABEL_237;
              }
              v241 = ii;
            }
LABEL_237:
            if ( v241 == v170 || v241[4] > v202 )
            {
              *((_DWORD *)v171 + 615) = v550;
              v241 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v241,
                       (int)&unk_3B2B78,
                       v551);
            }
            v241[5] = 0;
            v241[6] = v240;
            v241[7] = v239;
            v241[8] = 0;
            v243 = v170;
            v244 = v195[218];
            v245 = *((_DWORD *)v164 + 712);
            v246 = *v487;
            v247 = *(_DWORD *)v198;
            v171[579] = *v198;
            for ( jj = (_DWORD *)*((_DWORD *)v164 + 83); jj; jj = (_DWORD *)jj[2] )
            {
              while ( jj[4] < v247 )
              {
                jj = (_DWORD *)jj[3];
                if ( !jj )
                  goto LABEL_245;
              }
              v243 = jj;
            }
LABEL_245:
            if ( v243 == v184 || v243[4] > v247 )
            {
              *((_DWORD *)v171 + 615) = v550;
              v243 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v243,
                       (int)&unk_3B2B78,
                       v551);
            }
            v243[5] = v246;
            v243[6] = v245;
            v243[7] = v244;
            v243[8] = 0;
          }
          else
          {
            v184 = v170;
            v203 = *((_DWORD *)v164 + 216);
            v204 = *((_DWORD *)v164 + 705);
            v205 = *v487;
            v206 = v170;
            *((_DWORD *)v171 + 579) = v202;
            for ( kk = (_DWORD *)*((_DWORD *)v164 + 83); kk; kk = (_DWORD *)kk[2] )
            {
              while ( kk[4] < v202 )
              {
                kk = (_DWORD *)kk[3];
                if ( !kk )
                  goto LABEL_177;
              }
              v206 = kk;
            }
LABEL_177:
            if ( v206 == v170 || v206[4] > v202 )
            {
              *((_DWORD *)v171 + 615) = v550;
              v206 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v206,
                       (int)&unk_3B2B78,
                       v551);
            }
            v206[5] = v204;
            v206[6] = v205;
            v206[7] = v203;
            v206[8] = 0;
            v208 = v170;
            v209 = *((_DWORD *)v164 + 218);
            v210 = *v487;
            v211 = *(_DWORD *)v198;
            v171[579] = *v198;
            for ( mm = (_DWORD *)*((_DWORD *)v164 + 83); mm; mm = (_DWORD *)mm[2] )
            {
              while ( mm[4] < v211 )
              {
                mm = (_DWORD *)mm[3];
                if ( !mm )
                  goto LABEL_185;
              }
              v208 = mm;
            }
LABEL_185:
            if ( v208 == v184 || v208[4] > v211 )
            {
              *((_DWORD *)v171 + 615) = v550;
              v208 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v208,
                       (int)&unk_3B2B78,
                       v551);
            }
            v208[5] = v210;
            v208[6] = 0;
            v208[7] = v209;
            v208[8] = 0;
          }
        }
        else
        {
          v223 = v196[130];
          *((_DWORD *)v171 + 579) = v199;
          v224 = v194;
          v225 = (_DWORD *)*((_DWORD *)v194 + 83);
          for ( nn = v170; v225; v225 = (_DWORD *)v225[2] )
          {
            while ( v225[4] < v199 )
            {
              v225 = (_DWORD *)v225[3];
              if ( !v225 )
                goto LABEL_211;
            }
            nn = v225;
          }
LABEL_211:
          if ( nn == v170 || nn[4] > v199 )
          {
            *((_DWORD *)v171 + 615) = v550;
            nn = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v492,
                   (int)nn,
                   (int)&unk_3B2B78,
                   v551);
          }
          nn[5] = v479;
          nn[6] = v476;
          nn[7] = v474;
          nn[8] = v223;
          v227 = *v197;
          if ( m )
          {
            v249 = v196[123];
            v250 = v196[129];
            v251 = *v487;
            v252 = v170;
            *((_DWORD *)v171 + 579) = v227;
            v253 = (_DWORD *)*((_DWORD *)v224 + 83);
            v482 = v196 + 128;
            for ( i1 = v171; v253; v253 = (_DWORD *)v253[2] )
            {
              while ( v253[4] < v227 )
              {
                v253 = (_DWORD *)v253[3];
                if ( !v253 )
                  goto LABEL_254;
              }
              v252 = v253;
            }
LABEL_254:
            v255 = v170;
            if ( v252 == v170 || v252[4] > v227 )
            {
              *((_DWORD *)i1 + 615) = v550;
              v252 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v252,
                       (int)&unk_3B2B78,
                       v551);
            }
            v252[5] = 0;
            v252[6] = v251;
            v252[7] = v249;
            v164 = v224;
            v252[8] = v250;
            v256 = v170;
            v257 = v196[125];
            v258 = *v487;
            v259 = v196[131];
            v260 = *((_DWORD *)v224 + 712);
            v261 = *v482;
            *((_DWORD *)i1 + 579) = *v482;
            for ( i2 = (_DWORD *)*((_DWORD *)v224 + 83); i2; i2 = (_DWORD *)i2[2] )
            {
              while ( i2[4] < v261 )
              {
                i2 = (_DWORD *)i2[3];
                if ( !i2 )
                  goto LABEL_262;
              }
              v256 = i2;
            }
LABEL_262:
            if ( v256 == v255 || v256[4] > v261 )
            {
              *((_DWORD *)i1 + 615) = v550;
              v256 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v256,
                       (int)&unk_3B2B78,
                       v551);
            }
            v256[5] = v258;
            v184 = v255;
            v171 = i1;
            v256[6] = v260;
            v256[7] = v257;
            v256[8] = v259;
          }
          else
          {
            v184 = v170;
            v481 = *v487;
            v477 = *((_DWORD *)v224 + 705);
            v228 = (_DWORD *)((char *)v224 + 4 * (_DWORD)v483);
            v229 = v228[123];
            v230 = v228[129];
            *((_DWORD *)v171 + 579) = v227;
            v231 = (_DWORD *)*((_DWORD *)v224 + 83);
            v475 = v229;
            for ( i3 = v170; v231; v231 = (_DWORD *)v231[2] )
            {
              while ( v231[4] < v227 )
              {
                v231 = (_DWORD *)v231[3];
                if ( !v231 )
                  goto LABEL_220;
              }
              i3 = v231;
            }
LABEL_220:
            if ( i3 == v170 || i3[4] > v227 )
            {
              *((_DWORD *)v171 + 615) = v550;
              i3 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v492,
                     (int)i3,
                     (int)&unk_3B2B78,
                     v551);
            }
            i3[5] = v477;
            i3[6] = v481;
            i3[7] = v475;
            i3[8] = v230;
            v233 = v170;
            v234 = v228[125];
            v235 = *v487;
            v236 = *(_DWORD *)v198;
            v237 = v228[131];
            v171[579] = *v198;
            for ( i4 = (_DWORD *)*((_DWORD *)v224 + 83); i4; i4 = (_DWORD *)i4[2] )
            {
              while ( i4[4] < v236 )
              {
                i4 = (_DWORD *)i4[3];
                if ( !i4 )
                  goto LABEL_228;
              }
              v233 = i4;
            }
LABEL_228:
            if ( v233 == v184 || v233[4] > v236 )
            {
              *((_DWORD *)v171 + 615) = v550;
              v233 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       (int)v492,
                       (int)v233,
                       (int)&unk_3B2B78,
                       v551);
            }
            v233[5] = v235;
            v233[6] = 0;
            v233[7] = v234;
            v233[8] = v237;
            v164 = v224;
          }
        }
      }
      else
      {
        v483 = 0;
        v174 = v164;
        v175 = (_DWORD *)((char *)v164 + 384 * (_DWORD)m);
        v176 = v170;
        v177 = v175[126];
        v485 = (rglImage_button_widget **)v175[130];
        v178 = (float *)(v175 + 128);
        v478 = v175[128];
        v180 = v175 + 127;
        v179 = v175[127];
        *((_DWORD *)v171 + 579) = v179;
        for ( i5 = (_DWORD *)*((_DWORD *)v174 + 83); i5; i5 = (_DWORD *)i5[2] )
        {
          while ( i5[4] < v179 )
          {
            i5 = (_DWORD *)i5[3];
            if ( !i5 )
              goto LABEL_141;
          }
          v176 = i5;
        }
LABEL_141:
        if ( v176 == v170 || v176[4] > v179 )
        {
          *((_DWORD *)v171 + 615) = v550;
          v176 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v492,
                   (int)v176,
                   (int)&unk_3B2B78,
                   v551);
        }
        v176[5] = v177;
        v176[6] = v478;
        v176[7] = 0;
        v176[8] = v485;
        v182 = v175[126];
        if ( m )
        {
          v488 = (rglImage_button_widget **)(v175 + 128);
          v184 = v170;
          v213 = *v180;
          v214 = v175[129];
          *((_DWORD *)v171 + 579) = v182;
          v215 = (_DWORD *)*((_DWORD *)v174 + 83);
          v480 = v213;
          for ( i6 = v170; v215; v215 = (_DWORD *)v215[2] )
          {
            while ( v215[4] < v182 )
            {
              v215 = (_DWORD *)v215[3];
              if ( !v215 )
                goto LABEL_194;
            }
            i6 = v215;
          }
LABEL_194:
          if ( i6 == v170 || i6[4] > v182 )
          {
            *((_DWORD *)v171 + 615) = v550;
            i6 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v492,
                   (int)i6,
                   (int)&unk_3B2B78,
                   v551);
          }
          i6[5] = 0;
          i6[6] = v480;
          i6[7] = 0;
          i6[8] = v214;
          v217 = v170;
          v218 = v175[131];
          v164 = v174;
          v219 = *v488;
          v220 = *((_DWORD *)v174 + 712);
          v221 = *v180;
          *((_DWORD *)v171 + 579) = *v488;
          for ( i7 = (_DWORD *)*((_DWORD *)v174 + 83); i7; i7 = (_DWORD *)i7[2] )
          {
            while ( i7[4] < (unsigned int)v219 )
            {
              i7 = (_DWORD *)i7[3];
              if ( !i7 )
                goto LABEL_202;
            }
            v217 = i7;
          }
LABEL_202:
          if ( v217 == v184 || v217[4] > (unsigned int)v219 )
          {
            *((_DWORD *)v171 + 615) = v550;
            v217 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v492,
                     (int)v217,
                     (int)&unk_3B2B78,
                     v551);
          }
          v217[5] = v221;
          v217[6] = v220;
          v217[7] = 0;
          v217[8] = v218;
        }
        else
        {
          v183 = (rglImage_button_widget **)*((_DWORD *)v174 + 129);
          v184 = v170;
          v185 = *v180;
          v186 = *((_DWORD *)v174 + 705);
          *((_DWORD *)v171 + 579) = v182;
          v187 = (_DWORD *)*((_DWORD *)v174 + 83);
          v486 = v183;
          for ( i8 = v170; v187; v187 = (_DWORD *)v187[2] )
          {
            while ( v187[4] < v182 )
            {
              v187 = (_DWORD *)v187[3];
              if ( !v187 )
                goto LABEL_150;
            }
            i8 = v187;
          }
LABEL_150:
          if ( i8 == v170 || i8[4] > v182 )
          {
            *((_DWORD *)v171 + 615) = v550;
            i8 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   (int)v492,
                   (int)i8,
                   (int)&unk_3B2B78,
                   v551);
          }
          i8[5] = v186;
          i8[6] = v185;
          v164 = v174;
          i8[7] = 0;
          i8[8] = v486;
          v189 = v170;
          v190 = *(_DWORD *)v178;
          v191 = *((_DWORD *)v174 + 131);
          v192 = *v180;
          v171[579] = *v178;
          for ( i9 = (_DWORD *)*((_DWORD *)v174 + 83); i9; i9 = (_DWORD *)i9[2] )
          {
            while ( i9[4] < v190 )
            {
              i9 = (_DWORD *)i9[3];
              if ( !i9 )
                goto LABEL_158;
            }
            v189 = i9;
          }
LABEL_158:
          if ( v189 == v184 || v189[4] > v190 )
          {
            *((_DWORD *)v171 + 615) = v550;
            v189 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     (int)v492,
                     (int)v189,
                     (int)&unk_3B2B78,
                     v551);
          }
          v189[5] = v192;
          v189[6] = 0;
          v189[7] = 0;
          v189[8] = v191;
        }
      }
      v170 = v184;
      v173 = (rglWidget_base **)((char *)v483 + 3);
    }
    while ( (int)v483 + 3 < 96 );
  }
  v263 = *((_DWORD *)v164 + 705);
  v264 = *((_DWORD *)v164 + 706);
  v265 = *((_DWORD *)v164 + 126);
  v266 = *((_DWORD *)v164 + 709);
  v267 = *((unsigned __int8 *)v164 + 3192);
  *((_DWORD *)v171 + 579) = v263;
  v268 = v170;
  v269 = (_DWORD *)*((_DWORD *)v164 + 83);
  v270 = v170;
  while ( v269 )
  {
    while ( v269[4] >= v263 )
    {
      v270 = v269;
      v269 = (_DWORD *)v269[2];
      if ( !v269 )
        goto LABEL_273;
    }
    v269 = (_DWORD *)v269[3];
  }
LABEL_273:
  if ( v270 == v170 || v270[4] > v263 )
  {
    v551[0] = v550;
    v270 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v492,
             (int)v270,
             (int)&unk_3B2B78,
             v551);
  }
  v270[5] = v266;
  v270[6] = v265;
  v270[7] = 0;
  v270[8] = v264;
  v271 = *((_DWORD *)v164 + 706);
  v272 = *((_DWORD *)v164 + 707);
  v273 = *((_DWORD *)v164 + 705);
  v274 = *((_DWORD *)v164 + 126);
  v275 = *((_DWORD *)v164 + 710);
  v550[0] = v271;
  v276 = v268;
  for ( i10 = (_DWORD *)*((_DWORD *)v164 + 83); i10; i10 = (_DWORD *)i10[3] )
  {
    while ( i10[4] >= v271 )
    {
      v276 = i10;
      i10 = (_DWORD *)i10[2];
      if ( !i10 )
        goto LABEL_281;
    }
  }
LABEL_281:
  if ( v276 == v268 || v276[4] > v271 )
  {
    v551[0] = v550;
    v276 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v492,
             (int)v276,
             (int)&unk_3B2B78,
             v551);
  }
  v276[5] = v275;
  v276[6] = v274;
  v276[7] = v273;
  v276[8] = v272;
  v278 = *((_DWORD *)v164 + 707);
  v279 = *((_DWORD *)v164 + 708);
  v280 = *((_DWORD *)v164 + 706);
  v281 = *((_DWORD *)v164 + 126);
  v282 = *((_DWORD *)v164 + 711);
  v550[0] = v278;
  v283 = v268;
  for ( i11 = (_DWORD *)*((_DWORD *)v164 + 83); i11; i11 = (_DWORD *)i11[3] )
  {
    while ( i11[4] >= v278 )
    {
      v283 = i11;
      i11 = (_DWORD *)i11[2];
      if ( !i11 )
        goto LABEL_289;
    }
  }
LABEL_289:
  if ( v283 == v268 || v283[4] > v278 )
  {
    v551[0] = v550;
    v283 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v492,
             (int)v283,
             (int)&unk_3B2B78,
             v551);
  }
  v283[5] = v282;
  v283[6] = v281;
  v283[7] = v280;
  v283[8] = v279;
  v285 = *((_DWORD *)v164 + 708);
  v286 = *((_DWORD *)v164 + 779);
  v287 = *((_DWORD *)v164 + 707);
  v288 = *((_DWORD *)v164 + 126);
  v289 = *((_DWORD *)v164 + 713);
  v550[0] = v285;
  v290 = v268;
  for ( i12 = (_DWORD *)*((_DWORD *)v164 + 83); i12; i12 = (_DWORD *)i12[3] )
  {
    while ( i12[4] >= v285 )
    {
      v290 = i12;
      i12 = (_DWORD *)i12[2];
      if ( !i12 )
        goto LABEL_297;
    }
  }
LABEL_297:
  if ( v290 == v268 || v290[4] > v285 )
  {
    v551[0] = v550;
    v290 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v492,
             (int)v290,
             (int)&unk_3B2B78,
             v551);
  }
  v290[5] = v289;
  v290[6] = v288;
  v290[7] = v287;
  v290[8] = v286;
  v292 = v164;
  v293 = *((_DWORD *)v164 + 709);
  if ( v267 )
  {
    v294 = *((_DWORD *)v164 + 705);
    v295 = *((_DWORD *)v164 + 710);
    v296 = *((_DWORD *)v164 + 715);
    v550[0] = *((_DWORD *)v164 + 709);
    v297 = (_DWORD *)*((_DWORD *)v164 + 83);
    for ( i13 = v268; v297; v297 = (_DWORD *)v297[2] )
    {
      while ( v297[4] < v293 )
      {
        v297 = (_DWORD *)v297[3];
        if ( !v297 )
          goto LABEL_306;
      }
      i13 = v297;
    }
LABEL_306:
    if ( i13 == v268 || i13[4] > v293 )
    {
      v551[0] = v550;
      i13 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
              (int)v492,
              (int)i13,
              (int)&unk_3B2B78,
              v551);
    }
    i13[5] = v296;
    i13[6] = v294;
    i13[7] = 0;
    i13[8] = v295;
    v299 = *((_DWORD *)v164 + 710);
    v300 = *((_DWORD *)v164 + 706);
    v301 = *((_DWORD *)v164 + 709);
    v302 = *((_DWORD *)v164 + 711);
    v303 = *((_DWORD *)v164 + 712);
    v550[0] = v299;
    v304 = v268;
    for ( i14 = (_DWORD *)*((_DWORD *)v164 + 83); i14; i14 = (_DWORD *)i14[3] )
    {
      while ( i14[4] >= v299 )
      {
        v304 = i14;
        i14 = (_DWORD *)i14[2];
        if ( !i14 )
          goto LABEL_314;
      }
    }
LABEL_314:
    if ( v304 == v268 || v304[4] > v299 )
    {
      v551[0] = v550;
      v304 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v304,
               (int)&unk_3B2B78,
               v551);
    }
    v304[5] = v303;
    v304[6] = v300;
    v304[7] = v301;
    v304[8] = v302;
    v306 = *((_DWORD *)v164 + 711);
    v307 = *((_DWORD *)v164 + 707);
    v308 = *((_DWORD *)v164 + 710);
    v309 = *((_DWORD *)v164 + 717);
    v310 = *((_DWORD *)v164 + 779);
    v550[0] = v306;
    v311 = v268;
    for ( i15 = (_DWORD *)*((_DWORD *)v164 + 83); i15; i15 = (_DWORD *)i15[3] )
    {
      while ( i15[4] >= v306 )
      {
        v311 = i15;
        i15 = (_DWORD *)i15[2];
        if ( !i15 )
          goto LABEL_322;
      }
    }
LABEL_322:
    if ( v311 == v268 || v311[4] > v306 )
    {
      v551[0] = v550;
      v311 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v311,
               (int)&unk_3B2B78,
               v551);
    }
    v311[5] = v309;
    v311[6] = v307;
    v311[7] = v308;
    v311[8] = v310;
    v313 = *((_DWORD *)v164 + 712);
    v314 = *((_DWORD *)v164 + 710);
    v315 = *((_DWORD *)v164 + 713);
    v316 = *((_DWORD *)v164 + 716);
    v550[0] = v313;
    v317 = v268;
    for ( i16 = (_DWORD *)*((_DWORD *)v164 + 83); i16; i16 = (_DWORD *)i16[3] )
    {
      while ( i16[4] >= v313 )
      {
        v317 = i16;
        i16 = (_DWORD *)i16[2];
        if ( !i16 )
          goto LABEL_330;
      }
    }
LABEL_330:
    if ( v317 == v268 || v317[4] > v313 )
    {
      v551[0] = v550;
      v317 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v317,
               (int)&unk_3B2B78,
               v551);
    }
    v317[5] = v316;
    v317[6] = v314;
    v317[7] = 0;
    v317[8] = v315;
    v319 = *((_DWORD *)v164 + 713);
    v320 = *((_DWORD *)v164 + 708);
    v321 = *((_DWORD *)v164 + 712);
    v322 = *((_DWORD *)v164 + 718);
    v323 = *((_DWORD *)v164 + 779);
    v550[0] = v319;
    v324 = v268;
    for ( i17 = (_DWORD *)*((_DWORD *)v164 + 83); i17; i17 = (_DWORD *)i17[3] )
    {
      while ( i17[4] >= v319 )
      {
        v324 = i17;
        i17 = (_DWORD *)i17[2];
        if ( !i17 )
          goto LABEL_338;
      }
    }
LABEL_338:
    if ( v324 == v268 || v324[4] > v319 )
    {
      v551[0] = v550;
      v324 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v324,
               (int)&unk_3B2B78,
               v551);
    }
    v324[5] = v322;
    v324[6] = v320;
    v324[7] = v321;
    v324[8] = v323;
    v326 = *((_DWORD *)v164 + 715);
    v327 = *((_DWORD *)v164 + 709);
    v328 = *((_DWORD *)v164 + 716);
    v329 = *((_DWORD *)v164 + 719);
    v550[0] = v326;
    v330 = v268;
    for ( i18 = (_DWORD *)*((_DWORD *)v164 + 83); i18; i18 = (_DWORD *)i18[3] )
    {
      while ( i18[4] >= v326 )
      {
        v330 = i18;
        i18 = (_DWORD *)i18[2];
        if ( !i18 )
          goto LABEL_346;
      }
    }
LABEL_346:
    if ( v330 == v268 || v330[4] > v326 )
    {
      v551[0] = v550;
      v330 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v330,
               (int)&unk_3B2B78,
               v551);
    }
    v330[5] = v329;
    v330[6] = v327;
    v330[7] = 0;
    v330[8] = v328;
    v332 = *((_DWORD *)v164 + 716);
    v333 = *((_DWORD *)v164 + 712);
    v334 = *((_DWORD *)v164 + 717);
    v335 = *((_DWORD *)v164 + 715);
    v336 = *((_DWORD *)v164 + 720);
    v550[0] = v332;
    v337 = v268;
    for ( i19 = (_DWORD *)*((_DWORD *)v164 + 83); i19; i19 = (_DWORD *)i19[3] )
    {
      while ( i19[4] >= v332 )
      {
        v337 = i19;
        i19 = (_DWORD *)i19[2];
        if ( !i19 )
          goto LABEL_354;
      }
    }
LABEL_354:
    if ( v337 == v268 || v337[4] > v332 )
    {
      v551[0] = v550;
      v337 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v337,
               (int)&unk_3B2B78,
               v551);
    }
    v337[5] = v336;
    v337[6] = v333;
    v337[7] = v335;
    v337[8] = v334;
    v339 = *((_DWORD *)v164 + 717);
    v340 = *((_DWORD *)v164 + 711);
    v341 = *((_DWORD *)v164 + 718);
    v342 = *((_DWORD *)v164 + 716);
    v343 = *((_DWORD *)v164 + 721);
    v550[0] = v339;
    v344 = v268;
    for ( i20 = (_DWORD *)*((_DWORD *)v164 + 83); i20; i20 = (_DWORD *)i20[3] )
    {
      while ( i20[4] >= v339 )
      {
        v344 = i20;
        i20 = (_DWORD *)i20[2];
        if ( !i20 )
          goto LABEL_362;
      }
    }
LABEL_362:
    if ( v344 == v268 || v344[4] > v339 )
    {
      v551[0] = v550;
      v344 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v344,
               (int)&unk_3B2B78,
               v551);
    }
    v344[5] = v343;
    v344[6] = v340;
    v344[7] = v342;
    v344[8] = v341;
    v346 = *((_DWORD *)v164 + 718);
    v347 = *((_DWORD *)v164 + 713);
    v348 = *((_DWORD *)v164 + 717);
    v349 = *((_DWORD *)v164 + 723);
    v550[0] = v346;
    v350 = v268;
    for ( i21 = (_DWORD *)*((_DWORD *)v164 + 83); i21; i21 = (_DWORD *)i21[2] )
    {
      while ( i21[4] < v346 )
      {
        i21 = (_DWORD *)i21[3];
        if ( !i21 )
          goto LABEL_370;
      }
      v350 = i21;
    }
LABEL_370:
    if ( v350 == v268 || v350[4] > v346 )
    {
      v551[0] = v550;
      v350 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v350,
               (int)&unk_3B2B78,
               v551);
    }
    v350[5] = v349;
    v350[6] = v347;
    v350[7] = v348;
    v350[8] = 0;
    v352 = *((_DWORD *)v164 + 719);
    v353 = v164;
    v354 = *((_DWORD *)v164 + 715);
    v355 = *((_DWORD *)v353 + 720);
    v550[0] = v352;
    v356 = (_DWORD *)*((_DWORD *)v353 + 83);
    v357 = v268;
    while ( v356 )
    {
      while ( v356[4] >= v352 )
      {
        v357 = v356;
        v356 = (_DWORD *)v356[2];
        if ( !v356 )
          goto LABEL_378;
      }
      v356 = (_DWORD *)v356[3];
    }
LABEL_378:
    if ( v357 == v268 || v357[4] > v352 )
    {
      v551[0] = v550;
      v357 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v357,
               (int)&unk_3B2B78,
               v551);
    }
    v357[5] = 0;
    v357[6] = v354;
    v357[7] = 0;
    v357[8] = v355;
    v358 = (_DWORD *)((char *)v353 + 2880);
    v359 = *((_DWORD *)v353 + 716);
    v360 = *((_DWORD *)v353 + 719);
    v361 = v353;
    v362 = *((_DWORD *)v353 + 720);
    v363 = *((_DWORD *)v353 + 721);
    v364 = v358[2];
    v550[0] = v362;
    v365 = (_DWORD *)*((_DWORD *)v361 + 83);
    v366 = v268;
    while ( v365 )
    {
      while ( v365[4] >= v362 )
      {
        v366 = v365;
        v365 = (_DWORD *)v365[2];
        if ( !v365 )
          goto LABEL_386;
      }
      v365 = (_DWORD *)v365[3];
    }
LABEL_386:
    if ( v366 == v268 || v366[4] > v362 )
    {
      v551[0] = v550;
      v366 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v366,
               (int)&unk_3B2B78,
               v551);
    }
    v366[5] = v364;
    v366[6] = v359;
    v366[7] = v360;
    v366[8] = v363;
    v367 = *((_DWORD *)v361 + 721);
    v368 = v361;
    v369 = *((_DWORD *)v361 + 717);
    v370 = *((_DWORD *)v368 + 720);
    v550[0] = v367;
    v371 = (_DWORD *)*((_DWORD *)v368 + 83);
    v372 = v268;
    while ( v371 )
    {
      while ( v371[4] >= v367 )
      {
        v372 = v371;
        v371 = (_DWORD *)v371[2];
        if ( !v371 )
          goto LABEL_394;
      }
      v371 = (_DWORD *)v371[3];
    }
LABEL_394:
    if ( v372 == v268 || v372[4] > v367 )
    {
      v551[0] = v550;
      v372 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v372,
               (int)&unk_3B2B78,
               v551);
    }
    v372[5] = 0;
    v372[6] = v369;
    v372[7] = v370;
    v372[8] = 0;
    v373 = *((_DWORD *)v368 + 722);
    v374 = *((_DWORD *)v368 + 720);
    v375 = *((_DWORD *)v368 + 723);
    v550[0] = v373;
    v376 = v268;
    for ( i22 = (_DWORD *)*((_DWORD *)v368 + 83); i22; i22 = (_DWORD *)i22[3] )
    {
      while ( i22[4] >= v373 )
      {
        v376 = i22;
        i22 = (_DWORD *)i22[2];
        if ( !i22 )
          goto LABEL_402;
      }
    }
LABEL_402:
    if ( v376 == v268 || v376[4] > v373 )
    {
      v551[0] = v550;
      v376 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v376,
               (int)&unk_3B2B78,
               v551);
    }
    v376[5] = 0;
    v378 = v368;
    v376[6] = v374;
    v376[7] = 0;
    v376[8] = v375;
    v379 = *((_DWORD *)v368 + 723);
    v380 = *((_DWORD *)v368 + 718);
    v381 = *((_DWORD *)v368 + 722);
    v550[0] = v379;
    v382 = v268;
    for ( i23 = (_DWORD *)*((_DWORD *)v368 + 83); i23; i23 = (_DWORD *)i23[3] )
    {
      while ( i23[4] >= v379 )
      {
        v382 = i23;
        i23 = (_DWORD *)i23[2];
        if ( !i23 )
          goto LABEL_410;
      }
    }
LABEL_410:
    if ( v382 == v268 || v382[4] > v379 )
    {
      v551[0] = v550;
      v382 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v382,
               (int)&unk_3B2B78,
               v551);
    }
    v382[5] = 0;
    v382[6] = v380;
    v382[7] = v381;
    v382[8] = 0;
  }
  else
  {
    v384 = *((_DWORD *)v164 + 710);
    v385 = *((_DWORD *)v292 + 705);
    v386 = *((_DWORD *)v292 + 224);
    v550[0] = v293;
    v387 = v292;
    v388 = (_DWORD *)*((_DWORD *)v292 + 83);
    v389 = v268;
    while ( v388 )
    {
      while ( v388[4] >= v293 )
      {
        v389 = v388;
        v388 = (_DWORD *)v388[2];
        if ( !v388 )
          goto LABEL_419;
      }
      v388 = (_DWORD *)v388[3];
    }
LABEL_419:
    if ( v389 == v268 || v389[4] > v293 )
    {
      v551[0] = v550;
      v389 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v389,
               (int)&unk_3B2B78,
               v551);
    }
    v389[5] = v386;
    v389[6] = v385;
    v389[7] = 0;
    v389[8] = v384;
    v390 = *((_DWORD *)v387 + 710);
    v391 = v387;
    v392 = *((_DWORD *)v387 + 706);
    v393 = *((_DWORD *)v387 + 709);
    v394 = *((_DWORD *)v387 + 711);
    v395 = *((_DWORD *)v387 + 712);
    v550[0] = v390;
    v396 = (_DWORD *)*((_DWORD *)v391 + 83);
    v397 = v268;
    while ( v396 )
    {
      while ( v396[4] >= v390 )
      {
        v397 = v396;
        v396 = (_DWORD *)v396[2];
        if ( !v396 )
          goto LABEL_427;
      }
      v396 = (_DWORD *)v396[3];
    }
LABEL_427:
    if ( v397 == v268 || v397[4] > v390 )
    {
      v551[0] = v550;
      v397 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v397,
               (int)&unk_3B2B78,
               v551);
    }
    v397[5] = v395;
    v397[6] = v392;
    v397[7] = v393;
    v397[8] = v394;
    v398 = *((_DWORD *)v391 + 711);
    v399 = *((_DWORD *)v391 + 779);
    v400 = *((_DWORD *)v391 + 710);
    v401 = *((_DWORD *)v391 + 707);
    v402 = *((_DWORD *)v391 + 224);
    v550[0] = v398;
    v403 = v268;
    for ( i24 = (_DWORD *)*((_DWORD *)v391 + 83); i24; i24 = (_DWORD *)i24[3] )
    {
      while ( i24[4] >= v398 )
      {
        v403 = i24;
        i24 = (_DWORD *)i24[2];
        if ( !i24 )
          goto LABEL_435;
      }
    }
LABEL_435:
    if ( v403 == v268 || v403[4] > v398 )
    {
      v551[0] = v550;
      v403 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v403,
               (int)&unk_3B2B78,
               v551);
    }
    v403[5] = v402;
    v403[6] = v401;
    v403[7] = v400;
    v403[8] = v399;
    v405 = *((_DWORD *)v391 + 712);
    v406 = v391;
    v407 = *((_DWORD *)v391 + 713);
    v408 = *((_DWORD *)v406 + 710);
    v409 = *((_DWORD *)v406 + 224);
    v550[0] = v405;
    v410 = (_DWORD *)*((_DWORD *)v406 + 83);
    v411 = v268;
    while ( v410 )
    {
      while ( v410[4] >= v405 )
      {
        v411 = v410;
        v410 = (_DWORD *)v410[2];
        if ( !v410 )
          goto LABEL_443;
      }
      v410 = (_DWORD *)v410[3];
    }
LABEL_443:
    if ( v411 == v268 || v411[4] > v405 )
    {
      v551[0] = v550;
      v411 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v411,
               (int)&unk_3B2B78,
               v551);
    }
    v411[5] = v409;
    v411[6] = v408;
    v411[7] = 0;
    v411[8] = v407;
    v412 = *((_DWORD *)v406 + 713);
    v378 = v406;
    v413 = *((_DWORD *)v406 + 779);
    v414 = *((_DWORD *)v406 + 712);
    v415 = *((_DWORD *)v406 + 708);
    v416 = *((_DWORD *)v406 + 224);
    v550[0] = v412;
    v417 = (_DWORD *)*((_DWORD *)v378 + 83);
    v418 = v268;
    while ( v417 )
    {
      while ( v417[4] >= v412 )
      {
        v418 = v417;
        v417 = (_DWORD *)v417[2];
        if ( !v417 )
          goto LABEL_451;
      }
      v417 = (_DWORD *)v417[3];
    }
LABEL_451:
    if ( v418 == v268 || v418[4] > v412 )
    {
      v551[0] = v550;
      v418 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               (int)v492,
               (int)v418,
               (int)&unk_3B2B78,
               v551);
    }
    v418[5] = v416;
    v418[6] = v415;
    v418[7] = v414;
    v418[8] = v413;
  }
  v419 = *((_DWORD *)v378 + 779);
  v420 = *((_DWORD *)v378 + 126);
  v550[0] = v419;
  v421 = v268;
  for ( i25 = (_DWORD *)*((_DWORD *)v378 + 83); i25; i25 = (_DWORD *)i25[3] )
  {
    while ( i25[4] >= v419 )
    {
      v421 = i25;
      i25 = (_DWORD *)i25[2];
      if ( !i25 )
        goto LABEL_460;
    }
  }
LABEL_460:
  if ( v421 == v268 || v421[4] > v419 )
  {
    v551[0] = v550;
    v421 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             (int)v492,
             (int)v421,
             (int)&unk_3B2B78,
             v551);
  }
  *(_QWORD *)(v421 + 5) = 0;
  v421[7] = v420;
  v421[8] = 0;
  v423 = *((_DWORD *)v378 + 126);
  *((_DWORD *)v378 + 99) = v423;
  if ( v423 )
  {
    if ( (*(_BYTE *)(v423 + 444) & 3) != 0 )
    {
      for ( i26 = *((_DWORD *)v378 + 84); (_DWORD *)i26 != v268; i26 = sub_3546D0(i26) )
      {
        v425 = *(_DWORD *)(i26 + 16);
        if ( v425 && (*(_BYTE *)(v425 + 444) & 3) == 0 )
        {
          *((_DWORD *)v378 + 80) = v425;
          *((_DWORD *)v378 + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)v378 + 80) = v423;
      *((_DWORD *)v378 + 102) = 0;
    }
  }
  v426 = operator new(0x2D0u);
  *(_DWORD *)v426 = off_3D36A8;
  *(_DWORD *)(v426 + 8) = 0;
  v427 = rgl_cur_msec[0];
  *(_QWORD *)(v426 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v426 + 24) = 0;
  *(_QWORD *)(v426 + 32) = v427;
  *(_DWORD *)(v426 + 40) = 0;
  *(_QWORD *)(v426 + 48) = v427;
  *(_DWORD *)(v426 + 56) = 0;
  *(_QWORD *)(v426 + 64) = v427;
  *(_DWORD *)(v426 + 72) = 0;
  *(_QWORD *)(v426 + 80) = v427;
  *(_DWORD *)(v426 + 88) = 0;
  *(_QWORD *)(v426 + 96) = v427;
  *(_DWORD *)(v426 + 104) = 0;
  *(_QWORD *)(v426 + 112) = v427;
  rglString::rglString((rglString *)(v426 + 232));
  *(_DWORD *)(v426 + 384) = 0;
  v428 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v426 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v426 + 396) = v428;
  rglString::rglString((rglString *)(v426 + 504));
  *(_BYTE *)(v426 + 400) = 1;
  v429 = rgl_cur_msec[*(_DWORD *)(v426 + 8)];
  v430 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v426 + 8)]) - !__CFADD__(v429, -100000);
  *(_DWORD *)(v426 + 16) = v429 - 100000;
  *(_DWORD *)(v426 + 20) = v430;
  *(_DWORD *)(v426 + 680) = 0;
  *(_QWORD *)(v426 + 412) = 0;
  *(_QWORD *)(v426 + 420) = 0;
  *(_WORD *)(v426 + 496) = 0;
  *(_WORD *)(v426 + 494) = 0;
  *(_WORD *)(v426 + 492) = 0;
  *(_WORD *)(v426 + 490) = 0;
  *(_QWORD *)(v426 + 476) = 0;
  *(_QWORD *)(v426 + 484) = 0;
  *(_QWORD *)(v426 + 460) = 0;
  *(_QWORD *)(v426 + 468) = 0;
  *(_QWORD *)(v426 + 444) = 0;
  *(_QWORD *)(v426 + 452) = 0;
  *(_BYTE *)(v426 + 488) = 1;
  *(_BYTE *)(v426 + 492) = 1;
  *(_DWORD *)(v426 + 500) = 0;
  *(_DWORD *)(v426 + 668) = 17;
  *(_DWORD *)(v426 + 652) = 0;
  *(_DWORD *)(v426 + 648) = 1000593162;
  *(_DWORD *)(v426 + 660) = 1019517862;
  *(_DWORD *)(v426 + 656) = 1019517862;
  *(_DWORD *)(v426 + 672) = -16777216;
  *(_DWORD *)(v426 + 676) = -16777216;
  *(_BYTE *)(v426 + 664) = 0;
  *(_DWORD *)(v426 + 684) = 0;
  *(_DWORD *)(v426 + 688) = 0;
  *(_DWORD *)(v426 + 692) = 0;
  *(_QWORD *)(v426 + 216) = 0;
  *(_QWORD *)(v426 + 224) = 0;
  *(_DWORD *)(v426 + 696) = 1;
  *(_DWORD *)(v426 + 700) = 0;
  *(_DWORD *)(v426 + 704) = 0;
  *(_DWORD *)(v426 + 708) = 1065353216;
  *(_BYTE *)(v426 + 498) = 0;
  *(_BYTE *)(v426 + 499) = 0;
  *(_QWORD *)(v426 + 428) = 0;
  *(_QWORD *)(v426 + 436) = 0;
  *(_DWORD *)(v426 + 120) = -1082130432;
  *(_DWORD *)(v426 + 124) = -1082130432;
  *(_DWORD *)(v426 + 128) = -1082130432;
  *(_DWORD *)(v426 + 132) = -1082130432;
  *(_DWORD *)(v426 + 136) = -1082130432;
  *(_DWORD *)(v426 + 140) = -1082130432;
  *(_BYTE *)(v426 + 208) = 0;
  *(_BYTE *)(v426 + 211) = 0;
  *(_BYTE *)(v426 + 210) = 0;
  *(_BYTE *)(v426 + 213) = 0;
  *(_BYTE *)(v426 + 212) = 0;
  *(_BYTE *)(v426 + 209) = 0;
  *(_DWORD *)(v426 + 408) = 1065353216;
  *(_DWORD *)(v426 + 404) = 1065353216;
  *(_DWORD *)(v426 + 376) = 0;
  *(_DWORD *)(v426 + 712) = 0;
  *((_DWORD *)v378 + 794) = v426;
  v508[0] = 1057300152;
  v508[1] = 1048576000;
  rglWidget_base::set_position((_DWORD *)v426, v508);
  v431 = *((_DWORD *)v378 + 794);
  v432 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v431 + 120);
  v507[0] = 1020054733;
  v507[1] = 1020054733;
  v432(v431, v507);
  v433 = *((_DWORD *)v378 + 794);
  v434 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v433 + 144);
  rglString::rglString((rglString *)v506, "g_buttons_x");
  v435 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v506);
  v436 = rglMesh::create_copy(v435);
  v434(v433, 0, v436);
  rglString::~rglString((rglString *)v506);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v378 + 704) + 252))(
    *((_DWORD *)v378 + 704),
    *((_DWORD *)v378 + 794));
  v437 = operator new(0x2D0u);
  *(_DWORD *)v437 = off_3D36A8;
  *(_DWORD *)(v437 + 8) = 0;
  v438 = rgl_cur_msec[0];
  *(_QWORD *)(v437 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v437 + 24) = 0;
  *(_QWORD *)(v437 + 32) = v438;
  *(_DWORD *)(v437 + 40) = 0;
  *(_QWORD *)(v437 + 48) = v438;
  *(_DWORD *)(v437 + 56) = 0;
  *(_QWORD *)(v437 + 64) = v438;
  *(_DWORD *)(v437 + 72) = 0;
  *(_QWORD *)(v437 + 80) = v438;
  *(_DWORD *)(v437 + 88) = 0;
  *(_QWORD *)(v437 + 96) = v438;
  *(_DWORD *)(v437 + 104) = 0;
  *(_QWORD *)(v437 + 112) = v438;
  rglString::rglString((rglString *)(v437 + 232));
  *(_DWORD *)(v437 + 384) = 0;
  v439 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v437 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v437 + 396) = v439;
  rglString::rglString((rglString *)(v437 + 504));
  *(_BYTE *)(v437 + 400) = 1;
  v440 = rgl_cur_msec[*(_DWORD *)(v437 + 8)];
  v441 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v437 + 8)]) - !__CFADD__(v440, -100000);
  *(_DWORD *)(v437 + 16) = v440 - 100000;
  *(_DWORD *)(v437 + 20) = v441;
  *(_DWORD *)(v437 + 680) = 0;
  *(_QWORD *)(v437 + 412) = 0;
  *(_QWORD *)(v437 + 420) = 0;
  *(_QWORD *)(v437 + 476) = 0;
  *(_QWORD *)(v437 + 484) = 0;
  *(_QWORD *)(v437 + 460) = 0;
  *(_QWORD *)(v437 + 468) = 0;
  *(_QWORD *)(v437 + 444) = 0;
  *(_QWORD *)(v437 + 452) = 0;
  *(_WORD *)(v437 + 496) = 0;
  *(_WORD *)(v437 + 494) = 0;
  *(_WORD *)(v437 + 492) = 0;
  *(_WORD *)(v437 + 490) = 0;
  *(_BYTE *)(v437 + 488) = 1;
  *(_BYTE *)(v437 + 492) = 1;
  *(_DWORD *)(v437 + 500) = 0;
  *(_DWORD *)(v437 + 668) = 17;
  *(_DWORD *)(v437 + 652) = 0;
  *(_DWORD *)(v437 + 648) = 1000593162;
  *(_DWORD *)(v437 + 660) = 1019517862;
  *(_DWORD *)(v437 + 656) = 1019517862;
  *(_DWORD *)(v437 + 672) = -16777216;
  *(_DWORD *)(v437 + 676) = -16777216;
  *(_BYTE *)(v437 + 664) = 0;
  *(_DWORD *)(v437 + 684) = 0;
  *(_DWORD *)(v437 + 688) = 0;
  *(_DWORD *)(v437 + 692) = 0;
  *(_QWORD *)(v437 + 216) = 0;
  *(_QWORD *)(v437 + 224) = 0;
  *(_DWORD *)(v437 + 696) = 1;
  *(_DWORD *)(v437 + 700) = 0;
  *(_DWORD *)(v437 + 704) = 0;
  *(_DWORD *)(v437 + 708) = 1065353216;
  *(_BYTE *)(v437 + 498) = 0;
  *(_BYTE *)(v437 + 499) = 0;
  *(_QWORD *)(v437 + 428) = 0;
  *(_QWORD *)(v437 + 436) = 0;
  *(_DWORD *)(v437 + 120) = -1082130432;
  *(_DWORD *)(v437 + 124) = -1082130432;
  *(_DWORD *)(v437 + 128) = -1082130432;
  *(_DWORD *)(v437 + 132) = -1082130432;
  *(_DWORD *)(v437 + 136) = -1082130432;
  *(_DWORD *)(v437 + 140) = -1082130432;
  *(_BYTE *)(v437 + 208) = 0;
  *(_BYTE *)(v437 + 211) = 0;
  *(_BYTE *)(v437 + 210) = 0;
  *(_BYTE *)(v437 + 213) = 0;
  *(_BYTE *)(v437 + 212) = 0;
  *(_BYTE *)(v437 + 209) = 0;
  *(_DWORD *)(v437 + 408) = 1065353216;
  *(_DWORD *)(v437 + 404) = 1065353216;
  *(_DWORD *)(v437 + 376) = 0;
  *(_DWORD *)(v437 + 712) = 0;
  *((_DWORD *)v378 + 795) = v437;
  v505[0] = 1057803469;
  v505[1] = 1046898278;
  rglWidget_base::set_position((_DWORD *)v437, v505);
  v442 = *((_DWORD *)v378 + 795);
  v443 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v442 + 120);
  v504[0] = 1036831949;
  v504[1] = 1028443341;
  v443(v442, v504);
  v444 = *((_DWORD *)v378 + 795);
  v445 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v444 + 128);
  v503[0] = 1020054733;
  v503[1] = 1020054733;
  v445(v444, v503);
  v446 = *((_DWORD *)v378 + 795);
  v447 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v446 + 204);
  rglString::rglString((rglString *)v502, "Take/Give");
  v447(v501, v446, v502);
  rglString::~rglString((rglString *)v502);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v378 + 704) + 252))(
    *((_DWORD *)v378 + 704),
    *((_DWORD *)v378 + 795));
  v448 = operator new(0x2D0u);
  *(_DWORD *)v448 = off_3D36A8;
  *(_DWORD *)(v448 + 8) = 0;
  v449 = rgl_cur_msec[0];
  *(_QWORD *)(v448 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v448 + 24) = 0;
  *(_QWORD *)(v448 + 32) = v449;
  *(_DWORD *)(v448 + 40) = 0;
  *(_QWORD *)(v448 + 48) = v449;
  *(_DWORD *)(v448 + 56) = 0;
  *(_QWORD *)(v448 + 64) = v449;
  *(_DWORD *)(v448 + 72) = 0;
  *(_QWORD *)(v448 + 80) = v449;
  *(_DWORD *)(v448 + 88) = 0;
  *(_QWORD *)(v448 + 96) = v449;
  *(_DWORD *)(v448 + 104) = 0;
  *(_QWORD *)(v448 + 112) = v449;
  rglString::rglString((rglString *)(v448 + 232));
  *(_DWORD *)(v448 + 384) = 0;
  v450 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v448 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v448 + 396) = v450;
  rglString::rglString((rglString *)(v448 + 504));
  *(_BYTE *)(v448 + 400) = 1;
  v451 = rgl_cur_msec[*(_DWORD *)(v448 + 8)];
  v452 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v448 + 8)]) - !__CFADD__(v451, -100000);
  *(_DWORD *)(v448 + 16) = v451 - 100000;
  *(_DWORD *)(v448 + 20) = v452;
  *(_DWORD *)(v448 + 680) = 0;
  *(_QWORD *)(v448 + 412) = 0;
  *(_QWORD *)(v448 + 420) = 0;
  *(_QWORD *)(v448 + 476) = 0;
  *(_QWORD *)(v448 + 484) = 0;
  *(_QWORD *)(v448 + 460) = 0;
  *(_QWORD *)(v448 + 468) = 0;
  *(_QWORD *)(v448 + 444) = 0;
  *(_QWORD *)(v448 + 452) = 0;
  *(_WORD *)(v448 + 496) = 0;
  *(_WORD *)(v448 + 494) = 0;
  *(_WORD *)(v448 + 492) = 0;
  *(_WORD *)(v448 + 490) = 0;
  *(_BYTE *)(v448 + 488) = 1;
  *(_BYTE *)(v448 + 492) = 1;
  *(_DWORD *)(v448 + 500) = 0;
  *(_DWORD *)(v448 + 668) = 17;
  *(_DWORD *)(v448 + 652) = 0;
  *(_DWORD *)(v448 + 648) = 1000593162;
  *(_DWORD *)(v448 + 660) = 1019517862;
  *(_DWORD *)(v448 + 656) = 1019517862;
  *(_DWORD *)(v448 + 672) = -16777216;
  *(_DWORD *)(v448 + 676) = -16777216;
  *(_BYTE *)(v448 + 664) = 0;
  *(_DWORD *)(v448 + 684) = 0;
  *(_DWORD *)(v448 + 688) = 0;
  *(_DWORD *)(v448 + 692) = 0;
  *(_QWORD *)(v448 + 216) = 0;
  *(_QWORD *)(v448 + 224) = 0;
  *(_DWORD *)(v448 + 696) = 1;
  *(_DWORD *)(v448 + 700) = 0;
  *(_DWORD *)(v448 + 704) = 0;
  *(_DWORD *)(v448 + 708) = 1065353216;
  *(_BYTE *)(v448 + 498) = 0;
  *(_BYTE *)(v448 + 499) = 0;
  *(_QWORD *)(v448 + 428) = 0;
  *(_QWORD *)(v448 + 436) = 0;
  *(_DWORD *)(v448 + 120) = -1082130432;
  *(_DWORD *)(v448 + 124) = -1082130432;
  *(_DWORD *)(v448 + 128) = -1082130432;
  *(_DWORD *)(v448 + 132) = -1082130432;
  *(_DWORD *)(v448 + 136) = -1082130432;
  *(_DWORD *)(v448 + 140) = -1082130432;
  *(_BYTE *)(v448 + 208) = 0;
  *(_BYTE *)(v448 + 211) = 0;
  *(_BYTE *)(v448 + 210) = 0;
  *(_BYTE *)(v448 + 213) = 0;
  *(_BYTE *)(v448 + 212) = 0;
  *(_BYTE *)(v448 + 209) = 0;
  *(_DWORD *)(v448 + 408) = 1065353216;
  *(_DWORD *)(v448 + 404) = 1065353216;
  *(_DWORD *)(v448 + 376) = 0;
  *(_DWORD *)(v448 + 712) = 0;
  *((_DWORD *)v378 + 796) = v448;
  v500 = 0x3E5A1CAC3F051EB8LL;
  rglWidget_base::set_position((_DWORD *)v448, (int *)&v500);
  v453 = *((_DWORD *)v378 + 796);
  v454 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v453 + 120);
  v499[0] = 1020054733;
  v499[1] = 1020054733;
  v454(v453, v499);
  v455 = *((_DWORD *)v378 + 796);
  v456 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v455 + 144);
  rglString::rglString((rglString *)v498, "g_buttons_y");
  v457 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v498);
  v458 = rglMesh::create_copy(v457);
  v456(v455, 0, v458);
  rglString::~rglString((rglString *)v498);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v378 + 704) + 252))(
    *((_DWORD *)v378 + 704),
    *((_DWORD *)v378 + 796));
  v459 = operator new(0x2D0u);
  *(_DWORD *)v459 = off_3D36A8;
  *(_DWORD *)(v459 + 8) = 0;
  v460 = rgl_cur_msec[0];
  *(_QWORD *)(v459 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v459 + 24) = 0;
  *(_QWORD *)(v459 + 32) = v460;
  *(_DWORD *)(v459 + 40) = 0;
  *(_QWORD *)(v459 + 48) = v460;
  *(_DWORD *)(v459 + 56) = 0;
  *(_QWORD *)(v459 + 64) = v460;
  *(_DWORD *)(v459 + 72) = 0;
  *(_QWORD *)(v459 + 80) = v460;
  *(_DWORD *)(v459 + 88) = 0;
  *(_QWORD *)(v459 + 96) = v460;
  *(_DWORD *)(v459 + 104) = 0;
  *(_QWORD *)(v459 + 112) = v460;
  rglString::rglString((rglString *)(v459 + 232));
  *(_DWORD *)(v459 + 384) = 0;
  v461 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v459 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v459 + 396) = v461;
  rglString::rglString((rglString *)(v459 + 504));
  *(_BYTE *)(v459 + 400) = 1;
  v462 = &rgl_cur_msec[*(_DWORD *)(v459 + 8)];
  v463 = *((_DWORD *)v462 + 1);
  v31 = __CFADD__(*(_DWORD *)v462, -100000);
  *(_DWORD *)(v459 + 16) = *(_DWORD *)v462 - 100000;
  *(_DWORD *)(v459 + 20) = v463 - !v31;
  *(_DWORD *)(v459 + 680) = 0;
  *(_QWORD *)(v459 + 412) = 0;
  *(_QWORD *)(v459 + 420) = 0;
  *(_WORD *)(v459 + 496) = 0;
  *(_WORD *)(v459 + 494) = 0;
  *(_WORD *)(v459 + 492) = 0;
  *(_WORD *)(v459 + 490) = 0;
  *(_QWORD *)(v459 + 476) = 0;
  *(_QWORD *)(v459 + 484) = 0;
  *(_QWORD *)(v459 + 460) = 0;
  *(_QWORD *)(v459 + 468) = 0;
  *(_QWORD *)(v459 + 444) = 0;
  *(_QWORD *)(v459 + 452) = 0;
  *(_BYTE *)(v459 + 488) = 1;
  *(_BYTE *)(v459 + 492) = 1;
  *(_DWORD *)(v459 + 500) = 0;
  *(_DWORD *)(v459 + 668) = 17;
  *(_DWORD *)(v459 + 648) = 1000593162;
  *(_DWORD *)(v459 + 652) = 0;
  *(_DWORD *)(v459 + 660) = 1019517862;
  *(_DWORD *)(v459 + 656) = 1019517862;
  *(_DWORD *)(v459 + 672) = -16777216;
  *(_DWORD *)(v459 + 676) = -16777216;
  *(_BYTE *)(v459 + 664) = 0;
  *(_DWORD *)(v459 + 684) = 0;
  *(_DWORD *)(v459 + 688) = 0;
  *(_DWORD *)(v459 + 692) = 0;
  *(_QWORD *)(v459 + 216) = 0;
  *(_QWORD *)(v459 + 224) = 0;
  *(_DWORD *)(v459 + 696) = 1;
  *(_DWORD *)(v459 + 700) = 0;
  *(_DWORD *)(v459 + 704) = 0;
  *(_DWORD *)(v459 + 708) = 1065353216;
  *(_BYTE *)(v459 + 498) = 0;
  *(_BYTE *)(v459 + 499) = 0;
  *(_QWORD *)(v459 + 428) = 0;
  *(_QWORD *)(v459 + 436) = 0;
  *(_DWORD *)(v459 + 120) = -1082130432;
  *(_DWORD *)(v459 + 124) = -1082130432;
  *(_DWORD *)(v459 + 128) = -1082130432;
  *(_DWORD *)(v459 + 132) = -1082130432;
  *(_DWORD *)(v459 + 136) = -1082130432;
  *(_DWORD *)(v459 + 140) = -1082130432;
  *(_BYTE *)(v459 + 213) = 0;
  *(_BYTE *)(v459 + 212) = 0;
  *(_BYTE *)(v459 + 209) = 0;
  *(_BYTE *)(v459 + 208) = 0;
  *(_BYTE *)(v459 + 211) = 0;
  *(_BYTE *)(v459 + 210) = 0;
  *(_DWORD *)(v459 + 408) = 1065353216;
  *(_DWORD *)(v459 + 404) = 1065353216;
  *(_DWORD *)(v459 + 376) = 0;
  *(_DWORD *)(v459 + 712) = 0;
  *((_DWORD *)v378 + 797) = v459;
  v497 = 0x3E4083123F0CCCCDLL;
  rglWidget_base::set_position((_DWORD *)v459, (int *)&v497);
  v464 = *((_DWORD *)v378 + 797);
  v465 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v464 + 120);
  v496[0] = 1033476506;
  v496[1] = 1028443341;
  v465(v464, v496);
  v466 = *((_DWORD *)v378 + 797);
  v467 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v466 + 128);
  v495[0] = 1020054733;
  v495[1] = 1020054733;
  v467(v466, v495);
  v468 = *((_DWORD *)v378 + 797);
  v469 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v468 + 204);
  rglString::rglString((rglString *)v494, "Equip");
  v469(v493, v468, v494);
  rglString::~rglString((rglString *)v494);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v378 + 704) + 252))(
    *((_DWORD *)v378 + 704),
    *((_DWORD *)v378 + 797));
  return _stack_chk_guard;
}
