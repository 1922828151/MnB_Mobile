/*
 * func-name: _ZN15Tactical_window5checkEf
 * func-address: 0x2c3f78
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x512bc, 0x513d0, 0x514f0, 0x516b8, 0x51bb0, 0x51de4, 0x559d8, 0x76c44, 0x76c70, 0x97624, 0xa5254, 0xadec4, 0xb28d4, 0xc99b8, 0xdebec, 0xe44a8, 0xe4730, 0xe4d28, 0xf105c, 0x1018d4, 0x127690, 0x129ce4, 0x12e258, 0x12e458, 0x12e674, 0x12e7b8, 0x13f3f0, 0x141060, 0x14fcb4, 0x1506ec, 0x15098c, 0x150b74, 0x151680, 0x151cc4, 0x1549d0, 0x1abcf4, 0x1ad728, 0x1ad754, 0x1dcf10, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20ea7c, 0x2144e4, 0x21a994, 0x21ada0, 0x221a84, 0x2294f4, 0x229d28, 0x22a938, 0x260014, 0x275504, 0x275d6c, 0x2760dc, 0x2ca170, 0x2ca348, 0x2caed8, 0x2d3970, 0x2d69a0, 0x2da320, 0x2db46c, 0x2dcb78, 0x2dccc4, 0x2dcfcc, 0x2dd0e4, 0x2dd4ec, 0x2dd700, 0x2dfd38, 0x2dff34, 0x352b90, 0x352e0c, 0x3546d0, 0x3890b0
 */

