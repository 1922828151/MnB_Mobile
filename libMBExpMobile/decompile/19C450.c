/*
 * func-name: _ZN16Inventory_window23setup_slot_item_overlayER4ItemRK7rglVec2iii
 * func-address: 0x19c450
 * export-type: decompile
 * callers: 0x1555e0, 0x301860
 * callees: 0x512bc, 0x513d0, 0x51574, 0x76198, 0x76ab8, 0x76c44, 0x76c70, 0xcd804, 0x1ad754, 0x1b6534, 0x1b66a4, 0x1b7118, 0x1b724c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x20e70c, 0x20ea94, 0x213f84, 0x2144e4
 */

int __fastcall Inventory_window::setup_slot_item_overlay(int a1, unsigned __int8 *a2, int a3, int a4, int a5, int a6)
{
  int v9; // r2
  int v10; // r4
  int v11; // r11
  int v12; // r0
  unsigned __int8 *v13; // r11
  int v14; // t1
  int v15; // r2
  char *v16; // r1
  rglString *v17; // r0
  unsigned int v18; // r1
  bool v19; // zf
  char *text; // r0
  const char *v21; // r0
  unsigned int v22; // r1
  int v23; // r5
  int v24; // r4
  float v25; // r0
  float v26; // s0
  int v27; // r0
  int v28; // r3
  unsigned int v29; // r0
  int v30; // r2
  int v31; // r1
  int v32; // r2
  int v33; // r1
  unsigned int v34; // r2
  int v35; // r0
  int v36; // r5
  int v37; // r4
  float v38; // r0
  float v39; // s0
  int v40; // r0
  int v41; // r3
  rglString *v42; // r5
  int v43; // r0
  unsigned int v44; // kr00_4
  int v45; // r0
  char *v46; // r0
  const char *v47; // r0
  rglString *v48; // r0
  char *v49; // r0
  const char *v50; // r4
  int v51; // r0
  float v52; // s0
  float v53; // s2
  float v54; // r0
  float v55; // s0
  rglString *v56; // r0
  char *v57; // r0
  const char *v58; // r0
  char *v59; // r0
  const char *v60; // r0
  const rglString *v61; // r5
  char *v62; // r0
  const char *v63; // r2
  int v64; // r1
  int v65; // r0
  char *v66; // r0
  const char *v67; // r0
  unsigned int v68; // r1
  const char *v69; // r7
  char v70; // r3
  int v71; // r0
  char *v72; // r0
  const char *v73; // r0
  unsigned int v74; // r1
  const char *v75; // r7
  char v76; // r3
  int item_price; // r0
  char *v78; // r0
  const char *v79; // r2
  double v80; // d16
  int v81; // r0
  int v82; // r2
  int v83; // r1
  char *v84; // r0
  const char *v85; // r2
  int v86; // r3
  int v87; // r0
  int v88; // r1
  char *v89; // r0
  const char *v90; // r2
  int v91; // r3
  int v92; // r0
  int v93; // r0
  char *v94; // r0
  const char *v95; // r2
  int v96; // r3
  int v97; // r0
  int v98; // r0
  unsigned int v99; // r1
  unsigned int v100; // r0
  char *v101; // r0
  const char *v102; // r2
  int v103; // r3
  int v104; // r0
  unsigned int v105; // r1
  char *v106; // r0
  const char *v107; // r2
  int v108; // r3
  int v109; // r0
  int v110; // r0
  int *v111; // r4
  int *v112; // r5
  char *v113; // r0
  const char *v114; // r0
  rglString *v115; // r0
  int v116; // r0
  int v117; // r0
  char *v118; // r0
  const char *v119; // r2
  int v120; // r3
  int v121; // r0
  unsigned int v122; // r1
  int v123; // r1
  int v124; // r5
  int v125; // r0
  unsigned int v126; // r1
  int v127; // r0
  char *v128; // r0
  const char *v129; // r2
  int v130; // r3
  int v131; // r0
  unsigned int v132; // r1
  char *v133; // r0
  const char *v134; // r2
  double v135; // d16
  char *v136; // r0
  const char *v137; // r0
  char *v138; // r0
  const char *v139; // r2
  int v140; // r3
  int v141; // r0
  unsigned int v142; // r1
  rglString *v143; // r5
  char *v144; // r0
  const char *v145; // r2
  int v146; // r0
  int v147; // r3
  int v148; // r1
  unsigned int v149; // r3
  const rglString *v150; // r1
  int v151; // r0
  char *v152; // r0
  const char *v153; // r5
  float v154; // s0
  float v155; // r0
  int v156; // r3
  char *v157; // r0
  const char *v158; // r2
  int v159; // r6
  int v160; // r3
  int v161; // r0
  char *v162; // r0
  const char *v163; // r2
  int v164; // r0
  char *v165; // r0
  const char *v166; // r2
  int v167; // r7
  int v168; // r3
  int v169; // r0
  int v170; // r6
  char *v171; // r0
  const char *v172; // r2
  int v173; // r0
  unsigned int v174; // r1
  unsigned int v175; // r1
  char *v176; // r0
  const char *v177; // r2
  int v178; // r0
  int v179; // r0
  int v180; // r1
  unsigned int v181; // r0
  int v182; // r2
  int v183; // r0
  int v184; // r1
  int can_equip; // r4
  unsigned int v186; // r5
  rglString *v187; // r6
  const char *v188; // r1
  rglString *name; // r0
  const char *v190; // r0
  char *v191; // r0
  const char *v192; // r0
  char *v193; // r0
  const char *v194; // r2
  int v195; // r0
  int v196; // r3
  int v197; // r1
  int v198; // r0
  int v199; // r1
  char *v200; // r0
  const char *v201; // r0
  int v202; // r0
  int *v203; // r8
  char *v204; // r0
  char *v205; // r0
  char *v206; // r0
  char *v207; // r0
  int i; // r9
  int v209; // r2
  unsigned int v210; // r3
  int v212; // [sp+4h] [bp-2D34h]
  char *v214; // [sp+14h] [bp-2D24h]
  int v215; // [sp+18h] [bp-2D20h]
  _BYTE v216[144]; // [sp+20h] [bp-2D18h] BYREF
  _BYTE v217[144]; // [sp+B0h] [bp-2C88h] BYREF
  _BYTE v218[144]; // [sp+140h] [bp-2BF8h] BYREF
  _BYTE v219[144]; // [sp+1D0h] [bp-2B68h] BYREF
  _BYTE v220[144]; // [sp+260h] [bp-2AD8h] BYREF
  _BYTE v221[144]; // [sp+2F0h] [bp-2A48h] BYREF
  _BYTE v222[128]; // [sp+380h] [bp-29B8h] BYREF
  _BYTE v223[144]; // [sp+410h] [bp-2928h] BYREF
  int v224; // [sp+4A0h] [bp-2898h] BYREF
  int v225; // [sp+4A4h] [bp-2894h] BYREF
  _BYTE v226[144]; // [sp+4A8h] [bp-2890h] BYREF
  _BYTE v227[144]; // [sp+538h] [bp-2800h] BYREF
  _BYTE v228[144]; // [sp+5C8h] [bp-2770h] BYREF
  _BYTE v229[144]; // [sp+658h] [bp-26E0h] BYREF
  _BYTE v230[144]; // [sp+6E8h] [bp-2650h] BYREF
  _BYTE v231[136]; // [sp+778h] [bp-25C0h] BYREF
  _BYTE v232[144]; // [sp+808h] [bp-2530h] BYREF
  _BYTE v233[144]; // [sp+898h] [bp-24A0h] BYREF
  _BYTE v234[144]; // [sp+928h] [bp-2410h] BYREF
  _BYTE v235[144]; // [sp+9B8h] [bp-2380h] BYREF
  _BYTE v236[144]; // [sp+A48h] [bp-22F0h] BYREF
  _BYTE v237[144]; // [sp+AD8h] [bp-2260h] BYREF
  _BYTE v238[144]; // [sp+B68h] [bp-21D0h] BYREF
  _BYTE v239[8]; // [sp+BF8h] [bp-2140h] BYREF
  _BYTE v240[144]; // [sp+C88h] [bp-20B0h] BYREF
  _BYTE v241[144]; // [sp+D18h] [bp-2020h] BYREF
  _BYTE v242[144]; // [sp+DA8h] [bp-1F90h] BYREF
  _BYTE v243[144]; // [sp+E38h] [bp-1F00h] BYREF
  _BYTE v244[144]; // [sp+EC8h] [bp-1E70h] BYREF
  _BYTE v245[144]; // [sp+F58h] [bp-1DE0h] BYREF
  _BYTE v246[24]; // [sp+FE8h] [bp-1D50h] BYREF
  _BYTE v247[144]; // [sp+1078h] [bp-1CC0h] BYREF
  _BYTE v248[144]; // [sp+1108h] [bp-1C30h] BYREF
  _BYTE v249[144]; // [sp+1198h] [bp-1BA0h] BYREF
  _BYTE v250[144]; // [sp+1228h] [bp-1B10h] BYREF
  _BYTE v251[144]; // [sp+12B8h] [bp-1A80h] BYREF
  int v252; // [sp+1348h] [bp-19F0h] BYREF
  unsigned int v253; // [sp+134Ch] [bp-19ECh]
  _BYTE v254[144]; // [sp+1350h] [bp-19E8h] BYREF
  _BYTE v255[144]; // [sp+13E0h] [bp-1958h] BYREF
  _BYTE v256[144]; // [sp+1470h] [bp-18C8h] BYREF
  _BYTE v257[144]; // [sp+1500h] [bp-1838h] BYREF
  _BYTE v258[144]; // [sp+1590h] [bp-17A8h] BYREF
  _BYTE v259[144]; // [sp+1620h] [bp-1718h] BYREF
  _BYTE v260[144]; // [sp+16B0h] [bp-1688h] BYREF
  _BYTE v261[144]; // [sp+1740h] [bp-15F8h] BYREF
  _BYTE v262[144]; // [sp+17D0h] [bp-1568h] BYREF
  _BYTE v263[144]; // [sp+1860h] [bp-14D8h] BYREF
  _BYTE v264[144]; // [sp+18F0h] [bp-1448h] BYREF
  _BYTE v265[144]; // [sp+1980h] [bp-13B8h] BYREF
  _BYTE v266[144]; // [sp+1A10h] [bp-1328h] BYREF
  _BYTE v267[144]; // [sp+1AA0h] [bp-1298h] BYREF
  _BYTE v268[144]; // [sp+1B30h] [bp-1208h] BYREF
  _BYTE v269[144]; // [sp+1BC0h] [bp-1178h] BYREF
  _BYTE v270[144]; // [sp+1C50h] [bp-10E8h] BYREF
  _BYTE v271[144]; // [sp+1CE0h] [bp-1058h] BYREF
  _BYTE v272[144]; // [sp+1D70h] [bp-FC8h] BYREF
  _BYTE v273[144]; // [sp+1E00h] [bp-F38h] BYREF
  _BYTE v274[144]; // [sp+1E90h] [bp-EA8h] BYREF
  _BYTE v275[144]; // [sp+1F20h] [bp-E18h] BYREF
  _BYTE v276[80]; // [sp+1FB0h] [bp-D88h] BYREF
  char v277; // [sp+2040h] [bp-CF8h] BYREF
  _BYTE v278[144]; // [sp+20D0h] [bp-C68h] BYREF
  int v279; // [sp+2160h] [bp-BD8h] BYREF
  _BYTE v280[144]; // [sp+21F0h] [bp-B48h] BYREF
  _BYTE v281[144]; // [sp+2280h] [bp-AB8h] BYREF
  _BYTE v282[144]; // [sp+2310h] [bp-A28h] BYREF
  int v283[36]; // [sp+23A0h] [bp-998h] BYREF
  _BYTE v284[144]; // [sp+2430h] [bp-908h] BYREF
  char v285; // [sp+24C0h] [bp-878h] BYREF
  int v286; // [sp+2550h] [bp-7E8h] BYREF
  int v287; // [sp+25E0h] [bp-758h] BYREF
  int v288; // [sp+2670h] [bp-6C8h] BYREF
  _BYTE v289[256]; // [sp+2700h] [bp-638h] BYREF
  __int64 dest; // [sp+2900h] [bp-438h] BYREF
  __int64 v291; // [sp+2908h] [bp-430h]
  int v292; // [sp+2910h] [bp-428h]
  int v293; // [sp+2914h] [bp-424h]
  char v294[564]; // [sp+2B04h] [bp-234h] BYREF

  v215 = item_kinds;
  v214 = *(char **)a2;
  v9 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
  dword_3E6C78 = rgl_cur_msec[dword_3E6C70];
  dword_3E6C7C = v9;
  if ( dword_3E6C6C )
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
  v10 = 900;
  dword_3EA8E4 = -1;
  dword_3EA8E8 = -15724528;
  do
  {
    rglString::operator=((int)&rgl_window_manager[v10], "");
    v19 = v10 == 3744;
    v10 += 36;
  }
  while ( !v19 );
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  rglWindow_manager::set_overlay_mesh_position(rgl_window_manager, a3, 0);
  Item::get_name((Item *)a2, v294);
  rglString::rglString((rglString *)v284, v294);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v284,
    0.025,
    0xFFF0E0D0,
    1);
  rglString::~rglString((rglString *)v284);
  v11 = v215 + 3120 * (_DWORD)v214;
  v14 = *(_DWORD *)(v11 + 3016);
  v13 = (unsigned __int8 *)(v11 + 3016);
  v12 = v14;
  if ( (unsigned int)(unsigned __int8)v14 - 2 <= 2 )
  {
    rglString::rglString((rglString *)v283);
    Inventory_window::get_item_type_string((Inventory_window *)v294, *(char **)a2, v15);
    rglString::operator=((int)v283, v294);
    if ( (v13[3] & 0x20) != 0 )
    {
      v16 = (char *)(*(_DWORD *)a2 + 1);
      if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * (_DWORD)v16 + 3016) - 2 <= 2 )
      {
        Inventory_window::get_item_type_string((Inventory_window *)&dest, v16, 3120);
        rglString::append((rglString *)v283, 47);
        rglString::rglString((rglString *)v282, (const char *)&dest);
        rglString::append((rglString *)v283, (const rglString *)v282);
        rglString::~rglString((rglString *)v282);
      }
    }
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v283,
      0.021,
      0xFFC0B0E0,
      1);
    v17 = (rglString *)v283;
    goto LABEL_11;
  }
  v18 = (unsigned __int8)v12 - 8;
  if ( v18 <= 9 )
  {
    v19 = ((0x307u >> v18) & 1) == 0;
    if ( ((0x307u >> v18) & 1) != 0 )
      v19 = (v12 & 0x20000000) == 0;
    if ( !v19 )
    {
      Inventory_window::get_item_type_string((Inventory_window *)v289, (char *)(*(_DWORD *)a2 + 1), 775);
      if ( *v13 == 0xA )
      {
        rglString::rglString((rglString *)v281, "ui_thrown_or_s");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v281);
        v21 = (const char *)rglString::char_p((rglString *)text);
        rgl_snprintf(v294, 0x200u, v21, v289);
        rglString::~rglString((rglString *)v281);
        rglString::rglString((rglString *)v280, v294);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v280,
          0.021,
          0xFFE0B0E0,
          1);
        v17 = (rglString *)v280;
LABEL_11:
        rglString::~rglString(v17);
      }
    }
  }
  v22 = (unsigned __int8)*(_DWORD *)v13;
  if ( v22 > 0x12 )
    goto LABEL_76;
  if ( ((unsigned int)"eam" & (1 << v22)) != 0 )
  {
    if ( *(int *)a2 < 0 )
    {
      v35 = a2[4];
    }
    else
    {
      v23 = *((_DWORD *)a2 + 1);
      v24 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3084);
      if ( v24 )
      {
        if ( (v23 & 0xFF000000) == 0x2A000000 )
        {
          v25 = floorf((float)v24 * 0.13);
          v26 = (float)((float)v24 * 0.13) - v25;
          v27 = (int)v25;
          if ( v26 > 0.5 )
            ++v27;
          if ( v27 < 1 )
            v27 = 1;
          v28 = v24 - (unsigned __int8)v23 + v27;
          v24 += v27;
        }
        else
        {
          v28 = v24 - (unsigned __int8)v23;
        }
        goto LABEL_51;
      }
      v35 = (unsigned __int8)v23;
    }
    v28 = -v35;
    v24 = 0;
