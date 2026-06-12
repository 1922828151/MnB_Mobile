/*
 * func-name: _ZN14Server_network33append_replication_data_to_packetER14Network_bufferRKiR19Packet_contents_recRK16rglStable_vectorI5AgentEPK14Network_player
 * func-address: 0x22d038
 * export-type: decompile
 * callers: 0x2285c8
 * callees: 0x50e18, 0x51c10, 0xb5184, 0xb538c, 0xb5df8, 0xf4208, 0x141624, 0x141e28, 0x14205c, 0x152770, 0x15295c, 0x20e1a0, 0x22aad0, 0x22ad30, 0x232924, 0x3518fc, 0x351a4c
 */

int __fastcall Server_network::append_replication_data_to_packet(
        Server_network *a1,
        Network_buffer *a2,
        int *a3,
        int a4)
{
  __int64 v5; // kr08_8
  unsigned int v6; // r11
  char *v7; // r0
  int *v8; // r8
  int v9; // r0
  int v10; // r1
  int v11; // r1
  int v12; // r0
  int v13; // r0
  int v14; // t1
  float v15; // s2
  float priority_multiplier; // r0
  float *v17; // r1
  unsigned int v18; // r4
  int v19; // r0
  int v20; // r1
  int v21; // r1
  int v22; // r0
  int v23; // r0
  int v24; // t1
  float v25; // s2
  float v26; // r0
  float *v27; // r1
  unsigned int v28; // r4
  int v29; // r0
  int v30; // r1
  int v31; // r1
  int v32; // r0
  int v33; // r0
  int v34; // t1
  float v35; // s2
  float v36; // r0
  float *v37; // r1
  unsigned int v38; // r4
  int v39; // r0
  int v40; // r1
  int v41; // r1
  int v42; // r0
  int v43; // r0
  int v44; // t1
  float v45; // s2
  float v46; // r0
  float *v47; // r1
  unsigned int v48; // r4
  int v49; // r0
  int v50; // r2
  int v51; // r1
  int v52; // r1
  int v53; // t1
  float v54; // s2
  float v55; // r0
  float *v56; // r1
  unsigned int v57; // r4
  int v58; // r0
  int v59; // r2
  int v60; // r1
  int v61; // r1
  int v62; // t1
  float v63; // s20
  float v64; // r0
  float *v65; // r1
  unsigned int v66; // r4
  int v67; // r0
  int v68; // r1
  int v69; // r1
  int v70; // r0
  int v71; // r0
  int v72; // t1
  float v73; // s2
  float v74; // r0
  float *v75; // r1
  unsigned int v76; // r4
  int v77; // r0
  int v78; // r1
  int v79; // r1
  int v80; // r0
  int v81; // r0
  int v82; // t1
  float v83; // s20
  float v84; // r0
  float *v85; // r1
  unsigned int v86; // r4
  int v87; // r0
  int v88; // r2
  int v89; // r1
  int v90; // r1
  int v91; // t1
  float v92; // s2
  float v93; // r0
  float *v94; // r1
  unsigned int v95; // r4
  int v96; // r0
  int v97; // r2
  int v98; // r1
  int v99; // r1
  int v100; // t1
  float v101; // s2
  float v102; // r0
  float *v103; // r1
  unsigned int v104; // r4
  int v105; // r0
  int v106; // r1
  int v107; // r1
  int v108; // r0
  int v109; // r0
  int v110; // t1
  float v111; // s2
  float v112; // r0
  float *v113; // r1
  unsigned int v114; // r4
  int v115; // r0
  int v116; // r1
  int v117; // r1
  int v118; // r0
  int v119; // r0
  int v120; // t1
  float v121; // s2
  float v122; // r0
  float *v123; // r1
  unsigned int v124; // r4
  int v125; // r0
  int v126; // r1
  int v127; // r1
  int v128; // r0
  int v129; // r0
  int v130; // t1
  float v131; // s2
  float v132; // r0
  float *v133; // r1
  unsigned int v134; // r4
  int v135; // r0
  int v136; // r2
  int v137; // r1
  int v138; // r1
  int v139; // t1
  float v140; // s20
  float v141; // r0
  float *v142; // r1
  unsigned int v143; // r4
  int v144; // r0
  int v145; // r2
  int v146; // r1
  int v147; // r1
  int v148; // t1
  float v149; // s20
  float v150; // r0
  float *v151; // r1
  unsigned int v152; // r4
  int v153; // r0
  int v154; // r2
  int v155; // r1
  int v156; // r1
  int v157; // t1
  float v158; // s20
  float v159; // r0
  float *v160; // r1
  unsigned int v161; // r4
  int v162; // r0
  int v163; // r2
  int v164; // r1
  int v165; // r1
  int v166; // t1
  float v167; // s20
  float v168; // r0
  float *v169; // r1
  unsigned int v170; // r4
  int v171; // r0
  int v172; // r2
  int v173; // r1
  int v174; // r1
  int v175; // t1
  float v176; // s20
  float v177; // r0
  float *v178; // r1
  unsigned int v179; // r4
  int v180; // r0
  int v181; // r2
  int v182; // r1
  int v183; // r1
  int v184; // t1
  float v185; // s2
  float v186; // r0
  float *v187; // r1
  unsigned int v188; // r4
  int v189; // r0
  int v190; // r2
  int v191; // r1
  int v192; // r1
  int v193; // t1
  float v194; // s2
  float v195; // r0
  float *v196; // r1
  unsigned int v197; // r4
  int v198; // r0
  int v199; // r2
  int v200; // r1
  int v201; // r1
  int v202; // t1
  float v203; // s2
  float v204; // r0
  float *v205; // r1
  unsigned int v206; // r4
  int v207; // r0
  int v208; // r2
  int v209; // r1
  int v210; // r1
  int v211; // t1
  float v212; // s2
  float v213; // r0
  float *v214; // r1
  unsigned int v215; // r4
  int v216; // r0
  int v217; // r2
  int v218; // r1
  int v219; // r1
  int v220; // t1
  float v221; // s2
  float v222; // r0
  float *v223; // r1
  unsigned int v224; // r4
  int v225; // r0
  int v226; // r2
  int v227; // r1
  int v228; // r1
  int v229; // t1
  float v230; // s2
  float v231; // r0
  float *v232; // r1
  unsigned int v233; // r4
  int v234; // r0
  int v235; // r2
  int v236; // r1
  int v237; // r1
  int v238; // t1
  float v239; // s2
  float v240; // r0
  float *v241; // r1
  unsigned int v242; // r4
  int v243; // r0
  int v244; // r2
  int v245; // r1
  int v246; // r1
  int v247; // t1
  float v248; // s2
  float v249; // r0
  float *v250; // r1
  unsigned int v251; // r4
  int v252; // r0
  int v253; // r2
  int v254; // r1
  int v255; // r1
  int v256; // t1
  float v257; // s2
  float v258; // r0
  float *v259; // r1
  unsigned int v260; // r4
  int v261; // r0
  int v262; // r2
  int v263; // r0
  int v264; // r0
  int v265; // t1
  float v266; // s2
  float v267; // r0
  float *v268; // r1
  unsigned int v269; // r4
  int v270; // r0
  int v271; // r2
  int v272; // r0
  int v273; // r0
  int v274; // t1
  float v275; // s2
  float v276; // r0
  float *v277; // r1
  int v278; // r6
  int v279; // r11
  int v280; // r8
  int v281; // r10
  int *v282; // r9
  int v283; // r0
  int v284; // r2
  int v285; // r1
  int v286; // r1
  int v287; // t1
  float v288; // s16
  float v289; // r0
  float *v290; // r1
  int v291; // r0
  int v292; // r2
  void *v293; // r1
  float v294; // s16
  float v295; // r0
  float *v296; // r1
  unsigned int v297; // r2
  int v298; // r7
  int v299; // r2
  int v300; // r3
  int v301; // r4
  char *v302; // r1
  unsigned int v303; // r7
  int v304; // r9
  int *v305; // r11
  int v306; // r0
  int v307; // r2
  int v308; // r0
  int v309; // r12
  int v310; // r2
  __int64 v311; // d17
  _QWORD *v312; // r0
  unsigned int v313; // r10
  int v314; // r2
  int v315; // r0
  int v316; // r0
  unsigned int v317; // r9
  int v318; // r2
  int v319; // r0
  int v320; // r0
  unsigned int v321; // r10
  int v322; // r2
  int v323; // r0
  int v324; // r0
  unsigned int v325; // r9
  int v326; // r2
  int v327; // r0
  int v328; // r0
  unsigned int v329; // r10
  int v330; // r2
  int v331; // r0
  int v332; // r0
  unsigned int v333; // r9
  int v334; // r2
  int v335; // r0
  int v336; // r0
  unsigned int v337; // r10
  int v338; // r2
  int v339; // r0
  int v340; // r0
  unsigned int v341; // r9
  int v342; // r2
  int v343; // r0
  int v344; // r0
  unsigned int v345; // r10
  int v346; // r2
  int v347; // r0
  int v348; // r0
  unsigned int v349; // r9
  int v350; // r2
  int v351; // r0
  int v352; // r0
  unsigned int v353; // r10
  int v354; // r2
  int v355; // r0
  int v356; // r0
  unsigned int v357; // r9
  int v358; // r2
  int v359; // r0
  int v360; // r0
  unsigned int v361; // r10
  int v362; // r2
  int v363; // r0
  int v364; // r0
  unsigned int v365; // r9
  int v366; // r2
  int v367; // r0
  int v368; // r0
  unsigned int v369; // r10
  int v370; // r2
  int v371; // r0
  int v372; // r0
  unsigned int v373; // r9
  int v374; // r2
  int v375; // r0
  int v376; // r0
  unsigned int v377; // r10
  int v378; // r2
  int v379; // r0
  int v380; // r0
  unsigned int v381; // r9
  int v382; // r2
  int v383; // r0
  int v384; // r0
  unsigned int v385; // r10
  int v386; // r2
  int v387; // r0
  int v388; // r0
  unsigned int v389; // r9
  int v390; // r2
  int v391; // r0
  int v392; // r0
  unsigned int v393; // r10
  int v394; // r2
  int v395; // r0
  int v396; // r0
  unsigned int v397; // r9
  int v398; // r2
  int v399; // r0
  int v400; // r0
  unsigned int v401; // r10
  int v402; // r2
  int v403; // r0
  int v404; // r0
  unsigned int v405; // r9
  int v406; // r2
  int v407; // r0
  int v408; // r0
  unsigned int v409; // r10
  int v410; // r2
  int v411; // r0
  int v412; // r0
  unsigned int v413; // r9
  int v414; // r2
  int v415; // r0
  int v416; // r0
  int v417; // r10
  int v418; // r0
  int v419; // r0
  int v420; // r0
  void *v421; // r1
  int v422; // r2
  int v423; // r1
  int v424; // r0
  int v425; // r9
  int v426; // r11
  int v427; // r8
  unsigned int v428; // r10
  int *v429; // r7
  int v430; // r1
  int v431; // r0
  int v432; // r0
  int v433; // r2
  _DWORD *v434; // r0
  unsigned int *v435; // r1
  unsigned int v436; // r5
  bool v437; // cf
  __int64 v438; // r4
  int v439; // r2
  unsigned int v440; // kr00_4
  int v441; // r0
  int v442; // r0
  int v443; // r1
  int v444; // r1
  int v445; // r0
  int v447; // [sp+Ch] [bp-21Ch]
  int *v448; // [sp+10h] [bp-218h]
  int *v449; // [sp+10h] [bp-218h]
  int v453; // [sp+28h] [bp-200h] BYREF
  int v454; // [sp+2Ch] [bp-1FCh] BYREF
  int v455; // [sp+30h] [bp-1F8h] BYREF
  unsigned __int16 v456; // [sp+36h] [bp-1F2h] BYREF
  int v457; // [sp+38h] [bp-1F0h] BYREF
  int v458; // [sp+3Ch] [bp-1ECh] BYREF
  int v459; // [sp+40h] [bp-1E8h] BYREF
  __int16 v460; // [sp+46h] [bp-1E2h] BYREF
  int v461; // [sp+48h] [bp-1E0h] BYREF
  int v462; // [sp+4Ch] [bp-1DCh] BYREF
  int v463; // [sp+50h] [bp-1D8h] BYREF
  int v464; // [sp+54h] [bp-1D4h] BYREF
  int v465; // [sp+58h] [bp-1D0h] BYREF
  int v466; // [sp+5Ch] [bp-1CCh] BYREF
  int v467; // [sp+60h] [bp-1C8h] BYREF
  int v468; // [sp+64h] [bp-1C4h] BYREF
  int v469; // [sp+68h] [bp-1C0h] BYREF
  int v470; // [sp+6Ch] [bp-1BCh] BYREF
  int v471; // [sp+70h] [bp-1B8h] BYREF
  int v472; // [sp+74h] [bp-1B4h] BYREF
  int v473; // [sp+78h] [bp-1B0h] BYREF
  int v474; // [sp+7Ch] [bp-1ACh] BYREF
  int v475; // [sp+80h] [bp-1A8h] BYREF
  int v476; // [sp+84h] [bp-1A4h] BYREF
  int v477; // [sp+88h] [bp-1A0h] BYREF
  int v478; // [sp+8Ch] [bp-19Ch] BYREF
  int v479; // [sp+90h] [bp-198h] BYREF
  int v480; // [sp+94h] [bp-194h] BYREF
  int v481; // [sp+98h] [bp-190h] BYREF
  int v482; // [sp+9Ch] [bp-18Ch] BYREF
  int v483; // [sp+A0h] [bp-188h] BYREF
  int v484; // [sp+A4h] [bp-184h] BYREF
  int v485; // [sp+A8h] [bp-180h] BYREF
  int v486; // [sp+ACh] [bp-17Ch] BYREF
  int v487; // [sp+B0h] [bp-178h] BYREF
  int v488; // [sp+B4h] [bp-174h] BYREF
  int v489; // [sp+B8h] [bp-170h] BYREF
  int v490; // [sp+BCh] [bp-16Ch] BYREF
  int v491; // [sp+C0h] [bp-168h] BYREF
  int v492; // [sp+C4h] [bp-164h] BYREF
  int v493; // [sp+C8h] [bp-160h] BYREF
  int v494; // [sp+CCh] [bp-15Ch] BYREF
  int v495; // [sp+D0h] [bp-158h] BYREF
  int v496; // [sp+D4h] [bp-154h] BYREF
  int v497; // [sp+D8h] [bp-150h] BYREF
  int v498; // [sp+DCh] [bp-14Ch] BYREF
  int v499; // [sp+E0h] [bp-148h] BYREF
  int v500; // [sp+E4h] [bp-144h] BYREF
  int v501; // [sp+E8h] [bp-140h] BYREF
  int v502; // [sp+ECh] [bp-13Ch] BYREF
  int v503; // [sp+F0h] [bp-138h] BYREF
  int v504; // [sp+F4h] [bp-134h] BYREF
  int v505; // [sp+F8h] [bp-130h] BYREF
  int v506; // [sp+FCh] [bp-12Ch] BYREF
  int v507; // [sp+100h] [bp-128h] BYREF
  int v508; // [sp+104h] [bp-124h] BYREF
  int v509; // [sp+108h] [bp-120h] BYREF
  int v510; // [sp+10Ch] [bp-11Ch] BYREF
  int v511; // [sp+110h] [bp-118h] BYREF
  int v512; // [sp+114h] [bp-114h] BYREF
  int v513; // [sp+118h] [bp-110h] BYREF
  int v514; // [sp+11Ch] [bp-10Ch] BYREF
  int v515; // [sp+120h] [bp-108h] BYREF
  int v516; // [sp+124h] [bp-104h] BYREF
  int v517; // [sp+128h] [bp-100h] BYREF
  int v518; // [sp+12Ch] [bp-FCh] BYREF
  int v519; // [sp+130h] [bp-F8h] BYREF
  int v520; // [sp+134h] [bp-F4h] BYREF
  int v521; // [sp+138h] [bp-F0h] BYREF
  int v522; // [sp+13Ch] [bp-ECh] BYREF
  int v523; // [sp+140h] [bp-E8h] BYREF
  int v524; // [sp+144h] [bp-E4h] BYREF
  int v525; // [sp+148h] [bp-E0h] BYREF
  float v526; // [sp+14Ch] [bp-DCh] BYREF
  float v527; // [sp+150h] [bp-D8h] BYREF
  int v528; // [sp+154h] [bp-D4h] BYREF
  int v529; // [sp+158h] [bp-D0h] BYREF
  float v530; // [sp+15Ch] [bp-CCh] BYREF
  float v531; // [sp+160h] [bp-C8h] BYREF
  int v532; // [sp+164h] [bp-C4h] BYREF
  int v533; // [sp+168h] [bp-C0h] BYREF
  int v534; // [sp+16Ch] [bp-BCh] BYREF
  int v535; // [sp+170h] [bp-B8h] BYREF
  int v536; // [sp+174h] [bp-B4h] BYREF
  int v537; // [sp+178h] [bp-B0h] BYREF
  int v538; // [sp+17Ch] [bp-ACh] BYREF
  int v539; // [sp+180h] [bp-A8h] BYREF
  int v540; // [sp+184h] [bp-A4h] BYREF
  int v541; // [sp+188h] [bp-A0h] BYREF
  int v542; // [sp+18Ch] [bp-9Ch] BYREF
  float v543; // [sp+190h] [bp-98h] BYREF
  float v544; // [sp+194h] [bp-94h] BYREF
  int v545; // [sp+198h] [bp-90h] BYREF
  int v546; // [sp+19Ch] [bp-8Ch] BYREF
  float v547; // [sp+1A0h] [bp-88h] BYREF
  float v548; // [sp+1A4h] [bp-84h] BYREF
  int v549; // [sp+1A8h] [bp-80h] BYREF
  int v550; // [sp+1ACh] [bp-7Ch] BYREF
  int v551; // [sp+1B0h] [bp-78h] BYREF
  int v552; // [sp+1B4h] [bp-74h] BYREF
  int v553; // [sp+1B8h] [bp-70h] BYREF
  int v554; // [sp+1BCh] [bp-6Ch] BYREF
  int v555; // [sp+1C0h] [bp-68h] BYREF
  int v556; // [sp+1C4h] [bp-64h] BYREF
  int v557; // [sp+1C8h] [bp-60h] BYREF
  int v558; // [sp+1CCh] [bp-5Ch] BYREF
  int v559; // [sp+1D0h] [bp-58h] BYREF
  int v560; // [sp+1D4h] [bp-54h] BYREF
  int v561; // [sp+1D8h] [bp-50h] BYREF
  int v562; // [sp+1DCh] [bp-4Ch] BYREF
  int v563; // [sp+1E0h] [bp-48h] BYREF
  int v564; // [sp+1E4h] [bp-44h] BYREF

  v447 = *a3;
  v5 = rgl_cur_msec[0];
  if ( (byte_42F7A0 & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_42F7A0) )
  {
    off_3FEA50 = 0;
    dword_42F794 = 0;
    _cxa_guard_release((__guard *)&byte_42F7A0);
  }
  off_3FEA50 = 0;
  dword_42F794 = 0;
  v563 = 0;
  v562 = -991146299 * (((int)off_1777B54 - dword_1777B50) >> 2);
  Network_manager::ensure_server_player_table_size((Network_manager *)network_manager, a3, &v563, &v562);
  v561 = -991146299 * (((int)off_1777B54 - dword_1777B50) >> 2) / (unsigned int)off_7B9424;
  Network_manager::ensure_server_player_agent_data_size((Network_manager *)network_manager, a3, &v561);
  v560 = 0;
  if ( off_1777B54 != (_UNKNOWN *)dword_1777B50 )
  {
    v6 = 0;
    v7 = (char *)multiplayer_data + v447 * (_DWORD)&stru_101D8;
    v448 = (int *)(v7 + 62252);
    v8 = (int *)(v7 + 62204);
    do
    {
      *(_BYTE *)(*v8 + 192 * v6 + 8) = 0;
      v9 = *v8 + 192 * v6;
      if ( !*(_DWORD *)(v9 + 24) )
        rglString::operator=((_DWORD *)(v9 + 12), "position");
      v10 = *v448;
      if ( *v448 != v560 )
      {
        if ( v10 < 0
          || *(_DWORD *)(cur_mission + 8) <= v10
          || (v11 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v11 + 4))
          || *(_DWORD *)(v11 + 272) != v560 )
        {
          v12 = *v8 + 192 * v6;
          if ( *(_DWORD *)(v12 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v6 + 48) )
          {
            v14 = *(_DWORD *)(v12 + 176);
            v13 = v12 + 176;
            if ( !(v14 | *(_DWORD *)(v13 + 4)) )
              *(_QWORD *)v13 = v5;
            v15 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            priority_multiplier = Server_player_data_cell::get_priority_multiplier(
                                    (Server_player_data_cell *)(*v8 + 192 * v6),
                                    *(_DWORD *)(dword_1777B50 + 52 * v6 + 48));
            v17 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v17[10001] = (float)(v15 * 95.0) * priority_multiplier;
            *((_DWORD *)v17 + 10002) = 39;
            v17[10003] = 0.0;
            *((_DWORD *)v17 + 10004) = v6;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v18 = v6 + 1;
      *(_BYTE *)(*v8 + 192 * (v6 + 1) + 8) = 0;
      v19 = *v8 + 192 * (v6 + 1);
      if ( !*(_DWORD *)(v19 + 24) )
        rglString::operator=((_DWORD *)(v19 + 12), "movement_dirf");
      v20 = *v448;
      if ( *v448 != v560 )
      {
        if ( v20 < 0
          || *(_DWORD *)(cur_mission + 8) <= v20
          || (v21 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v21 + 4))
          || *(_DWORD *)(v21 + 272) != v560 )
        {
          v22 = *v8 + 192 * (v6 + 1);
          if ( *(_DWORD *)(v22 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v18 + 48) )
          {
            v24 = *(_DWORD *)(v22 + 176);
            v23 = v22 + 176;
            if ( !(v24 | *(_DWORD *)(v23 + 4)) )
              *(_QWORD *)v23 = v5;
            v25 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v26 = Server_player_data_cell::get_priority_multiplier(
                    (Server_player_data_cell *)(*v8 + 192 * (v6 + 1)),
                    *(_DWORD *)(dword_1777B50 + 52 * v18 + 48));
            v27 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v27[10001] = (float)(v25 * 90.0) * v26;
            *((_DWORD *)v27 + 10002) = 15;
            v27[10003] = 0.0;
            *((_DWORD *)v27 + 10004) = v18;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v28 = v6 + 2;
      *(_BYTE *)(*v8 + 192 * (v6 + 2) + 8) = 0;
      v29 = *v8 + 192 * (v6 + 2);
      if ( !*(_DWORD *)(v29 + 24) )
        rglString::operator=((_DWORD *)(v29 + 12), "speed.y");
      v30 = *v448;
      if ( *v448 != v560 )
      {
        if ( v30 < 0
          || *(_DWORD *)(cur_mission + 8) <= v30
          || (v31 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v31 + 4))
          || *(_DWORD *)(v31 + 272) != v560 )
        {
          v32 = *v8 + 192 * (v6 + 2);
          if ( *(_DWORD *)(v32 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v28 + 48) )
          {
            v34 = *(_DWORD *)(v32 + 176);
            v33 = v32 + 176;
            if ( !(v34 | *(_DWORD *)(v33 + 4)) )
              *(_QWORD *)v33 = v5;
            v35 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v36 = Server_player_data_cell::get_priority_multiplier(
                    (Server_player_data_cell *)(*v8 + 192 * (v6 + 2)),
                    *(_DWORD *)(dword_1777B50 + 52 * v28 + 48));
            v37 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v37[10001] = (float)(v35 * 80.0) * v36;
            *((_DWORD *)v37 + 10002) = 15;
            v37[10003] = 0.0;
            *((_DWORD *)v37 + 10004) = v28;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v38 = v6 + 3;
      *(_BYTE *)(*v8 + 192 * (v6 + 3) + 8) = 0;
      v39 = *v8 + 192 * (v6 + 3);
      if ( !*(_DWORD *)(v39 + 24) )
        rglString::operator=((_DWORD *)(v39 + 12), "walk_state");
      v40 = *v448;
      if ( *v448 != v560 )
      {
        if ( v40 < 0
          || *(_DWORD *)(cur_mission + 8) <= v40
          || (v41 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v41 + 4))
          || *(_DWORD *)(v41 + 272) != v560 )
        {
          v42 = *v8 + 192 * (v6 + 3);
          if ( *(_DWORD *)(v42 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v38 + 48) )
          {
            v44 = *(_DWORD *)(v42 + 176);
            v43 = v42 + 176;
            if ( !(v44 | *(_DWORD *)(v43 + 4)) )
              *(_QWORD *)v43 = v5;
            v45 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v46 = Server_player_data_cell::get_priority_multiplier(
                    (Server_player_data_cell *)(*v8 + 192 * (v6 + 3)),
                    *(_DWORD *)(dword_1777B50 + 52 * v38 + 48));
            v47 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v47[10001] = (float)(v45 * 100.0) * v46;
            *((_DWORD *)v47 + 10002) = 13;
            v47[10003] = 0.0;
            *((_DWORD *)v47 + 10004) = v38;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v48 = v6 + 4;
      *(_BYTE *)(*v8 + 192 * (v6 + 4) + 8) = 0;
      v49 = *v8;
      v50 = *v8 + 192 * (v6 + 4);
      if ( !*(_DWORD *)(v50 + 24) )
      {
        rglString::operator=((_DWORD *)(v50 + 12), "action_channels[0].next_action");
        v49 = *v8;
      }
      v51 = v49 + 192 * (v6 + 4);
      if ( *(_DWORD *)(v51 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v48 + 48) )
      {
        v53 = *(_DWORD *)(v51 + 176);
        v52 = v51 + 176;
        if ( !(v53 | *(_DWORD *)(v52 + 4)) )
          *(_QWORD *)v52 = v5;
        v54 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v55 = Server_player_data_cell::get_priority_multiplier(
                (Server_player_data_cell *)(*v8 + 192 * (v6 + 4)),
                *(_DWORD *)(dword_1777B50 + 52 * v48 + 48));
        v56 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v56[10001] = (float)(v54 * 50.0) * v55;
        *((_DWORD *)v56 + 10002) = 15;
        v56[10003] = 0.0;
        *((_DWORD *)v56 + 10004) = v48;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v49 = *v8;
      }
      v57 = v6 + 5;
      *(_BYTE *)(v49 + 192 * (v6 + 5) + 8) = 0;
      v58 = *v8;
      v59 = *v8 + 192 * (v6 + 5);
      if ( !*(_DWORD *)(v59 + 24) )
      {
        rglString::operator=((_DWORD *)(v59 + 12), "action_channels[1].next_action");
        v58 = *v8;
      }
      v60 = v58 + 192 * (v6 + 5);
      if ( *(_DWORD *)(v60 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v57 + 48) )
      {
        v62 = *(_DWORD *)(v60 + 176);
        v61 = v60 + 176;
        if ( !(v62 | *(_DWORD *)(v61 + 4)) )
          *(_QWORD *)v61 = v5;
        v63 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 10.0;
        v64 = Server_player_data_cell::get_priority_multiplier(
                (Server_player_data_cell *)(*v8 + 192 * (v6 + 5)),
                *(_DWORD *)(dword_1777B50 + 52 * v57 + 48));
        v65 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v65[10001] = v63 * v64;
        *((_DWORD *)v65 + 10002) = 15;
        v65[10003] = 0.0;
        *((_DWORD *)v65 + 10004) = v57;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v58 = *v8;
      }
      v66 = v6 + 6;
      *(_BYTE *)(v58 + 192 * (v6 + 6) + 8) = 0;
      v67 = *v8 + 192 * (v6 + 6);
      if ( !*(_DWORD *)(v67 + 24) )
        rglString::operator=((_DWORD *)(v67 + 12), "control.look_dirf");
      v68 = *v448;
      if ( *v448 != v560 )
      {
        if ( v68 < 0
          || *(_DWORD *)(cur_mission + 8) <= v68
          || (v69 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v69 + 4))
          || *(_DWORD *)(v69 + 272) != v560 )
        {
          v70 = *v8 + 192 * (v6 + 6);
          if ( *(_DWORD *)(v70 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v66 + 48) )
          {
            v72 = *(_DWORD *)(v70 + 176);
            v71 = v70 + 176;
            if ( !(v72 | *(_DWORD *)(v71 + 4)) )
              *(_QWORD *)v71 = v5;
            v73 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v74 = Server_player_data_cell::get_priority_multiplier(
                    (Server_player_data_cell *)(*v8 + 192 * (v6 + 6)),
                    *(_DWORD *)(dword_1777B50 + 52 * v66 + 48));
            v75 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v75[10001] = (float)(v73 * 90.0) * v74;
            *((_DWORD *)v75 + 10002) = 15;
            v75[10003] = 0.0;
            *((_DWORD *)v75 + 10004) = v66;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v76 = v6 + 7;
      *(_BYTE *)(*v8 + 192 * (v6 + 7) + 8) = 0;
      v77 = *v8 + 192 * (v6 + 7);
      if ( !*(_DWORD *)(v77 + 24) )
        rglString::operator=((_DWORD *)(v77 + 12), "control.look_dir.z");
      v78 = *v448;
      if ( *v448 != v560 )
      {
        if ( v78 < 0
          || *(_DWORD *)(cur_mission + 8) <= v78
          || (v79 = 24240 * (*v448 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v79 + 4))
          || *(_DWORD *)(v79 + 272) != v560 )
        {
          v80 = *v8 + 192 * (v6 + 7);
          if ( *(_DWORD *)(v80 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v76 + 48) )
          {
            v82 = *(_DWORD *)(v80 + 176);
            v81 = v80 + 176;
            if ( !(v82 | *(_DWORD *)(v81 + 4)) )
              *(_QWORD *)v81 = v5;
            v83 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 10.0;
            v84 = Server_player_data_cell::get_priority_multiplier(
                    (Server_player_data_cell *)(*v8 + 192 * (v6 + 7)),
                    *(_DWORD *)(dword_1777B50 + 52 * v76 + 48));
            v85 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v85[10001] = v83 * v84;
            *((_DWORD *)v85 + 10002) = 14;
            v85[10003] = 0.0;
            *((_DWORD *)v85 + 10004) = v76;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v86 = v6 + 8;
      *(_BYTE *)(*v8 + 192 * (v6 + 8) + 8) = 0;
      v87 = *v8;
      v88 = *v8 + 192 * (v6 + 8);
      if ( !*(_DWORD *)(v88 + 24) )
      {
        rglString::operator=((_DWORD *)(v88 + 12), "wielded_item[0]");
        v87 = *v8;
      }
      v89 = v87 + 192 * (v6 + 8);
      if ( *(_DWORD *)(v89 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v86 + 48) )
      {
        v91 = *(_DWORD *)(v89 + 176);
        v90 = v89 + 176;
        if ( !(v91 | *(_DWORD *)(v90 + 4)) )
          *(_QWORD *)v90 = v5;
        v92 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v93 = Server_player_data_cell::get_priority_multiplier(
                (Server_player_data_cell *)(*v8 + 192 * (v6 + 8)),
                *(_DWORD *)(dword_1777B50 + 52 * v86 + 48));
        v94 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v94[10001] = (float)(v92 * 150.0) * v93;
        *((_DWORD *)v94 + 10002) = 8;
        v94[10003] = 0.0;
        *((_DWORD *)v94 + 10004) = v86;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v87 = *v8;
      }
      v95 = v6 + 9;
      *(_BYTE *)(v87 + 192 * (v6 + 9) + 8) = 0;
      v96 = *v8;
      v97 = *v8 + 192 * (v6 + 9);
      if ( !*(_DWORD *)(v97 + 24) )
      {
        rglString::operator=((_DWORD *)(v97 + 12), "wielded_item[1]");
        v96 = *v8;
      }
      v98 = v96 + 192 * (v6 + 9);
      if ( *(_DWORD *)(v98 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v95 + 48) )
      {
        v100 = *(_DWORD *)(v98 + 176);
        v99 = v98 + 176;
        if ( !(v100 | *(_DWORD *)(v99 + 4)) )
          *(_QWORD *)v99 = v5;
        v101 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v102 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 9)),
                 *(_DWORD *)(dword_1777B50 + 52 * v95 + 48));
        v103 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v103[10001] = (float)(v101 * 150.0) * v102;
        *((_DWORD *)v103 + 10002) = 8;
        v103[10003] = 0.0;
        *((_DWORD *)v103 + 10004) = v95;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v96 = *v8;
      }
      v104 = v6 + 10;
      *(_BYTE *)(v96 + 192 * (v6 + 10) + 8) = 0;
      v105 = *v8 + 192 * (v6 + 10);
      if ( !*(_DWORD *)(v105 + 24) )
        rglString::operator=((_DWORD *)(v105 + 12), "acceleration_state");
      v106 = *v448;
      if ( *v448 != v560 )
      {
        if ( v106 < 0
          || *(_DWORD *)(cur_mission + 8) <= v106
          || (v107 = 24240 * (*v448 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v107 + 4))
          || *(_DWORD *)(v107 + 272) != v560 )
        {
          v108 = *v8 + 192 * (v6 + 10);
          if ( *(_DWORD *)(v108 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v104 + 48) )
          {
            v110 = *(_DWORD *)(v108 + 176);
            v109 = v108 + 176;
            if ( !(v110 | *(_DWORD *)(v109 + 4)) )
              *(_QWORD *)v109 = v5;
            v111 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v112 = Server_player_data_cell::get_priority_multiplier(
                     (Server_player_data_cell *)(*v8 + 192 * (v6 + 10)),
                     *(_DWORD *)(dword_1777B50 + 52 * v104 + 48));
            v113 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v113[10001] = (float)(v111 * 100.0) * v112;
            *((_DWORD *)v113 + 10002) = 7;
            v113[10003] = 0.0;
            *((_DWORD *)v113 + 10004) = v104;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v114 = v6 + 11;
      *(_BYTE *)(*v8 + 192 * (v6 + 11) + 8) = 0;
      v115 = *v8 + 192 * (v6 + 11);
      if ( !*(_DWORD *)(v115 + 24) )
        rglString::operator=((_DWORD *)(v115 + 12), "strafe_state");
      v116 = *v448;
      if ( *v448 != v560 )
      {
        if ( v116 < 0
          || *(_DWORD *)(cur_mission + 8) <= v116
          || (v117 = 24240 * (*v448 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v117 + 4))
          || *(_DWORD *)(v117 + 272) != v560 )
        {
          v118 = *v8 + 192 * (v6 + 11);
          if ( *(_DWORD *)(v118 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v114 + 48) )
          {
            v120 = *(_DWORD *)(v118 + 176);
            v119 = v118 + 176;
            if ( !(v120 | *(_DWORD *)(v119 + 4)) )
              *(_QWORD *)v119 = v5;
            v121 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v122 = Server_player_data_cell::get_priority_multiplier(
                     (Server_player_data_cell *)(*v8 + 192 * (v6 + 11)),
                     *(_DWORD *)(dword_1777B50 + 52 * v114 + 48));
            v123 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v123[10001] = (float)(v121 * 100.0) * v122;
            *((_DWORD *)v123 + 10002) = 7;
            v123[10003] = 0.0;
            *((_DWORD *)v123 + 10004) = v114;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v124 = v6 + 12;
      *(_BYTE *)(*v8 + 192 * (v6 + 12) + 8) = 0;
      v125 = *v8 + 192 * (v6 + 12);
      if ( !*(_DWORD *)(v125 + 24) )
        rglString::operator=((_DWORD *)(v125 + 12), "horse_turn_state");
      v126 = *v448;
      if ( *v448 != v560 )
      {
        if ( v126 < 0
          || *(_DWORD *)(cur_mission + 8) <= v126
          || (v127 = 24240 * (*v448 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v448 >> 2) & 0x3FFFFFFC)),
              !*(_DWORD *)(v127 + 4))
          || *(_DWORD *)(v127 + 272) != v560 )
        {
          v128 = *v8 + 192 * (v6 + 12);
          if ( *(_DWORD *)(v128 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v124 + 48) )
          {
            v130 = *(_DWORD *)(v128 + 176);
            v129 = v128 + 176;
            if ( !(v130 | *(_DWORD *)(v129 + 4)) )
              *(_QWORD *)v129 = v5;
            v131 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
            v132 = Server_player_data_cell::get_priority_multiplier(
                     (Server_player_data_cell *)(*v8 + 192 * (v6 + 12)),
                     *(_DWORD *)(dword_1777B50 + 52 * v124 + 48));
            v133 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
            v133[10001] = (float)(v131 * 100.0) * v132;
            *((_DWORD *)v133 + 10002) = 8;
            v133[10003] = 0.0;
            *((_DWORD *)v133 + 10004) = v124;
            off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
          }
        }
      }
      v134 = v6 + 13;
      *(_BYTE *)(*v8 + 192 * (v6 + 13) + 8) = 0;
      v135 = *v8;
      v136 = *v8 + 192 * (v6 + 13);
      if ( !*(_DWORD *)(v136 + 24) )
      {
        rglString::operator=((_DWORD *)(v136 + 12), "hit_points_int");
        v135 = *v8;
      }
      v137 = v135 + 192 * (v6 + 13);
      if ( *(_DWORD *)(v137 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v134 + 48) )
      {
        v139 = *(_DWORD *)(v137 + 176);
        v138 = v137 + 176;
        if ( !(v139 | *(_DWORD *)(v138 + 4)) )
          *(_QWORD *)v138 = v5;
        v140 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 10.0;
        v141 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 13)),
                 *(_DWORD *)(dword_1777B50 + 52 * v134 + 48));
        v142 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v142[10001] = v140 * v141;
        *((_DWORD *)v142 + 10002) = 16;
        v142[10003] = 0.0;
        *((_DWORD *)v142 + 10004) = v134;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v135 = *v8;
      }
      v143 = v6 + 14;
      *(_BYTE *)(v135 + 192 * (v6 + 14) + 8) = 0;
      v144 = *v8;
      v145 = *v8 + 192 * (v6 + 14);
      if ( !*(_DWORD *)(v145 + 24) )
      {
        rglString::operator=((_DWORD *)(v145 + 12), "items[0].item_flags");
        v144 = *v8;
      }
      v146 = v144 + 192 * (v6 + 14);
      if ( *(_DWORD *)(v146 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v143 + 48) )
      {
        v148 = *(_DWORD *)(v146 + 176);
        v147 = v146 + 176;
        if ( !(v148 | *(_DWORD *)(v147 + 4)) )
          *(_QWORD *)v147 = v5;
        v149 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 30.0;
        v150 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 14)),
                 *(_DWORD *)(dword_1777B50 + 52 * v143 + 48));
        v151 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v151[10001] = v149 * v150;
        *((_DWORD *)v151 + 10002) = 37;
        v151[10003] = 0.0;
        *((_DWORD *)v151 + 10004) = v143;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v144 = *v8;
      }
      v152 = v6 + 15;
      *(_BYTE *)(v144 + 192 * (v6 + 15) + 8) = 0;
      v153 = *v8;
      v154 = *v8 + 192 * (v6 + 15);
      if ( !*(_DWORD *)(v154 + 24) )
      {
        rglString::operator=((_DWORD *)(v154 + 12), "items[1].item_flags");
        v153 = *v8;
      }
      v155 = v153 + 192 * (v6 + 15);
      if ( *(_DWORD *)(v155 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v152 + 48) )
      {
        v157 = *(_DWORD *)(v155 + 176);
        v156 = v155 + 176;
        if ( !(v157 | *(_DWORD *)(v156 + 4)) )
          *(_QWORD *)v156 = v5;
        v158 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 30.0;
        v159 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 15)),
                 *(_DWORD *)(dword_1777B50 + 52 * v152 + 48));
        v160 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v160[10001] = v158 * v159;
        *((_DWORD *)v160 + 10002) = 37;
        v160[10003] = 0.0;
        *((_DWORD *)v160 + 10004) = v152;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v153 = *v8;
      }
      v161 = v6 + 16;
      *(_BYTE *)(v153 + 192 * (v6 + 16) + 8) = 0;
      v162 = *v8;
      v163 = *v8 + 192 * (v6 + 16);
      if ( !*(_DWORD *)(v163 + 24) )
      {
        rglString::operator=((_DWORD *)(v163 + 12), "items[2].item_flags");
        v162 = *v8;
      }
      v164 = v162 + 192 * (v6 + 16);
      if ( *(_DWORD *)(v164 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v161 + 48) )
      {
        v166 = *(_DWORD *)(v164 + 176);
        v165 = v164 + 176;
        if ( !(v166 | *(_DWORD *)(v165 + 4)) )
          *(_QWORD *)v165 = v5;
        v167 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 30.0;
        v168 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 16)),
                 *(_DWORD *)(dword_1777B50 + 52 * v161 + 48));
        v169 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v169[10001] = v167 * v168;
        *((_DWORD *)v169 + 10002) = 37;
        v169[10003] = 0.0;
        *((_DWORD *)v169 + 10004) = v161;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v162 = *v8;
      }
      v170 = v6 + 17;
      *(_BYTE *)(v162 + 192 * (v6 + 17) + 8) = 0;
      v171 = *v8;
      v172 = *v8 + 192 * (v6 + 17);
      if ( !*(_DWORD *)(v172 + 24) )
      {
        rglString::operator=((_DWORD *)(v172 + 12), "items[3].item_flags");
        v171 = *v8;
      }
      v173 = v171 + 192 * (v6 + 17);
      if ( *(_DWORD *)(v173 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v170 + 48) )
      {
        v175 = *(_DWORD *)(v173 + 176);
        v174 = v173 + 176;
        if ( !(v175 | *(_DWORD *)(v174 + 4)) )
          *(_QWORD *)v174 = v5;
        v176 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3)) * 30.0;
        v177 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 17)),
                 *(_DWORD *)(dword_1777B50 + 52 * v170 + 48));
        v178 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v178[10001] = v176 * v177;
        *((_DWORD *)v178 + 10002) = 37;
        v178[10003] = 0.0;
        *((_DWORD *)v178 + 10004) = v170;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v171 = *v8;
      }
      v179 = v6 + 18;
      *(_BYTE *)(v171 + 192 * (v6 + 18) + 8) = 0;
      v180 = *v8;
      v181 = *v8 + 192 * (v6 + 18);
      if ( !*(_DWORD *)(v181 + 24) )
      {
        rglString::operator=((_DWORD *)(v181 + 12), "items[0].id");
        v180 = *v8;
      }
      v182 = v180 + 192 * (v6 + 18);
      if ( *(_DWORD *)(v182 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v179 + 48) )
      {
        v184 = *(_DWORD *)(v182 + 176);
        v183 = v182 + 176;
        if ( !(v184 | *(_DWORD *)(v183 + 4)) )
          *(_QWORD *)v183 = v5;
        v185 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v186 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 18)),
                 *(_DWORD *)(dword_1777B50 + 52 * v179 + 48));
        v187 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v187[10001] = (float)(v185 * 200.0) * v186;
        *((_DWORD *)v187 + 10002) = 19;
        v187[10003] = 0.0;
        *((_DWORD *)v187 + 10004) = v179;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v180 = *v8;
      }
      v188 = v6 + 19;
      *(_BYTE *)(v180 + 192 * (v6 + 19) + 8) = 0;
      v189 = *v8;
      v190 = *v8 + 192 * (v6 + 19);
      if ( !*(_DWORD *)(v190 + 24) )
      {
        rglString::operator=((_DWORD *)(v190 + 12), "items[1].id");
        v189 = *v8;
      }
      v191 = v189 + 192 * (v6 + 19);
      if ( *(_DWORD *)(v191 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v188 + 48) )
      {
        v193 = *(_DWORD *)(v191 + 176);
        v192 = v191 + 176;
        if ( !(v193 | *(_DWORD *)(v192 + 4)) )
          *(_QWORD *)v192 = v5;
        v194 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v195 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 19)),
                 *(_DWORD *)(dword_1777B50 + 52 * v188 + 48));
        v196 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v196[10001] = (float)(v194 * 200.0) * v195;
        *((_DWORD *)v196 + 10002) = 19;
        v196[10003] = 0.0;
        *((_DWORD *)v196 + 10004) = v188;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v189 = *v8;
      }
      v197 = v6 + 20;
      *(_BYTE *)(v189 + 192 * (v6 + 20) + 8) = 0;
      v198 = *v8;
      v199 = *v8 + 192 * (v6 + 20);
      if ( !*(_DWORD *)(v199 + 24) )
      {
        rglString::operator=((_DWORD *)(v199 + 12), "items[2].id");
        v198 = *v8;
      }
      v200 = v198 + 192 * (v6 + 20);
      if ( *(_DWORD *)(v200 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v197 + 48) )
      {
        v202 = *(_DWORD *)(v200 + 176);
        v201 = v200 + 176;
        if ( !(v202 | *(_DWORD *)(v201 + 4)) )
          *(_QWORD *)v201 = v5;
        v203 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v204 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 20)),
                 *(_DWORD *)(dword_1777B50 + 52 * v197 + 48));
        v205 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v205[10001] = (float)(v203 * 200.0) * v204;
        *((_DWORD *)v205 + 10002) = 19;
        v205[10003] = 0.0;
        *((_DWORD *)v205 + 10004) = v197;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v198 = *v8;
      }
      v206 = v6 + 21;
      *(_BYTE *)(v198 + 192 * (v6 + 21) + 8) = 0;
      v207 = *v8;
      v208 = *v8 + 192 * (v6 + 21);
      if ( !*(_DWORD *)(v208 + 24) )
      {
        rglString::operator=((_DWORD *)(v208 + 12), "items[3].id");
        v207 = *v8;
      }
      v209 = v207 + 192 * (v6 + 21);
      if ( *(_DWORD *)(v209 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v206 + 48) )
      {
        v211 = *(_DWORD *)(v209 + 176);
        v210 = v209 + 176;
        if ( !(v211 | *(_DWORD *)(v210 + 4)) )
          *(_QWORD *)v210 = v5;
        v212 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v213 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 21)),
                 *(_DWORD *)(dword_1777B50 + 52 * v206 + 48));
        v214 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v214[10001] = (float)(v212 * 200.0) * v213;
        *((_DWORD *)v214 + 10002) = 19;
        v214[10003] = 0.0;
        *((_DWORD *)v214 + 10004) = v206;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v207 = *v8;
      }
      v215 = v6 + 22;
      *(_BYTE *)(v207 + 192 * (v6 + 22) + 8) = 0;
      v216 = *v8;
      v217 = *v8 + 192 * (v6 + 22);
      if ( !*(_DWORD *)(v217 + 24) )
      {
        rglString::operator=((_DWORD *)(v217 + 12), "item_alternative_usages[0]");
        v216 = *v8;
      }
      v218 = v216 + 192 * (v6 + 22);
      if ( *(_DWORD *)(v218 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v215 + 48) )
      {
        v220 = *(_DWORD *)(v218 + 176);
        v219 = v218 + 176;
        if ( !(v220 | *(_DWORD *)(v219 + 4)) )
          *(_QWORD *)v219 = v5;
        v221 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v222 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 22)),
                 *(_DWORD *)(dword_1777B50 + 52 * v215 + 48));
        v223 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v223[10001] = (float)(v221 * 100.0) * v222;
        *((_DWORD *)v223 + 10002) = 6;
        v223[10003] = 0.0;
        *((_DWORD *)v223 + 10004) = v215;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v216 = *v8;
      }
      v224 = v6 + 23;
      *(_BYTE *)(v216 + 192 * (v6 + 23) + 8) = 0;
      v225 = *v8;
      v226 = *v8 + 192 * (v6 + 23);
      if ( !*(_DWORD *)(v226 + 24) )
      {
        rglString::operator=((_DWORD *)(v226 + 12), "item_alternative_usages[1]");
        v225 = *v8;
      }
      v227 = v225 + 192 * (v6 + 23);
      if ( *(_DWORD *)(v227 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v224 + 48) )
      {
        v229 = *(_DWORD *)(v227 + 176);
        v228 = v227 + 176;
        if ( !(v229 | *(_DWORD *)(v228 + 4)) )
          *(_QWORD *)v228 = v5;
        v230 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v231 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 23)),
                 *(_DWORD *)(dword_1777B50 + 52 * v224 + 48));
        v232 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v232[10001] = (float)(v230 * 100.0) * v231;
        *((_DWORD *)v232 + 10002) = 6;
        v232[10003] = 0.0;
        *((_DWORD *)v232 + 10004) = v224;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v225 = *v8;
      }
      v233 = v6 + 24;
      *(_BYTE *)(v225 + 192 * (v6 + 24) + 8) = 0;
      v234 = *v8;
      v235 = *v8 + 192 * (v6 + 24);
      if ( !*(_DWORD *)(v235 + 24) )
      {
        rglString::operator=((_DWORD *)(v235 + 12), "item_alternative_usages[2]");
        v234 = *v8;
      }
      v236 = v234 + 192 * (v6 + 24);
      if ( *(_DWORD *)(v236 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v233 + 48) )
      {
        v238 = *(_DWORD *)(v236 + 176);
        v237 = v236 + 176;
        if ( !(v238 | *(_DWORD *)(v237 + 4)) )
          *(_QWORD *)v237 = v5;
        v239 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v240 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 24)),
                 *(_DWORD *)(dword_1777B50 + 52 * v233 + 48));
        v241 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v241[10001] = (float)(v239 * 100.0) * v240;
        *((_DWORD *)v241 + 10002) = 6;
        v241[10003] = 0.0;
        *((_DWORD *)v241 + 10004) = v233;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v234 = *v8;
      }
      v242 = v6 + 25;
      *(_BYTE *)(v234 + 192 * (v6 + 25) + 8) = 0;
      v243 = *v8;
      v244 = *v8 + 192 * (v6 + 25);
      if ( !*(_DWORD *)(v244 + 24) )
      {
        rglString::operator=((_DWORD *)(v244 + 12), "item_alternative_usages[3]");
        v243 = *v8;
      }
      v245 = v243 + 192 * (v6 + 25);
      if ( *(_DWORD *)(v245 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v242 + 48) )
      {
        v247 = *(_DWORD *)(v245 + 176);
        v246 = v245 + 176;
        if ( !(v247 | *(_DWORD *)(v246 + 4)) )
          *(_QWORD *)v246 = v5;
        v248 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v249 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 25)),
                 *(_DWORD *)(dword_1777B50 + 52 * v242 + 48));
        v250 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v250[10001] = (float)(v248 * 100.0) * v249;
        *((_DWORD *)v250 + 10002) = 6;
        v250[10003] = 0.0;
        *((_DWORD *)v250 + 10004) = v242;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v243 = *v8;
      }
      v251 = v6 + 26;
      *(_BYTE *)(v243 + 192 * (v6 + 26) + 8) = 0;
      v252 = *v8;
      v253 = *v8 + 192 * (v6 + 26);
      if ( !*(_DWORD *)(v253 + 24) )
      {
        rglString::operator=((_DWORD *)(v253 + 12), "couched_lance_mode");
        v252 = *v8;
      }
      v254 = v252 + 192 * (v6 + 26);
      if ( *(_DWORD *)(v254 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v251 + 48) )
      {
        v256 = *(_DWORD *)(v254 + 176);
        v255 = v254 + 176;
        if ( !(v256 | *(_DWORD *)(v255 + 4)) )
          *(_QWORD *)v255 = v5;
        v257 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v258 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 26)),
                 *(_DWORD *)(dword_1777B50 + 52 * v251 + 48));
        v259 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v259[10001] = (float)(v257 * 100.0) * v258;
        *((_DWORD *)v259 + 10002) = 6;
        v259[10003] = 0.0;
        *((_DWORD *)v259 + 10004) = v251;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v252 = *v8;
      }
      v260 = v6 + 27;
      *(_BYTE *)(v252 + 192 * (v6 + 27) + 8) = 0;
      v261 = *v8;
      v262 = *v8 + 192 * (v6 + 27);
      if ( !*(_DWORD *)(v262 + 24) )
      {
        rglString::operator=((_DWORD *)(v262 + 12), "group_no");
        v261 = *v8;
      }
      v263 = v261 + 192 * (v6 + 27);
      if ( *(_DWORD *)(v263 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v260 + 48) )
      {
        v265 = *(_DWORD *)(v263 + 176);
        v264 = v263 + 176;
        if ( !(v265 | *(_DWORD *)(v264 + 4)) )
          *(_QWORD *)v264 = v5;
        v266 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
        v267 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v8 + 192 * (v6 + 27)),
                 *(_DWORD *)(dword_1777B50 + 52 * v260 + 48));
        v268 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v268[10001] = (float)(v266 * 100.0) * v267;
        *((_DWORD *)v268 + 10002) = 13;
        v268[10003] = 0.0;
        *((_DWORD *)v268 + 10004) = v260;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
      }
      if ( (int)off_7B9424 >= 29 )
      {
        v269 = v6 + 28;
        *(_BYTE *)(*v8 + 192 * (v6 + 28) + 8) = 0;
        v270 = *v8;
        v271 = *v8 + 192 * (v6 + 28);
        if ( !*(_DWORD *)(v271 + 24) )
        {
          rglString::operator=((_DWORD *)(v271 + 12), "crouch_mode");
          v270 = *v8;
        }
        v272 = v270 + 192 * (v6 + 28);
        if ( *(_DWORD *)(v272 + 4) < *(_DWORD *)(dword_1777B50 + 52 * v269 + 48) )
        {
          v274 = *(_DWORD *)(v272 + 176);
          v273 = v272 + 176;
          if ( !(v274 | *(_DWORD *)(v273 + 4)) )
            *(_QWORD *)v273 = v5;
          v275 = COERCE_FLOAT(Server_network::get_agent_priority_multiplier(a1, &v560, a3));
          v276 = Server_player_data_cell::get_priority_multiplier(
                   (Server_player_data_cell *)(*v8 + 192 * (v6 + 28)),
                   *(_DWORD *)(dword_1777B50 + 52 * v269 + 48));
          v277 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
          v277[10001] = (float)(v275 * 500.0) * v276;
          *((_DWORD *)v277 + 10002) = 6;
          v277[10003] = 0.0;
          *((_DWORD *)v277 + 10004) = v269;
          off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        }
      }
      ++v560;
      v6 += (unsigned int)off_7B9424;
    }
    while ( v6 < -991146299 * (((int)off_1777B54 - dword_1777B50) >> 2) );
  }
  v559 = 1;
  v558 = -991146299 * ((dword_1777B60 - (int)off_1777B5C) >> 2);
  v449 = a3;
  Network_manager::ensure_server_player_table_size((Network_manager *)network_manager, a3, &v559, &v558);
  v278 = 0;
  v557 = 0;
  if ( (_UNKNOWN *)dword_1777B60 != off_1777B5C )
  {
    v279 = 100;
    v280 = 368;
    v281 = 1;
    v282 = (int *)((char *)&multiplayer_data[15554] + v447 * (_DWORD)&stru_101D8);
    do
    {
      *(_BYTE *)(*v282 + v280 - 360) = 0;
      v283 = *v282;
      v284 = *v282 + v280;
      if ( !*(_DWORD *)(v284 - 344) )
      {
        rglString::operator=((_DWORD *)(v284 - 356), "score");
        v283 = *v282;
      }
      v285 = v283 + v280;
      if ( *(_DWORD *)(v283 + v280 - 364) < *(_DWORD *)((char *)off_1777B5C + v279 - 52) )
      {
        v287 = *(_DWORD *)(v285 - 192);
        v286 = v285 - 192;
        if ( !(v287 | *(_DWORD *)(v286 + 4)) )
          *(_QWORD *)v286 = v5;
        v288 = COERCE_FLOAT(Server_network::get_network_player_priority_multiplier(a1, &v557, v449)) * 150.0;
        v289 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v282 + v280 - 368),
                 *(_DWORD *)((char *)off_1777B5C + v279 - 52));
        v290 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v290[10001] = v288 * v289;
        *((_DWORD *)v290 + 10002) = 18;
        *((_DWORD *)v290 + 10003) = 1;
        *((_DWORD *)v290 + 10004) = v281 - 1;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v283 = *v282;
      }
      *(_BYTE *)(v283 + v280 - 168) = 0;
      v291 = *v282;
      v292 = *v282 + v280;
      if ( !*(_DWORD *)(v292 - 152) )
      {
        rglString::operator=((_DWORD *)(v292 - 164), "ping_time");
        v291 = *v282;
      }
      v293 = off_1777B5C;
      if ( *(_DWORD *)(v291 + v280 - 172) < *(_DWORD *)((char *)off_1777B5C + v279) )
      {
        if ( !*(_QWORD *)(v291 + v280) )
          *(_QWORD *)(v291 + v280) = v5;
        v294 = COERCE_FLOAT(Server_network::get_network_player_priority_multiplier(a1, &v557, v449));
        v295 = Server_player_data_cell::get_priority_multiplier(
                 (Server_player_data_cell *)(*v282 + v280 - 176),
                 *(_DWORD *)((char *)off_1777B5C + v279));
        v296 = (float *)((char *)&unk_3F4E10 + 16 * (_DWORD)off_3FEA50);
        v296[10001] = v294 * v295;
        *((_DWORD *)v296 + 10002) = 15;
        *((_DWORD *)v296 + 10003) = 1;
        *((_DWORD *)v296 + 10004) = v281;
        off_3FEA50 = (_UNKNOWN *)((char *)off_3FEA50 + 1);
        v293 = off_1777B5C;
      }
      v280 += 384;
      v279 += 104;
      ++v557;
      v297 = v281 + 1;
      v281 += 2;
    }
    while ( v297 < -991146299 * ((dword_1777B60 - (int)v293) >> 2) );
  }
  v298 = 10800;
  v299 = *(int *)((char *)&multiplayer_data[15646] + v447 * (_DWORD)&stru_101D8);
  v300 = *((_DWORD *)a2 + 379);
  if ( 8 * v299 >= v300 + 500 )
    v298 = 8 * v299;
  v556 = v298 - v300;
  if ( (int)off_3FEA50 >= 1 )
  {
    do
    {
      *((_DWORD *)&unk_3F4E10 + v278) = v278;
      ++v278;
    }
    while ( v278 < (int)off_3FEA50 );
  }
  v301 = 0;
  v564 = 0;
  rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(&unk_3F4E10, &v556, &v564, &off_3FEA50);
  if ( dword_42F794 > 0 )
  {
    do
    {
      v302 = (char *)&unk_3F4E10 + 4 * v301++;
      *(_BYTE *)(*(int *)((char *)&multiplayer_data[3
                                                  * *((_DWORD *)&unk_3F4E10
                                                    + 4 * *(_DWORD *)&aZn11rglmeshLod_1[(_DWORD)v302 + 44]
                                                    + 10003)
                                                  + 15551]
                        + v447 * (_DWORD)&stru_101D8)
               + 192 * *((_DWORD *)&unk_3F4E10 + 4 * *(_DWORD *)&aZn11rglmeshLod_1[(_DWORD)v302 + 44] + 10004)
               + 8) = 1;
    }
    while ( v301 < dword_42F794 );
  }
  if ( off_1777B54 != (_UNKNOWN *)dword_1777B50 )
  {
    v303 = 0;
    v304 = -1;
    v305 = (int *)((char *)&multiplayer_data[15551] + v447 * (_DWORD)&stru_101D8);
    do
    {
      v306 = *v305;
      v307 = *v305 + 192 * v303;
      if ( *(_BYTE *)(v307 + 8) )
      {
        ++*(_DWORD *)(v307 + 168);
        *(_QWORD *)(*v305 + 192 * v303 + 160) += v5 - *(_QWORD *)(*v305 + 192 * v303 + 176);
        *(_DWORD *)(*v305 + 192 * v303 + 184) += 34;
        v308 = *v305 + 192 * v303;
        *(_DWORD *)(v308 + 176) = 0;
        *(_DWORD *)(v308 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * v303) = off_1777DC0;
        v555 = (unsigned __int16)(v303 - v304);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v555);
        v309 = dword_1777B50;
        v310 = 3 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(a4 + 1024 + 24 * *(_DWORD *)(a4 + 20)) = 0;
        *(_DWORD *)(a4 + 1024 + 8 * v310 + 4) = v303;
        v311 = *(_QWORD *)(v309 + 52 * v303 + 24);
        v312 = (_QWORD *)(a4 + 1024 + 24 * *(_DWORD *)(a4 + 20) + 8);
        *v312 = *(_QWORD *)(v309 + 52 * v303 + 16);
        v312[1] = v311;
        ++*(_DWORD *)(a4 + 20);
        v554 = (int)v303 / (int)off_7B9424;
        v553 = 11;
        v552 = -1102263091;
        v551 = 1008981770;
        Network_buffer::append_position(
          (int)a2,
          (int)&v554,
          dword_1777B50 + 52 * v303 + 16,
          &v553,
          (float *)&v552,
          (float *)&v551);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
        v304 = v303;
      }
      v313 = v303 + 1;
      v314 = v306 + 192 * (v303 + 1);
      if ( *(_BYTE *)(v314 + 8) )
      {
        ++*(_DWORD *)(v314 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 1) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 1) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 1) + 184) += 10;
        v315 = *v305 + 192 * (v303 + 1);
        *(_DWORD *)(v315 + 176) = 0;
        *(_DWORD *)(v315 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 1)) = off_1777DC0;
        v550 = (unsigned __int16)(v313 - v304);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v550);
        v316 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v316 + 1024) = 0;
        *(_DWORD *)(v316 + 1028) = v313;
        ++*(_DWORD *)(a4 + 20);
        v549 = 10;
        v548 = -4.0;
        v547 = 0.01;
        Network_buffer::append_float(a2, (const float *)(dword_1777B50 + 52 * v313 + 8), &v549, &v548, &v547);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v313 = v304;
      }
      v317 = v303 + 2;
      v318 = v306 + 192 * (v303 + 2);
      if ( *(_BYTE *)(v318 + 8) )
      {
        ++*(_DWORD *)(v318 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 2) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 2) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 2) + 184) += 10;
        v319 = *v305 + 192 * (v303 + 2);
        *(_DWORD *)(v319 + 176) = 0;
        *(_DWORD *)(v319 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 2)) = off_1777DC0;
        v546 = (unsigned __int16)(v317 - v313);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v546);
        v320 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v320 + 1024) = 0;
        *(_DWORD *)(v320 + 1028) = v317;
        ++*(_DWORD *)(a4 + 20);
        v545 = 10;
        v544 = -5.0;
        v543 = 0.05;
        Network_buffer::append_float(a2, (const float *)(dword_1777B50 + 52 * v317 + 8), &v545, &v544, &v543);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v317 = v313;
      }
      v321 = v303 + 3;
      v322 = v306 + 192 * (v303 + 3);
      if ( *(_BYTE *)(v322 + 8) )
      {
        ++*(_DWORD *)(v322 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 3) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 3) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 3) + 184) += 8;
        v323 = *v305 + 192 * (v303 + 3);
        *(_DWORD *)(v323 + 176) = 0;
        *(_DWORD *)(v323 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 3)) = off_1777DC0;
        v542 = (unsigned __int16)(v321 - v317);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v542);
        v324 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v324 + 1024) = 0;
        *(_DWORD *)(v324 + 1028) = v321;
        ++*(_DWORD *)(a4 + 20);
        v541 = 8;
        v540 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v321), &v541, &v540);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v321 = v317;
      }
      v325 = v303 + 4;
      v326 = v306 + 192 * (v303 + 4);
      if ( *(_BYTE *)(v326 + 8) )
      {
        ++*(_DWORD *)(v326 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 4) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 4) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 4) + 184) += 10;
        v327 = *v305 + 192 * (v303 + 4);
        *(_DWORD *)(v327 + 176) = 0;
        *(_DWORD *)(v327 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 4)) = off_1777DC0;
        v539 = (unsigned __int16)(v325 - v321);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v539);
        v328 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v328 + 1024) = 0;
        *(_DWORD *)(v328 + 1028) = v325;
        ++*(_DWORD *)(a4 + 20);
        v538 = 10;
        v537 = -200;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v325), &v538, &v537);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v325 = v321;
      }
      v329 = v303 + 5;
      v330 = v306 + 192 * (v303 + 5);
      if ( *(_BYTE *)(v330 + 8) )
      {
        ++*(_DWORD *)(v330 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 5) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 5) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 5) + 184) += 10;
        v331 = *v305 + 192 * (v303 + 5);
        *(_DWORD *)(v331 + 176) = 0;
        *(_DWORD *)(v331 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 5)) = off_1777DC0;
        v536 = (unsigned __int16)(v329 - v325);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v536);
        v332 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v332 + 1024) = 0;
        *(_DWORD *)(v332 + 1028) = v329;
        ++*(_DWORD *)(a4 + 20);
        v535 = 10;
        v534 = -200;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v329), &v535, &v534);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v329 = v325;
      }
      v333 = v303 + 6;
      v334 = v306 + 192 * (v303 + 6);
      if ( *(_BYTE *)(v334 + 8) )
      {
        ++*(_DWORD *)(v334 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 6) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 6) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 6) + 184) += 10;
        v335 = *v305 + 192 * (v303 + 6);
        *(_DWORD *)(v335 + 176) = 0;
        *(_DWORD *)(v335 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 6)) = off_1777DC0;
        v533 = (unsigned __int16)(v333 - v329);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v533);
        v336 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v336 + 1024) = 0;
        *(_DWORD *)(v336 + 1028) = v333;
        ++*(_DWORD *)(a4 + 20);
        v532 = 10;
        v531 = -4.0;
        v530 = 0.01;
        Network_buffer::append_float(a2, (const float *)(dword_1777B50 + 52 * v333 + 8), &v532, &v531, &v530);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v333 = v329;
      }
      v337 = v303 + 7;
      v338 = v306 + 192 * (v303 + 7);
      if ( *(_BYTE *)(v338 + 8) )
      {
        ++*(_DWORD *)(v338 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 7) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 7) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 7) + 184) += 9;
        v339 = *v305 + 192 * (v303 + 7);
        *(_DWORD *)(v339 + 176) = 0;
        *(_DWORD *)(v339 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 7)) = off_1777DC0;
        v529 = (unsigned __int16)(v337 - v333);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v529);
        v340 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v340 + 1024) = 0;
        *(_DWORD *)(v340 + 1028) = v337;
        ++*(_DWORD *)(a4 + 20);
        v528 = 9;
        v527 = -1.01;
        v526 = 0.005;
        Network_buffer::append_float(a2, (const float *)(dword_1777B50 + 52 * v337 + 8), &v528, &v527, &v526);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v337 = v333;
      }
      v341 = v303 + 8;
      v342 = v306 + 192 * (v303 + 8);
      if ( *(_BYTE *)(v342 + 8) )
      {
        ++*(_DWORD *)(v342 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 8) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 8) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 8) + 184) += 3;
        v343 = *v305 + 192 * (v303 + 8);
        *(_DWORD *)(v343 + 176) = 0;
        *(_DWORD *)(v343 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 8)) = off_1777DC0;
        v525 = (unsigned __int16)(v341 - v337);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v525);
        v344 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v344 + 1024) = 0;
        *(_DWORD *)(v344 + 1028) = v341;
        ++*(_DWORD *)(a4 + 20);
        v524 = 3;
        v523 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v341), &v524, &v523);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v341 = v337;
      }
      v345 = v303 + 9;
      v346 = v306 + 192 * (v303 + 9);
      if ( *(_BYTE *)(v346 + 8) )
      {
        ++*(_DWORD *)(v346 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 9) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 9) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 9) + 184) += 3;
        v347 = *v305 + 192 * (v303 + 9);
        *(_DWORD *)(v347 + 176) = 0;
        *(_DWORD *)(v347 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 9)) = off_1777DC0;
        v522 = (unsigned __int16)(v345 - v341);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v522);
        v348 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v348 + 1024) = 0;
        *(_DWORD *)(v348 + 1028) = v345;
        ++*(_DWORD *)(a4 + 20);
        v521 = 3;
        v520 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v345), &v521, &v520);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v345 = v341;
      }
      v349 = v303 + 10;
      v350 = v306 + 192 * (v303 + 10);
      if ( *(_BYTE *)(v350 + 8) )
      {
        ++*(_DWORD *)(v350 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 10) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 10) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 10) + 184) += 2;
        v351 = *v305 + 192 * (v303 + 10);
        *(_DWORD *)(v351 + 176) = 0;
        *(_DWORD *)(v351 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 10)) = off_1777DC0;
        v519 = (unsigned __int16)(v349 - v345);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v519);
        v352 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v352 + 1024) = 0;
        *(_DWORD *)(v352 + 1028) = v349;
        ++*(_DWORD *)(a4 + 20);
        v518 = 2;
        v517 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v349), &v518, &v517);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v349 = v345;
      }
      v353 = v303 + 11;
      v354 = v306 + 192 * (v303 + 11);
      if ( *(_BYTE *)(v354 + 8) )
      {
        ++*(_DWORD *)(v354 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 11) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 11) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 11) + 184) += 2;
        v355 = *v305 + 192 * (v303 + 11);
        *(_DWORD *)(v355 + 176) = 0;
        *(_DWORD *)(v355 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 11)) = off_1777DC0;
        v516 = (unsigned __int16)(v353 - v349);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v516);
        v356 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v356 + 1024) = 0;
        *(_DWORD *)(v356 + 1028) = v353;
        ++*(_DWORD *)(a4 + 20);
        v515 = 2;
        v514 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v353), &v515, &v514);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v353 = v349;
      }
      v357 = v303 + 12;
      v358 = v306 + 192 * (v303 + 12);
      if ( *(_BYTE *)(v358 + 8) )
      {
        ++*(_DWORD *)(v358 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 12) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 12) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 12) + 184) += 3;
        v359 = *v305 + 192 * (v303 + 12);
        *(_DWORD *)(v359 + 176) = 0;
        *(_DWORD *)(v359 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 12)) = off_1777DC0;
        v513 = (unsigned __int16)(v357 - v353);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v513);
        v360 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v360 + 1024) = 0;
        *(_DWORD *)(v360 + 1028) = v357;
        ++*(_DWORD *)(a4 + 20);
        v512 = 3;
        v511 = -2;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v357), &v512, &v511);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v357 = v353;
      }
      v361 = v303 + 13;
      v362 = v306 + 192 * (v303 + 13);
      if ( *(_BYTE *)(v362 + 8) )
      {
        ++*(_DWORD *)(v362 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 13) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 13) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 13) + 184) += 11;
        v363 = *v305 + 192 * (v303 + 13);
        *(_DWORD *)(v363 + 176) = 0;
        *(_DWORD *)(v363 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 13)) = off_1777DC0;
        v510 = (unsigned __int16)(v361 - v357);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v510);
        v364 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v364 + 1024) = 0;
        *(_DWORD *)(v364 + 1028) = v361;
        ++*(_DWORD *)(a4 + 20);
        v509 = 11;
        v508 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v361), &v509, &v508);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v361 = v357;
      }
      v365 = v303 + 14;
      v366 = v306 + 192 * (v303 + 14);
      if ( *(_BYTE *)(v366 + 8) )
      {
        ++*(_DWORD *)(v366 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 14) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 14) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 14) + 184) += 32;
        v367 = *v305 + 192 * (v303 + 14);
        *(_DWORD *)(v367 + 176) = 0;
        *(_DWORD *)(v367 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 14)) = off_1777DC0;
        v507 = (unsigned __int16)(v365 - v361);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v507);
        v368 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v368 + 1024) = 0;
        *(_DWORD *)(v368 + 1028) = v365;
        ++*(_DWORD *)(a4 + 20);
        v506 = 32;
        v505 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v365), &v506, &v505);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v365 = v361;
      }
      v369 = v303 + 15;
      v370 = v306 + 192 * (v303 + 15);
      if ( *(_BYTE *)(v370 + 8) )
      {
        ++*(_DWORD *)(v370 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 15) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 15) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 15) + 184) += 32;
        v371 = *v305 + 192 * (v303 + 15);
        *(_DWORD *)(v371 + 176) = 0;
        *(_DWORD *)(v371 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 15)) = off_1777DC0;
        v504 = (unsigned __int16)(v369 - v365);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v504);
        v372 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v372 + 1024) = 0;
        *(_DWORD *)(v372 + 1028) = v369;
        ++*(_DWORD *)(a4 + 20);
        v503 = 32;
        v502 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v369), &v503, &v502);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v369 = v365;
      }
      v373 = v303 + 16;
      v374 = v306 + 192 * (v303 + 16);
      if ( *(_BYTE *)(v374 + 8) )
      {
        ++*(_DWORD *)(v374 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 16) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 16) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 16) + 184) += 32;
        v375 = *v305 + 192 * (v303 + 16);
        *(_DWORD *)(v375 + 176) = 0;
        *(_DWORD *)(v375 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 16)) = off_1777DC0;
        v501 = (unsigned __int16)(v373 - v369);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v501);
        v376 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v376 + 1024) = 0;
        *(_DWORD *)(v376 + 1028) = v373;
        ++*(_DWORD *)(a4 + 20);
        v500 = 32;
        v499 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v373), &v500, &v499);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v373 = v369;
      }
      v377 = v303 + 17;
      v378 = v306 + 192 * (v303 + 17);
      if ( *(_BYTE *)(v378 + 8) )
      {
        ++*(_DWORD *)(v378 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 17) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 17) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 17) + 184) += 32;
        v379 = *v305 + 192 * (v303 + 17);
        *(_DWORD *)(v379 + 176) = 0;
        *(_DWORD *)(v379 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 17)) = off_1777DC0;
        v498 = (unsigned __int16)(v377 - v373);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v498);
        v380 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v380 + 1024) = 0;
        *(_DWORD *)(v380 + 1028) = v377;
        ++*(_DWORD *)(a4 + 20);
        v497 = 32;
        v496 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v377), &v497, &v496);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v377 = v373;
      }
      v381 = v303 + 18;
      v382 = v306 + 192 * (v303 + 18);
      if ( *(_BYTE *)(v382 + 8) )
      {
        ++*(_DWORD *)(v382 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 18) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 18) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 18) + 184) += 14;
        v383 = *v305 + 192 * (v303 + 18);
        *(_DWORD *)(v383 + 176) = 0;
        *(_DWORD *)(v383 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 18)) = off_1777DC0;
        v495 = (unsigned __int16)(v381 - v377);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v495);
        v384 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v384 + 1024) = 0;
        *(_DWORD *)(v384 + 1028) = v381;
        ++*(_DWORD *)(a4 + 20);
        v494 = 14;
        v493 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v381), &v494, &v493);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v381 = v377;
      }
      v385 = v303 + 19;
      v386 = v306 + 192 * (v303 + 19);
      if ( *(_BYTE *)(v386 + 8) )
      {
        ++*(_DWORD *)(v386 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 19) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 19) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 19) + 184) += 14;
        v387 = *v305 + 192 * (v303 + 19);
        *(_DWORD *)(v387 + 176) = 0;
        *(_DWORD *)(v387 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 19)) = off_1777DC0;
        v492 = (unsigned __int16)(v385 - v381);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v492);
        v388 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v388 + 1024) = 0;
        *(_DWORD *)(v388 + 1028) = v385;
        ++*(_DWORD *)(a4 + 20);
        v491 = 14;
        v490 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v385), &v491, &v490);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v385 = v381;
      }
      v389 = v303 + 20;
      v390 = v306 + 192 * (v303 + 20);
      if ( *(_BYTE *)(v390 + 8) )
      {
        ++*(_DWORD *)(v390 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 20) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 20) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 20) + 184) += 14;
        v391 = *v305 + 192 * (v303 + 20);
        *(_DWORD *)(v391 + 176) = 0;
        *(_DWORD *)(v391 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 20)) = off_1777DC0;
        v489 = (unsigned __int16)(v389 - v385);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v489);
        v392 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v392 + 1024) = 0;
        *(_DWORD *)(v392 + 1028) = v389;
        ++*(_DWORD *)(a4 + 20);
        v488 = 14;
        v487 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v389), &v488, &v487);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v389 = v385;
      }
      v393 = v303 + 21;
      v394 = v306 + 192 * (v303 + 21);
      if ( *(_BYTE *)(v394 + 8) )
      {
        ++*(_DWORD *)(v394 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 21) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 21) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 21) + 184) += 14;
        v395 = *v305 + 192 * (v303 + 21);
        *(_DWORD *)(v395 + 176) = 0;
        *(_DWORD *)(v395 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 21)) = off_1777DC0;
        v486 = (unsigned __int16)(v393 - v389);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v486);
        v396 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v396 + 1024) = 0;
        *(_DWORD *)(v396 + 1028) = v393;
        ++*(_DWORD *)(a4 + 20);
        v485 = 14;
        v484 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v393), &v485, &v484);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v393 = v389;
      }
      v397 = v303 + 22;
      v398 = v306 + 192 * (v303 + 22);
      if ( *(_BYTE *)(v398 + 8) )
      {
        ++*(_DWORD *)(v398 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 22) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 22) + 176);
        ++*(_DWORD *)(*v305 + 192 * (v303 + 22) + 184);
        v399 = *v305 + 192 * (v303 + 22);
        *(_DWORD *)(v399 + 176) = 0;
        *(_DWORD *)(v399 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 22)) = off_1777DC0;
        v483 = (unsigned __int16)(v397 - v393);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v483);
        v400 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v400 + 1024) = 0;
        *(_DWORD *)(v400 + 1028) = v397;
        ++*(_DWORD *)(a4 + 20);
        v482 = 1;
        v481 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v397), &v482, &v481);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v397 = v393;
      }
      v401 = v303 + 23;
      v402 = v306 + 192 * (v303 + 23);
      if ( *(_BYTE *)(v402 + 8) )
      {
        ++*(_DWORD *)(v402 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 23) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 23) + 176);
        ++*(_DWORD *)(*v305 + 192 * (v303 + 23) + 184);
        v403 = *v305 + 192 * (v303 + 23);
        *(_DWORD *)(v403 + 176) = 0;
        *(_DWORD *)(v403 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 23)) = off_1777DC0;
        v480 = (unsigned __int16)(v401 - v397);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v480);
        v404 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v404 + 1024) = 0;
        *(_DWORD *)(v404 + 1028) = v401;
        ++*(_DWORD *)(a4 + 20);
        v479 = 1;
        v478 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v401), &v479, &v478);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v401 = v397;
      }
      v405 = v303 + 24;
      v406 = v306 + 192 * (v303 + 24);
      if ( *(_BYTE *)(v406 + 8) )
      {
        ++*(_DWORD *)(v406 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 24) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 24) + 176);
        ++*(_DWORD *)(*v305 + 192 * (v303 + 24) + 184);
        v407 = *v305 + 192 * (v303 + 24);
        *(_DWORD *)(v407 + 176) = 0;
        *(_DWORD *)(v407 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 24)) = off_1777DC0;
        v477 = (unsigned __int16)(v405 - v401);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v477);
        v408 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v408 + 1024) = 0;
        *(_DWORD *)(v408 + 1028) = v405;
        ++*(_DWORD *)(a4 + 20);
        v476 = 1;
        v475 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v405), &v476, &v475);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v405 = v401;
      }
      v409 = v303 + 25;
      v410 = v306 + 192 * (v303 + 25);
      if ( *(_BYTE *)(v410 + 8) )
      {
        ++*(_DWORD *)(v410 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 25) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 25) + 176);
        ++*(_DWORD *)(*v305 + 192 * (v303 + 25) + 184);
        v411 = *v305 + 192 * (v303 + 25);
        *(_DWORD *)(v411 + 176) = 0;
        *(_DWORD *)(v411 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 25)) = off_1777DC0;
        v474 = (unsigned __int16)(v409 - v405);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v474);
        v412 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v412 + 1024) = 0;
        *(_DWORD *)(v412 + 1028) = v409;
        ++*(_DWORD *)(a4 + 20);
        v473 = 1;
        v472 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v409), &v473, &v472);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v409 = v405;
      }
      v413 = v303 + 26;
      v414 = v306 + 192 * (v303 + 26);
      if ( *(_BYTE *)(v414 + 8) )
      {
        ++*(_DWORD *)(v414 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 26) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 26) + 176);
        ++*(_DWORD *)(*v305 + 192 * (v303 + 26) + 184);
        v415 = *v305 + 192 * (v303 + 26);
        *(_DWORD *)(v415 + 176) = 0;
        *(_DWORD *)(v415 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 26)) = off_1777DC0;
        v471 = (unsigned __int16)(v413 - v409);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v471);
        v416 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v416 + 1024) = 0;
        *(_DWORD *)(v416 + 1028) = v413;
        ++*(_DWORD *)(a4 + 20);
        v470 = 1;
        v469 = 0;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v413), &v470, &v469);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v306 = *v305;
      }
      else
      {
        v413 = v409;
      }
      v417 = v303 + 27;
      v418 = v306 + 192 * (v303 + 27);
      if ( *(_BYTE *)(v418 + 8) )
      {
        ++*(_DWORD *)(v418 + 168);
        *(_QWORD *)(*v305 + 192 * (v303 + 27) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 27) + 176);
        *(_DWORD *)(*v305 + 192 * (v303 + 27) + 184) += 8;
        v419 = *v305 + 192 * (v303 + 27);
        *(_DWORD *)(v419 + 176) = 0;
        *(_DWORD *)(v419 + 180) = 0;
        *(_DWORD *)(*v305 + 192 * (v303 + 27)) = off_1777DC0;
        v468 = (unsigned __int16)(v417 - v413);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v468);
        v420 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v420 + 1024) = 0;
        *(_DWORD *)(v420 + 1028) = v417;
        ++*(_DWORD *)(a4 + 20);
        v467 = 8;
        v466 = -1;
        Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v417), &v467, &v466);
        if ( *((int *)a2 + 379) > 10799 )
          break;
      }
      else
      {
        v417 = v413;
      }
      v421 = off_7B9424;
      if ( (int)off_7B9424 < 29 )
      {
        v304 = v417;
      }
      else
      {
        v304 = v303 + 28;
        v422 = *v305 + 192 * (v303 + 28);
        if ( *(_BYTE *)(v422 + 8) )
        {
          ++*(_DWORD *)(v422 + 168);
          *(_QWORD *)(*v305 + 192 * (v303 + 28) + 160) += v5 - *(_QWORD *)(*v305 + 192 * (v303 + 28) + 176);
          ++*(_DWORD *)(*v305 + 192 * (v303 + 28) + 184);
          v423 = *v305 + 192 * (v303 + 28);
          *(_DWORD *)(v423 + 176) = 0;
          *(_DWORD *)(v423 + 180) = 0;
          *(_DWORD *)(*v305 + 192 * (v303 + 28)) = off_1777DC0;
          v465 = (unsigned __int16)(v304 - v417);
          Network_buffer::append_table_index_adder(a2, (unsigned int *)&v465);
          v424 = a4 + 24 * *(_DWORD *)(a4 + 20);
          *(_DWORD *)(v424 + 1024) = 0;
          *(_DWORD *)(v424 + 1028) = v304;
          ++*(_DWORD *)(a4 + 20);
          v464 = 1;
          v463 = 0;
          Network_buffer::append_int(a2, (int *)(dword_1777B50 + 52 * v304), &v464, &v463);
          if ( *((int *)a2 + 379) > 10799 )
            break;
          v421 = off_7B9424;
        }
        else
        {
          v304 = v417;
        }
      }
      v303 += (unsigned int)v421;
    }
    while ( v303 < -991146299 * (((int)off_1777B54 - dword_1777B50) >> 2) );
  }
  v462 = 0;
  Network_buffer::append_table_index_adder(a2, (unsigned int *)&v462);
  if ( (_UNKNOWN *)dword_1777B60 != off_1777B5C )
  {
    v425 = -1;
    v426 = 64;
    v427 = 192;
    v428 = 0;
    v429 = &multiplayer_data[16502 * v447 + 15554];
    do
    {
      v430 = *v429;
      v431 = *v429 + v427;
      if ( *(_BYTE *)(v431 - 184) )
      {
        ++*(_DWORD *)(v431 - 24);
        v433 = *v429 + v427;
        v434 = (_DWORD *)(v433 - 28);
        v435 = (unsigned int *)(v433 - 32);
        v436 = *(_DWORD *)(v433 - 16);
        v437 = (unsigned int)v5 >= v436;
        LODWORD(v438) = v5 - v436;
        HIDWORD(v438) = *(_DWORD *)(v433 - 28);
        v439 = HIDWORD(v5) - (*(_DWORD *)(v433 - 12) + !v437);
        v440 = *v435;
        *v435 += v438;
        *v434 = (v438 + __PAIR64__(v439, v440)) >> 32;
        *(_DWORD *)(*v429 + v427 - 8) += 13;
        v441 = *v429 + v427;
        *(_DWORD *)(v441 - 12) = 0;
        *(_DWORD *)(v441 - 16) = 0;
        *(_DWORD *)(*v429 + v427 - 192) = off_1777DC0;
        v461 = (unsigned __int16)(v428 - v425);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v461);
        v442 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v442 + 1024) = 1;
        *(_DWORD *)(v442 + 1028) = v428;
        ++*(_DWORD *)(a4 + 20);
        v460 = *(_DWORD *)((char *)off_1777B5C + v426 - 64);
        v459 = 13;
        v458 = 0;
        Network_buffer::append_int16(a2, &v460, &v459, &v458);
        if ( *((int *)a2 + 379) > 10799 )
          break;
        v430 = *v429;
        v432 = v428;
      }
      else
      {
        v432 = v425;
      }
      v443 = v430 + v427;
      if ( *(_BYTE *)(v443 + 8) )
      {
        ++*(_DWORD *)(v443 + 168);
        v425 = v428 + 1;
        *(_QWORD *)(*v429 + v427 + 160) += v5 - *(_QWORD *)(*v429 + v427 + 176);
        *(_DWORD *)(*v429 + v427 + 184) += 10;
        v444 = *v429 + v427;
        *(_DWORD *)(v444 + 176) = 0;
        *(_DWORD *)(v444 + 180) = 0;
        *(_DWORD *)(*v429 + v427) = off_1777DC0;
        v457 = (unsigned __int16)(v428 - v432 + 1);
        Network_buffer::append_table_index_adder(a2, (unsigned int *)&v457);
        v445 = a4 + 24 * *(_DWORD *)(a4 + 20);
        *(_DWORD *)(v445 + 1024) = 1;
        *(_DWORD *)(v445 + 1028) = v428 + 1;
        ++*(_DWORD *)(a4 + 20);
        v456 = *(_DWORD *)((char *)off_1777B5C + v426);
        v455 = 10;
        v454 = 0;
        Network_buffer::append_uint16(a2, &v456, &v455, &v454);
        if ( *((int *)a2 + 379) > 10799 )
          break;
      }
      else
      {
        v425 = v432;
      }
      v427 += 384;
      v426 += 104;
      v428 += 2;
    }
    while ( v428 < -991146299 * ((dword_1777B60 - (int)off_1777B5C) >> 2) );
  }
  v453 = 0;
  return Network_buffer::append_table_index_adder(a2, (unsigned int *)&v453);
}