int __fastcall Tactical_window::check(Tactical_window *this, float a2)
{
  rglTouch_screen_controller *v2; // r5
  int v3; // r6
  unsigned int currently_being_used_item_id; // r0
  unsigned __int64 v5; // r0
  int v6; // r10
  float v7; // s2
  float *v8; // r0
  unsigned int v9; // r4
  unsigned int v10; // r7
  unsigned int v11; // r5
  unsigned int v12; // r8
  unsigned int v13; // r0
  unsigned __int64 v14; // r0
  float v15; // r6
  int v16; // r5
  unsigned int v17; // r2
  int v18; // r3
  __int16 v19; // r2
  int v20; // r1
  unsigned int v21; // r0
  unsigned __int64 v22; // r0
  float v23; // s2
  float v24; // r0
  int v25; // r0
  _DWORD *v26; // r6
  _DWORD *v27; // r4
  Tactical_window *v28; // r11
  Tactical_window *v29; // r4
  char *text; // r0
  char *v31; // r0
  int v32; // r5
  void (__fastcall *v33)(int *, int, _BYTE *); // r6
  int v34; // r5
  void (__fastcall *v35)(char *, int, _BYTE *); // r7
  int v36; // r0
  int v37; // r1
  bool v38; // zf
  void (*v39)(void); // r1
  float v40; // s16
  int v41; // r4
  float v42; // s18
  float v43; // s2
  float v44; // s0
  float v45; // s0
  float v46; // s0
  _DWORD *v47; // r5
  _BYTE *v48; // r8
  __int64 v49; // r6
  Tactical_window *v50; // r11
  int v51; // r0
  bool v52; // cc
  int v53; // r0
  _QWORD *v54; // r4
  char *v55; // r9
  int i; // r5
  _BYTE *v57; // r6
  float v58; // r0
  void (__fastcall *v59)(_BYTE *, int *); // r2
  char *v60; // r7
  _DWORD *v61; // r11
  char *v62; // r0
  char *v63; // r5
  int v64; // r0
  int v65; // r1
  char *name; // r0
  char *v67; // r0
  int v68; // r5
  void (__fastcall *v69)(int *, int, _BYTE *); // r7
  int v70; // r5
  void (__fastcall *v71)(char *, int, _BYTE *); // r6
  int v72; // r5
  Tactical_window *v73; // r4
  Mission *v74; // r0
  bool v75; // zf
  int v76; // r2
  int v77; // r7
  void (__fastcall *v78)(char *, int, _BYTE *); // r5
  int v79; // r7
  void (__fastcall *v80)(int *, int, _BYTE *); // r5
  int v81; // r1
  _QWORD *v82; // r2
  __int64 v83; // d17
  __int64 v84; // d17
  int v85; // r0
  int v86; // r1
  _BOOL4 v87; // r8
  int v88; // r5
  int v89; // r0
  int v90; // r0
  bool v91; // cc
  int v92; // r2
  __int16 v93; // r0
  int v94; // r1
  int v95; // r2
  int v96; // r3
  int v97; // r7
  unsigned int v98; // r3
  int v99; // r0
  int v100; // r0
  int v101; // r1
  int v102; // r1
  int v103; // r4
  float *v104; // r1
  int v105; // r1
  int v106; // r4
  int v107; // r10
  int *v108; // r1
  int v109; // r2
  int v110; // r3
  int v111; // r3
  int v112; // r6
  __int16 v113; // r3
  int v114; // r7
  int v115; // r3
  int v116; // r3
  int v117; // r6
  __int16 v118; // r3
  int v119; // r7
  unsigned int v120; // r6
  __int64 v121; // r6
  int v122; // r3
  int v123; // r0
  __int64 v124; // r6
  int v125; // r4
  int v126; // r0
  __int64 v127; // r6
  __int64 v128; // r6
  int v129; // r0
  int v130; // r1
  _BOOL4 v131; // r7
  _BOOL4 v132; // r2
  _BOOL4 v133; // r0
  _BOOL4 v134; // r3
  _BOOL4 v135; // r0
  _BOOL4 v136; // r2
  int v137; // r0
  int v138; // r4
  _DWORD *v139; // r4
  int v140; // t1
  _DWORD *v141; // r5
  int v142; // r7
  int v143; // r6
  _BOOL4 v144; // r9
  _BOOL4 v145; // r1
  int v146; // r5
  _DWORD *v147; // r5
  int v148; // t1
  _DWORD *v149; // r6
  int v150; // r7
  int v151; // r4
  _BOOL4 v152; // r1
  int v153; // r4
  Tactical_window *v154; // r9
  _BOOL4 v155; // r0
  int v156; // r5
  _DWORD *v157; // r5
  int v158; // t1
  _DWORD *v159; // r6
  int v160; // r7
  int v161; // r4
  int v162; // r5
  _DWORD *v163; // r5
  int v164; // t1
  _DWORD *v165; // r6
  int v166; // r7
  int v167; // r0
  int v168; // r1
  int v169; // r5
  _DWORD *v170; // r5
  int v171; // t1
  _DWORD *v172; // r6
  int v173; // r7
  int v174; // r4
  int v175; // r0
  _BOOL4 v176; // r0
  _BOOL4 v177; // r2
  _BOOL4 v178; // r2
  _BOOL4 v179; // r7
  _BOOL4 v180; // r1
  _BOOL4 v181; // r3
  int v182; // r1
  unsigned int j; // r6
  float v184; // s16
  int v185; // r1
  int v186; // r3
  int v187; // r5
  int v188; // r2
  bool v189; // zf
  float *v190; // r0
  float v191; // r0
  char *v192; // r10
  int *v193; // r4
  int *v194; // r11
  int *v195; // r8
  int *v196; // r9
  char *v197; // r0
  __int64 v198; // r0
  int v199; // r5
  int v200; // r6
  int v201; // r0
  unsigned int v202; // r1
  int v203; // r0
  int v204; // r4
  _DWORD *v205; // r4
  int v206; // t1
  _DWORD *v207; // r5
  int v208; // r6
  int v209; // r7
  int *v210; // r8
  rglWidget_gamepad_controller *v211; // r10
  int v212; // r1
  int v213; // r0
  int v214; // r2
  int v215; // r0
  _DWORD *v216; // r3
  char *v217; // r6
  int v218; // r0
  int v219; // r0
  int v220; // r7
  int v221; // r4
  int v222; // r1
  int v223; // r0
  int v224; // r0
  int v225; // r2
  bool v226; // zf
  int v227; // r0
  int v228; // r0
  void **v229; // r5
  void *v230; // r0
  char *v231; // r0
  char *v232; // r2
  char *v233; // r1
  int v234; // r5
  _BYTE *v235; // r7
  Tactical_window *v236; // r10
  char *v237; // r8
  int v238; // r0
  signed int v239; // r9
  int v240; // r1
  unsigned int v241; // r4
  char *v242; // r6
  _DWORD *v243; // r5
  char *v244; // r0
  int v245; // r2
  int v246; // r3
  _DWORD *v247; // r2
  int v248; // r0
  int v249; // r6
  int v250; // r0
  int v251; // r3
  int v252; // r2
  int v253; // r0
  int v254; // r2
  int v255; // r1
  int v256; // r2
  int v257; // r3
  _DWORD *v258; // r2
  int v259; // r1
  int v260; // r6
  int v261; // r2
  int v262; // r1
  int v263; // r0
  const float *v264; // r1
  unsigned int v265; // r8
  float v266; // s16
  float v267; // s18
  int v268; // r1
  _DWORD *v269; // r4
  unsigned int v270; // r5
  int v271; // r0
  int v272; // r0
  float v273; // s2
  float v274; // s0
  float v275; // s12
  float v276; // s4
  unsigned int v277; // r5
  int v278; // r4
  int v279; // r0
  bool v280; // zf
  float v281; // s12
  float v282; // s2
  float v283; // s0
  float v284; // s4
  int v285; // r0
  float v286; // s2
  float v287; // s0
  float v288; // s12
  float v289; // s4
  float v290; // s2
  float v291; // s0
  float v292; // s12
  float v293; // s4
  _DWORD *v294; // r4
  int v295; // r5
  int v296; // r6
  int v297; // r7
  int *v298; // r1
  int v299; // r0
  int v300; // r1
  unsigned int v301; // r2
  int v302; // r1
  int v303; // r0
  int v304; // r0
  void **v305; // r5
  void *v306; // r0
  unsigned int v307; // r11
  _BYTE *v308; // r2
  char *v309; // r1
  int *v310; // r8
  char v311; // r0
  int v312; // r0
  int v313; // r5
  _DWORD *v314; // r0
  void *v315; // r8
  Tactical_window *v316; // r10
  char *v317; // r9
  int v318; // r1
  signed int v319; // r4
  int v320; // r0
  unsigned int v321; // r6
  char *v322; // r11
  _DWORD *v323; // r4
  char *v324; // r0
  int v325; // r1
  int v326; // r3
  int v327; // r2
  int v328; // r0
  int v329; // r2
  int v330; // r1
  int v331; // r2
  int v332; // r3
  _DWORD *v333; // r2
  int v334; // r1
  int v335; // r5
  Presentation_container *v336; // r1
  int v337; // r0
  int v338; // r0
  unsigned int v339; // r1
  int v340; // r0
  int v341; // r0
  char *v342; // r1
  char *v343; // r4
  int m; // r0
  int v345; // r1
  char *v346; // r1
  char *v347; // r4
  int k; // r0
  int v349; // r1
  int v350; // r0
  int v351; // r1
  int v352; // r2
  unsigned int v353; // r1
  const float *v354; // r0
  unsigned int v355; // r3
  char v356; // r7
  int v357; // r6
  int v358; // r1
  char v359; // r5
  unsigned int v360; // r0
  int v361; // r4
  _DWORD *v362; // r4
  int v363; // t1
  _DWORD *v364; // r5
  int v365; // r6
  int v366; // r7
  _BOOL4 v367; // r0
  _BOOL4 v368; // r2
  int v369; // r1
  bool *v370; // r1
  _BOOL4 v371; // r0
  _BOOL4 v372; // r2
  _BOOL4 v373; // r0
  _BOOL4 v374; // r2
  int v375; // r1
  _BOOL4 v376; // r2
  bool v377; // zf
  int v378; // r1
  int v379; // r2
  int v380; // r1
  int v381; // r2
  _BOOL4 v382; // r7
  bool v383; // zf
  int v384; // r2
  int v385; // r1
  int v386; // r2
  int v387; // r2
  int v388; // r7
  int v389; // r2
  __int16 v390; // r7
  int v391; // r6
  int v392; // r1
  char *v393; // r0
  int v394; // r0
  int v395; // r2
  int v396; // r1
  int v397; // r7
  int v398; // r3
  int v399; // r4
  int v400; // r7
  char *v401; // r0
  int v403; // [sp+1Ch] [bp-BB4h]
  int v404; // [sp+20h] [bp-BB0h]
  int v405; // [sp+24h] [bp-BACh]
  Tactical_window *v406; // [sp+28h] [bp-BA8h]
  int v407; // [sp+2Ch] [bp-BA4h]
  char v408; // [sp+30h] [bp-BA0h]
  int v409; // [sp+34h] [bp-B9Ch]
  unsigned int v410; // [sp+38h] [bp-B98h]
  unsigned int v411; // [sp+3Ch] [bp-B94h]
  int v412; // [sp+40h] [bp-B90h]
  rglWidget_gamepad_controller *v413; // [sp+44h] [bp-B8Ch]
  _DWORD *v415; // [sp+48h] [bp-B88h]
  int *v416; // [sp+48h] [bp-B88h]
  int *v417; // [sp+48h] [bp-B88h]
  bool v418; // [sp+52h] [bp-B7Eh] BYREF
  bool v419; // [sp+53h] [bp-B7Dh] BYREF
  int v420; // [sp+54h] [bp-B7Ch] BYREF
  _BYTE v421[151]; // [sp+58h] [bp-B78h] BYREF
  char v422; // [sp+EFh] [bp-AE1h] BYREF
  unsigned int v423; // [sp+F0h] [bp-AE0h] BYREF
  unsigned int v424; // [sp+F4h] [bp-ADCh] BYREF
  unsigned int v425; // [sp+F8h] [bp-AD8h] BYREF
  unsigned int v426; // [sp+FCh] [bp-AD4h] BYREF
  bool v427; // [sp+103h] [bp-ACDh] BYREF
  int v428; // [sp+104h] [bp-ACCh] BYREF
  _BYTE v429[144]; // [sp+108h] [bp-AC8h] BYREF
  _BYTE v430[144]; // [sp+198h] [bp-A38h] BYREF
  _BYTE v431[144]; // [sp+228h] [bp-9A8h] BYREF
  _BYTE v432[72]; // [sp+2B8h] [bp-918h] BYREF
  bool v433; // [sp+34Bh] [bp-885h] BYREF
  int v434; // [sp+34Ch] [bp-884h] BYREF
  char v435[144]; // [sp+350h] [bp-880h] BYREF
  int v436[8]; // [sp+3E0h] [bp-7F0h] BYREF
  _DWORD v437[2]; // [sp+608h] [bp-5C8h] BYREF
  _DWORD v438[2]; // [sp+610h] [bp-5C0h] BYREF
  int v439; // [sp+618h] [bp-5B8h] BYREF
  _BYTE v440[144]; // [sp+620h] [bp-5B0h] BYREF
  char v441[8]; // [sp+6B0h] [bp-520h] BYREF
  _BYTE v442[148]; // [sp+6B8h] [bp-518h] BYREF
  int v443; // [sp+74Ch] [bp-484h] BYREF
  char v444[8]; // [sp+750h] [bp-480h] BYREF
  _BYTE v445[144]; // [sp+758h] [bp-478h] BYREF
  int v446; // [sp+7E8h] [bp-3E8h] BYREF
  _BYTE v447[16]; // [sp+7F0h] [bp-3E0h] BYREF
  _BYTE v448[144]; // [sp+880h] [bp-350h] BYREF
  char v449[8]; // [sp+910h] [bp-2C0h] BYREF
  _BYTE v450[144]; // [sp+918h] [bp-2B8h] BYREF
  int v451; // [sp+9A8h] [bp-228h] BYREF
  _BYTE v452[80]; // [sp+9B0h] [bp-220h] BYREF
  _BYTE v453[151]; // [sp+A40h] [bp-190h] BYREF
  bool v454; // [sp+AD7h] [bp-F9h] BYREF
  int v455; // [sp+AD8h] [bp-F8h] BYREF
  int v456; // [sp+ADCh] [bp-F4h] BYREF
  __int64 v457; // [sp+AE0h] [bp-F0h] BYREF
  __int64 v458; // [sp+AE8h] [bp-E8h]
  int v459; // [sp+B60h] [bp-70h] BYREF
  char v460[108]; // [sp+B64h] [bp-6Ch] BYREF

  v2 = (Tactical_window *)((char *)this + 660);
  v406 = this;
  rglTouch_screen_controller::set_active_rect(
    (char *)this + 660,
    2,
    flt_3EA8F0 + 0.0,
    (float)(0.75 - flt_3EA8F4) + 0.0,
    flt_3EA8F0 + 0.15,
    (float)(0.75 - flt_3EA8F4) + -0.15);
  rglTouch_screen_controller::update(v2);
  *(_DWORD *)(cur_mission + 36) = 56;
  if ( *(int *)(cur_mission + 120) >= 0 )
  {
    if ( Agent::get_currently_being_used_item_id((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                     + ((*(_DWORD *)(cur_mission + 120) >> 2)
                                                                      & 0x3FFFFFFC)))) != -1
      && (float)((float)(rgl_cur_msec[unk_1777B40] - qword_1777B48) / 100000.0) <= 0.0 )
    {
      v3 = cur_mission;
      currently_being_used_item_id = Agent::get_currently_being_used_item_id((Agent *)(24240
                                                                                     * (*(_DWORD *)(cur_mission + 120)
                                                                                      & 0xF)
                                                                                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                                                 + ((*(_DWORD *)(cur_mission + 120) >> 2)
                                                                                                  & 0x3FFFFFFC))));
      v5 = (unsigned int)(mob_kinds
                        + 240
                        * *(_DWORD *)(664 * (currently_being_used_item_id & 0xF)
                                    + *(_DWORD *)(*(_DWORD *)(v3 + 49976)
                                                + ((currently_being_used_item_id >> 2) & 0x3FFFFFFC))
                                    + 432));
      LODWORD(v5) = (unsigned __int8)((*(_DWORD *)(v5 + 144) >> 28) | (16 * *(_BYTE *)(v5 + 148)));
      v6 = cur_mission;
      v7 = (float)v5;
      v8 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
      if ( (float)(v7 / v8[5883]) > 0.0 )
      {
        v9 = HIDWORD(qword_1777B48);
        v10 = rgl_cur_msec[unk_1777B40];
        v11 = qword_1777B48;
        v12 = HIDWORD(rgl_cur_msec[unk_1777B40]);
        v13 = Agent::get_currently_being_used_item_id((Agent *)v8);
        v14 = (unsigned int)(mob_kinds
                           + 240
                           * *(_DWORD *)(664 * (v13 & 0xF)
                                       + *(_DWORD *)(*(_DWORD *)(v6 + 49976) + ((v13 >> 2) & 0x3FFFFFFC))
                                       + 432));
        LODWORD(v14) = (unsigned __int8)((*(_DWORD *)(v14 + 144) >> 28) | (16 * *(_BYTE *)(v14 + 148)));
        v15 = (float)v14;
        *(float *)&v14 = (float)(__int64)(__PAIR64__(v12, v10) - __PAIR64__(v9, v11));
        v16 = cur_mission;
        v17 = *(_DWORD *)(cur_mission + 120);
        v18 = (v17 >> 2) & 0x3FFFFFFC;
        v19 = v17 & 0xF;
        v20 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v18);
        if ( (float)(*(float *)&v14 / 100000.0) > (float)-(float)(v15 / *(float *)(24240 * v19 + v20 + 23532)) )
        {
          v21 = Agent::get_currently_being_used_item_id((Agent *)(24240 * v19 + v20));
          v22 = 664 * (v21 & 0xF) + *(_DWORD *)(*(_DWORD *)(v16 + 49976) + ((v21 >> 2) & 0x3FFFFFFC));
          LODWORD(v22) = (unsigned __int8)((*(_DWORD *)(mob_kinds + 240 * *(_DWORD *)(v22 + 432) + 144) >> 28)
                                         | (16 * *(_BYTE *)(mob_kinds + 240 * *(_DWORD *)(v22 + 432) + 148)));
          v23 = (float)(int)(float)((float)v22
                                  / *(float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                         + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                                             + 23532));
          flt_1777B28 = (float)(v23 + (float)((float)(rgl_cur_msec[unk_1777B40] - qword_1777B48) / 100000.0)) / v23;
        }
      }
    }
    if ( (float)((float)(rgl_cur_msec[unk_1777B40] - qword_1777B48) / 100000.0) > 0.0
      && *(int *)(cur_mission + 120) >= 0
      && Agent::get_currently_being_used_item_id((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                     + ((*(_DWORD *)(cur_mission + 120) >> 2)
                                                                      & 0x3FFFFFFC)))) != -1 )
    {
      *(_DWORD *)(cur_game + 103672) = Agent::get_currently_being_used_item_id((Agent *)(24240
                                                                                       * (*(_DWORD *)(cur_mission + 120)
                                                                                        & 0xF)
                                                                                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))));
      qword_1777B48 = rgl_cur_msec[unk_1777B40];
      flt_1777B28 = -1.0;
    }
    if ( (float)((float)(rgl_cur_msec[unk_1777B30] - qword_1777B38) / 100000.0) > 0.0 && flt_1777B24 >= 0.0 )
      flt_1777B24 = -1.0;
  }
  *(_DWORD *)(cur_mission + 36) = 57;
  if ( *(_BYTE *)(cur_mission + 47369) )
  {
    v24 = (float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 47376)] - *(_QWORD *)(cur_mission + 47384));
    if ( (float)(v24 / 100000.0) >= 0.0 )
    {
      v29 = v406;
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v406 + 117) + 220))(*((_DWORD *)v406 + 117));
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v29 + 118) + 220))(*((_DWORD *)v29 + 118));
    }
    else
    {
      v25 = (int)COERCE_FLOAT(COERCE_UNSIGNED_INT(floorf(v24 / 100000.0)) ^ 0x80000000);
      if ( *((_DWORD *)v406 + 119) == v25 )
      {
        v26 = (_DWORD *)((char *)v406 + 472);
        v27 = (_DWORD *)((char *)v406 + 468);
        v28 = v406;
      }
      else
      {
        *((_DWORD *)v406 + 119) = v25;
        rglString::rglString((rglString *)v453, "ui_round_starts_in_value_seconds");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v453);
        v31 = rglString::char_p((rglString *)text);
        rgl_snprintf((char *)v436, 0x200u, v31, *((_DWORD *)v406 + 119));
        rglString::~rglString((rglString *)v453);
        v27 = (_DWORD *)((char *)v406 + 468);
        v32 = *((_DWORD *)v406 + 117);
        v33 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v32 + 204);
        rglString::rglString((rglString *)v452, (const char *)v436);
        v33(&v451, v32, v452);
        rglString::~rglString((rglString *)v452);
        v26 = (_DWORD *)((char *)v406 + 472);
        v34 = *((_DWORD *)v406 + 118);
        v28 = v406;
        v35 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v34 + 204);
        rglString::rglString((rglString *)v450, (const char *)v436);
        v35(v449, v34, v450);
        rglString::~rglString((rglString *)v450);
      }
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v27 + 224))(*v27);
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v26 + 224))(*v26);
      v29 = v28;
    }
    v36 = *((_DWORD *)v29 + 288);
    if ( v36 < 0
      || *(_DWORD *)(cur_mission + 8) <= v36
      || !*(_DWORD *)(24240 * (*((_DWORD *)v29 + 288) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v29 + 288) >> 2) & 0x3FFFFFFC))
                    + 4) )
    {
      goto LABEL_28;
    }
    v37 = *(_DWORD *)(cur_mission + 120);
    v38 = v36 == v37;
    if ( v36 != v37 )
      v38 = *((_DWORD *)v29 + 287) == 0;
    if ( v38 )
    {
LABEL_28:
      v406 = v29;
      *((_DWORD *)v29 + 122) = -1;
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v29 + 120) + 220))(*((_DWORD *)v29 + 120));
      v39 = *(void (**)(void))(**((_DWORD **)v29 + 121) + 220);
    }
    else
    {
      if ( *((_DWORD *)v29 + 122) == v36 )
      {
        v406 = v29;
        v60 = (char *)v29 + 484;
        v61 = (_DWORD *)((char *)v29 + 480);
      }
      else
      {
        *((_DWORD *)v29 + 122) = v36;
        rglString::rglString((rglString *)v448, "ui_watching_value");
        v62 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v448);
        v63 = rglString::char_p((rglString *)v62);
        v64 = 24240 * (*((_DWORD *)v29 + 122) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v29 + 122) >> 2) & 0x3FFFFFFC));
        v65 = *(_DWORD *)(v64 + 56);
        if ( v65 < 0 )
          name = Troop::get_name((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(v64 + 648)));
        else
          name = (char *)&multiplayer_data[15463] + v65 * (_DWORD)&stru_101D8;
        v67 = rglString::char_p((rglString *)name);
        rgl_snprintf((char *)v436, 0x200u, v63, v67);
        rglString::~rglString((rglString *)v448);
        v406 = v29;
        v61 = (_DWORD *)((char *)v29 + 480);
        v68 = *((_DWORD *)v29 + 120);
        v69 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v68 + 204);
        rglString::rglString((rglString *)v447, (const char *)v436);
        v69(&v446, v68, v447);
        rglString::~rglString((rglString *)v447);
        v60 = (char *)v29 + 484;
        v70 = *((_DWORD *)v29 + 121);
        v71 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v70 + 204);
        rglString::rglString((rglString *)v445, (const char *)v436);
        v71(v444, v70, v445);
        rglString::~rglString((rglString *)v445);
      }
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v61 + 224))(*v61);
      v39 = *(void (**)(void))(**(_DWORD **)v60 + 224);
    }
    v39();
  }
  *(_DWORD *)(cur_mission + 36) = 58;
  if ( *(_BYTE *)(cur_mission + 47369) )
    *(_BYTE *)(cur_game + 1764) = byte_7B9108;
  if ( *(_BYTE *)(cur_game + 1764) )
  {
    v40 = 0.0;
  }
  else
  {
    v40 = a2;
    if ( byte_7B9109 )
      v40 = a2 * 0.2;
  }
  v41 = cur_mission;
  if ( !*(_BYTE *)(cur_mission + 47369) && dword_4511C8 )
  {
    v42 = *(float *)(cur_mission + 50384);
    if ( v42 <= 0.0 )
    {
      v45 = *(float *)(cur_mission + 50360);
      goto LABEL_42;
    }
    v43 = (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 50368)] - *(_QWORD *)(cur_mission + 50376)) / 100000.0)
        / v42;
    v44 = *(float *)(cur_mission + 50364);
    if ( v43 < 1.0 )
    {
      v45 = (float)(v43 * v44) + (float)((float)(1.0 - v43) * *(float *)(cur_mission + 50360));
LABEL_42:
      v40 = v40 * v45;
      goto LABEL_44;
    }
    *(float *)(cur_mission + 50360) = v44;
    v46 = *(float *)(cur_mission + 50360);
    *(_DWORD *)(cur_mission + 50384) = 0;
    v40 = v40 * v46;
    v41 = cur_mission;
  }