LABEL_51:
    rgl_snprintf(v294, 0x200u, "(%d / %d)", v28, v24);
    v42 = (rglString *)&v279;
LABEL_52:
    rglString::rglString(v42, v294);
    rglWindow_manager::add_overlay_mesh_line((rglWindow_manager *)rgl_window_manager, v42, 0.024, 0xFFFFFFFF, 1);
    rglString::~rglString(v42);
    goto LABEL_76;
  }
  if ( v22 != 7 )
  {
    if ( v22 != 11 || (*(_DWORD *)v13 & 0x2000000) == 0 )
      goto LABEL_76;
    if ( *(int *)a2 < 0 )
    {
      v43 = a2[4];
    }
    else
    {
      v36 = *((_DWORD *)a2 + 1);
      v37 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3084);
      if ( v37 )
      {
        if ( (v36 & 0xFF000000) == 0x2A000000 )
        {
          v38 = floorf((float)v37 * 0.13);
          v39 = (float)((float)v37 * 0.13) - v38;
          v40 = (int)v38;
          if ( v39 > 0.5 )
            ++v40;
          if ( v40 < 1 )
            v40 = 1;
          v41 = v37 - (unsigned __int8)v36 + v40;
          v37 += v40;
        }
        else
        {
          v41 = v37 - (unsigned __int8)v36;
        }
        goto LABEL_65;
      }
      v43 = (unsigned __int8)v36;
    }
    v41 = -v43;
    v37 = 0;
