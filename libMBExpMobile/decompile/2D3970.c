/*
 * func-name: _ZN15Tactical_window17open_orders_panelEv
 * func-address: 0x2d3970
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0x76c70, 0xedd04, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e59c, 0x29ebd4
 */

int __fastcall Tactical_window::open_orders_panel(Tactical_window *this)
{
  Tactical_window *v1; // r11
  int v2; // r0
  void (__fastcall *v3)(int, _DWORD *); // r2
  int v4; // r0
  void (__fastcall *v5)(int, _DWORD *); // r2
  int v6; // r0
  void (__fastcall *v7)(int, _DWORD *); // r2
  int v8; // r0
  void (__fastcall *v9)(int, _DWORD *); // r2
  int v10; // r0
  void (__fastcall *v11)(int, _DWORD *); // r2
  int v12; // r0
  void (__fastcall *v13)(int, _DWORD *); // r2
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD *); // r2
  int v16; // r0
  void (__fastcall *v17)(int, _DWORD *); // r2
  int v18; // r0
  int v19; // r8
  void (__fastcall *v20)(int *, int, _DWORD *); // r9
  char *v21; // r0
  char *v22; // r0
  int v23; // r5
  char *v24; // r0
  char *v25; // r0
  int v26; // r5
  char *v27; // r0
  char *v28; // r0
  int v29; // r5
  char *v30; // r0
  char *v31; // r0
  int v32; // r5
  void (__fastcall *v33)(int *, int, _DWORD *); // r10
  char *v34; // r0
  char *v35; // r0
  int v36; // r8
  char *v37; // r0
  char *v38; // r0
  int v39; // r6
  void (__fastcall *v40)(int *, int, _DWORD *); // r11
  char *v41; // r0
  char *v42; // r0
  int v43; // r0
  Tactical_window *v44; // r1
  int v45; // r8
  char *text; // r0
  char *v47; // r0
  int v48; // r5
  char *v49; // r0
  char *v50; // r0
  int v51; // r5
  void (__fastcall *v52)(int *, int, _DWORD *); // r11
  char *v53; // r0
  char *v54; // r0
  int v55; // r7
  void (__fastcall *v56)(int *, int, _DWORD *); // r10
  char *v57; // r0
  char *v58; // r0
  int v59; // r0
  int v60; // r4
  int v61; // r6
  char *v62; // r0
  char *v63; // r0
  int v64; // r9
  void (__fastcall *v65)(int *, int, _DWORD *); // r5
  char *v66; // r0
  char *v67; // r0
  int v68; // r6
  char *v69; // r0
  char *v70; // r0
  int v71; // r6
  char *v72; // r0
  char *v73; // r0
  int v74; // r6
  char *v75; // r0
  char *v76; // r0
  int v77; // r6
  char *v78; // r0
  char *v79; // r0
  int v80; // r7
  void (__fastcall *v81)(int *, int, _DWORD *); // r10
  char *v82; // r0
  char *v83; // r0
  int v84; // r0
  int v85; // r4
  int v86; // r9
  void (__fastcall *v87)(int *, int, _DWORD *); // r7
  char *v88; // r0
  char *v89; // r0
  int is_fire_at_will; // r0
  int v91; // r8
  void (__fastcall *v92)(char *, int, _DWORD *); // r5
  char *v93; // r0
  char *v94; // r0
  int v95; // r8
  void (__fastcall *v96)(int *, int, _DWORD *); // r10
  char *v97; // r0
  char *v98; // r0
  int v99; // r5
  char *v100; // r0
  char *v101; // r0
  int v102; // r5
  char *v103; // r0
  char *v104; // r0
  int v105; // r5
  char *v106; // r0
  char *v107; // r0
  int v108; // r5
  char *v109; // r0
  char *v110; // r0
  int v111; // r5
  void (__fastcall *v112)(char *, int, _DWORD *); // r10
  char *v113; // r0
  char *v114; // r0
  rglString *v115; // r0
  int v116; // r0
  int v117; // r8
  char *v118; // r0
  char *v119; // r0
  int v120; // r6
  char *v121; // r0
  char *v122; // r0
  int v123; // r6
  char *v124; // r0
  int v125; // r6
  void (__fastcall *v126)(char *, int, _DWORD *); // r9
  char *v127; // r0
  int v128; // r6
  void (__fastcall *v129)(char *, int, _DWORD *); // r9
  char *v130; // r0
  rglString *v131; // r0
  char *v132; // r0
  char *v133; // r0
  int v134; // r9
  void (__fastcall *v135)(int *, int, _DWORD *); // r10
  char *v136; // r0
  char *v137; // r0
  int v138; // r6
  char *v139; // r0
  char *v140; // r0
  int v141; // r6
  char *v142; // r0
  char *v143; // r0
  int v144; // r6
  char *v145; // r0
  char *v146; // r0
  int v147; // r7
  void (__fastcall *v148)(int *, int, _DWORD *); // r9
  char *v149; // r0
  char *v150; // r0
  char *v151; // r0
  char *v152; // r0
  int v153; // r9
  char *v154; // r0
  char *v155; // r0
  int v156; // r6
  char *v157; // r0
  char *v158; // r0
  int v159; // r7
  void (__fastcall *v160)(char *, int, _DWORD *); // r11
  char *v161; // r0
  char *v162; // r0
  char *v163; // r0
  char *v164; // r0
  int v165; // r9
  char *v166; // r0
  char *v167; // r0
  int v168; // r6
  char *v169; // r0
  char *v170; // r0
  int v171; // r7
  void (__fastcall *v172)(int *, int, _DWORD *); // r11
  char *v173; // r0
  char *v174; // r0
  int v175; // r5
  int v176; // r4
  int v177; // r0
  int v178; // r0
  void (__fastcall *v179)(int, int *); // r2
  void (__fastcall *v181)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v182)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v183)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v184)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v185)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v186)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v187)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v188)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v189)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v190)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v191)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v192)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v193)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v194)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v195)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v196)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v197)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v198)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  void (__fastcall *v199)(int *, int, _DWORD *); // [sp+8h] [bp-7BF8h]
  Language_Manager *v200; // [sp+Ch] [bp-7BF4h]
  Language_Manager *v201; // [sp+Ch] [bp-7BF4h]
  Language_Manager *v202; // [sp+Ch] [bp-7BF4h]
  Language_Manager *v203; // [sp+Ch] [bp-7BF4h]
  Language_Manager *v204; // [sp+Ch] [bp-7BF4h]
  Language_Manager *v205; // [sp+10h] [bp-7BF0h]
  Tactical_window *v206; // [sp+1Ch] [bp-7BE4h]
  Tactical_window *v207; // [sp+1Ch] [bp-7BE4h]
  int v208; // [sp+24h] [bp-7BDCh] BYREF
  char v209[8]; // [sp+28h] [bp-7BD8h] BYREF
  _BYTE v210[144]; // [sp+30h] [bp-7BD0h] BYREF
  _BYTE v211[144]; // [sp+C0h] [bp-7B40h] BYREF
  _DWORD v212[36]; // [sp+150h] [bp-7AB0h] BYREF
  _DWORD v213[36]; // [sp+1E0h] [bp-7A20h] BYREF
  char v214[8]; // [sp+270h] [bp-7990h] BYREF
  _BYTE v215[144]; // [sp+278h] [bp-7988h] BYREF
  _BYTE v216[144]; // [sp+308h] [bp-78F8h] BYREF
  _DWORD v217[26]; // [sp+398h] [bp-7868h] BYREF
  _DWORD v218[36]; // [sp+428h] [bp-77D8h] BYREF
  int v219; // [sp+4B8h] [bp-7748h] BYREF
  _BYTE v220[144]; // [sp+4C0h] [bp-7740h] BYREF
  _BYTE v221[144]; // [sp+550h] [bp-76B0h] BYREF
  _DWORD v222[36]; // [sp+5E0h] [bp-7620h] BYREF
  _DWORD v223[36]; // [sp+670h] [bp-7590h] BYREF
  char v224[8]; // [sp+700h] [bp-7500h] BYREF
  _BYTE v225[144]; // [sp+708h] [bp-74F8h] BYREF
  _BYTE v226[104]; // [sp+798h] [bp-7468h] BYREF
  _BYTE v227[144]; // [sp+828h] [bp-73D8h] BYREF
  _DWORD v228[36]; // [sp+8B8h] [bp-7348h] BYREF
  _DWORD v229[36]; // [sp+948h] [bp-72B8h] BYREF
  int v230; // [sp+9D8h] [bp-7228h] BYREF
  _BYTE v231[144]; // [sp+9E0h] [bp-7220h] BYREF
  _BYTE v232[144]; // [sp+A70h] [bp-7190h] BYREF
  _BYTE v233[144]; // [sp+B00h] [bp-7100h] BYREF
  _DWORD v234[28]; // [sp+B90h] [bp-7070h] BYREF
  _DWORD v235[36]; // [sp+C20h] [bp-6FE0h] BYREF
  char v236[8]; // [sp+CB0h] [bp-6F50h] BYREF
  _BYTE v237[144]; // [sp+CB8h] [bp-6F48h] BYREF
  _BYTE v238[144]; // [sp+D48h] [bp-6EB8h] BYREF
  _BYTE v239[144]; // [sp+DD8h] [bp-6E28h] BYREF
  _DWORD v240[36]; // [sp+E68h] [bp-6D98h] BYREF
  _DWORD v241[36]; // [sp+EF8h] [bp-6D08h] BYREF
  int v242; // [sp+F88h] [bp-6C78h] BYREF
  _BYTE v243[112]; // [sp+F90h] [bp-6C70h] BYREF
  _BYTE v244[144]; // [sp+1020h] [bp-6BE0h] BYREF
  _BYTE v245[144]; // [sp+10B0h] [bp-6B50h] BYREF
  _DWORD v246[36]; // [sp+1140h] [bp-6AC0h] BYREF
  _DWORD v247[36]; // [sp+11D0h] [bp-6A30h] BYREF
  int v248; // [sp+1260h] [bp-69A0h] BYREF
  _BYTE v249[144]; // [sp+1268h] [bp-6998h] BYREF
  _BYTE v250[144]; // [sp+12F8h] [bp-6908h] BYREF
  _BYTE v251[120]; // [sp+1388h] [bp-6878h] BYREF
  _DWORD v252[36]; // [sp+1418h] [bp-67E8h] BYREF
  _DWORD v253[36]; // [sp+14A8h] [bp-6758h] BYREF
  int v254; // [sp+1538h] [bp-66C8h] BYREF
  _BYTE v255[144]; // [sp+1540h] [bp-66C0h] BYREF
  _BYTE v256[144]; // [sp+15D0h] [bp-6630h] BYREF
  _BYTE v257[144]; // [sp+1660h] [bp-65A0h] BYREF
  _DWORD v258[36]; // [sp+16F0h] [bp-6510h] BYREF
  _DWORD v259[32]; // [sp+1780h] [bp-6480h] BYREF
  int v260; // [sp+1810h] [bp-63F0h] BYREF
  _BYTE v261[144]; // [sp+1818h] [bp-63E8h] BYREF
  _BYTE v262[144]; // [sp+18A8h] [bp-6358h] BYREF
  _BYTE v263[144]; // [sp+1938h] [bp-62C8h] BYREF
  _DWORD v264[36]; // [sp+19C8h] [bp-6238h] BYREF
  _DWORD v265[36]; // [sp+1A58h] [bp-61A8h] BYREF
  int v266; // [sp+1AE8h] [bp-6118h] BYREF
  _BYTE v267[144]; // [sp+1AF0h] [bp-6110h] BYREF
  _BYTE v268[128]; // [sp+1B80h] [bp-6080h] BYREF
  _BYTE v269[144]; // [sp+1C10h] [bp-5FF0h] BYREF
  _DWORD v270[36]; // [sp+1CA0h] [bp-5F60h] BYREF
  _DWORD v271[36]; // [sp+1D30h] [bp-5ED0h] BYREF
  char v272[8]; // [sp+1DC0h] [bp-5E40h] BYREF
  _BYTE v273[144]; // [sp+1DC8h] [bp-5E38h] BYREF
  _BYTE v274[144]; // [sp+1E58h] [bp-5DA8h] BYREF
  _BYTE v275[144]; // [sp+1EE8h] [bp-5D18h] BYREF
  _DWORD v276[34]; // [sp+1F78h] [bp-5C88h] BYREF
  _DWORD v277[36]; // [sp+2008h] [bp-5BF8h] BYREF
  int v278; // [sp+2098h] [bp-5B68h] BYREF
  _BYTE v279[144]; // [sp+20A0h] [bp-5B60h] BYREF
  _BYTE v280[144]; // [sp+2130h] [bp-5AD0h] BYREF
  _BYTE v281[144]; // [sp+21C0h] [bp-5A40h] BYREF
  _DWORD v282[36]; // [sp+2250h] [bp-59B0h] BYREF
  _DWORD v283[36]; // [sp+22E0h] [bp-5920h] BYREF
  int v284; // [sp+2370h] [bp-5890h] BYREF
  _BYTE v285[136]; // [sp+2378h] [bp-5888h] BYREF
  _BYTE v286[144]; // [sp+2408h] [bp-57F8h] BYREF
  _BYTE v287[144]; // [sp+2498h] [bp-5768h] BYREF
  _DWORD v288[36]; // [sp+2528h] [bp-56D8h] BYREF
  _DWORD v289[36]; // [sp+25B8h] [bp-5648h] BYREF
  int v290; // [sp+2648h] [bp-55B8h] BYREF
  _BYTE v291[144]; // [sp+2650h] [bp-55B0h] BYREF
  _BYTE v292[144]; // [sp+26E0h] [bp-5520h] BYREF
  _BYTE v293[144]; // [sp+2770h] [bp-5490h] BYREF
  _DWORD v294[36]; // [sp+2800h] [bp-5400h] BYREF
  _DWORD v295[36]; // [sp+2890h] [bp-5370h] BYREF
  int v296; // [sp+2920h] [bp-52E0h] BYREF
  _BYTE v297[144]; // [sp+2928h] [bp-52D8h] BYREF
  _BYTE v298[144]; // [sp+29B8h] [bp-5248h] BYREF
  _BYTE v299[144]; // [sp+2A48h] [bp-51B8h] BYREF
  _DWORD v300[36]; // [sp+2AD8h] [bp-5128h] BYREF
  _DWORD v301[36]; // [sp+2B68h] [bp-5098h] BYREF
  int v302; // [sp+2BF8h] [bp-5008h] BYREF
  _BYTE v303[144]; // [sp+2C00h] [bp-5000h] BYREF
  _BYTE v304[144]; // [sp+2C90h] [bp-4F70h] BYREF
  _BYTE v305[144]; // [sp+2D20h] [bp-4EE0h] BYREF
  _DWORD v306[36]; // [sp+2DB0h] [bp-4E50h] BYREF
  _DWORD v307[36]; // [sp+2E40h] [bp-4DC0h] BYREF
  int v308; // [sp+2ED0h] [bp-4D30h] BYREF
  _BYTE v309[144]; // [sp+2ED8h] [bp-4D28h] BYREF
  _BYTE v310[144]; // [sp+2F68h] [bp-4C98h] BYREF
  _BYTE v311[8]; // [sp+2FF8h] [bp-4C08h] BYREF
  _DWORD v312[36]; // [sp+3088h] [bp-4B78h] BYREF
  _DWORD v313[36]; // [sp+3118h] [bp-4AE8h] BYREF
  int v314; // [sp+31A8h] [bp-4A58h] BYREF
  _BYTE v315[144]; // [sp+31B0h] [bp-4A50h] BYREF
  _BYTE v316[144]; // [sp+3240h] [bp-49C0h] BYREF
  _BYTE v317[144]; // [sp+32D0h] [bp-4930h] BYREF
  _DWORD v318[36]; // [sp+3360h] [bp-48A0h] BYREF
  _DWORD v319[4]; // [sp+33F0h] [bp-4810h] BYREF
  char v320[8]; // [sp+3480h] [bp-4780h] BYREF
  _BYTE v321[144]; // [sp+3488h] [bp-4778h] BYREF
  _BYTE v322[144]; // [sp+3518h] [bp-46E8h] BYREF
  _BYTE v323[144]; // [sp+35A8h] [bp-4658h] BYREF
  _DWORD v324[36]; // [sp+3638h] [bp-45C8h] BYREF
  _DWORD v325[36]; // [sp+36C8h] [bp-4538h] BYREF
  int v326; // [sp+3758h] [bp-44A8h] BYREF
  _BYTE v327[144]; // [sp+3760h] [bp-44A0h] BYREF
  _BYTE v328[16]; // [sp+37F0h] [bp-4410h] BYREF
  _BYTE v329[144]; // [sp+3880h] [bp-4380h] BYREF
  _DWORD v330[36]; // [sp+3910h] [bp-42F0h] BYREF
  _DWORD v331[36]; // [sp+39A0h] [bp-4260h] BYREF
  int v332; // [sp+3A30h] [bp-41D0h] BYREF
  _BYTE v333[144]; // [sp+3A38h] [bp-41C8h] BYREF
  _BYTE v334[144]; // [sp+3AC8h] [bp-4138h] BYREF
  _BYTE v335[144]; // [sp+3B58h] [bp-40A8h] BYREF
  _DWORD v336[6]; // [sp+3BE8h] [bp-4018h] BYREF
  _DWORD v337[36]; // [sp+3C78h] [bp-3F88h] BYREF
  int v338; // [sp+3D08h] [bp-3EF8h] BYREF
  _BYTE v339[144]; // [sp+3D10h] [bp-3EF0h] BYREF
  _BYTE v340[144]; // [sp+3DA0h] [bp-3E60h] BYREF
  _BYTE v341[144]; // [sp+3E30h] [bp-3DD0h] BYREF
  _DWORD v342[36]; // [sp+3EC0h] [bp-3D40h] BYREF
  _DWORD v343[36]; // [sp+3F50h] [bp-3CB0h] BYREF
  int v344; // [sp+3FE0h] [bp-3C20h] BYREF
  _BYTE v345[24]; // [sp+3FE8h] [bp-3C18h] BYREF
  _BYTE v346[144]; // [sp+4078h] [bp-3B88h] BYREF
  _BYTE v347[144]; // [sp+4108h] [bp-3AF8h] BYREF
  _DWORD v348[36]; // [sp+4198h] [bp-3A68h] BYREF
  _DWORD v349[36]; // [sp+4228h] [bp-39D8h] BYREF
  int v350; // [sp+42B8h] [bp-3948h] BYREF
  _BYTE v351[144]; // [sp+42C0h] [bp-3940h] BYREF
  _BYTE v352[144]; // [sp+4350h] [bp-38B0h] BYREF
  _BYTE v353[32]; // [sp+43E0h] [bp-3820h] BYREF
  _DWORD v354[36]; // [sp+4470h] [bp-3790h] BYREF
  _DWORD v355[36]; // [sp+4500h] [bp-3700h] BYREF
  int v356; // [sp+4590h] [bp-3670h] BYREF
  _BYTE v357[144]; // [sp+4598h] [bp-3668h] BYREF
  _BYTE v358[144]; // [sp+4628h] [bp-35D8h] BYREF
  _BYTE v359[144]; // [sp+46B8h] [bp-3548h] BYREF
  _DWORD v360[36]; // [sp+4748h] [bp-34B8h] BYREF
  _DWORD v361[10]; // [sp+47D8h] [bp-3428h] BYREF
  int v362; // [sp+4868h] [bp-3398h] BYREF
  _BYTE v363[144]; // [sp+4870h] [bp-3390h] BYREF
  _BYTE v364[144]; // [sp+4900h] [bp-3300h] BYREF
  _BYTE v365[144]; // [sp+4990h] [bp-3270h] BYREF
  _DWORD v366[36]; // [sp+4A20h] [bp-31E0h] BYREF
  _DWORD v367[36]; // [sp+4AB0h] [bp-3150h] BYREF
  int v368; // [sp+4B40h] [bp-30C0h] BYREF
  _BYTE v369[144]; // [sp+4B48h] [bp-30B8h] BYREF
  _BYTE v370[40]; // [sp+4BD8h] [bp-3028h] BYREF
  _BYTE v371[144]; // [sp+4C68h] [bp-2F98h] BYREF
  _DWORD v372[36]; // [sp+4CF8h] [bp-2F08h] BYREF
  _DWORD v373[36]; // [sp+4D88h] [bp-2E78h] BYREF
  int v374; // [sp+4E18h] [bp-2DE8h] BYREF
  _BYTE v375[144]; // [sp+4E20h] [bp-2DE0h] BYREF
  _BYTE v376[144]; // [sp+4EB0h] [bp-2D50h] BYREF
  _BYTE v377[144]; // [sp+4F40h] [bp-2CC0h] BYREF
  _DWORD v378[12]; // [sp+4FD0h] [bp-2C30h] BYREF
  _DWORD v379[36]; // [sp+5060h] [bp-2BA0h] BYREF
  int v380; // [sp+50F0h] [bp-2B10h] BYREF
  _BYTE v381[144]; // [sp+50F8h] [bp-2B08h] BYREF
  _BYTE v382[144]; // [sp+5188h] [bp-2A78h] BYREF
  _BYTE v383[144]; // [sp+5218h] [bp-29E8h] BYREF
  _DWORD v384[36]; // [sp+52A8h] [bp-2958h] BYREF
  _DWORD v385[36]; // [sp+5338h] [bp-28C8h] BYREF
  int v386; // [sp+53C8h] [bp-2838h] BYREF
  _BYTE v387[48]; // [sp+53D0h] [bp-2830h] BYREF
  _BYTE v388[144]; // [sp+5460h] [bp-27A0h] BYREF
  _BYTE v389[144]; // [sp+54F0h] [bp-2710h] BYREF
  _DWORD v390[36]; // [sp+5580h] [bp-2680h] BYREF
  _DWORD v391[36]; // [sp+5610h] [bp-25F0h] BYREF
  int v392; // [sp+56A0h] [bp-2560h] BYREF
  _BYTE v393[144]; // [sp+56A8h] [bp-2558h] BYREF
  _BYTE v394[144]; // [sp+5738h] [bp-24C8h] BYREF
  _BYTE v395[56]; // [sp+57C8h] [bp-2438h] BYREF
  _DWORD v396[36]; // [sp+5858h] [bp-23A8h] BYREF
  _DWORD v397[36]; // [sp+58E8h] [bp-2318h] BYREF
  int v398; // [sp+5978h] [bp-2288h] BYREF
  _BYTE v399[144]; // [sp+5980h] [bp-2280h] BYREF
  _BYTE v400[144]; // [sp+5A10h] [bp-21F0h] BYREF
  _BYTE v401[144]; // [sp+5AA0h] [bp-2160h] BYREF
  _DWORD v402[36]; // [sp+5B30h] [bp-20D0h] BYREF
  _DWORD v403[16]; // [sp+5BC0h] [bp-2040h] BYREF
  int v404; // [sp+5C50h] [bp-1FB0h] BYREF
  _BYTE v405[144]; // [sp+5C58h] [bp-1FA8h] BYREF
  _BYTE v406[144]; // [sp+5CE8h] [bp-1F18h] BYREF
  _BYTE v407[144]; // [sp+5D78h] [bp-1E88h] BYREF
  _DWORD v408[36]; // [sp+5E08h] [bp-1DF8h] BYREF
  _DWORD v409[36]; // [sp+5E98h] [bp-1D68h] BYREF
  int v410; // [sp+5F28h] [bp-1CD8h] BYREF
  _BYTE v411[144]; // [sp+5F30h] [bp-1CD0h] BYREF
  _BYTE v412[64]; // [sp+5FC0h] [bp-1C40h] BYREF
  _BYTE v413[144]; // [sp+6050h] [bp-1BB0h] BYREF
  _DWORD v414[36]; // [sp+60E0h] [bp-1B20h] BYREF
  _DWORD v415[36]; // [sp+6170h] [bp-1A90h] BYREF
  char v416[8]; // [sp+6200h] [bp-1A00h] BYREF
  _BYTE v417[144]; // [sp+6208h] [bp-19F8h] BYREF
  _BYTE v418[144]; // [sp+6298h] [bp-1968h] BYREF
  _BYTE v419[144]; // [sp+6328h] [bp-18D8h] BYREF
  _DWORD v420[18]; // [sp+63B8h] [bp-1848h] BYREF
  _DWORD v421[36]; // [sp+6448h] [bp-17B8h] BYREF
  int v422; // [sp+64D8h] [bp-1728h] BYREF
  _BYTE v423[144]; // [sp+64E0h] [bp-1720h] BYREF
  _BYTE v424[144]; // [sp+6570h] [bp-1690h] BYREF
  _BYTE v425[144]; // [sp+6600h] [bp-1600h] BYREF
  _DWORD v426[36]; // [sp+6690h] [bp-1570h] BYREF
  _DWORD v427[36]; // [sp+6720h] [bp-14E0h] BYREF
  int v428; // [sp+67B0h] [bp-1450h] BYREF
  _BYTE v429[72]; // [sp+67B8h] [bp-1448h] BYREF
  _BYTE v430[144]; // [sp+6848h] [bp-13B8h] BYREF
  _BYTE v431[144]; // [sp+68D8h] [bp-1328h] BYREF
  _DWORD v432[36]; // [sp+6968h] [bp-1298h] BYREF
  _DWORD v433[36]; // [sp+69F8h] [bp-1208h] BYREF
  int v434; // [sp+6A88h] [bp-1178h] BYREF
  _BYTE v435[144]; // [sp+6A90h] [bp-1170h] BYREF
  _BYTE v436[144]; // [sp+6B20h] [bp-10E0h] BYREF
  _BYTE v437[80]; // [sp+6BB0h] [bp-1050h] BYREF
  _DWORD v438[36]; // [sp+6C40h] [bp-FC0h] BYREF
  _DWORD v439[36]; // [sp+6CD0h] [bp-F30h] BYREF
  int v440; // [sp+6D60h] [bp-EA0h] BYREF
  _BYTE v441[144]; // [sp+6D68h] [bp-E98h] BYREF
  _BYTE v442[144]; // [sp+6DF8h] [bp-E08h] BYREF
  _BYTE v443[144]; // [sp+6E88h] [bp-D78h] BYREF
  _DWORD v444[36]; // [sp+6F18h] [bp-CE8h] BYREF
  _DWORD v445[22]; // [sp+6FA8h] [bp-C58h] BYREF
  int v446; // [sp+7038h] [bp-BC8h] BYREF
  _BYTE v447[144]; // [sp+7040h] [bp-BC0h] BYREF
  _BYTE v448[144]; // [sp+70D0h] [bp-B30h] BYREF
  _BYTE v449[144]; // [sp+7160h] [bp-AA0h] BYREF
  _DWORD v450[36]; // [sp+71F0h] [bp-A10h] BYREF
  _DWORD v451[36]; // [sp+7280h] [bp-980h] BYREF
  int v452; // [sp+7310h] [bp-8F0h] BYREF
  _BYTE v453[144]; // [sp+7318h] [bp-8E8h] BYREF
  _BYTE v454[88]; // [sp+73A8h] [bp-858h] BYREF
  _BYTE v455[144]; // [sp+7438h] [bp-7C8h] BYREF
  _DWORD v456[36]; // [sp+74C8h] [bp-738h] BYREF
  _DWORD v457[36]; // [sp+7558h] [bp-6A8h] BYREF
  int v458; // [sp+75E8h] [bp-618h] BYREF
  _BYTE v459[144]; // [sp+75F0h] [bp-610h] BYREF
  _BYTE v460[144]; // [sp+7680h] [bp-580h] BYREF
  _BYTE v461[144]; // [sp+7710h] [bp-4F0h] BYREF
  _DWORD v462[24]; // [sp+77A0h] [bp-460h] BYREF
  _DWORD v463[36]; // [sp+7830h] [bp-3D0h] BYREF
  int v464; // [sp+78C0h] [bp-340h] BYREF
  _BYTE v465[144]; // [sp+78C8h] [bp-338h] BYREF
  _BYTE v466[144]; // [sp+7958h] [bp-2A8h] BYREF
  _BYTE v467[144]; // [sp+79E8h] [bp-218h] BYREF
  _DWORD v468[36]; // [sp+7A78h] [bp-188h] BYREF
  _DWORD v469[36]; // [sp+7B08h] [bp-F8h] BYREF
  int v470; // [sp+7B98h] [bp-68h] BYREF
  _BYTE v471[96]; // [sp+7BA0h] [bp-60h] BYREF
  _BYTE v472[40]; // [sp+7C30h] [bp+30h] BYREF
  _BYTE v473[8]; // [sp+7CC0h] [bp+C0h] BYREF
  _DWORD v474[2]; // [sp+7D50h] [bp+150h] BYREF
  _DWORD v475[2]; // [sp+7DE0h] [bp+1E0h] BYREF
  bool v476; // [sp+7E77h] [bp+277h] BYREF
  _DWORD v477[4]; // [sp+7E78h] [bp+278h] BYREF
  _DWORD v478[3]; // [sp+7F08h] [bp+308h] BYREF

  v1 = this;
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 156) + 224))(*((_DWORD *)this + 156));
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 157) + 448) + 324) = -1;
  v2 = *((_DWORD *)v1 + 157);
  v3 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v2 + 192);
  v478[0] = -1;
  v3(v2, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 158) + 448) + 324) = -1;
  v4 = *((_DWORD *)v1 + 158);
  v5 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 192);
  v478[0] = -1;
  v5(v4, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 159) + 448) + 324) = -1;
  v6 = *((_DWORD *)v1 + 159);
  v7 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 192);
  v478[0] = -1;
  v7(v6, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 160) + 448) + 324) = -1;
  v8 = *((_DWORD *)v1 + 160);
  v9 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 192);
  v478[0] = -1;
  v9(v8, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 161) + 448) + 324) = -1;
  v10 = *((_DWORD *)v1 + 161);
  v11 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 192);
  v478[0] = -1;
  v11(v10, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 162) + 448) + 324) = -1;
  v12 = *((_DWORD *)v1 + 162);
  v13 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v12 + 192);
  v478[0] = -1;
  v13(v12, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 163) + 448) + 324) = -1;
  v14 = *((_DWORD *)v1 + 163);
  v15 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v14 + 192);
  v478[0] = -1;
  v15(v14, v478);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v1 + 164) + 448) + 324) = -1;
  v16 = *((_DWORD *)v1 + 164);
  v17 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v16 + 192);
  v478[0] = -1;
  v17(v16, v478);
  *((_DWORD *)v1 + 373) = 0;
  rglString::rglString((rglString *)v477);
  v18 = *((_DWORD *)v1 + 364);
  if ( v18 == -1 )
  {
    Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
    v45 = *((_DWORD *)v1 + 157);
    v200 = *(Language_Manager **)(*(_DWORD *)v45 + 204);
    rglString::rglString((rglString *)v473, " - ");
    rglString::operator+(v474, (int)v477, (int)v473);
    rglString::rglString((rglString *)v471, "ui_order_button_movement_orders");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v471);
    v47 = rglString::char_p((rglString *)text);
    rglString::rglString((rglString *)v472, v47);
    v206 = v1;
    rglString::operator+(v475, (int)v474, (int)v472);
    ((void (__fastcall *)(int *, int, _DWORD *))v200)(&v470, v45, v475);
    rglString::~rglString((rglString *)v475);
    rglString::~rglString((rglString *)v472);
    rglString::~rglString((rglString *)v471);
    rglString::~rglString((rglString *)v474);
    rglString::~rglString((rglString *)v473);
    Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
    v48 = *((_DWORD *)v1 + 158);
    v201 = *(Language_Manager **)(*(_DWORD *)v48 + 204);
    rglString::rglString((rglString *)v467, " - ");
    rglString::operator+(v468, (int)v477, (int)v467);
    rglString::rglString((rglString *)v465, "ui_order_button_formation_orders");
    v49 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v465);
    v50 = rglString::char_p((rglString *)v49);
    rglString::rglString((rglString *)v466, v50);
    rglString::operator+(v469, (int)v468, (int)v466);
    ((void (__fastcall *)(int *, int, _DWORD *))v201)(&v464, v48, v469);
    rglString::~rglString((rglString *)v469);
    rglString::~rglString((rglString *)v466);
    rglString::~rglString((rglString *)v465);
    rglString::~rglString((rglString *)v468);
    rglString::~rglString((rglString *)v467);
    Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
    v51 = *((_DWORD *)v1 + 159);
    v52 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v51 + 204);
    rglString::rglString((rglString *)v461, " - ");
    rglString::operator+(v462, (int)v477, (int)v461);
    rglString::rglString((rglString *)v459, "ui_order_button_fire_orders");
    v53 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v459);
    v54 = rglString::char_p((rglString *)v53);
    rglString::rglString((rglString *)v460, v54);
    rglString::operator+(v463, (int)v462, (int)v460);
    v52(&v458, v51, v463);
    rglString::~rglString((rglString *)v463);
    rglString::~rglString((rglString *)v460);
    rglString::~rglString((rglString *)v459);
    rglString::~rglString((rglString *)v462);
    rglString::~rglString((rglString *)v461);
    if ( dword_4513CC )
    {
      Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
      v55 = *((_DWORD *)v206 + 160);
      v56 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v55 + 204);
      rglString::rglString((rglString *)v455, " - ");
      rglString::operator+(v456, (int)v477, (int)v455);
      rglString::rglString((rglString *)v453, "ui_order_button_weapon_usage_orders");
      v57 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v453);
      v58 = rglString::char_p((rglString *)v57);
      rglString::rglString((rglString *)v454, v58);
      rglString::operator+(v457, (int)v456, (int)v454);
      v56(&v452, v55, v457);
      rglString::~rglString((rglString *)v457);
      rglString::~rglString((rglString *)v454);
      rglString::~rglString((rglString *)v453);
      rglString::~rglString((rglString *)v456);
      rglString::~rglString((rglString *)v455);
      v1 = v206;
      *((_DWORD *)v206 + 373) = 4;
    }
    else
    {
      v59 = 3;
LABEL_19:
      *((_DWORD *)v206 + 373) = v59;
      v1 = v206;
    }
  }
  else
  {
    switch ( v18 )
    {
      case 0:
        Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
        v19 = *((_DWORD *)v1 + 157);
        v20 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v19 + 204);
        rglString::rglString((rglString *)v449, " - ");
        rglString::operator+(v450, (int)v477, (int)v449);
        rglString::rglString((rglString *)v447, "ui_order_button_hold_this_position");
        v21 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v447);
        v22 = rglString::char_p((rglString *)v21);
        rglString::rglString((rglString *)v448, v22);
        v206 = v1;
        rglString::operator+(v451, (int)v450, (int)v448);
        v20(&v446, v19, v451);
        rglString::~rglString((rglString *)v451);
        rglString::~rglString((rglString *)v448);
        rglString::~rglString((rglString *)v447);
        rglString::~rglString((rglString *)v450);
        rglString::~rglString((rglString *)v449);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
        v23 = *((_DWORD *)v1 + 158);
        v181 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v23 + 204);
        rglString::rglString((rglString *)v443, " - ");
        rglString::operator+(v444, (int)v477, (int)v443);
        rglString::rglString((rglString *)v441, "ui_order_button_follow_me");
        v24 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v441);
        v25 = rglString::char_p((rglString *)v24);
        rglString::rglString((rglString *)v442, v25);
        rglString::operator+(v445, (int)v444, (int)v442);
        v181(&v440, v23, v445);
        rglString::~rglString((rglString *)v445);
        rglString::~rglString((rglString *)v442);
        rglString::~rglString((rglString *)v441);
        rglString::~rglString((rglString *)v444);
        rglString::~rglString((rglString *)v443);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
        v26 = *((_DWORD *)v1 + 159);
        v182 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v26 + 204);
        rglString::rglString((rglString *)v437, " - ");
        rglString::operator+(v438, (int)v477, (int)v437);
        rglString::rglString((rglString *)v435, "ui_order_button_charge");
        v27 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v435);
        v28 = rglString::char_p((rglString *)v27);
        rglString::rglString((rglString *)v436, v28);
        rglString::operator+(v439, (int)v438, (int)v436);
        v182(&v434, v26, v439);
        rglString::~rglString((rglString *)v439);
        rglString::~rglString((rglString *)v436);
        rglString::~rglString((rglString *)v435);
        rglString::~rglString((rglString *)v438);
        rglString::~rglString((rglString *)v437);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
        v29 = *((_DWORD *)v1 + 160);
        v183 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v29 + 204);
        rglString::rglString((rglString *)v431, " - ");
        rglString::operator+(v432, (int)v477, (int)v431);
        rglString::rglString((rglString *)v429, "ui_order_button_stand_ground");
        v30 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v429);
        v31 = rglString::char_p((rglString *)v30);
        rglString::rglString((rglString *)v430, v31);
        rglString::operator+(v433, (int)v432, (int)v430);
        v183(&v428, v29, v433);
        rglString::~rglString((rglString *)v433);
        rglString::~rglString((rglString *)v430);
        rglString::~rglString((rglString *)v429);
        rglString::~rglString((rglString *)v432);
        rglString::~rglString((rglString *)v431);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
        v32 = *((_DWORD *)v1 + 161);
        v33 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v32 + 204);
        rglString::rglString((rglString *)v425, " - ");
        rglString::operator+(v426, (int)v477, (int)v425);
        rglString::rglString((rglString *)v423, "ui_order_button_retreat");
        v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v423);
        v35 = rglString::char_p((rglString *)v34);
        rglString::rglString((rglString *)v424, v35);
        rglString::operator+(v427, (int)v426, (int)v424);
        v33(&v422, v32, v427);
        rglString::~rglString((rglString *)v427);
        rglString::~rglString((rglString *)v424);
        rglString::~rglString((rglString *)v423);
        rglString::~rglString((rglString *)v426);
        rglString::~rglString((rglString *)v425);
        if ( dword_4513CC )
        {
          Game_keys::get_control_assignment((Game_keys *)game_keys, 28, (rglString *)v477, &v476);
          v36 = *((_DWORD *)v1 + 162);
          v205 = *(Language_Manager **)(*(_DWORD *)v36 + 204);
          rglString::rglString((rglString *)v419, " - ");
          rglString::operator+(v420, (int)v477, (int)v419);
          rglString::rglString((rglString *)v417, "ui_order_button_advance");
          v37 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v417);
          v38 = rglString::char_p((rglString *)v37);
          rglString::rglString((rglString *)v418, v38);
          rglString::operator+(v421, (int)v420, (int)v418);
          ((void (__fastcall *)(char *, int, _DWORD *))v205)(v416, v36, v421);
          rglString::~rglString((rglString *)v421);
          rglString::~rglString((rglString *)v418);
          rglString::~rglString((rglString *)v417);
          rglString::~rglString((rglString *)v420);
          rglString::~rglString((rglString *)v419);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 50, (rglString *)v477, &v476);
          v39 = *((_DWORD *)v1 + 163);
          v40 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v39 + 204);
          rglString::rglString((rglString *)v413, " - ");
          rglString::operator+(v414, (int)v477, (int)v413);
          rglString::rglString((rglString *)v411, "ui_order_button_fall_back");
          v41 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v411);
          v42 = rglString::char_p((rglString *)v41);
          rglString::rglString((rglString *)v412, v42);
          rglString::operator+(v415, (int)v414, (int)v412);
          v40(&v410, v39, v415);
          rglString::~rglString((rglString *)v415);
          rglString::~rglString((rglString *)v412);
          rglString::~rglString((rglString *)v411);
          rglString::~rglString((rglString *)v414);
          rglString::~rglString((rglString *)v413);
          v43 = 7;
          v44 = v206;
          goto LABEL_23;
        }
        v59 = 5;
        goto LABEL_19;
      case 1:
        v60 = dword_4513CC;
        Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
        v61 = *((_DWORD *)v1 + 157);
        v184 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v61 + 204);
        if ( v60 )
        {
          rglString::rglString((rglString *)v407, " - ");
          rglString::operator+(v408, (int)v477, (int)v407);
          rglString::rglString((rglString *)v405, "ui_order_form_1_row");
          v62 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v405);
          v63 = rglString::char_p((rglString *)v62);
          rglString::rglString((rglString *)v406, v63);
          rglString::operator+(v409, (int)v408, (int)v406);
          v184(&v404, v61, v409);
          rglString::~rglString((rglString *)v409);
          rglString::~rglString((rglString *)v406);
          rglString::~rglString((rglString *)v405);
          rglString::~rglString((rglString *)v408);
          rglString::~rglString((rglString *)v407);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
          v64 = *((_DWORD *)v1 + 158);
          v65 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v64 + 204);
          rglString::rglString((rglString *)v401, " - ");
          rglString::operator+(v402, (int)v477, (int)v401);
          rglString::rglString((rglString *)v399, "ui_order_form_2_row");
          v66 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v399);
          v67 = rglString::char_p((rglString *)v66);
          rglString::rglString((rglString *)v400, v67);
          rglString::operator+(v403, (int)v402, (int)v400);
          v65(&v398, v64, v403);
          rglString::~rglString((rglString *)v403);
          rglString::~rglString((rglString *)v400);
          rglString::~rglString((rglString *)v399);
          rglString::~rglString((rglString *)v402);
          rglString::~rglString((rglString *)v401);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
          v68 = *((_DWORD *)v1 + 159);
          v185 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v68 + 204);
          rglString::rglString((rglString *)v395, " - ");
          rglString::operator+(v396, (int)v477, (int)v395);
          rglString::rglString((rglString *)v393, "ui_order_form_3_row");
          v69 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v393);
          v70 = rglString::char_p((rglString *)v69);
          rglString::rglString((rglString *)v394, v70);
          rglString::operator+(v397, (int)v396, (int)v394);
          v185(&v392, v68, v397);
          rglString::~rglString((rglString *)v397);
          rglString::~rglString((rglString *)v394);
          rglString::~rglString((rglString *)v393);
          rglString::~rglString((rglString *)v396);
          rglString::~rglString((rglString *)v395);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
          v71 = *((_DWORD *)v1 + 160);
          v186 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v71 + 204);
          rglString::rglString((rglString *)v389, " - ");
          rglString::operator+(v390, (int)v477, (int)v389);
          rglString::rglString((rglString *)v387, "ui_order_form_4_row");
          v72 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v387);
          v73 = rglString::char_p((rglString *)v72);
          rglString::rglString((rglString *)v388, v73);
          rglString::operator+(v391, (int)v390, (int)v388);
          v186(&v386, v71, v391);
          rglString::~rglString((rglString *)v391);
          rglString::~rglString((rglString *)v388);
          rglString::~rglString((rglString *)v387);
          rglString::~rglString((rglString *)v390);
          rglString::~rglString((rglString *)v389);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
          v74 = *((_DWORD *)v1 + 161);
          v187 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v74 + 204);
          rglString::rglString((rglString *)v383, " - ");
          rglString::operator+(v384, (int)v477, (int)v383);
          rglString::rglString((rglString *)v381, "ui_order_form_5_row");
          v75 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v381);
          v76 = rglString::char_p((rglString *)v75);
          rglString::rglString((rglString *)v382, v76);
          rglString::operator+(v385, (int)v384, (int)v382);
          v187(&v380, v74, v385);
          rglString::~rglString((rglString *)v385);
          rglString::~rglString((rglString *)v382);
          rglString::~rglString((rglString *)v381);
          rglString::~rglString((rglString *)v384);
          rglString::~rglString((rglString *)v383);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 28, (rglString *)v477, &v476);
          v77 = *((_DWORD *)v1 + 162);
          v188 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v77 + 204);
          rglString::rglString((rglString *)v377, " - ");
          rglString::operator+(v378, (int)v477, (int)v377);
          rglString::rglString((rglString *)v375, "ui_order_button_spread_out");
          v78 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v375);
          v79 = rglString::char_p((rglString *)v78);
          rglString::rglString((rglString *)v376, v79);
          rglString::operator+(v379, (int)v378, (int)v376);
          v188(&v374, v77, v379);
          rglString::~rglString((rglString *)v379);
          rglString::~rglString((rglString *)v376);
          rglString::~rglString((rglString *)v375);
          rglString::~rglString((rglString *)v378);
          rglString::~rglString((rglString *)v377);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 50, (rglString *)v477, &v476);
          v80 = *((_DWORD *)v1 + 163);
          v81 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v80 + 204);
          rglString::rglString((rglString *)v371, " - ");
          rglString::operator+(v372, (int)v477, (int)v371);
          rglString::rglString((rglString *)v369, "ui_order_button_stand_closer");
          v82 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v369);
          v83 = rglString::char_p((rglString *)v82);
          rglString::rglString((rglString *)v370, v83);
          rglString::operator+(v373, (int)v372, (int)v370);
          v81(&v368, v80, v373);
          rglString::~rglString((rglString *)v373);
          rglString::~rglString((rglString *)v370);
          rglString::~rglString((rglString *)v369);
          rglString::~rglString((rglString *)v372);
          rglString::~rglString((rglString *)v371);
          v84 = 7;
        }
        else
        {
          rglString::rglString((rglString *)v365, " - ");
          rglString::operator+(v366, (int)v477, (int)v365);
          rglString::rglString((rglString *)v363, "ui_order_button_advance");
          v132 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v363);
          v133 = rglString::char_p((rglString *)v132);
          rglString::rglString((rglString *)v364, v133);
          rglString::operator+(v367, (int)v366, (int)v364);
          v184(&v362, v61, v367);
          rglString::~rglString((rglString *)v367);
          rglString::~rglString((rglString *)v364);
          rglString::~rglString((rglString *)v363);
          rglString::~rglString((rglString *)v366);
          rglString::~rglString((rglString *)v365);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
          v134 = *((_DWORD *)v1 + 158);
          v135 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v134 + 204);
          rglString::rglString((rglString *)v359, " - ");
          rglString::operator+(v360, (int)v477, (int)v359);
          rglString::rglString((rglString *)v357, "ui_order_button_fall_back");
          v136 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v357);
          v137 = rglString::char_p((rglString *)v136);
          rglString::rglString((rglString *)v358, v137);
          rglString::operator+(v361, (int)v360, (int)v358);
          v135(&v356, v134, v361);
          rglString::~rglString((rglString *)v361);
          rglString::~rglString((rglString *)v358);
          rglString::~rglString((rglString *)v357);
          rglString::~rglString((rglString *)v360);
          rglString::~rglString((rglString *)v359);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
          v138 = *((_DWORD *)v1 + 159);
          v193 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v138 + 204);
          rglString::rglString((rglString *)v353, " - ");
          rglString::operator+(v354, (int)v477, (int)v353);
          rglString::rglString((rglString *)v351, "ui_order_button_spread_out");
          v139 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v351);
          v140 = rglString::char_p((rglString *)v139);
          rglString::rglString((rglString *)v352, v140);
          rglString::operator+(v355, (int)v354, (int)v352);
          v193(&v350, v138, v355);
          rglString::~rglString((rglString *)v355);
          rglString::~rglString((rglString *)v352);
          rglString::~rglString((rglString *)v351);
          rglString::~rglString((rglString *)v354);
          rglString::~rglString((rglString *)v353);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
          v141 = *((_DWORD *)v1 + 160);
          v194 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v141 + 204);
          rglString::rglString((rglString *)v347, " - ");
          rglString::operator+(v348, (int)v477, (int)v347);
          rglString::rglString((rglString *)v345, "ui_order_button_stand_closer");
          v142 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v345);
          v143 = rglString::char_p((rglString *)v142);
          rglString::rglString((rglString *)v346, v143);
          rglString::operator+(v349, (int)v348, (int)v346);
          v194(&v344, v141, v349);
          rglString::~rglString((rglString *)v349);
          rglString::~rglString((rglString *)v346);
          rglString::~rglString((rglString *)v345);
          rglString::~rglString((rglString *)v348);
          rglString::~rglString((rglString *)v347);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
          v144 = *((_DWORD *)v1 + 161);
          v195 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v144 + 204);
          rglString::rglString((rglString *)v341, " - ");
          rglString::operator+(v342, (int)v477, (int)v341);
          rglString::rglString((rglString *)v339, "ui_order_button_mount_horses");
          v145 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v339);
          v146 = rglString::char_p((rglString *)v145);
          rglString::rglString((rglString *)v340, v146);
          rglString::operator+(v343, (int)v342, (int)v340);
          v195(&v338, v144, v343);
          rglString::~rglString((rglString *)v343);
          rglString::~rglString((rglString *)v340);
          rglString::~rglString((rglString *)v339);
          rglString::~rglString((rglString *)v342);
          rglString::~rglString((rglString *)v341);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 28, (rglString *)v477, &v476);
          v147 = *((_DWORD *)v1 + 162);
          v148 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v147 + 204);
          rglString::rglString((rglString *)v335, " - ");
          rglString::operator+(v336, (int)v477, (int)v335);
          rglString::rglString((rglString *)v333, "ui_order_button_dismount");
          v149 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v333);
          v150 = rglString::char_p((rglString *)v149);
          rglString::rglString((rglString *)v334, v150);
          rglString::operator+(v337, (int)v336, (int)v334);
          v148(&v332, v147, v337);
          rglString::~rglString((rglString *)v337);
          rglString::~rglString((rglString *)v334);
          rglString::~rglString((rglString *)v333);
          rglString::~rglString((rglString *)v336);
          v115 = (rglString *)v335;