LABEL_44:
  *(_DWORD *)(v41 + 36) = 59;
  if ( dword_4506A8 == 3 )
    Tactical_window::handle_user_input(v406, v40);
  *(_DWORD *)(cur_mission + 36) = 60;
  if ( *((_BYTE *)v406 + 1464) )
  {
    *((_BYTE *)v406 + 1464) = 0;
    v47 = (_DWORD *)((char *)v406 + 624);
    v48 = (_BYTE *)*((_DWORD *)v406 + 156);
    if ( (v48[444] & 1) != 0
      || (v49 = rgl_cur_msec[*((_DWORD *)v406 + 368)], (float)((float)(v49 - *((_QWORD *)v406 + 185)) / 100000.0) <= 0.0)
      || *((int *)v406 + 365) < 0 )
    {
      v50 = v406;
      if ( *((int *)v406 + 364) < -1 )
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v48 + 220))(*((_DWORD *)v406 + 156));
      else
        Tactical_window::open_orders_panel(v406);
    }
    else
    {
      v50 = v406;
      *((_QWORD *)v406 + 185) = v49 + 50000;
    }
  }
  else
  {
    v47 = (_DWORD *)((char *)v406 + 624);
    v50 = v406;
  }
  v415 = v47;
  if ( (*(_BYTE *)(*v47 + 444) & 1) == 0 )
  {
    v51 = *(_DWORD *)(cur_mission + 120);
    v52 = v51 <= 0;
    if ( v51 >= 0 )
      v52 = *(_DWORD *)(cur_mission + 8) <= v51;
    if ( !v52 )
    {
      v53 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v53 + 4) )
      {
        if ( *(_DWORD *)(v53 + 48) == 1 )
        {
          if ( *((int *)v50 + 365) < 0 )
            goto LABEL_81;
          v54 = (_QWORD *)((char *)v50 + 1480);
          if ( (float)((float)(rgl_cur_msec[*((_DWORD *)v50 + 368)] - *((_QWORD *)v50 + 185)) / 100000.0) < 0.0 )
          {
            v55 = (char *)v50 + 628;
            for ( i = 0; i != 8; ++i )
            {
              v57 = *(_BYTE **)&v55[4 * i];
              if ( (v57[444] & 1) == 0 && i != *((_DWORD *)v50 + 365) )
              {
                v58 = (float)(rgl_cur_msec[*((_DWORD *)v50 + 368)] - *v54);
                if ( (float)(v58 / 100000.0) >= -0.2 )
                {
                  (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v57 + 220))(*(_DWORD *)&v55[4 * i]);
                }
                else
                {
                  v59 = *(void (__fastcall **)(_BYTE *, int *))(*(_DWORD *)v57 + 192);
                  v443 = ((int)(float)((float)((float)(-0.2 - (float)(v58 / 100000.0)) * 255.0) / 0.3) << 24) | 0xFFFFFF;
                  v59(v57, &v443);
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)&v55[4 * i] + 448) + 324) = ((int)(float)((float)((float)((float)((float)(rgl_cur_msec[*((_DWORD *)v50 + 368)] - *v54) / -100000.0) + -0.2) * 255.0)
                                                                                             / 0.3) << 24)
                                                                               | 0xFFFFFF;
                }
              }
            }
            goto LABEL_81;
          }
          if ( *((int *)v50 + 364) >= -1 )
          {
            Tactical_window::open_orders_panel(v50);
            goto LABEL_81;
          }
        }
      }
    }
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v47 + 220))(*v47);
  }
LABEL_81:
  *(_DWORD *)(cur_mission + 36) = 61;
  v72 = cur_mission;
  if ( (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 47376)] - *(_QWORD *)(cur_mission + 47384)) / 100000.0) >= -0.3 )
  {
    v73 = v50;
  }
  else
  {
    v73 = v50;
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      Mission::clear_agent_actions(cur_mission);
      v72 = cur_mission;
    }
  }
  *(_BYTE *)(v72 + 49600) = 0;
  *(_DWORD *)(cur_mission + 36) = 62;
  Mission::tick((Mission *)cur_mission, v40, 1);
  *(_DWORD *)(cur_mission + 36) = 63;
  Tactical_window::update_camera(v73, v40);
  Tactical_window::update_crosshair(v73);
  Tactical_window::update_health(v73);
  Tactical_window::update_bars(v73);
  *(_DWORD *)(cur_mission + 36) = 64;
  v74 = (Mission *)cur_mission;
  v75 = *(_BYTE *)(cur_mission + 47369) == 0;
  if ( *(_BYTE *)(cur_mission + 47369) )
    v75 = dword_4513C4 == 0;
  if ( !v75 && dword_7BADA0 >= 0 )
  {
    v76 = *(int *)((char *)&multiplayer_data[15567] + dword_7BADA0 * (_DWORD)&stru_101D8);
    if ( v76 != *((_DWORD *)v73 + 150) )
    {
      *((_DWORD *)v73 + 150) = v76;
      sprintf(v460, "%d", v76);
      v77 = *((_DWORD *)v73 + 147);
      v78 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v77 + 204);
      rglString::rglString((rglString *)v442, v460);
      v78(v441, v77, v442);
      rglString::~rglString((rglString *)v442);
      v79 = *((_DWORD *)v73 + 148);
      v80 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v79 + 204);
      rglString::rglString((rglString *)v440, v460);
      v80(&v439, v79, v440);
      rglString::~rglString((rglString *)v440);
      v74 = (Mission *)cur_mission;
    }
  }
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v73 + 114) + 716) + 128) = Mission::get_mission_cam_color(v74);
  rglString::rglString((rglString *)v436);
  while ( dword_3F3644[0] )
  {
    rglString::operator=(v436, &dword_3F3644[36 * (_DWORD)off_3F3648 + 2]);
    v455 = dword_3F3644[(_DWORD)off_3F3648 + 1154];
    off_3F3648 = (_UNKNOWN *)(((int)off_3F3648 + 1) % 32);
    --dword_3F3644[0];
    v454 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v436, &v455, &v454);
  }
  rglString::~rglString((rglString *)v436);
  *(_DWORD *)(cur_mission + 36) = 44;
  if ( dword_44FF2C
    || off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
    || dword_4511BC == 0
    || rgl_keys[0] == 0
    || dword_44FB2C == 0 )
  {
LABEL_103:
    v87 = 1;
    v88 = cur_mission;
    if ( *(_BYTE *)(cur_mission + 47368)
      && (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_mission + 47352)] - *(_QWORD *)(cur_mission + 47360)) / 100000.0) >= 0.0 )
    {
      v89 = dword_7BAB74;
      if ( dword_7BAB74 == dword_7BAB78 )
        v89 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
      v87 = *(_DWORD *)(v89 - 4) == 0;
    }
    if ( dword_3D9400 != -1 )
    {
      if ( dword_3D9400 )
      {
        v87 = 0;
      }
      else
      {
        rglAI_mesh::recompute_face_neighbours((rglAI_mesh *)(cur_mission + 49996));
        Mission::copy_ground_paint_to_scene((Mission *)cur_mission);
        Mission::copy_mission_objects_to_scene((Mission *)cur_mission);
        Game::save_scene_objects((Game *)cur_game, *(_DWORD *)(cur_mission + 46036));
        v88 = cur_mission;
      }
      dword_3D9400 = -1;
    }
    v90 = *(_DWORD *)(v88 + 120);
    v91 = v90 <= 0;
    if ( v90 >= 0 )
      v91 = *(_DWORD *)(v88 + 8) <= v90;
    if ( v91
      || (v92 = ((unsigned int)v90 >> 2) & 0x3FFFFFFC,
          v93 = v90 & 0xF,
          v94 = *(_DWORD *)(*(_DWORD *)(v88 + 24) + v92),
          !*(_DWORD *)(24240 * v93 + v94 + 4)) )
    {
LABEL_138:
      *((_DWORD *)v406 + 297) = -1;
      goto LABEL_146;
    }
    v95 = *((_DWORD *)v406 + 111);
    v96 = *((_DWORD *)v406 + 112);
    if ( v96 != v95 )
    {
      v97 = 0;
      v98 = (v96 - v95) >> 2;
      while ( (*(_BYTE *)(*(_DWORD *)(v95 + 4 * v97) + 16) & 1) != 0 )
      {
        if ( ++v97 >= v98 )
          goto LABEL_121;
      }
      goto LABEL_138;
    }
LABEL_121:
    if ( *(_DWORD *)(24240 * v93 + v94 + 48) != 1 )
    {
      v105 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
      LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
      HIDWORD(qword_3E6C78) = v105;
      if ( dword_3E6C6C )
        (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
      v106 = 900;
      dword_3EA8E4 = -1;
      dword_3EA8E8 = -15724528;
      do
      {
        rglString::operator=(&rgl_window_manager[v106], "");
        v38 = v106 == 3744;
        v106 += 36;
      }
      while ( !v38 );
      dword_3E9F6C = 0;
      dword_3E9F70 = -1124744561;
      dword_3E9F68 = 0;
      dword_3E6C6C = 0;
      dword_3EA908 = 0;
      v437[0] = 1056964608;
      v437[1] = 1056964608;
      v104 = (float *)v437;
LABEL_145:
      rglWindow_manager::set_overlay_mesh_position((int)rgl_window_manager, v104, 1);
LABEL_146:
      if ( (*((_DWORD *)v406 + 296) != 9 || !*((_DWORD *)v406 + 299)) && flt_1777B28 >= 0.0 )
        flt_1777B28 = -1.0;
      v107 = -1;
      v405 = 0;
      v108 = (int *)(cur_mission + 120);
      v109 = *(_DWORD *)(cur_mission + 120);
      if ( v109 < 0 )
        goto LABEL_281;
      if ( *(_DWORD *)(cur_mission + 8) > v109 )
      {
        v110 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v110 + 4) )
        {
          if ( *(_DWORD *)(v110 + 48) == 1 && (unsigned int)(*((_DWORD *)v406 + 296) - 9) <= 1 )
          {
            v111 = *((_DWORD *)v406 + 297);
            if ( v111 >= 0 )
            {
              v112 = ((unsigned int)v111 >> 2) & 0x3FFFFFFC;
              v113 = v111 & 0xF;
              v114 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v112);
              if ( (*(_DWORD *)(mob_kinds + 240 * *(_DWORD *)(664 * v113 + v114 + 432) + 144) & 0x8800) == 0x8800 )
              {
                if ( *((_DWORD *)v406 + 299) )
                {
                  flt_1777B24 = *(float *)(664 * v113 + v114 + 612) / *(float *)(664 * v113 + v114 + 608);
                  qword_1777B38 = (__int64)&aZn11rglmeshLod_1[rgl_cur_msec[unk_1777B30] + 40];
                  v109 = *v108;
                }
              }
            }
          }
        }
        if ( v109 < 0 )
          goto LABEL_281;
      }
      if ( *(_DWORD *)(cur_mission + 8) > v109 )
      {
        v115 = 24240 * (v109 & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v109 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v115 + 4) )
        {
          if ( *(_DWORD *)(v115 + 48) == 1 )
          {
            if ( (v116 = *((_DWORD *)v406 + 297), v116 < 0)
              || *(_DWORD *)(cur_mission + 49960) <= v116
              || (v117 = ((unsigned int)v116 >> 2) & 0x3FFFFFFC,
                  v118 = v116 & 0xF,
                  v119 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v117),
                  !*(_DWORD *)(664 * v118 + v119 + 4))
              || (v120 = *((_DWORD *)v406 + 296), v120 <= 8) && ((1 << v120) & 0x15E) != 0
              || (*(_BYTE *)(mob_kinds + 240 * *(_DWORD *)(664 * v118 + v119 + 432) + 145) & 0x80) == 0
              || !*((_DWORD *)v406 + 299) )
            {
              if ( flt_1777B24 >= 0.0 )
              {
                flt_1777B24 = -1.0;
                v109 = *v108;
              }
            }
          }
        }
      }
      if ( v109 < 0 || byte_3EA91C || dword_4506A8 != 3 )
      {
LABEL_281:
        v403 = v107;
        if ( dword_44FB8C && dword_4511BC && !dword_44FB48 && dword_44FF48 )
        {
          Mission::shade_object_meshes((Mission *)cur_mission);
          if ( (*(_BYTE *)(*(_DWORD *)(cur_game + 82216) + 17576 * *(_DWORD *)(cur_mission + 46036) + 321) & 1) == 0 )
            Mission::shade_sub_meshes(
              *(Mission **)cur_mission,
              (rglScene *)(cur_mission + 47400),
              *(rglMesh ***)(cur_mission + 47396),
              47400);
          rglString::rglString((rglString *)v435, "meshes shaded.. ");
          v434 = -256;
          v433 = 0;
          rglWindow_manager::post_message_line(
            (rglWindow_manager *)rgl_window_manager,
            (const rglString *)v435,
            &v434,
            &v433);
          rglString::~rglString((rglString *)v435);
          rgl_need_to_reset_device = 1;
        }
        v144 = 0;
        v145 = 0;
        if ( *((_DWORD *)v406 + 300) )
        {
          v145 = v87;
          if ( !*((_DWORD *)v406 + 301) )
          {
            v146 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
            v148 = *(_DWORD *)(v146 + 460);
            v147 = (_DWORD *)(v146 + 460);
            v145 = 0;
            if ( v148 >= 1 )
            {
              v149 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
              v150 = 0;
              v151 = 0;
              do
              {
                Trigger::tick((Trigger *)(*v149 + v150), -30);
                v150 += 376;
                ++v151;
              }
              while ( v151 < *v147 );
              v145 = 0;
            }
          }
        }
        v404 = v145;
        if ( dword_7B97B0 >= 0 && rgl_keys[dword_7B97B0] )
          v144 = rgl_keys[dword_7B97B0 + 256] == 0;
        if ( dword_7B97B4 < 0 )
        {
          if ( !v144 || dword_44FB8C != 0 )
            goto LABEL_310;
        }
        else
        {
          v152 = 0;
          if ( rgl_keys[dword_7B97B4] )
            v152 = rgl_keys[dword_7B97B4 + 256] == 0;
          if ( !v152 && !v144 || dword_44FB8C )
            goto LABEL_310;
        }
        if ( !dword_44FB90 && !byte_3EA91C )
        {
          v153 = 0;
          v154 = v406;
          qword_7B2078 = 0;
          v155 = 1;
          v156 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v158 = *(_DWORD *)(v156 + 460);
          v157 = (_DWORD *)(v156 + 460);
          if ( v158 >= 1 )
          {
            v159 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v160 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v159 + v153), -21);
              v153 += 376;
              ++v160;
            }
            while ( v160 < *v157 );
            goto LABEL_320;
          }