LABEL_65:
    rgl_snprintf(v294, 0x200u, "(%d / %d)", v41, v37);
    v42 = (rglString *)&v277;
    goto LABEL_52;
  }
  v29 = *((_DWORD *)a2 + 1);
  v30 = 1;
  if ( *(int *)a2 >= 0 )
  {
    v31 = item_kinds + 3120 * *(_DWORD *)a2;
    v32 = *(unsigned __int8 *)(v31 + 3016);
    v33 = *(_DWORD *)(v31 + 3048);
    if ( !(v32 ^ 1 | v33) )
      v33 = 100;
    v30 = 0;
    if ( v33 )
    {
      v34 = HIBYTE(v29);
      if ( HIBYTE(v29) > 4u )
      {
        if ( v34 > 0x11 )
        {
          if ( v34 > 0x18 )
          {
            v44 = v34 - 25;
            v30 = v33;
            switch ( v44 )
            {
              case 0u:
                v30 = v33 + 47;
                break;
              case 1u:
              case 3u:
              case 5u:
              case 6u:
                break;
              case 2u:
                v30 = v33 + 83;
                break;
              case 4u:
                v30 = v33 + 155;
                break;
              case 7u:
                v30 = v33 + 5;
                break;
              default:
                v30 = v33;
                break;
            }
          }
          else if ( v34 == 18 )
          {
            v30 = v33 + 10;
          }
          else
          {
            v30 = v33;
          }
        }
        else if ( v34 == 5 )
        {
          v30 = v33 - 26;
        }
        else
        {
          v30 = v33;
        }
      }
      else if ( v34 == 1 )
      {
        v30 = v33 - 56;
      }
      else
      {
        v30 = v33;
      }
      if ( v30 < 1 )
        v30 = 1;
    }
  }
  rgl_snprintf(v294, 0x200u, "(%d / %d)", (unsigned __int16)v29, v30);
  rglString::rglString((rglString *)v278, v294);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v278,
    0.024,
    0xFFFFFFFF,
    1);
  rglString::~rglString((rglString *)v278);
LABEL_76:
  if ( a4 != -1 )
  {
    if ( a4 >= 2 )
    {
      if ( (*(_BYTE *)(a1 + 40 * a4 + 4 * a5 + 2820) & 1) != 0 )
        goto LABEL_91;
    }
    else
    {
      v45 = *(_DWORD *)(a1 + 384 * a4 + 4 * a5 + 1272) & 1;
      if ( a4 == 1 )
      {
        if ( v45 )
        {
          rglString::rglString((rglString *)v274, "ui_reclaim_price");
          v46 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v274);
          v47 = (const char *)rglString::char_p((rglString *)v46);
          rgl_snprintf(v294, 0x200u, v47, *(_DWORD *)(a1 + 4 * a5 + 2424));
          v48 = (rglString *)v274;
        }
        else
        {
          rglString::rglString((rglString *)v273, "ui_buying_price");
          v72 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v273);
          v73 = (const char *)rglString::char_p((rglString *)v72);
          v74 = *(_DWORD *)(a1 + 4);
          v75 = v73;
          if ( *(_BYTE *)(a1 + 3160) )
          {
            v76 = 1;
          }
          else
          {
            v76 = 0;
            if ( v74 <= 4 )
              v76 = ((1 << v74) & 0x1A) != 0;
          }
          item_price = Game::get_item_price((Game *)cur_game, (const Item *)a2, *(_DWORD *)(a1 + 20), 0, v76, v74 == 2);
          rgl_snprintf(v294, 0x200u, v75, item_price);
          v48 = (rglString *)v273;
        }
        goto LABEL_105;
      }
      if ( v45 )
      {
LABEL_91:
        rglString::rglString((rglString *)v276, "ui_return_price");
        v62 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v276);
        v63 = (const char *)rglString::char_p((rglString *)v62);
        if ( a4 > 1 )
        {
          v64 = 2900;
          v65 = a1 + 40 * a4 + 4 * a5;
        }
        else
        {
          v64 = 2040;
          v65 = a1 + 384 * a4 + 4 * a5;
        }
        rgl_snprintf(v294, 0x200u, v63, *(_DWORD *)(v65 + v64));
        v48 = (rglString *)v276;
LABEL_105:
        rglString::~rglString(v48);
        v61 = (const rglString *)v272;
        rglString::rglString((rglString *)v272, v294);
        goto LABEL_106;
      }
    }
    rglString::rglString((rglString *)v275, "ui_sell_price");
    v66 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v275);
    v67 = (const char *)rglString::char_p((rglString *)v66);
    v68 = *(_DWORD *)(a1 + 4);
    v69 = v67;
    if ( *(_BYTE *)(a1 + 3160) )
    {
      v70 = 1;
    }
    else
    {
      v70 = 0;
      if ( v68 <= 4 )
        v70 = ((1 << v68) & 0x1A) != 0;
    }
    v71 = Game::get_item_price((Game *)cur_game, (const Item *)a2, *(_DWORD *)(a1 + 20), 1, v70, v68 == 2);
    rgl_snprintf(v294, 0x200u, v69, v71);
    v48 = (rglString *)v275;
    goto LABEL_105;
  }
  if ( a6 )
  {
    rglString::rglString((rglString *)v268, "ui_buying_price");
    v49 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v268);
    v50 = (const char *)rglString::char_p((rglString *)v49);
    v51 = 0;
    if ( *(int *)a2 >= 0 )
    {
      v52 = (float)*(int *)(item_kinds + 3120 * *(_DWORD *)a2 + 3032);
      v53 = item_modifiers[74 * a2[7] + 72];
      v54 = floorf(v52 * v53);
      v55 = (float)(v52 * v53) - v54;
      v51 = (int)v54;
      if ( v55 > 0.5 )
        ++v51;
    }
    rgl_snprintf(v294, 0x200u, v50, v51 * a6 / 100);
    v56 = (rglString *)v268;
  }
  else
  {
    rglString::rglString((rglString *)v271, "ui_default_item");
    v57 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v271);
    v58 = (const char *)rglString::char_p((rglString *)v57);
    rgl_snprintf(v294, 0x200u, v58);
    rglString::~rglString((rglString *)v271);
    rglString::rglString((rglString *)v270, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v270,
      0.024,
      0xFFCCBB33,
      1);
    rglString::~rglString((rglString *)v270);
    rglString::rglString((rglString *)v269, "ui_buying_price_free");
    v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v269);
    v60 = (const char *)rglString::char_p((rglString *)v59);
    rgl_snprintf(v294, 0x200u, v60);
    v56 = (rglString *)v269;
  }
  rglString::~rglString(v56);
  v61 = (const rglString *)v267;
  rglString::rglString((rglString *)v267, v294);