LABEL_21:
          rglString::~rglString(v115);
          v84 = 6;
        }
        goto LABEL_26;
      case 2:
        v85 = dword_4513CC;
        Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
        v86 = *((_DWORD *)v1 + 157);
        v207 = v1;
        v87 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v86 + 204);
        if ( v85 )
        {
          rglString::rglString((rglString *)v329, " - ");
          rglString::operator+(v330, (int)v477, (int)v329);
          rglString::rglString((rglString *)v327, "ui_order_button_fire_at_will");
          v88 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v327);
          v89 = rglString::char_p((rglString *)v88);
          rglString::rglString((rglString *)v328, v89);
          rglString::operator+(v331, (int)v330, (int)v328);
          v87(&v326, v86, v331);
          rglString::~rglString((rglString *)v331);
          rglString::~rglString((rglString *)v328);
          rglString::~rglString((rglString *)v327);
          rglString::~rglString((rglString *)v330);
          rglString::~rglString((rglString *)v329);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
          is_fire_at_will = Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will((Mission *)cur_mission);
          v91 = *((_DWORD *)v1 + 158);
          v92 = *(void (__fastcall **)(char *, int, _DWORD *))(*(_DWORD *)v91 + 204);
          if ( is_fire_at_will == 1 )
          {
            rglString::rglString((rglString *)v323, " - ");
            rglString::operator+(v324, (int)v477, (int)v323);
            rglString::rglString((rglString *)v321, "ui_order_button_fire_at_my_command");
            v93 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v321);
            v94 = rglString::char_p((rglString *)v93);
            rglString::rglString((rglString *)v322, v94);
            rglString::operator+(v325, (int)v324, (int)v322);
            v92(v320, v91, v325);
            rglString::~rglString((rglString *)v325);
            rglString::~rglString((rglString *)v322);
            rglString::~rglString((rglString *)v321);
            rglString::~rglString((rglString *)v324);
            rglString::~rglString((rglString *)v323);
            v84 = 2;
          }
          else
          {
            rglString::rglString((rglString *)v317, " - ");
            rglString::operator+(v318, (int)v477, (int)v317);
            rglString::rglString((rglString *)v315, "ui_order_button_all_fire_now");
            v163 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v315);
            v164 = rglString::char_p((rglString *)v163);
            rglString::rglString((rglString *)v316, v164);
            rglString::operator+(v319, (int)v318, (int)v316);
            v92((char *)&v314, v91, v319);
            rglString::~rglString((rglString *)v319);
            rglString::~rglString((rglString *)v316);
            rglString::~rglString((rglString *)v315);
            rglString::~rglString((rglString *)v318);
            rglString::~rglString((rglString *)v317);
            Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
            v165 = *((_DWORD *)v1 + 159);
            v198 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v165 + 204);
            rglString::rglString((rglString *)v311, " - ");
            rglString::operator+(v312, (int)v477, (int)v311);
            rglString::rglString((rglString *)v309, "ui_order_button_left_fire_now");
            v166 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v309);
            v167 = rglString::char_p((rglString *)v166);
            rglString::rglString((rglString *)v310, v167);
            rglString::operator+(v313, (int)v312, (int)v310);
            v198(&v308, v165, v313);
            rglString::~rglString((rglString *)v313);
            rglString::~rglString((rglString *)v310);
            rglString::~rglString((rglString *)v309);
            rglString::~rglString((rglString *)v312);
            rglString::~rglString((rglString *)v311);
            Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
            v168 = *((_DWORD *)v1 + 160);
            v199 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v168 + 204);
            rglString::rglString((rglString *)v305, " - ");
            rglString::operator+(v306, (int)v477, (int)v305);
            rglString::rglString((rglString *)v303, "ui_order_button_middle_fire_now");
            v169 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v303);
            v170 = rglString::char_p((rglString *)v169);
            rglString::rglString((rglString *)v304, v170);
            rglString::operator+(v307, (int)v306, (int)v304);
            v199(&v302, v168, v307);
            rglString::~rglString((rglString *)v307);
            rglString::~rglString((rglString *)v304);
            rglString::~rglString((rglString *)v303);
            rglString::~rglString((rglString *)v306);
            rglString::~rglString((rglString *)v305);
            Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
            v171 = *((_DWORD *)v1 + 161);
            v172 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v171 + 204);
            rglString::rglString((rglString *)v299, " - ");
            rglString::operator+(v300, (int)v477, (int)v299);
            rglString::rglString((rglString *)v297, "ui_order_button_right_fire_now");
            v173 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v297);
            v174 = rglString::char_p((rglString *)v173);
            rglString::rglString((rglString *)v298, v174);
            rglString::operator+(v301, (int)v300, (int)v298);
            v172(&v296, v171, v301);
            rglString::~rglString((rglString *)v301);
            rglString::~rglString((rglString *)v298);
            rglString::~rglString((rglString *)v297);
            rglString::~rglString((rglString *)v300);
            v131 = (rglString *)v299;
            v1 = v207;