LABEL_321:
          v404 &= v155;
          goto LABEL_322;
        }
LABEL_310:
        v154 = v406;
        if ( (!rgl_keys[0] || dword_44FEA8) && (!dword_44FC58 || dword_450058) )
          goto LABEL_322;
        if ( *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) )
        {
          rglString::operator=((_DWORD *)v406 + 321, "");
          *(unsigned __int32 *)((char *)&stru_19368.st_name + cur_game) = 0;
          byte_3EA91C = 0;
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v406 + 116) + 220))(*((_DWORD *)v406 + 116));
          (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v406 + 115) + 220))(*((_DWORD *)v406 + 115));
          goto LABEL_322;
        }
        if ( (*(_BYTE *)(*v415 + 444) & 1) == 0 )
        {
LABEL_322:
          v167 = cur_game;
          v168 = *(unsigned __int32 *)((char *)&stru_19508.st_size + cur_game);
          if ( v168 >= 0 )
          {
            qword_7B2060 = v168;
            v169 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
            v171 = *(_DWORD *)(v169 + 460);
            v170 = (_DWORD *)(v169 + 460);
            if ( v171 >= 1 )
            {
              v172 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
              v173 = 0;
              v174 = 0;
              do
              {
                Trigger::tick((Trigger *)(*v172 + v173), -8);
                v173 += 376;
                ++v174;
              }
              while ( v174 < *v170 );
              v167 = cur_game;
            }
            *(unsigned __int32 *)((char *)&stru_19508.st_size + v167) = -1;
          }
          v175 = cur_mission;
          if ( (*(_DWORD *)(cur_mission + 49556) & 1) != 0 && !byte_3EA91C )
          {
            v176 = 0;
            if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
              v176 = rgl_keys[dword_7B9740 + 256] == 0;
            if ( dword_7B9744 < 0 )
            {
              if ( !v176 )
                goto LABEL_389;
            }
            else
            {
              v177 = 0;
              if ( rgl_keys[dword_7B9744] )
                v177 = rgl_keys[dword_7B9744 + 256] == 0;
              if ( !v177 && !v176 )
                goto LABEL_389;
            }
            if ( *((_DWORD *)v154 + 296) != 8 )
              goto LABEL_389;
LABEL_364:
            *((_DWORD *)v154 + 301) = 0;
            goto LABEL_389;
          }
          if ( !byte_3EA91C )
          {
            v178 = 0;
            if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
              v178 = rgl_keys[dword_7B9740 + 256] == 0;
            if ( dword_7B9744 < 0 )
            {
              if ( !v178 )
                goto LABEL_351;
            }
            else
            {
              v179 = 0;
              if ( rgl_keys[dword_7B9744] )
                v179 = rgl_keys[dword_7B9744 + 256] == 0;
              if ( !v179 && !v178 )
                goto LABEL_351;
            }
            if ( *((_DWORD *)v154 + 296) == 8
              && ((*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0
               || *(int *)(cur_mission + 49552) >= 1) )
            {
              goto LABEL_364;
            }
          }
LABEL_351:
          if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0
            || *(int *)(cur_mission + 120) < 0
            || byte_3EA91C )
          {
            goto LABEL_389;
          }
          v180 = 0;
          if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
            v180 = rgl_keys[dword_7B9740 + 256] == 0;
          if ( dword_7B9744 < 0 )
          {
            if ( !v180 )
              goto LABEL_389;
          }
          else
          {
            v181 = 0;
            if ( rgl_keys[dword_7B9744] )
              v181 = rgl_keys[dword_7B9744 + 256] == 0;
            if ( !v181 && !v180 )
              goto LABEL_389;
          }
          if ( *((_DWORD *)v154 + 296) == 8 )
          {
            v182 = *(_DWORD *)(cur_mission + 4);
            j = 0;
            if ( v182 >= 1 )
            {
              for ( j = 0; (int)j < v182; ++j )
              {
                if ( *(_DWORD *)(24240 * (j & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((j >> 2) & 0x3FFFFFFC))
                               + 4) )
                  break;
              }
            }
            if ( (int)j >= v182 )
              goto LABEL_385;
            v184 = 10000.0;
LABEL_373:
            v185 = *(_DWORD *)(v175 + 24);
            v186 = *(_DWORD *)(v185 + ((j >> 2) & 0x3FFFFFFC));
            v187 = 24240 * (j & 0xF) + v186;
            v188 = *(_DWORD *)(v187 + 48);
            v189 = v188 == 1;
            if ( v188 == 1 )
              v189 = *(_DWORD *)(v187 + 40) == 0;
            if ( v189
              && Agent::is_enemy(
                   (_DWORD *)(24240 * (*(_DWORD *)(v175 + 120) & 0xF)
                            + *(_DWORD *)(v185 + ((*(_DWORD *)(v175 + 120) >> 2) & 0x3FFFFFFC))),
                   (_DWORD *)(24240 * (j & 0xF) + v186)) )
            {
              v190 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                         + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
              v191 = sqrtf(
                       (float)((float)((float)(*(float *)(v187 + 64) - v190[16])
                                     * (float)(*(float *)(v187 + 64) - v190[16]))
                             + (float)((float)(*(float *)(v187 + 68) - v190[17])
                                     * (float)(*(float *)(v187 + 68) - v190[17])))
                     + (float)((float)(*(float *)(v187 + 72) - v190[18]) * (float)(*(float *)(v187 + 72) - v190[18])));
              if ( v191 < v184 )
                v184 = v191;
            }
            v175 = cur_mission;
            while ( (signed int)++j < *(_DWORD *)(cur_mission + 4) )
            {
              if ( *(_DWORD *)(24240 * (j & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((j >> 2) & 0x3FFFFFFC))
                             + 4) )
                goto LABEL_373;
            }
            if ( v184 <= 8.0 )
            {
              rglString::rglString((rglString *)v429, "ui_cant_retreat_there_are_enemies_nearby");
              v197 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v429);
              v428 = -52412;
              v427 = 0;
              rglWindow_manager::post_message_line(
                (rglWindow_manager *)rgl_window_manager,
                (const rglString *)v197,
                &v428,
                &v427);
              rglString::~rglString((rglString *)v429);
            }
            else
            {
LABEL_385:
              *((_DWORD *)v154 + 301) = -1;
              v192 = (char *)v154 + 1204;
              v193 = (int *)dword_7BAADC[0];
              rglString::rglString((rglString *)v432, "ui_question_leave_area");
              v194 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v432);
              rglString::rglString((rglString *)v431, "ui_yes");
              v195 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v431);
              rglString::rglString((rglString *)v430, "ui_no");
              v196 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v430);
              rglString::clear((rglString *)(v193 + 202));
              rglString::operator=(v193 + 7, v194);
              if ( byte_44F2C0 )
                Basic_game::subprocess_text_for_ru();
              rglString::operator=(v193 + 238, v195);
              rglString::operator=(v193 + 274, v196);
              v193[122] = (int)v192;
              v193[123] = 0;
              v193[126] = 0;
              v193[199] = 0;
              v193[1] = 1;
              rglString::~rglString((rglString *)v430);
              rglString::~rglString((rglString *)v431);
              rglString::~rglString((rglString *)v432);
              Game_screen::push_active_window((Game_screen *)game_screen, 0);
              v154 = v406;
            }
          }