LABEL_106:
  rglWindow_manager::add_overlay_mesh_line((rglWindow_manager *)rgl_window_manager, v61, 0.024, 0xFFCCBB33, 1);
  rglString::~rglString(v61);
  if ( *(int *)a2 >= 0 && *(float *)(item_kinds + 3120 * *(_DWORD *)a2 + 3076) > 0.00001 )
  {
    rglString::rglString((rglString *)v266, "ui_weight");
    v78 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v266);
    v79 = (const char *)rglString::char_p((rglString *)v78);
    if ( *(int *)a2 < 0 )
      HIDWORD(v80) = 0;
    else
      v80 = *(float *)(item_kinds + 3120 * *(_DWORD *)a2 + 3076);
    v212 = HIDWORD(v80);
    rgl_snprintf(v294, 0x200u, v79);
    rglString::~rglString((rglString *)v266);
    rglString::rglString((rglString *)v265, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v265,
      0.022,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v265);
  }
  if ( (unsigned int)*v13 - 12 > 3 )
    goto LABEL_216;
  v81 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 )
    goto LABEL_216;
  v82 = item_kinds;
  v83 = *(_DWORD *)(item_kinds + 3120 * v81 + 3064);
  if ( v83 )
  {
    switch ( a2[7] )
    {
      case 1u:
        v83 -= 4;
        break;
      case 2u:
        v83 -= 3;
        break;
      case 5u:
        v83 -= 2;
        break;
      case 7u:
        --v83;
        break;
      case 0x12u:
      case 0x1Au:
        v83 += 3;
        break;
      case 0x15u:
        v83 -= 3;
        break;
      case 0x16u:
        v83 -= 2;
        break;
      case 0x18u:
        ++v83;
        break;
      case 0x19u:
        v83 += 2;
        break;
      case 0x1Bu:
        v83 += 4;
        break;
      case 0x1Du:
        v83 += 6;
        break;
      default:
        break;
    }
    if ( v83 >= 1 )
    {
      rglString::rglString((rglString *)v264, "ui_plus_value_to_head_armor");
      v84 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v264);
      v85 = (const char *)rglString::char_p((rglString *)v84);
      v86 = 0;
      if ( *(int *)a2 >= 0 )
      {
        v86 = 0;
        v87 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3064);
        if ( v87 )
        {
          v86 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3064);
          switch ( a2[7] )
          {
            case 1u:
              v86 = v87 - 4;
              break;
            case 2u:
              v86 = v87 - 3;
              break;
            case 3u:
            case 4u:
            case 6u:
            case 8u:
            case 9u:
            case 0xAu:
            case 0xBu:
            case 0xCu:
            case 0xDu:
            case 0xEu:
            case 0xFu:
            case 0x10u:
            case 0x11u:
            case 0x13u:
            case 0x14u:
            case 0x17u:
            case 0x1Cu:
              break;
            case 5u:
              v86 = v87 - 2;
              break;
            case 7u:
              v86 = v87 - 1;
              break;
            case 0x12u:
            case 0x1Au:
              v86 = v87 + 3;
              break;
            case 0x15u:
              v86 = v87 - 3;
              break;
            case 0x16u:
              v86 = v87 - 2;
              break;
            case 0x18u:
              v86 = v87 + 1;
              break;
            case 0x19u:
              v86 = v87 + 2;
              break;
            case 0x1Bu:
              v86 = v87 + 4;
              break;
            case 0x1Du:
              v86 = v87 + 6;
              break;
            default:
              v86 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3064);
              break;
          }
        }
        if ( v86 < 0 )
          v86 = 0;
      }
      rgl_snprintf(v294, 0x200u, v85, v86);
      rglString::~rglString((rglString *)v264);
      rglString::rglString((rglString *)v263, v294);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v263,
        0.024,
        0xFFFFFFFF,
        1);
      rglString::~rglString((rglString *)v263);
      v81 = *(_DWORD *)a2;
    }
    if ( v81 < 0 )
      goto LABEL_216;
    v82 = item_kinds;
  }
  v88 = *(_DWORD *)(v82 + 3120 * v81 + 3068);
  if ( v88 )
  {
    switch ( a2[7] )
    {
      case 1u:
        v88 -= 4;
        break;
      case 2u:
        v88 -= 3;
        break;
      case 5u:
        v88 -= 2;
        break;
      case 7u:
        --v88;
        break;
      case 0x12u:
      case 0x1Au:
        v88 += 3;
        break;
      case 0x15u:
        v88 -= 3;
        break;
      case 0x16u:
        v88 -= 2;
        break;
      case 0x18u:
        ++v88;
        break;
      case 0x19u:
        v88 += 2;
        break;
      case 0x1Bu:
        v88 += 4;
        break;
      case 0x1Du:
        v88 += 6;
        break;
      default:
        break;
    }
    if ( v88 >= 1 )
    {
      rglString::rglString((rglString *)v262, "ui_plus_value_to_body_armor");
      v89 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v262);
      v90 = (const char *)rglString::char_p((rglString *)v89);
      v91 = 0;
      if ( *(int *)a2 >= 0 )
      {
        v91 = 0;
        v92 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
        if ( v92 )
        {
          v91 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
          switch ( a2[7] )
          {
            case 1u:
              v91 = v92 - 4;
              break;
            case 2u:
              v91 = v92 - 3;
              break;
            case 3u:
            case 4u:
            case 6u:
            case 8u:
            case 9u:
            case 0xAu:
            case 0xBu:
            case 0xCu:
            case 0xDu:
            case 0xEu:
            case 0xFu:
            case 0x10u:
            case 0x11u:
            case 0x13u:
            case 0x14u:
            case 0x17u:
            case 0x1Cu:
              break;
            case 5u:
              v91 = v92 - 2;
              break;
            case 7u:
              v91 = v92 - 1;
              break;
            case 0x12u:
            case 0x1Au:
              v91 = v92 + 3;
              break;
            case 0x15u:
              v91 = v92 - 3;
              break;
            case 0x16u:
              v91 = v92 - 2;
              break;
            case 0x18u:
              v91 = v92 + 1;
              break;
            case 0x19u:
              v91 = v92 + 2;
              break;
            case 0x1Bu:
              v91 = v92 + 4;
              break;
            case 0x1Du:
              v91 = v92 + 6;
              break;
            default:
              v91 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
              break;
          }
        }
        if ( v91 < 0 )
          v91 = 0;
      }
      rgl_snprintf(v294, 0x200u, v90, v91);
      rglString::~rglString((rglString *)v262);
      rglString::rglString((rglString *)v261, v294);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v261,
        0.024,
        0xFFFFFFFF,
        1);
      rglString::~rglString((rglString *)v261);
      v81 = *(_DWORD *)a2;
    }
  }
  if ( v81 >= 0 )
  {
    v93 = *(_DWORD *)(item_kinds + 3120 * v81 + 3072);
    if ( v93 )
    {
      switch ( a2[7] )
      {
        case 1u:
          v93 -= 4;
          break;
        case 2u:
          v93 -= 3;
          break;
        case 5u:
          v93 -= 2;
          break;
        case 7u:
          --v93;
          break;
        case 0x12u:
        case 0x1Au:
          v93 += 3;
          break;
        case 0x15u:
          v93 -= 3;
          break;
        case 0x16u:
          v93 -= 2;
          break;
        case 0x18u:
          ++v93;
          break;
        case 0x19u:
          v93 += 2;
          break;
        case 0x1Bu:
          v93 += 4;
          break;
        case 0x1Du:
          v93 += 6;
          break;
        default:
          break;
      }
      if ( v93 >= 1 )
      {
        rglString::rglString((rglString *)v260, "ui_plus_value_to_leg_armor");
        v94 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v260);
        v95 = (const char *)rglString::char_p((rglString *)v94);
        v96 = 0;
        if ( *(int *)a2 >= 0 )
        {
          v96 = 0;
          v97 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3072);
          if ( v97 )
          {
            v96 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3072);
            switch ( a2[7] )
            {
              case 1u:
                v96 = v97 - 4;
                break;
              case 2u:
                v96 = v97 - 3;
                break;
              case 3u:
              case 4u:
              case 6u:
              case 8u:
              case 9u:
              case 0xAu:
              case 0xBu:
              case 0xCu:
              case 0xDu:
              case 0xEu:
              case 0xFu:
              case 0x10u:
              case 0x11u:
              case 0x13u:
              case 0x14u:
              case 0x17u:
              case 0x1Cu:
                break;
              case 5u:
                v96 = v97 - 2;
                break;
              case 7u:
                v96 = v97 - 1;
                break;
              case 0x12u:
              case 0x1Au:
                v96 = v97 + 3;
                break;
              case 0x15u:
                v96 = v97 - 3;
                break;
              case 0x16u:
                v96 = v97 - 2;
                break;
              case 0x18u:
                v96 = v97 + 1;
                break;
              case 0x19u:
                v96 = v97 + 2;
                break;
              case 0x1Bu:
                v96 = v97 + 4;
                break;
              case 0x1Du:
                v96 = v97 + 6;
                break;
              default:
                v96 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3072);
                break;
            }
          }
          if ( v96 < 0 )
            v96 = 0;
        }
        rgl_snprintf(v294, 0x200u, v95, v96);
        rglString::~rglString((rglString *)v260);
        rglString::rglString((rglString *)v259, v294);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v259,
          0.024,
          0xFFFFFFFF,
          1);
        rglString::~rglString((rglString *)v259);
      }
    }
  }