LABEL_25:
            rglString::~rglString(v131);
            v84 = 5;
          }
LABEL_26:
          *((_DWORD *)v1 + 373) = v84;
        }
        else
        {
          rglString::rglString((rglString *)v293, " - ");
          rglString::operator+(v294, (int)v477, (int)v293);
          rglString::rglString((rglString *)v291, "ui_order_button_hold_fire");
          v151 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v291);
          v152 = rglString::char_p((rglString *)v151);
          rglString::rglString((rglString *)v292, v152);
          rglString::operator+(v295, (int)v294, (int)v292);
          v87(&v290, v86, v295);
          rglString::~rglString((rglString *)v295);
          rglString::~rglString((rglString *)v292);
          rglString::~rglString((rglString *)v291);
          rglString::~rglString((rglString *)v294);
          rglString::~rglString((rglString *)v293);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
          v153 = *((_DWORD *)v1 + 158);
          v196 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v153 + 204);
          rglString::rglString((rglString *)v287, " - ");
          rglString::operator+(v288, (int)v477, (int)v287);
          rglString::rglString((rglString *)v285, "ui_order_button_fire_at_will");
          v154 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v285);
          v155 = rglString::char_p((rglString *)v154);
          rglString::rglString((rglString *)v286, v155);
          rglString::operator+(v289, (int)v288, (int)v286);
          v196(&v284, v153, v289);
          rglString::~rglString((rglString *)v289);
          rglString::~rglString((rglString *)v286);
          rglString::~rglString((rglString *)v285);
          rglString::~rglString((rglString *)v288);
          rglString::~rglString((rglString *)v287);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
          v156 = *((_DWORD *)v1 + 159);
          v197 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v156 + 204);
          rglString::rglString((rglString *)v281, " - ");
          rglString::operator+(v282, (int)v477, (int)v281);
          rglString::rglString((rglString *)v279, "ui_order_button_use_blunt_weapons");
          v157 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v279);
          v158 = rglString::char_p((rglString *)v157);
          rglString::rglString((rglString *)v280, v158);
          rglString::operator+(v283, (int)v282, (int)v280);
          v197(&v278, v156, v283);
          rglString::~rglString((rglString *)v283);
          rglString::~rglString((rglString *)v280);
          rglString::~rglString((rglString *)v279);
          rglString::~rglString((rglString *)v282);
          rglString::~rglString((rglString *)v281);
          Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
          v159 = *((_DWORD *)v1 + 160);
          v160 = *(void (__fastcall **)(char *, int, _DWORD *))(*(_DWORD *)v159 + 204);
          rglString::rglString((rglString *)v275, " - ");
          rglString::operator+(v276, (int)v477, (int)v275);
          rglString::rglString((rglString *)v273, "ui_order_button_use_any_weapon");
          v161 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v273);
          v162 = rglString::char_p((rglString *)v161);
          rglString::rglString((rglString *)v274, v162);
          rglString::operator+(v277, (int)v276, (int)v274);
          v160(v272, v159, v277);
          rglString::~rglString((rglString *)v277);
          rglString::~rglString((rglString *)v274);
          rglString::~rglString((rglString *)v273);
          rglString::~rglString((rglString *)v276);
          rglString::~rglString((rglString *)v275);
          v43 = 4;
          v44 = v207;