LABEL_389:
          if ( LOBYTE(dword_1777B0C[5]) && !byte_7B9108 && *(_BYTE *)(cur_mission + 47369) )
          {
            byte_7B9108 = 1;
            Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
            v198 = rgl_cur_msec[dword_7B90F8];
            if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
            {
              qword_7B9100 = (__int64)&loc_7A120 + v198;
              v199 = -1;
              v200 = cur_game;
              v456 = 2;
              v457 = 0;
              v458 = 0;
              if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
                && rglString::same_as(
                     (rglString *)(LODWORD(script_manager) + 620),
                     (const rglString *)(cur_game + 102980)) )
              {
                v199 = *(_DWORD *)(v200 + 103124) | 0x20000;
              }
              if ( dword_7BAC10 >= 0 )
                Statement_block::run_aux(
                  (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC10 + 152),
                  0x200000,
                  0,
                  &v456,
                  &v457,
                  v199);
            }
            else
            {
              qword_7B9100 = v198 + 300000;
              if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
              {
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                dword_1777B0C[1] = HIWORD(vc_rand_seed) & 0x7FFF;
              }
              MPL_event::MPL_event((MPL_event *)v436);
              Network_manager::get_map_info_event(
                (Network_manager *)network_manager,
                (MPL_event *)v436,
                dword_1777B0C,
                (const unsigned int *)&dword_1777B0C[1],
                &dword_1777B0C[2],
                (unsigned int *)&dword_1777B0C[3],
                (unsigned int *)&dword_1777B0C[4],
                (const rglString *)&unk_7BAD10);
              Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v436);
            }
            v201 = *((_DWORD *)v154 + 111);
            if ( *((_DWORD *)v154 + 112) != v201 )
            {
              v202 = 0;
              do
              {
                v203 = *(_DWORD *)(v201 + 4 * v202++);
                *(_DWORD *)(v203 + 40) = 0;
                v201 = *((_DWORD *)v154 + 111);
              }
              while ( v202 < (*((_DWORD *)v154 + 112) - v201) >> 2 );
            }
            v204 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
            v206 = *(_DWORD *)(v204 + 460);
            v205 = (_DWORD *)(v204 + 460);
            if ( v206 >= 1 )
            {
              v207 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
              v208 = 0;
              v209 = 0;
              do
              {
                Trigger::tick((Trigger *)(*v207 + v208), -16);
                v208 += 376;
                ++v209;
              }
              while ( v209 < *v205 );
            }
          }
          v210 = (int *)((char *)v154 + 444);
          v211 = (Tactical_window *)((char *)v154 + 320);
          v416 = (int *)((char *)v154 + 444);
          v413 = (Tactical_window *)((char *)v154 + 320);
          v408 = 0;
          v212 = cur_game;
          v213 = *(_DWORD *)(cur_game + 1952);
          if ( v213 != *(_DWORD *)(cur_game + 1948) )
          {
            v408 = 0;
            do
            {
              if ( !*(_DWORD *)(v213 - 8) )
                break;
              v214 = *(_DWORD *)(v212 + 1948);
              v215 = *(_DWORD *)(v212 + 1952);
              if ( v215 == v214 )
                goto LABEL_769;
              v216 = (_DWORD *)(v215 - 8);
              if ( *(_DWORD *)(v215 - 8) == 19 )
              {
                *(_DWORD *)(v212 + 1952) = v214;
                *(_DWORD *)(dword_7BAB18 + 24) = 10;
                v262 = 15;
LABEL_482:
                Game_screen::set_active_window((Game_screen *)game_screen, v262);
                v408 = 1;
                v212 = cur_game;
                v261 = *(_DWORD *)(cur_game + 1948);
                v213 = *(_DWORD *)(cur_game + 1952);
                continue;
              }
              if ( *v216 == 20 )
              {
                *(_DWORD *)(v212 + 1952) = v214;
                *(_DWORD *)(dword_7BAB10 + 24) = 10;
                v262 = 13;
                goto LABEL_482;
              }
              if ( *v216 == 17 )
              {
                rglWidget_gamepad_controller::clear(v211);
                *(_DWORD *)(cur_game + 1952) = *(_DWORD *)(cur_game + 1948);
                *(_DWORD *)(dword_7BAAF4 + 24) = 10;
                v262 = 6;
                goto LABEL_482;
              }
              if ( *v216 != 15 )
              {
LABEL_769:
                if ( (v215 - v214) >> 3 )
                {
                  v245 = v214 + 8 * ((v215 - v214) >> 3);
                  if ( v245 != v215 )
                  {
                    v246 = v215 - v245;
                    if ( v215 - v245 >= 1 )
                    {
                      v247 = (_DWORD *)(v245 - 8);
                      v248 = v246 >> 3;
                      do
                      {
                        --v248;
                        v249 = v247[3];
                        *v247 = v247[2];
                        v247[1] = v249;
                        v247 += 2;
                      }
                      while ( v248 > 0 );
                      v215 = *(_DWORD *)(v212 + 1952);
                    }
                  }
                  *(_DWORD *)(v212 + 1952) = v215 - 8;
                }
              }
              else
              {
                rglWidget_gamepad_controller::clear(v211);
                v217 = (char *)*((_DWORD *)v154 + 112);
                v218 = (int)&v217[-*((_DWORD *)v154 + 111)];
                if ( v218 >> 2 )
                {
                  v219 = v218 >> 2;
                  v220 = v219 - 1;
                  if ( v219 - 1 >= 0 )
                  {
                    v221 = 4 * v219 - 4;
                    do
                    {
                      v222 = 0;
                      v223 = *(_DWORD *)(cur_game + 1952);
                      if ( v223 != *(_DWORD *)(cur_game + 1948) )
                        v222 = *(_DWORD *)(v223 - 4);
                      v224 = *(_DWORD *)(*v210 + v221);
                      v225 = *(_DWORD *)(v224 + 12);
                      v226 = v222 == v225;
                      if ( v222 != v225 )
                        v226 = (*(_BYTE *)(v224 + 16) & 2) == 0;
                      if ( v226 )
                      {
                        cur_presentation_container = 0;
                        *(_DWORD *)(v224 + 4) = *(_DWORD *)v224;
                        v227 = *(_DWORD *)(v224 + 44);
                        if ( v227 )
                          (*(void (__fastcall **)(int))(*(_DWORD *)v227 + 244))(v227);
                        v228 = *v210;
                        v229 = *(void ***)(*v210 + v221);
                        if ( (void **)cur_presentation_container == v229 )
                        {
                          cur_presentation_container = 0;
                          v228 = *v210;
                          v229 = *(void ***)(*v210 + v221);
                        }
                        if ( v229 )
                        {
                          cur_presentation_container = 0;
                          v230 = *v229;
                          v229[1] = *v229;
                          if ( v230 )
                            operator delete(v230);
                          operator delete(v229);
                          v228 = *v210;
                        }
                        v231 = (char *)(v228 + v221);
                        v232 = (char *)*((_DWORD *)v154 + 112);
                        v233 = v231 + 4;
                        if ( v231 + 4 != v232 )
                        {
                          memmove(v231, v233, v232 - v233);
                          v233 = (char *)*((_DWORD *)v154 + 112);
                        }
                        v217 = v233 - 4;
                        *((_DWORD *)v154 + 112) = v233 - 4;
                      }
                      --v220;
                      v221 -= 4;
                    }
                    while ( v220 >= 0 );
                  }
                }
                v234 = operator new(0x38u);
                *(_QWORD *)v234 = 0;
                *(_DWORD *)(v234 + 8) = 0;
                *(_DWORD *)(v234 + 24) = 0;
                *(_QWORD *)(v234 + 32) = rgl_cur_msec[0];
                *(_DWORD *)(v234 + 40) = 1065353216;
                *(_DWORD *)(v234 + 12) = -1;
                *(_DWORD *)(v234 + 44) = 0;
                if ( v217 == *((char **)v154 + 113) )
                {
                  v235 = (_BYTE *)*v210;
                  v236 = v154;
                  v237 = 0;
                  v238 = 1;
                  v239 = v217 - v235;
                  v240 = 1;
                  if ( (v217 - v235) >> 2 )
                    v238 = v239 >> 2;
                  v241 = v238 + (v239 >> 2);
                  if ( !(v241 >> 30) )
                    v240 = v241 >> 30;
                  if ( (v241 < v239 >> 2) | v240 )
                    v241 = 0x3FFFFFFF;
                  if ( v241 )
                  {
                    if ( v241 >= 0x40000000 )
LABEL_761:
                      sub_3890B0();
                    v237 = (char *)operator new(4 * v241);
                  }
                  v242 = &v237[4 * (v239 >> 2)];
                  if ( v242 )
                    *(_DWORD *)v242 = v234;
                  if ( v239 >> 2 )
                    memmove(v237, v235, v239);
                  v243 = v242 + 4;
                  if ( v235 )
                    operator delete(v235);
                  v154 = v236;
                  v244 = &v237[4 * v241];
                  *((_DWORD *)v236 + 111) = v237;
                  v211 = v413;
                  v210 = v416;
                  *((_DWORD *)v154 + 112) = v243;
                  *((_DWORD *)v154 + 113) = v244;
                }
                else
                {
                  v250 = 0;
                  if ( v217 )
                  {
                    *(_DWORD *)v217 = v234;
                    v250 = *((_DWORD *)v154 + 112);
                  }
                  v243 = (_DWORD *)(v250 + 4);
                  *((_DWORD *)v154 + 112) = v250 + 4;
                }
                v251 = *(_DWORD *)(cur_game + 1952);
                v252 = 0;
                if ( v251 != *(_DWORD *)(cur_game + 1948) )
                  v252 = *(_DWORD *)(v251 - 4);
                Presentation_container::init(*(v243 - 1), *((_DWORD **)v154 + 110), v252, v210);
                if ( (*(_BYTE *)(*(_DWORD *)(*((_DWORD *)v154 + 112) - 4) + 16) & 1) == 0 )
                {
                  rglWindow_manager::set_mouse_visible((int)rgl_window_manager, 1);
                  if ( *(_BYTE *)(cur_mission + 47369) )
                  {
                    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                    {
                      MPL_event::MPL_event((MPL_event *)v436);
                      v426 = 1;
                      Network_manager::get_viewing_presentation_event(
                        (Network_manager *)network_manager,
                        (MPL_event *)v436,
                        &v426);
                      Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v436);
                    }
                    else
                    {
                      v425 = 1;
                      Server_network::process_viewing_presentation_event(
                        (Server_network *)&unk_3D97A8,
                        &dword_7BADA0,
                        &v425);
                    }
                  }
                }
                Tactical_window::set_presentations_widget_neighbours(
                  v154,
                  *(Presentation_container **)(*((_DWORD *)v154 + 112) - 4),
                  -1);
                v253 = cur_game;
                v254 = *(_DWORD *)(cur_game + 1948);
                v255 = *(_DWORD *)(cur_game + 1952);
                if ( (v255 - v254) >> 3 )
                {
                  v256 = v254 + 8 * ((v255 - v254) >> 3);
                  if ( v256 != v255 )
                  {
                    v257 = v255 - v256;
                    if ( v255 - v256 >= 1 )
                    {
                      v258 = (_DWORD *)(v256 - 8);
                      v259 = v257 >> 3;
                      do
                      {
                        --v259;
                        v260 = v258[3];
                        *v258 = v258[2];
                        v258[1] = v260;
                        v258 += 2;
                      }
                      while ( v259 > 0 );
                      v255 = *(_DWORD *)(v253 + 1952);
                    }
                  }
                  *(_DWORD *)(v253 + 1952) = v255 - 8;
                }
              }
              v212 = cur_game;
              v261 = *(_DWORD *)(cur_game + 1948);
              v213 = *(_DWORD *)(cur_game + 1952);
            }
            while ( v213 != v261 );
          }
          v263 = rglWidget_gamepad_controller::update((unsigned int *)v211, 0xAu);
          v264 = (const float *)*((_DWORD *)v154 + 111);
          if ( *((const float **)v154 + 112) == v264 )
            goto LABEL_770;
          v417 = v210;
          v265 = 0;
          v407 = *((_DWORD *)v154 + 103);
          v266 = (float)((float)v263 * -50.0) * 0.0005;
          v267 = (float)((float)v263 * 50.0) * 0.0005;
          do
          {
            cur_presentation_container = LODWORD(v264[v265]);
            Presentation_container::tick((Presentation_container *)cur_presentation_container, v264);
            v268 = *(_DWORD *)cur_presentation_container;
            if ( *(_DWORD *)(cur_presentation_container + 12) == 3 )
            {
              v269 = 0;
              v270 = 0;
              do
              {
                v271 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v268 + 4 * v270) + 236))(*(_DWORD *)(v268 + 4 * v270));
                v268 = *(_DWORD *)cur_presentation_container;
                if ( v271 == 8 && *(_DWORD *)(v268 + 4 * v270) )
                  v269 = *(_DWORD **)(v268 + 4 * v270);
                ++v270;
              }
              while ( v270 < (*(_DWORD *)(cur_presentation_container + 4) - v268) >> 2 );
              if ( v269[216] == v269[215] || *((_DWORD *)v154 + 102) )
              {
                v285 = v269[463];
                if ( v285 )
                {
                  v286 = *(float *)(v285 + 704);
                  v287 = *(float *)(v285 + 708);
                  v288 = *(float *)(v285 + 4 * *(_DWORD *)(v285 + 1584) + 428);
                  v289 = v286
                       + (float)((float)(v287 - v286)
                               * (float)((float)((float)((float)(*(float *)(v285 + 1588) * 0.06) / v288)
                                               + (float)((float)((float)(*(float *)(v285 + 700) - v286)
                                                               / (float)(v287 - v286))
                                                       * (float)(v288 - *(float *)(v285 + 1588))))
                                       / (float)(v288 - *(float *)(v285 + 1588))));
                  *(float *)(v285 + 700) = v289;
                  if ( v289 >= v286 )
                  {
                    if ( v289 > v287 )
                      *(float *)(v285 + 700) = v287;
                  }
                  else
                  {
                    *(float *)(v285 + 700) = v286;
                  }
                }
              }
              else
              {
                v272 = 0;
                if ( v269[464] )
                  v272 = v269[462];
                if ( v269[465] )
                  v272 = v269[463];
                if ( v272 )
                {
                  if ( v407 == 20 )
                  {
                    v273 = *(float *)(v272 + 704);
                    v274 = *(float *)(v272 + 708);
                    v275 = *(float *)(v272 + 4 * *(_DWORD *)(v272 + 1584) + 428);
                    v276 = v273
                         + (float)((float)(v274 - v273)
                                 * (float)((float)((float)((float)(v266 * *(float *)(v272 + 1588)) / v275)
                                                 + (float)((float)((float)(*(float *)(v272 + 700) - v273)
                                                                 / (float)(v274 - v273))
                                                         * (float)(v275 - *(float *)(v272 + 1588))))
                                         / (float)(v275 - *(float *)(v272 + 1588))));
                    *(float *)(v272 + 700) = v276;
                    if ( v276 >= v273 )
                    {
                      if ( v276 > v274 )
                        *(float *)(v272 + 700) = v274;
                    }
                    else
                    {
                      *(float *)(v272 + 700) = v273;
                    }
                  }
                  else if ( v407 == 19 )
                  {
                    v290 = *(float *)(v272 + 704);
                    v291 = *(float *)(v272 + 708);
                    v292 = *(float *)(v272 + 4 * *(_DWORD *)(v272 + 1584) + 428);
                    v293 = v290
                         + (float)((float)(v291 - v290)
                                 * (float)((float)((float)((float)(v267 * *(float *)(v272 + 1588)) / v292)
                                                 + (float)((float)((float)(*(float *)(v272 + 700) - v290)
                                                                 / (float)(v291 - v290))
                                                         * (float)(v292 - *(float *)(v272 + 1588))))
                                         / (float)(v292 - *(float *)(v272 + 1588))));
                    *(float *)(v272 + 700) = v293;
                    if ( v293 >= v290 )
                    {
                      if ( v293 > v291 )
                        *(float *)(v272 + 700) = v291;
                    }
                    else
                    {
                      *(float *)(v272 + 700) = v290;
                    }
                  }
                }
              }
            }
            else
            {
              v277 = 0;
              v278 = 0;
              if ( *(_DWORD *)(cur_presentation_container + 4) != v268 )
              {
                do
                {
                  v279 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v268 + 4 * v277) + 236))(*(_DWORD *)(v268 + 4 * v277));
                  v280 = v279 == 8;
                  v268 = *(_DWORD *)cur_presentation_container;
                  if ( v279 == 8 )
                    v279 = *(_DWORD *)(v268 + 4 * v277);
                  ++v277;
                  if ( v280 )
                    v278 = *(_DWORD *)(v279 + 1852);
                }
                while ( v277 < (*(_DWORD *)(cur_presentation_container + 4) - v268) >> 2 );
                if ( v278 && (unsigned __int16)(HIWORD(dword_4509A0) + 5735) >= 0x2CCFu )
                {
                  v281 = *(float *)(v278 + 4 * *(_DWORD *)(v278 + 1584) + 428);
                  v282 = *(float *)(v278 + 704);
                  v283 = *(float *)(v278 + 708);
                  v284 = v282
                       + (float)((float)(v283 - v282)
                               * (float)((float)((float)((float)((float)((float)((float)SHIWORD(dword_4509A0) / 3276.8)
                                                                       * 0.0005)
                                                               * *(float *)(v278 + 1588))
                                                       / v281)
                                               + (float)((float)((float)(*(float *)(v278 + 700) - v282)
                                                               / (float)(v283 - v282))
                                                       * (float)(v281 - *(float *)(v278 + 1588))))
                                       / (float)(v281 - *(float *)(v278 + 1588))));
                  *(float *)(v278 + 700) = v284;
                  if ( v284 >= v282 )
                  {
                    if ( v284 > v283 )
                      *(float *)(v278 + 700) = v283;
                  }
                  else
                  {
                    *(float *)(v278 + 700) = v282;
                  }
                }
              }
            }
            v294 = (_DWORD *)cur_presentation_container;
            if ( (float)((float)(rgl_cur_msec[*(_DWORD *)(cur_presentation_container + 24)]
                               - *(_QWORD *)(cur_presentation_container + 32))
                       / 100000.0) <= *(float *)(cur_presentation_container + 40) )
            {
              ++v265;
            }
            else
            {
              v295 = -1;
              v296 = *((_DWORD *)v154 + 80);
              v297 = *((_DWORD *)v154 + 102);
              v298 = *(int **)(*((_DWORD *)v154 + 112) - 4);
              v299 = *v298;
              v300 = v298[1];
              if ( v300 != v299 )
              {
                v301 = (v300 - v299) >> 2;
                v302 = 0;
                while ( *(_DWORD *)(v299 + 4 * v302) != v296 )
                {
                  if ( ++v302 >= v301 )
                    goto LABEL_537;
                }
                v295 = v302;
              }
LABEL_537:
              v409 = *(_DWORD *)(cur_presentation_container + 12);
              if ( v409 == 19 )
              {
                rglWidget_gamepad_controller::clear(v211);
                v294 = (_DWORD *)cur_presentation_container;
              }
              v410 = v295;
              cur_presentation_container = 0;
              v294[1] = *v294;
              v303 = v294[11];
              if ( v303 )
                (*(void (__fastcall **)(int))(*(_DWORD *)v303 + 244))(v303);
              cur_presentation_container = 0;
              v304 = *v417;
              v305 = *(void ***)(*v417 + 4 * v265);
              if ( v305 )
              {
                cur_presentation_container = 0;
                v306 = *v305;
                v305[1] = *v305;
                if ( v306 )
                  operator delete(v306);
                operator delete(v305);
                v304 = *v417;
              }
              v307 = v265 + 1;
              v308 = (_BYTE *)*((_DWORD *)v154 + 112);
              v309 = (char *)(v304 + 4 * (v265 + 1));
              if ( v308 != v309 )
              {
                memmove((void *)(v304 + 4 * v265), v309, v308 - v309);
                v309 = (char *)*((_DWORD *)v154 + 112);
              }
              *((_DWORD *)v154 + 112) = v309 - 4;
              v310 = v417;
              v311 = (*(int (__fastcall **)(Tactical_window *))(*(_DWORD *)v154 + 44))(v154);
              rglWindow_manager::set_mouse_visible((int)rgl_window_manager, v311);
              v312 = *(_DWORD *)(cur_game + 1952);
              if ( v312 != *(_DWORD *)(cur_game + 1948) && *(_DWORD *)(v312 - 8) == 15 )
              {
                v412 = v296;
                rglWidget_gamepad_controller::clear(v211);
                v313 = operator new(0x38u);
                *(_QWORD *)v313 = 0;
                *(_DWORD *)(v313 + 8) = 0;
                *(_DWORD *)(v313 + 24) = 0;
                *(_QWORD *)(v313 + 32) = rgl_cur_msec[0];
                *(_DWORD *)(v313 + 40) = 1065353216;
                *(_DWORD *)(v313 + 12) = -1;
                *(_DWORD *)(v313 + 44) = 0;
                v314 = (_DWORD *)*((_DWORD *)v154 + 112);
                if ( v314 == *((_DWORD **)v154 + 113) )
                {
                  v315 = (void *)*v417;
                  v316 = v154;
                  v317 = 0;
                  v318 = 1;
                  v319 = (signed int)v314 - *v417;
                  v320 = 1;
                  v411 = v307;
                  if ( v319 >> 2 )
                    v320 = v319 >> 2;
                  v321 = v320 + (v319 >> 2);
                  if ( !(v321 >> 30) )
                    v318 = v321 >> 30;
                  if ( (v321 < v319 >> 2) | v318 )
                    v321 = 0x3FFFFFFF;
                  if ( v321 )
                  {
                    if ( v321 >= 0x40000000 )
                      goto LABEL_761;
                    v317 = (char *)operator new(4 * v321);
                  }
                  v322 = &v317[4 * (v319 >> 2)];
                  if ( v322 )
                    *(_DWORD *)v322 = v313;
                  if ( v319 >> 2 )
                    memmove(v317, v315, v319);
                  v323 = v322 + 4;
                  if ( v315 )
                    operator delete(v315);
                  v324 = &v317[4 * v321];
                  *((_DWORD *)v316 + 111) = v317;
                  v154 = v316;
                  v211 = v413;
                  v310 = v417;
                  v307 = v411;
                  *((_DWORD *)v154 + 112) = v323;
                  *((_DWORD *)v154 + 113) = v324;
                }
                else
                {
                  v325 = 0;
                  if ( v314 )
                  {
                    *v314 = v313;
                    v325 = *((_DWORD *)v154 + 112);
                  }
                  v323 = (_DWORD *)(v325 + 4);
                  *((_DWORD *)v154 + 112) = v325 + 4;
                }
                v326 = *(_DWORD *)(cur_game + 1952);
                v327 = 0;
                if ( v326 != *(_DWORD *)(cur_game + 1948) )
                  v327 = *(_DWORD *)(v326 - 4);
                Presentation_container::init(*(v323 - 1), *((_DWORD **)v154 + 110), v327, v310);
                if ( (*(_BYTE *)(*(_DWORD *)(*((_DWORD *)v154 + 112) - 4) + 16) & 1) == 0 )
                  rglWindow_manager::set_mouse_visible((int)rgl_window_manager, 1);
                v328 = cur_game;
                v329 = *(_DWORD *)(cur_game + 1948);
                v330 = *(_DWORD *)(cur_game + 1952);
                if ( (v330 - v329) >> 3 )
                {
                  v331 = v329 + 8 * ((v330 - v329) >> 3);
                  if ( v331 != v330 )
                  {
                    v332 = v330 - v331;
                    if ( v330 - v331 >= 1 )
                    {
                      v333 = (_DWORD *)(v331 - 8);
                      v334 = v332 >> 3;
                      do
                      {
                        --v334;
                        v335 = v333[3];
                        *v333 = v333[2];
                        v333[1] = v335;
                        v333 += 2;
                      }
                      while ( v334 > 0 );
                      v330 = *(_DWORD *)(v328 + 1952);
                    }
                  }
                  *(_DWORD *)(v328 + 1952) = v330 - 8;
                }
                v336 = *(Presentation_container **)(*((_DWORD *)v154 + 112) - 4);
                v337 = 3;
                if ( *((_DWORD *)v336 + 3) != 3 )
                {
                  Tactical_window::set_presentations_widget_neighbours(v154, v336, v297);
                  v336 = *(Presentation_container **)(*((_DWORD *)v154 + 112) - 4);
                  v337 = *((_DWORD *)v336 + 3);
                }
                if ( v409 == v337
                  && (v338 = *(_DWORD *)v336, v339 = (*((_DWORD *)v336 + 1) - *(_DWORD *)v336) >> 2, v339 >= 0x15) )
                {
                  if ( v410 != -1 && v410 < v339 )
                    v412 = *(_DWORD *)(v338 + 4 * v410);
                  v340 = *((_DWORD *)v154 + v297 + 99);
                  if ( v340 )
                  {
                    if ( (*(_BYTE *)(v340 + 444) & 3) != 0 )
                    {
                      v346 = (char *)v154 + 24 * v297;
                      v347 = v346 + 328;
                      for ( k = *((_DWORD *)v346 + 84); (char *)k != v347; k = sub_3546D0(k) )
                      {
                        v349 = *(_DWORD *)(k + 16);
                        if ( v349 && (*(_BYTE *)(v349 + 444) & 3) == 0 )
                        {
                          *((_DWORD *)v154 + 80) = v349;
                          *((_DWORD *)v154 + 102) = v297;
                        }
                      }
                    }
                    else
                    {
                      *((_DWORD *)v154 + 80) = v340;
                      *((_DWORD *)v154 + 102) = v297;
                    }
                  }
                  if ( v412 && (*(_BYTE *)(v412 + 444) & 3) == 0 )
                    *(_DWORD *)v211 = v412;
                }
                else
                {
                  v341 = *((_DWORD *)v154 + v297 + 99);
                  if ( v341 )
                  {
                    if ( (*(_BYTE *)(v341 + 444) & 3) != 0 )
                    {
                      v342 = (char *)v154 + 24 * v297;
                      v343 = v342 + 328;
                      for ( m = *((_DWORD *)v342 + 84); (char *)m != v343; m = sub_3546D0(m) )
                      {
                        v345 = *(_DWORD *)(m + 16);
                        if ( v345 && (*(_BYTE *)(v345 + 444) & 3) == 0 )
                        {
                          *((_DWORD *)v154 + 80) = v345;
                          *((_DWORD *)v154 + 102) = v297;
                        }
                      }
                    }
                    else
                    {
                      *((_DWORD *)v154 + 80) = v341;
                      *((_DWORD *)v154 + 102) = v297;
                    }
                  }
                }
              }
              if ( *(_BYTE *)(cur_mission + 47369) )
              {
                v350 = *((_DWORD *)v154 + 111);
                v351 = *((_DWORD *)v154 + 112);
                if ( v351 == v350 )
                {
LABEL_616:
                  v417 = v310;
                  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                  {
                    MPL_event::MPL_event((MPL_event *)v436);
                    v424 = 0;
                    Network_manager::get_viewing_presentation_event(
                      (Network_manager *)network_manager,
                      (MPL_event *)v436,
                      &v424);
                    Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v436);
                    rglWidget_gamepad_controller::clear(v211);
                  }
                  else
                  {
                    v423 = 0;
                    Server_network::process_viewing_presentation_event(
                      (Server_network *)&unk_3D97A8,
                      &dword_7BADA0,
                      &v423);
                  }
                }
                else
                {
                  v352 = 0;
                  v353 = (v351 - v350) >> 2;
                  while ( (*(_BYTE *)(*(_DWORD *)(v350 + 4 * v352) + 16) & 1) != 0 )
                  {
                    if ( ++v352 >= v353 )
                      goto LABEL_616;
                  }
                  v417 = v310;
                }
                v265 = v307;
              }
              else
              {
                v417 = v310;
                v265 = v307;
              }
            }
            v264 = (const float *)*((_DWORD *)v154 + 111);
            v354 = (const float *)*((_DWORD *)v154 + 112);
          }
          while ( v265 < v354 - v264 );
          if ( v354 == v264 )
            goto LABEL_770;
          v355 = 0;
          v356 = 0;
          do
          {
            v357 = *(_DWORD *)(LODWORD(v264[v355]) + 12);
            if ( v357 != 12 )
              v356 |= v357 != 11;
            ++v355;
          }
          while ( v355 < v354 - v264 );
          if ( (v356 & 1) == 0 || !*(_BYTE *)(cur_mission + 47369) )
          {
LABEL_770:
            if ( *(_DWORD *)v211 )
              rglWidget_gamepad_controller::clear(v211);
            v358 = 3;
          }
          else
          {
            if ( *(_DWORD *)(*((_DWORD *)v354 - 1) + 12) == 10 )
            {
LABEL_635:
              v359 = v408;
              if ( byte_7B9108
                && (float)((float)(rgl_cur_msec[dword_7B90F8] - qword_7B9100) / 100000.0) > 0.0
                && !byte_3D9954 )
              {
                byte_7B9108 = 0;
                Multiplayer_data::init_for_new_map((Multiplayer_data *)multiplayer_data);
                Meta_mission::setup_menu_mission(
                  (Meta_mission *)cur_meta_mission,
                  (int)off_1777B08,
                  (int)off_1777AF8,
                  0);
                Meta_mission::start_mission((Meta_mission *)cur_meta_mission);
                *(_BYTE *)(cur_mission + 47369) = 1;
                (*(void (__fastcall **)(Tactical_window *))(*(_DWORD *)v154 + 28))(v154);
                multiplayer_data[16502 * dword_7BADA0 + 15568] = 1;
                v360 = (unsigned int)off_7B8FDC;
                if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
                {
                  MPL_event::MPL_event((MPL_event *)v436);
                  Network_manager::get_map_joined_event((Network_manager *)network_manager, (MPL_event *)v436);
                  Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v436);
                  v360 = (unsigned int)off_7B8FDC;
                }
                if ( (v360 & 0xFFFFFFFE) == 2 )
                {
                  qword_7B2060 = dword_7BADA0;
                  v361 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                  v363 = *(_DWORD *)(v361 + 460);
                  v362 = (_DWORD *)(v361 + 460);
                  if ( v363 >= 1 )
                  {
                    v364 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                    v365 = 0;
                    v366 = 0;
                    do
                    {
                      Trigger::tick((Trigger *)(*v364 + v365), -15);
                      v365 += 376;
                      ++v366;
                    }
                    while ( v366 < *v362 );
                  }
                }
                Game_screen::set_active_window((Game_screen *)game_screen, 10);
                v359 = 1;
              }
              if ( !v404 )
              {
                byte_7B9108 = 0;
                if ( off_7B8FDC )
                  Network_manager::disconnect((int)network_manager);
                Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
                if ( *(_BYTE *)(cur_mission + 47369) )
                {
                  Game_screen::set_active_window((Game_screen *)game_screen, 25);
                }
                else
                {
                  v369 = *((_DWORD *)v154 + 6);
                  if ( v369 != 100 )
                  {
                    if ( *(float *)(cur_game + 82736) > 0.0 && *(_DWORD *)(cur_game + 82740) )
                      Game_screen::set_active_window((Game_screen *)game_screen, 6);
                    else
                      Game_screen::set_active_window((Game_screen *)game_screen, v369);
                    goto LABEL_765;
                  }
                  if ( (v359 & 1) == 0 )
                  {
                    if ( dword_7B9714 >= 1 && (*(_BYTE *)(game_menus + 608 * dword_7B9714 + 288) & 0x10) != 0 )
                      *(_DWORD *)(cur_game + 1788) |= 1u;
                    v370 = (bool *)&v422;
                    goto LABEL_733;
                  }
                }
LABEL_765:
                *(_DWORD *)(cur_mission + 36) = 45;
                return _stack_chk_guard;
              }
              if ( v405 == 1 && *(int *)(cur_mission + 120) >= 0 && !*(_BYTE *)(cur_game + 156) )
              {
                *(_DWORD *)(dword_7BAAF8 + 24) = 10;
                if ( v403 < 0 )
                {
                  *(_DWORD *)(dword_7BAAF8 + 4) = 0;
                }
                else
                {
                  *(_DWORD *)(dword_7BAAF8 + 4) = 3;
                  *(_DWORD *)(dword_7BAAF8 + 20) = v403;
                  v385 = *(_DWORD *)(dword_7BAAF8 + 20);
                  if ( v385 < 0 )
                  {
                    *(_DWORD *)(dword_7BAAF8 + 20) = 0;
                  }
                  else
                  {
                    v386 = *(_DWORD *)(cur_game + 82136) - 1;
                    if ( v385 > v386 )
                      *(_DWORD *)(dword_7BAAF8 + 20) = v386;
                  }
                }
                v394 = cur_mission;
                if ( (*(_BYTE *)(cur_mission + 49558) & 1) != 0 )
                {
                  v395 = 0;
                  v396 = cur_game;
                  do
                  {
                    v397 = 24240 * (*(_DWORD *)(v394 + 120) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(v394 + 24) + ((*(_DWORD *)(v394 + 120) >> 2) & 0x3FFFFFFC))
                         - v395;
                    v398 = *(_DWORD *)(&stru_140C8.st_info + v396) + 4040 * *(_DWORD *)(v396 + 1756) - v395;
                    v395 -= 8;
                    v399 = *(_DWORD *)(v397 + 1124);
                    v400 = *(_DWORD *)(v397 + 1128);
                    *(_DWORD *)(v398 + 3944) = v399;
                    *(_DWORD *)(v398 + 3948) = v400;
                  }
                  while ( v395 != -80 );
                }
                Game_screen::set_active_window((Game_screen *)game_screen, 7);
                goto LABEL_765;
              }
              v367 = 0;
              if ( dword_7B9878 >= 0 && rgl_keys[dword_7B9878] )
                v367 = rgl_keys[dword_7B9878 + 256] == 0;
              if ( dword_7B987C < 0 )
              {
                if ( !v367 )
                  goto LABEL_670;
              }
              else
              {
                v368 = 0;
                if ( rgl_keys[dword_7B987C] )
                  v368 = rgl_keys[dword_7B987C + 256] == 0;
                if ( !v368 && !v367 )
                  goto LABEL_670;
              }
              if ( *(int *)(cur_mission + 120) >= 0 && !((unsigned __int8)byte_3EA91C | *(_BYTE *)(cur_game + 156)) )
              {
                *((_BYTE *)v154 + 1221) = 1;
                v387 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
                v388 = *(_WORD *)(v387 + 658) & 0xF;
                v389 = *(_DWORD *)(v387 + 624);
                if ( v388 > dword_2784EF4 )
                  v388 = dword_2784EF4;
                *((_DWORD *)v154 + 306) = v389 + 2 * v388 + 35;
                *(_DWORD *)(dword_7BAB08 + 24) = 10;
                *(_DWORD *)(dword_7BAB08 + 4) = 0;
                *(_DWORD *)(dword_7BAB08 + 20) = *(_DWORD *)(cur_game + 1756);
                Game_screen::set_active_window((Game_screen *)game_screen, 11);
                goto LABEL_765;
              }
LABEL_670:
              v371 = 0;
              if ( dword_7B9888 >= 0 && rgl_keys[dword_7B9888] )
                v371 = rgl_keys[dword_7B9888 + 256] == 0;
              if ( dword_7B988C < 0 )
              {
                if ( !v371 )
                  goto LABEL_683;
              }
              else
              {
                v372 = 0;
                if ( rgl_keys[dword_7B988C] )
                  v372 = rgl_keys[dword_7B988C + 256] == 0;
                if ( !v372 && !v371 )
                  goto LABEL_683;
              }
              if ( !*(_BYTE *)(cur_game + 156)
                && (*(_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0
                && !byte_3EA91C )
              {
                *(_DWORD *)(dword_7BAAFC + 24) = 10;
                *(_DWORD *)(dword_7BAAFC + 4) = 5;
                Game_screen::set_active_window((Game_screen *)game_screen, 8);
                goto LABEL_765;
              }
LABEL_683:
              v373 = 0;
              if ( dword_7B9890 >= 0 && rgl_keys[dword_7B9890] )
                v373 = rgl_keys[dword_7B9890 + 256] == 0;
              if ( dword_7B9894 < 0 )
              {
                if ( !v373 )
                  goto LABEL_693;
              }
              else
              {
                v374 = 0;
                if ( rgl_keys[dword_7B9894] )
                  v374 = rgl_keys[dword_7B9894 + 256] == 0;
                if ( !v374 && !v373 )
                  goto LABEL_693;
              }
              if ( !((unsigned __int8)byte_3EA91C | *(_BYTE *)(cur_game + 156)) )
              {
                if ( dword_4513C0 )
                {
                  *(_DWORD *)(dword_7BAB30 + 24) = 10;
                  *(_DWORD *)(&stru_14358.st_info + cur_game) = 4;
                  *(_DWORD *)(cur_game + 82792) = 0;
                  Game_screen::set_active_window((Game_screen *)game_screen, 21);
                }
                else
                {
                  *(_DWORD *)(dword_7BAB00 + 24) = 10;
                  *(_DWORD *)(dword_7BAB00 + 4) = 0;
                  Game_screen::set_active_window((Game_screen *)game_screen, 9);
                }
                goto LABEL_765;
              }
LABEL_693:
              v375 = 0;
              if ( dword_7B9898 >= 0 && rgl_keys[dword_7B9898] )
                v375 = rgl_keys[dword_7B9898 + 256] == 0;
              if ( dword_7B989C >= 0 )
              {
                v376 = 0;
                if ( rgl_keys[dword_7B989C] )
                  v376 = rgl_keys[dword_7B989C + 256] == 0;
                v375 |= v376;
              }
              v377 = v375 == 1;
              if ( v375 == 1 )
                v377 = byte_3EA91C == 0;
              if ( v377 )
              {
                *(_DWORD *)(dword_7BAB2C + 24) = 10;
                *(_DWORD *)(dword_7BAB2C + 4) = 0;
                Game_screen::set_active_window((Game_screen *)game_screen, 20);
              }
              else
              {
                if ( !rgl_keys[0] || dword_44FEA8 )
                {
                  v378 = 1;
                  if ( dword_44FC58 )
                  {
                    v378 = dword_450058;
                    if ( dword_450058 )
                      v378 = 1;
                  }
                  v379 = (unsigned __int8)game_screen[0];
                  if ( game_screen[0] )
                    v379 = 1;
                  if ( !byte_3EA91C && v378 ^ 1 | v379 )
                    goto LABEL_715;
                }
                else if ( !byte_3EA91C )
                {
LABEL_715:
                  if ( !*(_BYTE *)(cur_mission + 47369) && !*(_DWORD *)(cur_game + 103272) )
                  {
                    if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0 )
                    {
                      *(_DWORD *)(dword_7BAB10 + 24) = 10;
                      v380 = 13;
                    }
                    else
                    {
                      *(_DWORD *)(dword_7BAAF0 + 24) = 10;
                      v380 = 5;
                    }
                    Game_screen::set_active_window((Game_screen *)game_screen, v380);
                  }
                  game_screen[0] = 0;
                  goto LABEL_765;
                }
                if ( !*(_BYTE *)(cur_game + 156) )
                {
                  v381 = 0;
                  if ( dword_7B98A0 >= 0 && rgl_keys[dword_7B98A0] )
                    v381 = rgl_keys[dword_7B98A0 + 256] == 0;
                  if ( dword_7B98A4 >= 0 )
                  {
                    v382 = 0;
                    if ( rgl_keys[dword_7B98A4] )
                      v382 = rgl_keys[dword_7B98A4 + 256] == 0;
                    v381 |= v382;
                  }
                  v383 = v381 == 1;
                  if ( v381 == 1 )
                    v383 = byte_3EA91C == 0;
                  if ( v383 )
                  {
                    if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0 )
                    {
                      rglString::rglString((rglString *)v421, "ui_cant_quick_save");
                      v393 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v421);
                      v420 = -1;
                      v419 = 0;
                      rglWindow_manager::post_message_line(
                        (rglWindow_manager *)rgl_window_manager,
                        (const rglString *)v393,
                        &v420,
                        &v419);
                      rglString::~rglString((rglString *)v421);
                    }
                    else
                    {
                      rglString::rglString((rglString *)v436, "ui_quick_saving");
                      v401 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v436);
                      v455 = -1;
                      v454 = 0;
                      rglWindow_manager::post_message_line(
                        (rglWindow_manager *)rgl_window_manager,
                        (const rglString *)v401,
                        &v455,
                        &v454);
                      rglString::~rglString((rglString *)v436);
                      save_current_game(-1, 0);
                    }
                    goto LABEL_765;
                  }
                }
                v384 = *(_DWORD *)(cur_mission + 49828);
                if ( v384 != -1 )
                {
                  if ( v384 >= 0 )
                  {
                    v390 = v384 & 0xF;
                    *(_DWORD *)(cur_mission + 49828) = -1;
                    v391 = ((unsigned int)v384 >> 2) & 0x3FFFFFFC;
                    v392 = *(_DWORD *)(24240 * (v384 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v391) + 648);
                    *(_DWORD *)(dword_7BAB0C + 24) = 10;
                    Conversation_manager::start_new((Conversation_manager *)&conversation_man, v392, v384, -1, 0, 0);
                    *(_DWORD *)(cur_mission + 49604) = *(_DWORD *)(24240 * v390
                                                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v391)
                                                                 + 648);
                    Game_screen::set_active_window((Game_screen *)game_screen, 12);
                  }
                  goto LABEL_765;
                }
                if ( *(int *)(cur_game + 82772) >= 0 )
                {
                  Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
                  dword_7B948C |= 8u;
                  v370 = &v418;
LABEL_733:
                  Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, v370);
                  goto LABEL_765;
                }
              }
              goto LABEL_765;
            }
            v358 = 1;
          }
          rglKeys::set_controller_state((int)rgl_keys, v358);
          goto LABEL_635;
        }
        v161 = 0;
        qword_7B2078 = 0;
        v155 = 1;
        v162 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v164 = *(_DWORD *)(v162 + 460);
        v163 = (_DWORD *)(v162 + 460);
        if ( v164 >= 1 )
        {
          v165 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
          v166 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v165 + v161), -23);
            v161 += 376;
            ++v166;
          }
          while ( v166 < *v163 );