LABEL_216:
  v98 = *(_DWORD *)v13;
  v99 = (unsigned __int8)*(_DWORD *)v13 - 2;
  if ( v99 >= 3 )
  {
    v99 = (unsigned __int8)v98 - 8;
    if ( v99 > 9 || ((0x307u >> v99) & 1) == 0 )
    {
      if ( (unsigned int)(unsigned __int8)v98 - 5 < 2 )
        goto LABEL_249;
      if ( (unsigned __int8)v98 == 7 )
      {
        rglString::rglString((rglString *)v246, "ui_resistance");
        v106 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v246);
        v107 = (const char *)rglString::char_p((rglString *)v106);
        v108 = 0;
        if ( *(int *)a2 >= 0 )
        {
          v108 = 0;
          v109 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
          if ( v109 )
          {
            v108 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
            switch ( a2[7] )
            {
              case 1u:
                v108 = v109 - 4;
                break;
              case 2u:
                v108 = v109 - 3;
                break;
              case 3u:
              case 4u:
              case 6u:
              case 8u:
              case 9u:
              case 0xAu:
              case 0xBu:
              case 0xCu:
              case 0xDu:
              case 0xEu:
              case 0xFu:
              case 0x10u:
              case 0x11u:
              case 0x13u:
              case 0x14u:
              case 0x17u:
              case 0x1Cu:
                break;
              case 5u:
                v108 = v109 - 2;
                break;
              case 7u:
                v108 = v109 - 1;
                break;
              case 0x12u:
              case 0x1Au:
                v108 = v109 + 3;
                break;
              case 0x15u:
                v108 = v109 - 3;
                break;
              case 0x16u:
                v108 = v109 - 2;
                break;
              case 0x18u:
                v108 = v109 + 1;
                break;
              case 0x19u:
                v108 = v109 + 2;
                break;
              case 0x1Bu:
                v108 = v109 + 4;
                break;
              case 0x1Du:
                v108 = v109 + 6;
                break;
              default:
                v108 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
                break;
            }
          }
          if ( v108 < 0 )
            v108 = 0;
        }
        rgl_snprintf(v294, 0x200u, v107, v108);
        rglString::~rglString((rglString *)v246);
        rglString::rglString((rglString *)v245, v294);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v245,
          0.024,
          0xFFFFFFFF,
          1);
        rglString::~rglString((rglString *)v245);
        v110 = v215 + 3120 * (_DWORD)v214;
        v111 = (int *)(v110 + 3080);
        v112 = (int *)(v110 + 3060);
        if ( (float)((float)*(int *)(v110 + 3060) * 0.01) <= (float)((float)*(int *)(v110 + 3080) * 0.01) )
        {
          rglString::rglString((rglString *)v243, "ui_size");
          v136 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v243);
          v137 = (const char *)rglString::char_p((rglString *)v136);
          rgl_snprintf(v294, 0x200u, v137, (int)(float)((float)((float)*v111 * 0.01) * 200.0));
          v115 = (rglString *)v243;
        }
        else
        {
          rglString::rglString((rglString *)v244, "ui_shield_size2");
          v113 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v244);
          v114 = (const char *)rglString::char_p((rglString *)v113);
          rgl_snprintf(
            v294,
            0x200u,
            v114,
            (int)(float)((float)((float)*v111 * 0.01) * 200.0),
            (int)(float)((float)((float)((float)*v111 * 0.01) + (float)((float)*v112 * 0.01)) * 100.0));
          v115 = (rglString *)v244;
        }
        rglString::~rglString(v115);
        rglString::rglString((rglString *)v242, v294);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v242,
          0.024,
          0xFFFFFFFF,
          1);
        rglString::~rglString((rglString *)v242);
        rglString::rglString((rglString *)v241, "ui_speed_rating");
        v138 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v241);
        v139 = (const char *)rglString::char_p((rglString *)v138);
        v140 = 100;
        if ( *(int *)a2 >= 0 )
        {
          v140 = 0;
          v141 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
          if ( v141 )
          {
            v142 = HIBYTE(*((_DWORD *)a2 + 1));
            if ( v142 > 0xC )
            {
              v140 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
              switch ( v142 )
              {
                case 0xDu:
                  v140 = v141 + 3;
                  break;
                case 0xEu:
                case 0xFu:
                case 0x10u:
                  break;
                case 0x11u:
                  v140 = v141 + 1;
                  break;
                case 0x12u:
                  v140 = v141 - 2;
                  break;
                case 0x13u:
                  goto LABEL_312;
                default:
                  v140 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
                  break;
              }
            }
            else if ( v142 == 3 )
            {
LABEL_312:
              v140 = v141 - 3;
            }
            else
            {
              v140 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
            }
          }
        }
        rgl_snprintf(v294, 0x200u, v139, v140);
        rglString::~rglString((rglString *)v241);
        v143 = (rglString *)v240;
        rglString::rglString((rglString *)v240, v294);
        goto LABEL_343;
      }
      if ( (unsigned __int8)v98 == 18 )
      {
LABEL_249:
        if ( *(int *)a2 < 0 )
          goto LABEL_345;
        v117 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088);
        if ( !*(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088) )
          goto LABEL_345;
        switch ( a2[7] )
        {
          case 1u:
            v117 -= 5;
            goto LABEL_318;
          case 2u:
          case 3u:
            v117 -= 3;
            goto LABEL_318;
          case 4u:
            --v117;
            goto LABEL_318;
          case 7u:
            v117 -= 2;
            goto LABEL_318;
          case 0xAu:
          case 0xDu:
          case 0xEu:
          case 0x11u:
          case 0x12u:
          case 0x13u:
            goto LABEL_319;
          default:
LABEL_318:
            if ( !v117 )
              goto LABEL_345;
LABEL_319:
            rglString::rglString((rglString *)v248, "ui_value_to_damage");
            v144 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v248);
            v145 = (const char *)rglString::char_p((rglString *)v144);
            v146 = 0;
            v147 = 32;
            if ( *(int *)a2 >= 0 )
            {
              v148 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088);
              if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088) )
              {
                switch ( a2[7] )
                {
                  case 1u:
                    v146 = v148 - 5;
                    goto LABEL_507;
                  case 2u:
                  case 3u:
                    v146 = v148 - 3;
                    goto LABEL_507;
                  case 4u:
                    v146 = v148 - 1;
                    goto LABEL_507;
                  case 7u:
                    v146 = v148 - 2;
LABEL_507:
                    v147 = 32;
                    if ( v146 > 0 )
                      v147 = 43;
                    break;
                  case 0xAu:
                    v146 = v148 + 1;
                    goto LABEL_514;
                  case 0xDu:
                  case 0x13u:
                    v146 = v148 + 3;
                    goto LABEL_514;
                  case 0xEu:
                    v146 = v148 + 4;
                    goto LABEL_514;
                  case 0x11u:
                    v146 = v148 + 5;
                    goto LABEL_514;
                  case 0x12u:
                    v146 = v148 + 2;
LABEL_514:
                    v147 = 43;
                    break;
                  default:
                    v147 = 32;
                    if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088) )
                      v147 = 43;
                    v146 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088);
                    break;
                }
              }
            }
            rgl_snprintf(v294, 0x200u, v145, v147, v146);
            rglString::~rglString((rglString *)v248);
            v143 = (rglString *)v247;
            rglString::rglString((rglString *)v247, v294);
            v149 = -20320;
            break;
        }
      }
      else
      {
        if ( (unsigned __int8)v98 != 11
          || dword_4513B4
          || *(int *)a2 < 0
          || *(int *)(item_kinds + 3120 * *(_DWORD *)a2 + 3064) < 1 )
        {
          goto LABEL_345;
        }
        rglString::rglString((rglString *)v239, "ui_value_to_morale");
        v133 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v239);
        v134 = (const char *)rglString::char_p((rglString *)v133);
        if ( *(int *)a2 < 0 )
          HIDWORD(v135) = 0;
        else
          v135 = (float)((float)*(int *)(item_kinds + 3120 * *(_DWORD *)a2 + 3064) * 0.02);
        v212 = HIDWORD(v135);
        rgl_snprintf(v294, 0x200u, v134);
        rglString::~rglString((rglString *)v239);
        v143 = (rglString *)v238;
        rglString::rglString((rglString *)v238, v294);
        v149 = -6229840;
      }
      v150 = v143;