LABEL_23:
          *((_DWORD *)v44 + 373) = v43;
          v1 = v44;
        }
        break;
      case 3:
        if ( !dword_4513CC )
          goto LABEL_15;
        Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
        v95 = *((_DWORD *)v1 + 157);
        v96 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v95 + 204);
        rglString::rglString((rglString *)v269, " - ");
        rglString::operator+(v270, (int)v477, (int)v269);
        rglString::rglString((rglString *)v267, "ui_order_button_use_melee_weapons");
        v97 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v267);
        v98 = rglString::char_p((rglString *)v97);
        rglString::rglString((rglString *)v268, v98);
        rglString::operator+(v271, (int)v270, (int)v268);
        v96(&v266, v95, v271);
        rglString::~rglString((rglString *)v271);
        rglString::~rglString((rglString *)v268);
        rglString::~rglString((rglString *)v267);
        rglString::~rglString((rglString *)v270);
        rglString::~rglString((rglString *)v269);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
        v99 = *((_DWORD *)v1 + 158);
        v189 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v99 + 204);
        rglString::rglString((rglString *)v263, " - ");
        rglString::operator+(v264, (int)v477, (int)v263);
        rglString::rglString((rglString *)v261, "ui_order_button_use_ranged_weapons");
        v100 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v261);
        v101 = rglString::char_p((rglString *)v100);
        rglString::rglString((rglString *)v262, v101);
        rglString::operator+(v265, (int)v264, (int)v262);
        v189(&v260, v99, v265);
        rglString::~rglString((rglString *)v265);
        rglString::~rglString((rglString *)v262);
        rglString::~rglString((rglString *)v261);
        rglString::~rglString((rglString *)v264);
        rglString::~rglString((rglString *)v263);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
        v102 = *((_DWORD *)v1 + 159);
        v190 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v102 + 204);
        rglString::rglString((rglString *)v257, " - ");
        rglString::operator+(v258, (int)v477, (int)v257);
        rglString::rglString((rglString *)v255, "ui_order_button_use_blunt_weapons");
        v103 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v255);
        v104 = rglString::char_p((rglString *)v103);
        rglString::rglString((rglString *)v256, v104);
        rglString::operator+(v259, (int)v258, (int)v256);
        v190(&v254, v102, v259);
        rglString::~rglString((rglString *)v259);
        rglString::~rglString((rglString *)v256);
        rglString::~rglString((rglString *)v255);
        rglString::~rglString((rglString *)v258);
        rglString::~rglString((rglString *)v257);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
        v105 = *((_DWORD *)v1 + 160);
        v191 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v105 + 204);
        rglString::rglString((rglString *)v251, " - ");
        rglString::operator+(v252, (int)v477, (int)v251);
        rglString::rglString((rglString *)v249, "ui_order_button_use_any_weapon");
        v106 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v249);
        v107 = rglString::char_p((rglString *)v106);
        rglString::rglString((rglString *)v250, v107);
        rglString::operator+(v253, (int)v252, (int)v250);
        v191(&v248, v105, v253);
        rglString::~rglString((rglString *)v253);
        rglString::~rglString((rglString *)v250);
        rglString::~rglString((rglString *)v249);
        rglString::~rglString((rglString *)v252);
        rglString::~rglString((rglString *)v251);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
        v108 = *((_DWORD *)v1 + 161);
        v192 = *(void (__fastcall **)(int *, int, _DWORD *))(*(_DWORD *)v108 + 204);
        rglString::rglString((rglString *)v245, " - ");
        rglString::operator+(v246, (int)v477, (int)v245);
        rglString::rglString((rglString *)v243, "ui_order_button_mount_horses");
        v109 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v243);
        v110 = rglString::char_p((rglString *)v109);
        rglString::rglString((rglString *)v244, v110);
        rglString::operator+(v247, (int)v246, (int)v244);
        v192(&v242, v108, v247);
        rglString::~rglString((rglString *)v247);
        rglString::~rglString((rglString *)v244);
        rglString::~rglString((rglString *)v243);
        rglString::~rglString((rglString *)v246);
        rglString::~rglString((rglString *)v245);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 28, (rglString *)v477, &v476);
        v111 = *((_DWORD *)v1 + 162);
        v112 = *(void (__fastcall **)(char *, int, _DWORD *))(*(_DWORD *)v111 + 204);
        rglString::rglString((rglString *)v239, " - ");
        rglString::operator+(v240, (int)v477, (int)v239);
        rglString::rglString((rglString *)v237, "ui_order_button_dismount");
        v113 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v237);
        v114 = rglString::char_p((rglString *)v113);
        rglString::rglString((rglString *)v238, v114);
        rglString::operator+(v241, (int)v240, (int)v238);
        v112(v236, v111, v241);
        rglString::~rglString((rglString *)v241);
        rglString::~rglString((rglString *)v238);
        rglString::~rglString((rglString *)v237);
        rglString::~rglString((rglString *)v240);
        v115 = (rglString *)v239;
        goto LABEL_21;
      case 4:
        Game_keys::get_control_assignment((Game_keys *)game_keys, 23, (rglString *)v477, &v476);
        v117 = *((_DWORD *)v1 + 157);
        v202 = *(Language_Manager **)(*(_DWORD *)v117 + 204);
        rglString::rglString((rglString *)v233, " - ");
        rglString::operator+(v234, (int)v477, (int)v233);
        rglString::rglString((rglString *)v231, "ui_everyone");
        v118 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v231);
        v119 = rglString::char_p((rglString *)v118);
        rglString::rglString((rglString *)v232, v119);
        rglString::operator+(v235, (int)v234, (int)v232);
        ((void (__fastcall *)(int *, int, _DWORD *))v202)(&v230, v117, v235);
        rglString::~rglString((rglString *)v235);
        rglString::~rglString((rglString *)v232);
        rglString::~rglString((rglString *)v231);
        rglString::~rglString((rglString *)v234);
        rglString::~rglString((rglString *)v233);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 24, (rglString *)v477, &v476);
        v120 = *((_DWORD *)v1 + 158);
        v203 = *(Language_Manager **)(*(_DWORD *)v120 + 204);
        rglString::rglString((rglString *)v227, " - ");
        rglString::operator+(v228, (int)v477, (int)v227);
        rglString::rglString((rglString *)v225, "ui_everyone_around_me");
        v121 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v225);
        v122 = rglString::char_p((rglString *)v121);
        rglString::rglString((rglString *)v226, v122);
        rglString::operator+(v229, (int)v228, (int)v226);
        ((void (__fastcall *)(char *, int, _DWORD *))v203)(v224, v120, v229);
        rglString::~rglString((rglString *)v229);
        rglString::~rglString((rglString *)v226);
        rglString::~rglString((rglString *)v225);
        rglString::~rglString((rglString *)v228);
        rglString::~rglString((rglString *)v227);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 25, (rglString *)v477, &v476);
        v123 = *((_DWORD *)v1 + 159);
        v204 = *(Language_Manager **)(*(_DWORD *)v123 + 204);
        rglString::rglString((rglString *)v221, " - ");
        rglString::operator+(v222, (int)v477, (int)v221);
        v124 = rglString::char_p((rglString *)(cur_game + 440));
        rglString::rglString((rglString *)v220, v124);
        rglString::operator+(v223, (int)v222, (int)v220);
        ((void (__fastcall *)(int *, int, _DWORD *))v204)(&v219, v123, v223);
        rglString::~rglString((rglString *)v223);
        rglString::~rglString((rglString *)v220);
        rglString::~rglString((rglString *)v222);
        rglString::~rglString((rglString *)v221);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 26, (rglString *)v477, &v476);
        v125 = *((_DWORD *)v1 + 160);
        v126 = *(void (__fastcall **)(char *, int, _DWORD *))(*(_DWORD *)v125 + 204);
        rglString::rglString((rglString *)v216, " - ");
        rglString::operator+(v217, (int)v477, (int)v216);
        v127 = rglString::char_p((rglString *)(cur_game + 584));
        rglString::rglString((rglString *)v215, v127);
        rglString::operator+(v218, (int)v217, (int)v215);
        v126(v214, v125, v218);
        rglString::~rglString((rglString *)v218);
        rglString::~rglString((rglString *)v215);
        rglString::~rglString((rglString *)v217);
        rglString::~rglString((rglString *)v216);
        Game_keys::get_control_assignment((Game_keys *)game_keys, 27, (rglString *)v477, &v476);
        v128 = *((_DWORD *)v1 + 161);
        v129 = *(void (__fastcall **)(char *, int, _DWORD *))(*(_DWORD *)v128 + 204);
        rglString::rglString((rglString *)v211, " - ");
        rglString::operator+(v212, (int)v477, (int)v211);
        v130 = rglString::char_p((rglString *)(cur_game + 728));
        rglString::rglString((rglString *)v210, v130);
        rglString::operator+(v213, (int)v212, (int)v210);
        v129(v209, v128, v213);
        rglString::~rglString((rglString *)v213);
        rglString::~rglString((rglString *)v210);
        rglString::~rglString((rglString *)v212);
        v131 = (rglString *)v211;
        goto LABEL_25;
      default:
LABEL_15:
        v116 = *((_DWORD *)v1 + 373);
        if ( v116 <= 0 )
          goto LABEL_30;
        break;
    }
  }
  v175 = 0;
  do
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v1 + v175 + 157) + 224))(*((_DWORD *)v1 + v175 + 157));
    v116 = *((_DWORD *)v1 + 373);
    ++v175;
  }
  while ( v175 < v116 );
  if ( v116 < 8 )
  {
LABEL_30:
    v176 = v116 + 157;
    do
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v1 + v176) + 220))(*((_DWORD *)v1 + v176));
      ++v176;
    }
    while ( v176 != 165 );
  }
  v177 = *((_DWORD *)v1 + 372);
  if ( v177 >= 0 )
  {
    v178 = *((_DWORD *)v1 + v177 + 157);
    v179 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v178 + 192);
    v208 = -65536;
    v179(v178, &v208);
  }
  rglString::~rglString((rglString *)v477);
  return _stack_chk_guard;
}