LABEL_320:
          v155 = qword_7B2078 == 0;
          goto LABEL_321;
        }
        goto LABEL_321;
      }
      HIDWORD(v121) = 0;
      if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
        HIDWORD(v121) = rgl_keys[dword_7B9740 + 256] == 0;
      if ( dword_7B9744 < 0 )
      {
        if ( HIDWORD(v121) != 1 )
          goto LABEL_188;
      }
      else
      {
        LODWORD(v121) = 0;
        if ( rgl_keys[dword_7B9744] )
          LODWORD(v121) = rgl_keys[dword_7B9744 + 256] == 0;
        if ( !v121 )
          goto LABEL_188;
      }
      if ( *((_DWORD *)v406 + 296) == 4 && *((_DWORD *)v406 + 299) )
      {
        v107 = -1;
        v122 = 0;
        v123 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                         + 17576 * *(_DWORD *)(cur_mission + 46036)
                         + 4 * *((_DWORD *)v406 + 297)
                         + 780);
        if ( v123 == 100000 )
        {
          v87 = 0;
        }
        else
        {
          v122 = 0;
          *(_DWORD *)(&stru_14348.st_info + cur_game) = v123;
          *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game) = 0;
        }
        goto LABEL_265;
      }
LABEL_188:
      HIDWORD(v124) = 0;
      if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
        HIDWORD(v124) = rgl_keys[dword_7B9740 + 256] == 0;
      if ( dword_7B9744 < 0 )
      {
        if ( HIDWORD(v124) != 1 )
          goto LABEL_206;
      }
      else
      {
        LODWORD(v124) = 0;
        if ( rgl_keys[dword_7B9744] )
          LODWORD(v124) = rgl_keys[dword_7B9744 + 256] == 0;
        if ( !v124 )
          goto LABEL_206;
      }
      if ( *((_DWORD *)v406 + 296) == 1 && *((_DWORD *)v406 + 299) )
      {
        if ( !*(_BYTE *)(cur_mission + 50388) )
        {
          *(_DWORD *)(cur_mission + 49828) = *((_DWORD *)v406 + 297);
          goto LABEL_264;
        }
        v107 = -1;
        v125 = cur_game;
        v457 = *((int *)v406 + 297);
        v458 = 0;
        v459 = 2;
        v126 = -1;
        if ( *(_DWORD *)(cur_game + 102976) )
        {
          v38 = rglString::same_as(
                  (rglString *)(LODWORD(script_manager) + 15404),
                  (const rglString *)(cur_game + 102980));
          v126 = -1;
          if ( v38 )
            v126 = *(_DWORD *)(v125 + 103124) | 0x320000;
        }
        if ( dword_7BACD0 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACD0 + 152),
            0x200000,
            0,
            &v459,
            &v457,
            v126);
        v122 = 0;
        goto LABEL_265;
      }