LABEL_344:
      rglWindow_manager::add_overlay_mesh_line((rglWindow_manager *)rgl_window_manager, v150, 0.024, v149, 1);
      rglString::~rglString(v143);
      goto LABEL_345;
    }
  }
  else if ( (v98 & 0x20000000) != 0 )
  {
    v99 = *(_DWORD *)a2;
    if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 6136) - 2 <= 2 )
    {
      Inventory_window::get_item_type_string((Inventory_window *)v294, (char *)v99, 6136);
      rglString::rglString((rglString *)v258, v294);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v258,
        0.021,
        0xFFC0B0E0,
        1);
      rglString::~rglString((rglString *)v258);
    }
  }
  Inventory_window::print_item_damage_string((Inventory_window *)a2, (const Item *)v99);
  v100 = *v13;
  if ( v100 <= 0x11
    && ((unsigned int)"orI22image_inside_font_dataSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_" & (1 << v100)) != 0 )
  {
    rglString::rglString((rglString *)v257, "ui_accuracy");
    v101 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v257);
    v102 = (const char *)rglString::char_p((rglString *)v101);
    v103 = 100;
    if ( *(int *)a2 >= 0 )
    {
      v103 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3072);
      if ( !v103 )
        v103 = 99;
    }
    if ( v103 > 100 )
      v103 = 100;
    rgl_snprintf(v294, 0x200u, v102, v103);
    rglString::~rglString((rglString *)v257);
    rglString::rglString((rglString *)v256, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v256,
      0.024,
      0xFFEEBBFE,
      1);
    rglString::~rglString((rglString *)v256);
  }
  if ( *(int *)a2 < 0 )
    goto LABEL_254;
  v104 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
  if ( !v104 )
    goto LABEL_265;
  v105 = HIBYTE(*((_DWORD *)a2 + 1));
  if ( v105 > 0xC )
  {
    switch ( v105 )
    {
      case 0xDu:
        v116 = v104 + 3;
        goto LABEL_253;
      case 0x11u:
        v116 = v104 + 1;
        goto LABEL_253;
      case 0x12u:
        v116 = v104 - 2;
        goto LABEL_253;
      case 0x13u:
        goto LABEL_252;
      default:
        goto LABEL_254;
    }
  }
  if ( v105 != 3 )
    goto LABEL_254;
LABEL_252:
  v116 = v104 - 3;
LABEL_253:
  if ( v116 )
  {
LABEL_254:
    rglString::rglString((rglString *)v255, "ui_speed_rating");
    v118 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v255);
    v119 = (const char *)rglString::char_p((rglString *)v118);
    v120 = 100;
    if ( *(int *)a2 >= 0 )
    {
      v120 = 0;
      v121 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
      if ( v121 )
      {
        v122 = HIBYTE(*((_DWORD *)a2 + 1));
        if ( v122 > 0xC )
        {
          v120 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
          switch ( v122 )
          {
            case 0xDu:
              v120 = v121 + 3;
              break;
            case 0xEu:
            case 0xFu:
            case 0x10u:
              break;
            case 0x11u:
              v120 = v121 + 1;
              break;
            case 0x12u:
              v120 = v121 - 2;
              break;
            case 0x13u:
              goto LABEL_263;
            default:
              v120 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
              break;
          }
        }
        else if ( v122 == 3 )
        {
LABEL_263:
          v120 = v121 - 3;
        }
        else
        {
          v120 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
        }
      }
    }
    rgl_snprintf(v294, 0x200u, v119, v120);
    rglString::~rglString((rglString *)v255);
    rglString::rglString((rglString *)v254, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v254,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v254);
  }
LABEL_265:
  if ( (v13[3] & 0x20) == 0 )
    goto LABEL_345;
  v123 = *(_DWORD *)a2 + 1;
  v253 = *((_DWORD *)a2 + 1);
  v252 = v123;
  if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v123 + 3016) - 2 <= 2 )
  {
    Inventory_window::get_item_type_string((Inventory_window *)v294, (char *)v123, item_kinds);
    rglString::rglString((rglString *)v251, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v251,
      0.021,
      0xFFC0B0E0,
      1);
    rglString::~rglString((rglString *)v251);
  }
  Inventory_window::print_item_damage_string((Inventory_window *)&v252, (const Item *)v123);
  v124 = v252;
  if ( v252 < 0 )
    goto LABEL_277;
  v125 = *(_DWORD *)(item_kinds + 3120 * v252 + 3056);
  if ( !v125 )
    goto LABEL_345;
  v126 = HIBYTE(v253);
  if ( HIBYTE(v253) > 0xCu )
  {
    switch ( v126 )
    {
      case 0xDu:
        v127 = v125 + 3;
        goto LABEL_276;
      case 0x11u:
        v127 = v125 + 1;
        goto LABEL_276;
      case 0x12u:
        v127 = v125 - 2;
        goto LABEL_276;
      case 0x13u:
        goto LABEL_275;
      default:
        goto LABEL_277;
    }
  }
  if ( v126 != 3 )
    goto LABEL_277;
LABEL_275:
  v127 = v125 - 3;