LABEL_206:
      HIDWORD(v127) = 0;
      if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
        HIDWORD(v127) = rgl_keys[dword_7B9740 + 256] == 0;
      if ( dword_7B9744 < 0 )
      {
        if ( HIDWORD(v127) != 1 )
        {
LABEL_219:
          HIDWORD(v128) = 0;
          if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
            HIDWORD(v128) = rgl_keys[dword_7B9740 + 256] == 0;
          if ( dword_7B9744 < 0 )
          {
            if ( HIDWORD(v128) != 1 )
              goto LABEL_235;
          }
          else
          {
            LODWORD(v128) = 0;
            if ( rgl_keys[dword_7B9744] )
              LODWORD(v128) = rgl_keys[dword_7B9744 + 256] == 0;
            if ( !v128 )
            {
LABEL_235:
              v131 = 0;
              if ( dword_7B9740 >= 0 && rgl_keys[dword_7B9740] )
                v131 = rgl_keys[dword_7B9740 + 256] == 0;
              if ( dword_7B9744 < 0 )
              {
                if ( !v131 )
                {
LABEL_247:
                  v133 = 0;
                  if ( dword_7B97A0 >= 0 && rgl_keys[dword_7B97A0] )
                    v133 = rgl_keys[dword_7B97A0 + 256] == 0;
                  if ( dword_7B97A4 < 0 )
                  {
                    if ( !v133 )
                    {
                      v107 = -1;
                      v122 = 0;
                      goto LABEL_265;
                    }
                  }
                  else
                  {
                    v134 = 0;
                    if ( rgl_keys[dword_7B97A4] )
                      v134 = rgl_keys[dword_7B97A4 + 256] == 0;
                    v107 = -1;
                    if ( !v134 && !v133 )
                    {
                      v122 = 0;
                      goto LABEL_265;
                    }
                  }
                  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
                  {
                    Server_network::process_drop_item_event((Server_network *)&unk_3D97A8, v108);
                    goto LABEL_264;
                  }
                  MPL_event::MPL_event((MPL_event *)v436);
                  Network_manager::get_drop_item_event((Network_manager *)network_manager, (MPL_event *)v436);
LABEL_259:
                  Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v436);
                  goto LABEL_264;
                }
              }
              else
              {
                v132 = 0;
                if ( rgl_keys[dword_7B9744] )
                  v132 = rgl_keys[dword_7B9744 + 256] == 0;
                if ( !v132 && !v131 )
                  goto LABEL_247;
              }
              if ( *((_DWORD *)v406 + 296) == 6 && *((_DWORD *)v406 + 299) )
              {
                *(unsigned __int32 *)((char *)&stru_14358.st_name + cur_game) = *(_DWORD *)(664
                                                                                          * (*((_DWORD *)v406 + 297)
                                                                                           & 0xF)
                                                                                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*((_DWORD *)v406 + 297) >> 2) & 0x3FFFFFFC))
                                                                                          + 580);
                Statement_block::run(
                  (Statement_block *)(*(_DWORD *)(game_menus + 608 * dword_7B9714 + 600)
                                    + 744
                                    * *(_DWORD *)(664 * (*((_DWORD *)v406 + 297) & 0xF)
                                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976)
                                                            + ((*((_DWORD *)v406 + 297) >> 2) & 0x3FFFFFFC))
                                                + 584)
                                    + 588),
                  16);