LABEL_276:
  if ( v127 )
  {
LABEL_277:
    rglString::rglString((rglString *)v250, "ui_speed_rating");
    v128 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v250);
    v129 = (const char *)rglString::char_p((rglString *)v128);
    v130 = 100;
    if ( v124 >= 0 )
    {
      v130 = 0;
      v131 = *(_DWORD *)(item_kinds + 3120 * v124 + 3056);
      if ( v131 )
      {
        v132 = HIBYTE(v253);
        if ( HIBYTE(v253) > 0xCu )
        {
          v130 = *(_DWORD *)(item_kinds + 3120 * v124 + 3056);
          switch ( v132 )
          {
            case 0xDu:
              v130 = v131 + 3;
              break;
            case 0xEu:
            case 0xFu:
            case 0x10u:
              break;
            case 0x11u:
              v130 = v131 + 1;
              break;
            case 0x12u:
              v130 = v131 - 2;
              break;
            case 0x13u:
              goto LABEL_298;
            default:
              v130 = *(_DWORD *)(item_kinds + 3120 * v124 + 3056);
              break;
          }
        }
        else if ( v132 == 3 )
        {
LABEL_298:
          v130 = v131 - 3;
        }
        else
        {
          v130 = *(_DWORD *)(item_kinds + 3120 * v124 + 3056);
        }
      }
    }
    rgl_snprintf(v294, 0x200u, v129, v130);
    rglString::~rglString((rglString *)v250);
    v143 = (rglString *)v249;
    rglString::rglString((rglString *)v249, v294);
LABEL_343:
    v150 = v143;
    v149 = -1;
    goto LABEL_344;
  }
LABEL_345:
  v151 = *(_DWORD *)v13;
  if ( (unsigned int)(unsigned __int8)*(_DWORD *)v13 - 2 <= 2 )
  {
    rglString::rglString((rglString *)v237, "ui_weapon_reach");
    v152 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v237);
    v153 = (const char *)rglString::char_p((rglString *)v152);
    v154 = (float)*(int *)(v215 + 3120 * (_DWORD)v214 + 3080) * 0.01;
    v155 = floorf(v154 * 100.0);
    v156 = (int)v155;
    if ( (float)((float)(v154 * 100.0) - v155) > 0.5 )
      v156 = (int)v155 + 1;
    rgl_snprintf(v294, 0x200u, v153, v156);
    rglString::~rglString((rglString *)v237);
    rglString::rglString((rglString *)v236, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v236,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v236);
    v151 = *(_DWORD *)v13;
  }
  if ( (unsigned __int8)v151 == 1 )
  {
    qword_7B2078 = 0;
    dest = *(int *)(cur_game + 1756);
    v291 = 24;
    v283[0] = 2;
    if ( *(_DWORD *)(cur_game + 102976) )
      rglString::same_as((rglString *)(LODWORD(script_manager) + 8320), (const rglString *)(cur_game + 102980));
    if ( dword_7BAC74 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC74 + 152),
        0x200000,
        0,
        v283,
        &dest,
        v212);
    rglString::rglString((rglString *)v235, "ui_armor");
    v157 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v235);
    v158 = (const char *)rglString::char_p((rglString *)v157);
    v159 = 0;
    v160 = 0;
    if ( *(int *)a2 >= 0 )
    {
      v160 = 0;
      v161 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
      if ( v161 )
      {
        v160 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
        switch ( a2[7] )
        {
          case 1u:
            v160 = v161 - 4;
            break;
          case 2u:
            v160 = v161 - 3;
            break;
          case 3u:
          case 4u:
          case 6u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xCu:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x10u:
          case 0x11u:
          case 0x13u:
          case 0x14u:
          case 0x17u:
          case 0x1Cu:
            break;
          case 5u:
            v160 = v161 - 2;
            break;
          case 7u:
            v160 = v161 - 1;
            break;
          case 0x12u:
          case 0x1Au:
            v160 = v161 + 3;
            break;
          case 0x15u:
            v160 = v161 - 3;
            break;
          case 0x16u:
            v160 = v161 - 2;
            break;
          case 0x18u:
            v160 = v161 + 1;
            break;
          case 0x19u:
            v160 = v161 + 2;
            break;
          case 0x1Bu:
            v160 = v161 + 4;
            break;
          case 0x1Du:
            v160 = v161 + 6;
            break;
          default:
            v160 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3068);
            break;
        }
      }
      if ( v160 < 0 )
        v160 = 0;
    }
    rgl_snprintf(v294, 0x200u, v158, v160);
    rglString::~rglString((rglString *)v235);
    rglString::rglString((rglString *)v234, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v234,
      0.024,
      0xFFDDDDFF,
      1);
    rglString::~rglString((rglString *)v234);
    rglString::rglString((rglString *)v233, "ui_speed");
    v162 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v233);
    v163 = (const char *)rglString::char_p((rglString *)v162);
    if ( *(int *)a2 >= 0 )
    {
      v164 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3060);
      if ( v164 )
      {
        v159 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3060);
        switch ( a2[7] )
        {
          case 0x1Eu:
            v159 = v164 - 10;
            break;
          case 0x1Fu:
            v159 = v164 - 4;
            break;
          case 0x20u:
          case 0x21u:
          case 0x22u:
            break;
          case 0x23u:
            v159 = v164 + 2;
            break;
          case 0x24u:
            v159 = v164 + 4;
            break;
          default:
            v159 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3060);
            break;
        }
        if ( v159 < 1 )
          v159 = 1;
      }
    }
    rgl_snprintf(v294, 0x200u, v163, v159);
    rglString::~rglString((rglString *)v233);
    rglString::rglString((rglString *)v232, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v232,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v232);
    rglString::rglString((rglString *)v231, "ui_maneuver");
    v165 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v231);
    v166 = (const char *)rglString::char_p((rglString *)v165);
    v167 = 0;
    v168 = 0;
    if ( *(int *)a2 >= 0 )
    {
      v168 = 0;
      v169 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
      if ( v169 )
      {
        v168 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
        switch ( a2[7] )
        {
          case 0x1Eu:
            v168 = v169 - 5;
            break;
          case 0x1Fu:
            v168 = v169 - 2;
            break;
          case 0x20u:
          case 0x21u:
          case 0x22u:
            break;
          case 0x23u:
            v168 = v169 + 1;
            break;
          case 0x24u:
            v168 = v169 + 2;
            break;
          default:
            v168 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3056);
            break;
        }
        if ( v168 < 1 )
          v168 = 1;
      }
    }
    rgl_snprintf(v294, 0x200u, v166, v168);
    rglString::~rglString((rglString *)v231);
    rglString::rglString((rglString *)v230, v294);
    v170 = 1;
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v230,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v230);
    rglString::rglString((rglString *)v229, "ui_charge");
    v171 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v229);
    v172 = (const char *)rglString::char_p((rglString *)v171);
    if ( *(int *)a2 >= 0 )
    {
      v173 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088);
      if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088) )
      {
        v174 = *((_DWORD *)a2 + 1);
        if ( HIBYTE(v174) == 36 )
        {
          v167 = v173 + 2;
        }
        else
        {
          v175 = HIBYTE(v174);
          if ( v175 == 35 )
            v167 = v173 + 1;
          else
            v167 = v175 == 18 ? v173 + 4 : *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3088);
        }
        if ( v167 < 1 )
          v167 = 1;
      }
    }
    rgl_snprintf(v294, 0x200u, v172, v167);
    rglString::~rglString((rglString *)v229);
    rglString::rglString((rglString *)v228, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v228,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v228);
    rglString::rglString((rglString *)v227, "ui_hit_points");
    v176 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v227);
    v177 = (const char *)rglString::char_p((rglString *)v176);
    v178 = 1;
    if ( *(int *)a2 < 0 )
      goto LABEL_430;
    v170 = 0;
    v179 = item_kinds + 3120 * *(_DWORD *)a2;
    v180 = *(_DWORD *)(v179 + 3048);
    if ( !(*(unsigned __int8 *)(v179 + 3016) ^ 1 | v180) )
      v180 = 100;
    v178 = 0;
    if ( !v180 )
      goto LABEL_430;
    v181 = HIBYTE(*((_DWORD *)a2 + 1));
    if ( v181 <= 4 )
    {
      if ( v181 == 1 )
      {
        v178 = v180 - 56;
        goto LABEL_426;
      }
LABEL_410:
      v170 = v180;
      if ( v180 < 1 )
        v170 = 1;
      v178 = v180;
      goto LABEL_428;
    }
    if ( v181 > 0x11 )
    {
      if ( v181 > 0x18 )
      {
        switch ( v181 )
        {
          case 0x19u:
            v178 = v180 + 47;
            goto LABEL_426;
          case 0x1Bu:
            v178 = v180 + 83;
            goto LABEL_426;
          case 0x1Du:
            v178 = v180 + 155;
            goto LABEL_426;
          case 0x20u:
            v178 = v180 + 5;
            goto LABEL_426;
          default:
            goto LABEL_410;
        }
      }
      if ( v181 != 18 )
        goto LABEL_410;
      v178 = v180 + 10;
    }
    else
    {
      if ( v181 != 5 )
        goto LABEL_410;
      v178 = v180 - 26;
    }
LABEL_426:
    v170 = v178;
    if ( v178 < 1 )
      v170 = 1;
LABEL_428:
    if ( v178 < 1 )
      v178 = 1;
LABEL_430:
    rgl_snprintf(v294, 0x200u, v177, v170, v178);
    rglString::~rglString((rglString *)v227);
    rglString::rglString((rglString *)v226, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v226,
      0.024,
      0xFFFFFFFF,
      1);
    rglString::~rglString((rglString *)v226);
  }
  if ( *(int *)a2 >= 0 )
  {
    v182 = item_kinds + 3120 * *(_DWORD *)a2;
    v183 = *(_DWORD *)(v182 + 3052);
    if ( v183 )
    {
      v184 = a2[7];
      if ( *(_BYTE *)(v182 + 3016) != 1 )
      {
        switch ( v184 )
        {
          case 17:
            v183 += 4;
            break;
          case 19:
            v183 += 2;
            break;
          case 18:
            ++v183;
            break;
        }
      }
      else
      {
        switch ( v184 )
        {
          case ' ':
            ++v183;
            break;
          case '$':
            v183 += 2;
            break;
          case '!':
            --v183;
            break;
        }
      }
      if ( v183 && a4 != -1 )
      {
        can_equip = Troop::can_equip(
                      (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756)),
                      (const Item *)a2);
        Item_kind::get_relevant_char_property((Item_kind *)(item_kinds + 3120 * *(_DWORD *)a2), &v225, &v224);
        v186 = -1162172;
        if ( can_equip )
          v186 = -10027196;
        if ( v225 < 0 )
        {
          if ( v224 >= 0 )
          {
            name = (rglString *)Skill::get_name((Skill *)&skills[113 * v224]);
            v190 = (const char *)rglString::char_p(name);
            rgl_snprintf((char *)&dest, 0x200u, v190);
          }
        }
        else
        {
          if ( v225 == 2 )
          {
            v187 = (rglString *)&v286;
            v188 = "ui_intelligence";
          }
          else if ( v225 == 1 )
          {
            v187 = (rglString *)&v287;
            v188 = "ui_agility";
          }
          else if ( v225 )
          {
            v187 = (rglString *)&v285;
            v188 = "ui_charisma";
          }
          else
          {
            v187 = (rglString *)&v288;
            v188 = "ui_strength";
          }
          rglString::rglString(v187, v188);
          v191 = Language_Manager::get_text((Language_Manager *)language_manager, v187);
          v192 = (const char *)rglString::char_p((rglString *)v191);
          strcpy((char *)&dest, v192);
          rglString::~rglString(v187);
        }
        rglString::rglString((rglString *)v223, "ui_requires_value_difficulty");
        v193 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v223);
        v194 = (const char *)rglString::char_p((rglString *)v193);
        v195 = 0;
        if ( *(int *)a2 >= 0 )
        {
          v196 = item_kinds + 3120 * *(_DWORD *)a2;
          v197 = *(_DWORD *)(v196 + 3052);
          if ( v197 )
          {
            v198 = a2[7];
            if ( *(_BYTE *)(v196 + 3016) != 1 )
            {
              switch ( v198 )
              {
                case 17:
                  v195 = v197 + 4;
                  break;
                case 19:
                  v195 = v197 + 2;
                  break;
                case 18:
                  v195 = v197 + 1;
                  break;
                default:
                  v195 = *(_DWORD *)(v196 + 3052);
                  break;
              }
            }
            else
            {
              switch ( v198 )
              {
                case ' ':
                  v195 = v197 + 1;
                  break;
                case '$':
                  v195 = v197 + 2;
                  break;
                case '!':
                  v195 = v197 - 1;
                  break;
                default:
                  v195 = *(_DWORD *)(v196 + 3052);
                  break;
              }
            }
          }
        }
        rgl_snprintf(v294, 0x200u, v194, &dest, v195);
        rglString::~rglString((rglString *)v223);
        rglString::rglString((rglString *)v222, v294);
        rglWindow_manager::add_overlay_mesh_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v222,
          0.024,
          v186,
          1);
        rglString::~rglString((rglString *)v222);
      }
    }
  }
  v199 = *(_DWORD *)v13;
  if ( (*(_DWORD *)v13 & 0x4000000) != 0 )
  {
    rglString::rglString((rglString *)v221, "ui_bonus_against_shields");
    v200 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v221);
    v201 = (const char *)rglString::char_p((rglString *)v200);
    rgl_snprintf(v294, 0x200u, v201);
    rglString::~rglString((rglString *)v221);
    rglString::rglString((rglString *)v220, v294);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v220,
      0.024,
      0xFFBBFF22,
      1);
    rglString::~rglString((rglString *)v220);
    v199 = *(_DWORD *)v13;
  }
  v202 = *((_DWORD *)v13 + 1);
  v203 = (int *)a2;
  if ( (v199 & 0x4000) != 0 )
  {
    rglString::rglString((rglString *)v219, "ui_cant_be_used_to_block");
    v204 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v219);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v204,
      0.024,
      0xFFFF6600,
      1);
    rglString::~rglString((rglString *)v219);
    v199 = *(_DWORD *)v13;
    v202 = *((_DWORD *)v13 + 1);
  }
  if ( (v199 & 0x10100000) != 0 )
  {
    rglString::rglString((rglString *)v218, "ui_cannot_be_used_on_horseback");
    v205 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v218);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v205,
      0.024,
      0xFFFF6600,
      1);
    rglString::~rglString((rglString *)v218);
    v202 = *((_DWORD *)v13 + 1);
  }
  if ( (v202 & 8) != 0 )
  {
    rglString::rglString((rglString *)v217, "ui_unbalanced");
    v206 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v217);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v206,
      0.024,
      0xFFEE8800,
      1);
    rglString::~rglString((rglString *)v217);
    v202 = *((_DWORD *)v13 + 1);
  }
  if ( (v202 & 1) != 0 )
  {
    rglString::rglString((rglString *)v216, "ui_can_crush_through_blocks");
    v207 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v216);
    rglWindow_manager::add_overlay_mesh_line(
      (rglWindow_manager *)rgl_window_manager,
      (const rglString *)v207,
      0.024,
      0xFFFFCC00,
      1);
    rglString::~rglString((rglString *)v216);
  }
  for ( i = 0; i != 8; ++i )
  {
    qword_7B2078 = 0;
    rglString::operator=((int)&unk_7B2084, "");
    v209 = 0;
    if ( *v203 >= 0 )
      v209 = *((unsigned __int8 *)v203 + 7);
    dest = *v203;
    v291 = i;
    v292 = v209;
    v293 = 0;
    v283[0] = 3;
    if ( *(_DWORD *)(cur_game + 102976) )
      rglString::same_as((rglString *)(LODWORD(script_manager) + 7088), (const rglString *)(cur_game + 102980));
    if ( dword_7BAC64 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC64 + 152),
        0x200000,
        0,
        v283,
        &dest,
        v212);
    if ( dword_7B2090 >= 1 )
    {
      v210 = -1;
      if ( qword_7B2078 )
        v210 = qword_7B2078 | 0xFF000000;
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)&unk_7B2084,
        0.024,
        v210,
        1);
    }
  }
  return _stack_chk_guard;
}