LABEL_264:
                v122 = 0;
                v107 = -1;
                goto LABEL_265;
              }
              goto LABEL_247;
            }
          }
          if ( *((_DWORD *)v406 + 296) != 5 || !*((_DWORD *)v406 + 299) )
            goto LABEL_235;
          v107 = -1;
          v129 = *(_DWORD *)(cur_game + 82216) + 17576 * *(_DWORD *)(cur_mission + 46036);
          v122 = 1;
          v130 = *(_DWORD *)(664 * (*((_DWORD *)v406 + 297) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*((_DWORD *)v406 + 297) >> 2) & 0x3FFFFFFC))
                           + 580);
          if ( v130 >= *(_DWORD *)(v129 + 912) )
            v130 = -1;
          if ( v130 >= 0 )
            v107 = *(_DWORD *)(v129 + 4 * v130 + 848);
LABEL_265:
          v135 = 0;
          if ( dword_7B9880 < 0 )
          {
            v405 = v122;
          }
          else
          {
            v405 = v122;
            if ( rgl_keys[dword_7B9880] )
              v135 = rgl_keys[dword_7B9880 + 256] == 0;
          }
          if ( dword_7B9884 < 0 )
          {
            if ( !v135 )
              goto LABEL_281;
          }
          else
          {
            v136 = 0;
            if ( rgl_keys[dword_7B9884] )
              v136 = rgl_keys[dword_7B9884 + 256] == 0;
            if ( !v136 && !v135 )
              goto LABEL_281;
          }
          v137 = 0;
          qword_7B2078 = 0;
          v138 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v140 = *(_DWORD *)(v138 + 460);
          v139 = (_DWORD *)(v138 + 460);
          if ( v140 >= 1 )
          {
            v141 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v142 = 0;
            v143 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v141 + v142), -22);
              v142 += 376;
              ++v143;
            }
            while ( v143 < *v139 );
            v137 = qword_7B2078 | HIDWORD(qword_7B2078);
            if ( qword_7B2078 )
              v137 = 1;
          }
          v405 |= v137;
          goto LABEL_281;
        }
      }
      else
      {
        LODWORD(v127) = 0;
        if ( rgl_keys[dword_7B9744] )
          LODWORD(v127) = rgl_keys[dword_7B9744 + 256] == 0;
        if ( !v127 )
          goto LABEL_219;
      }
      if ( *((_DWORD *)v406 + 296) == 7 && *((_DWORD *)v406 + 299) )
      {
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          Server_network::process_pick_up_item_event(
            (Server_network *)&unk_3D97A8,
            (unsigned int *)v108,
            (float *)v406 + 297);
          goto LABEL_264;
        }
        MPL_event::MPL_event((MPL_event *)v436);
        Network_manager::get_pick_up_item_event(
          (Network_manager *)network_manager,
          (MPL_event *)v436,
          (int *)v406 + 297);
        goto LABEL_259;
      }
      goto LABEL_219;
    }
    if ( !*(_BYTE *)(v88 + 353785)
      && (!*((_BYTE *)v406 + 1448)
       || (float)((float)(rgl_cur_msec[*((_DWORD *)v406 + 358)] - *((_QWORD *)v406 + 180)) / 100000.0) <= 0.3)
      && (float)((float)(rgl_cur_msec[*((_DWORD *)v406 + 292)] - *((_QWORD *)v406 + 147)) / 100000.0) <= 0.1 )
    {
      v99 = *((_DWORD *)v406 + 296);
      if ( v99 != 7 )
      {
LABEL_131:
        if ( v99 != -1 )
          goto LABEL_146;
        v102 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
        LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
        HIDWORD(qword_3E6C78) = v102;
        if ( dword_3E6C6C )
          (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
        v103 = 900;
        dword_3EA8E4 = -1;
        dword_3EA8E8 = -15724528;
        do
        {
          rglString::operator=(&rgl_window_manager[v103], "");
          v38 = v103 == 3744;
          v103 += 36;
        }
        while ( !v38 );
        dword_3E9F6C = 0;
        dword_3E9F70 = -1124744561;
        dword_3E9F68 = 0;
        dword_3E6C6C = 0;
        dword_3EA908 = 0;
        v438[0] = 1056964608;
        v438[1] = 1056964608;
        v104 = (float *)v438;
        goto LABEL_145;
      }
      v100 = *((_DWORD *)v406 + 297);
      if ( v100 >= 0
        && *(_DWORD *)(v88 + 49960) > v100
        && *(_DWORD *)(664 * (*((_DWORD *)v406 + 297) & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(v88 + 49976) + ((*((_DWORD *)v406 + 297) >> 2) & 0x3FFFFFFC))
                     + 4) )
      {
        goto LABEL_146;
      }
    }
    Tactical_window::update_focus_object(v406);
    v101 = HIDWORD(rgl_cur_msec[*((_DWORD *)v406 + 292)]);
    *((_DWORD *)v406 + 294) = rgl_cur_msec[*((_DWORD *)v406 + 292)];
    *((_DWORD *)v406 + 295) = v101;
    *(_BYTE *)(cur_mission + 353785) = 0;
    v99 = *((_DWORD *)v406 + 296);
    goto LABEL_131;
  }
  v81 = cur_game;
  if ( !*(_DWORD *)(cur_game + 103276) )
  {
    v82 = (_QWORD *)((char *)v406 + 1076);
    if ( *(int *)(cur_mission + 120) < 0 )
    {
      v84 = *(_QWORD *)((char *)v406 + 1020);
      *v82 = *(_QWORD *)((char *)v406 + 1012);
      *(_QWORD *)((char *)v406 + 1084) = v84;
    }
    else
    {
      v83 = *(_QWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                      + 72);
      *v82 = *(_QWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                       + 64);
      *(_QWORD *)((char *)v406 + 1084) = v83;
      *((float *)v406 + 271) = *((float *)v406 + 271) + 1.5;
      v81 = cur_game;
    }
    *(unsigned __int32 *)((char *)&stru_140B8.st_name + v81) = 0;
    *(_DWORD *)(cur_game + 103276) = 1;
    *(_DWORD *)(cur_game + 103700) = 0;
    *(_DWORD *)(cur_game + 103620) = -1;
    v85 = cur_game;
    v86 = *(_DWORD *)(cur_game + 103624);
    if ( *(_DWORD *)(cur_game + 103628) != v86 )
    {
      *(_DWORD *)(cur_game + 103628) = v86;
      v85 = cur_game;
    }
    *(unsigned __int32 *)((char *)&stru_194D8.st_name + v85) = 0;
    *(unsigned __int32 *)((char *)&stru_19388.st_value + cur_game) = 1065353216;
    Mission::enter_edit_mode((rglScene **)cur_mission);
    *((_BYTE *)v406 + 1220) = 0;
    goto LABEL_103;
  }
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v406 + 134) + 224))(*((_DWORD *)v406 + 134));
  leave_edit_mode(0);
  *((_BYTE *)v406 + 1220) = 0;
  return _stack_chk_guard;
}
