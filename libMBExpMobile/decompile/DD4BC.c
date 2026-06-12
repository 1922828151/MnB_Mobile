/*
 * func-name: _ZN17Terrain_generator13build_terrainEP8rglSceneP12Ground_paintb
 * func-address: 0xdd4bc
 * export-type: decompile
 * callers: 0xd6e20, 0x295acc
 * callees: 0xe5ee4, 0x10e2e8, 0x118744, 0x118a9c, 0x119270, 0x119ba0, 0x119d58, 0x11a2b0, 0x11a4a8, 0x11a8bc, 0x11abb0, 0x11adac, 0x11af88, 0x11b2fc, 0x11b4f4, 0x11bb3c, 0x11bd94, 0x11cb18, 0x11ce40, 0x11db44
 */

int __fastcall Terrain_generator::build_terrain(Terrain_generator *this, rglScene *a2, Ground_paint *a3, int a4)
{
  _QWORD *v5; // r6
  _QWORD *v6; // r6
  _QWORD *v7; // r6
  _QWORD *v8; // r6
  _QWORD *v9; // r6
  _QWORD *v10; // r6
  _QWORD *v11; // r6
  _QWORD *v12; // r6
  _QWORD *v13; // r6
  _QWORD *v14; // r6
  _QWORD *v15; // r6
  _QWORD *v16; // r6
  _QWORD *v17; // r6
  _QWORD *v18; // r6
  _QWORD *v19; // r6
  _QWORD *v20; // r6
  _QWORD *v21; // r6
  _QWORD *v22; // r6
  _QWORD *v23; // r6
  _QWORD *v24; // r6
  _QWORD *v25; // r6
  _QWORD *v26; // r6
  _QWORD *v27; // r6
  _QWORD *v28; // r6
  _QWORD *v29; // r6
  _QWORD *v30; // r6
  _QWORD *v31; // r6
  _QWORD *v32; // r6
  _QWORD *v33; // r6
  _QWORD *v34; // r6
  _QWORD *v35; // r6
  _QWORD *v36; // r6
  _QWORD *v37; // r6
  _QWORD *v38; // r6
  _QWORD *v39; // r6
  _QWORD *v40; // r6
  _QWORD *v41; // r6
  _QWORD *v42; // r6
  _QWORD *v43; // r6
  _QWORD *v44; // r6
  _QWORD *v45; // r6
  _QWORD *v46; // r6
  _QWORD *v47; // r6
  _QWORD *v48; // r6
  _QWORD *v49; // r6
  _QWORD *v50; // r6
  _QWORD *v51; // r6
  _QWORD *v52; // r6
  _QWORD *v53; // r6
  _QWORD *v54; // r6
  _QWORD *v55; // r6
  _QWORD *v56; // r6
  _QWORD *v57; // r6
  _QWORD *v58; // r6
  _QWORD *v59; // r6
  _QWORD *v60; // r6
  _QWORD *v61; // r6
  _QWORD *v62; // r6
  _QWORD *v63; // r6
  _QWORD *v64; // r6
  _QWORD *v65; // r6
  _QWORD *v66; // r6
  _QWORD *v67; // r6
  _QWORD *v68; // r6
  _QWORD *v69; // r6
  _QWORD *v70; // r6
  _QWORD *v71; // r6
  _QWORD *v72; // r6
  _QWORD *v73; // r6
  _QWORD *v74; // r6
  _QWORD *v75; // r6
  _QWORD *v76; // r6
  _QWORD *v77; // r6
  _QWORD *v78; // r6
  _QWORD *v79; // r6
  _QWORD *v80; // r6
  _QWORD *v81; // r6
  _QWORD *v82; // r6
  _QWORD *v83; // r6
  _QWORD *v84; // r6
  _QWORD *v85; // r6
  _QWORD *v86; // r6
  _QWORD *v87; // r6
  _QWORD *v88; // r7
  _QWORD *v89; // r7
  _QWORD *v90; // r7
  _QWORD *v91; // r7
  _QWORD *v92; // r7
  _QWORD *v93; // r7
  _QWORD *v94; // r7
  _QWORD *v95; // r7
  _QWORD *v96; // r7
  _QWORD *v97; // r7
  _QWORD *v98; // r7
  _QWORD *v99; // r7
  float *v100; // r8
  int v101; // r3
  unsigned int v102; // r3
  float *v103; // r2
  float v104; // s2
  float *v105; // r0
  float v106; // s4
  float v107; // s0
  int v108; // r1
  int v109; // r3
  int v110; // r12
  int v111; // r3
  float *v112; // r5
  int v113; // r11
  int v114; // r6
  float *v115; // r0
  float v116; // s8
  float v117; // s6
  float *v118; // r3
  float *v119; // r3
  float *v120; // r3
  bool v121; // cc
  int v122; // r6
  char *v123; // r7
  int i; // r5
  _QWORD *v125; // r0
  int v126; // r4
  _QWORD *v127; // r6
  int v128; // r4
  int v129; // r7
  float *v130; // r11
  int v131; // r2
  int v132; // r6
  float *v133; // r0
  float v134; // s10
  float v135; // s14
  float v136; // s10
  unsigned int v137; // r5
  unsigned int v138; // r5
  unsigned int v139; // r1
  int v140; // r6
  rglScene *v141; // r0
  int v142; // r8
  int result; // r0
  int v144; // r1
  char *v145; // r7
  int v146; // r4
  char *v147; // r5
  rglScene **v148; // [sp+4h] [bp-54h]
  _DWORD v151[18]; // [sp+10h] [bp-48h] BYREF

  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 47) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4E54 + (_DWORD)this) = 0;
  v5 = (_QWORD *)((char *)&unk_FB4E44 + (_DWORD)this);
  *v5 = 0;
  v5[1] = 0;
  v6 = (_QWORD *)((char *)&unk_FB4E34 + (_DWORD)this);
  *v6 = 0;
  v6[1] = 0;
  v7 = (_QWORD *)((char *)&unk_FB4E24 + (_DWORD)this);
  *v7 = 0;
  v7[1] = 0;
  v8 = (_QWORD *)((char *)&unk_FB4E14 + (_DWORD)this);
  *v8 = 0;
  v8[1] = 0;
  v9 = (_QWORD *)((char *)&unk_FB4E04 + (_DWORD)this);
  *v9 = 0;
  v9[1] = 0;
  v10 = (_QWORD *)((char *)&unk_FB4DF4 + (_DWORD)this);
  *v10 = 0;
  v10[1] = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4EB8 + (_DWORD)this) = 0;
  v11 = (_QWORD *)((char *)&unk_FB4EA8 + (_DWORD)this);
  *v11 = 0;
  v11[1] = 0;
  v12 = (_QWORD *)((char *)&unk_FB4E98 + (_DWORD)this);
  *v12 = 0;
  v12[1] = 0;
  v13 = (_QWORD *)((char *)&unk_FB4E88 + (_DWORD)this);
  *v13 = 0;
  v13[1] = 0;
  v14 = (_QWORD *)((char *)&unk_FB4E78 + (_DWORD)this);
  *v14 = 0;
  v14[1] = 0;
  v15 = (_QWORD *)((char *)&unk_FB4E68 + (_DWORD)this);
  *v15 = 0;
  v15[1] = 0;
  v16 = (_QWORD *)((char *)&unk_FB4E58 + (_DWORD)this);
  *v16 = 0;
  v16[1] = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_DWORD *)this + 130) = 0;
  *((_DWORD *)this + 131) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4F1C + (_DWORD)this) = 0;
  v17 = (_QWORD *)((char *)&unk_FB4F0C + (_DWORD)this);
  *v17 = 0;
  v17[1] = 0;
  v18 = (_QWORD *)((char *)&unk_FB4EFC + (_DWORD)this);
  *v18 = 0;
  v18[1] = 0;
  v19 = (_QWORD *)((char *)&unk_FB4EEC + (_DWORD)this);
  *v19 = 0;
  v19[1] = 0;
  v20 = (_QWORD *)((char *)&unk_FB4EDC + (_DWORD)this);
  *v20 = 0;
  v20[1] = 0;
  v21 = (_QWORD *)((char *)&unk_FB4ECC + (_DWORD)this);
  *v21 = 0;
  v21[1] = 0;
  v22 = (_QWORD *)((char *)&unk_FB4EBC + (_DWORD)this);
  *v22 = 0;
  v22[1] = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4F80 + (_DWORD)this) = 0;
  v23 = (_QWORD *)((char *)&unk_FB4F70 + (_DWORD)this);
  *v23 = 0;
  v23[1] = 0;
  v24 = (_QWORD *)((char *)&unk_FB4F60 + (_DWORD)this);
  *v24 = 0;
  v24[1] = 0;
  v25 = (_QWORD *)((char *)&unk_FB4F50 + (_DWORD)this);
  *v25 = 0;
  v25[1] = 0;
  v26 = (_QWORD *)((char *)&unk_FB4F40 + (_DWORD)this);
  *v26 = 0;
  v26[1] = 0;
  v27 = (_QWORD *)((char *)&unk_FB4F30 + (_DWORD)this);
  *v27 = 0;
  v27[1] = 0;
  v28 = (_QWORD *)((char *)&unk_FB4F20 + (_DWORD)this);
  *v28 = 0;
  v28[1] = 0;
  *((_QWORD *)this + 105) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_DWORD *)this + 214) = 0;
  *((_DWORD *)this + 215) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4FE4 + (_DWORD)this) = 0;
  v29 = (_QWORD *)((char *)&unk_FB4FD4 + (_DWORD)this);
  *v29 = 0;
  v29[1] = 0;
  v30 = (_QWORD *)((char *)&unk_FB4FC4 + (_DWORD)this);
  *v30 = 0;
  v30[1] = 0;
  v31 = (_QWORD *)((char *)&unk_FB4FB4 + (_DWORD)this);
  *v31 = 0;
  v31[1] = 0;
  v32 = (_QWORD *)((char *)&unk_FB4FA4 + (_DWORD)this);
  *v32 = 0;
  v32[1] = 0;
  v33 = (_QWORD *)((char *)&unk_FB4F94 + (_DWORD)this);
  *v33 = 0;
  v33[1] = 0;
  v34 = (_QWORD *)((char *)&unk_FB4F84 + (_DWORD)this);
  *v34 = 0;
  v34[1] = 0;
  *((_QWORD *)this + 126) = 0;
  *((_QWORD *)this + 127) = 0;
  *((_DWORD *)this + 256) = 0;
  *((_DWORD *)this + 257) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5048 + (_DWORD)this) = 0;
  v35 = (_QWORD *)((char *)&unk_FB5038 + (_DWORD)this);
  *v35 = 0;
  v35[1] = 0;
  v36 = (_QWORD *)((char *)&unk_FB5028 + (_DWORD)this);
  *v36 = 0;
  v36[1] = 0;
  v37 = (_QWORD *)((char *)&unk_FB5018 + (_DWORD)this);
  *v37 = 0;
  v37[1] = 0;
  v38 = (_QWORD *)((char *)&unk_FB5008 + (_DWORD)this);
  *v38 = 0;
  v38[1] = 0;
  v39 = (_QWORD *)((char *)&unk_FB4FF8 + (_DWORD)this);
  *v39 = 0;
  v39[1] = 0;
  v40 = (_QWORD *)((char *)&unk_FB4FE8 + (_DWORD)this);
  *v40 = 0;
  v40[1] = 0;
  *((_QWORD *)this + 147) = 0;
  *((_QWORD *)this + 148) = 0;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 299) = 1065353216;
  *(_DWORD *)((char *)&unk_FB50AC + (_DWORD)this) = 0;
  v41 = (_QWORD *)((char *)&unk_FB509C + (_DWORD)this);
  *v41 = 0;
  v41[1] = 0;
  v42 = (_QWORD *)((char *)&unk_FB508C + (_DWORD)this);
  *v42 = 0;
  v42[1] = 0;
  v43 = (_QWORD *)((char *)&unk_FB507C + (_DWORD)this);
  *v43 = 0;
  v43[1] = 0;
  v44 = (_QWORD *)((char *)&unk_FB506C + (_DWORD)this);
  *v44 = 0;
  v44[1] = 0;
  v45 = (_QWORD *)((char *)&unk_FB505C + (_DWORD)this);
  *v45 = 0;
  v45[1] = 0;
  v46 = (_QWORD *)((char *)&unk_FB504C + (_DWORD)this);
  *v46 = 0;
  v46[1] = 0;
  *((_QWORD *)this + 168) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_DWORD *)this + 340) = 0;
  *((_DWORD *)this + 341) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5110 + (_DWORD)this) = 0;
  *((_QWORD *)this + 2058784) = 0;
  *((_QWORD *)this + 2058785) = 0;
  v47 = (_QWORD *)((char *)&unk_FB50F0 + (_DWORD)this);
  *v47 = 0;
  v47[1] = 0;
  v48 = (_QWORD *)((char *)&unk_FB50E0 + (_DWORD)this);
  *v48 = 0;
  v48[1] = 0;
  v49 = (_QWORD *)((char *)&unk_FB50D0 + (_DWORD)this);
  *v49 = 0;
  v49[1] = 0;
  v50 = (_QWORD *)((char *)&unk_FB50C0 + (_DWORD)this);
  *v50 = 0;
  v50[1] = 0;
  v51 = (_QWORD *)((char *)&unk_FB50B0 + (_DWORD)this);
  *v51 = 0;
  v51[1] = 0;
  *((_QWORD *)this + 189) = 0;
  *((_QWORD *)this + 190) = 0;
  *((_DWORD *)this + 382) = 0;
  *((_DWORD *)this + 383) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5174 + (_DWORD)this) = 0;
  v52 = (_QWORD *)((char *)&unk_FB5164 + (_DWORD)this);
  *v52 = 0;
  v52[1] = 0;
  v53 = (_QWORD *)((char *)&unk_FB5154 + (_DWORD)this);
  *v53 = 0;
  v53[1] = 0;
  v54 = (_QWORD *)((char *)&unk_FB5144 + (_DWORD)this);
  *v54 = 0;
  v54[1] = 0;
  v55 = (_QWORD *)((char *)&unk_FB5134 + (_DWORD)this);
  *v55 = 0;
  v55[1] = 0;
  v56 = (_QWORD *)((char *)&unk_FB5124 + (_DWORD)this);
  *v56 = 0;
  v56[1] = 0;
  v57 = (_QWORD *)((char *)&unk_FB5114 + (_DWORD)this);
  *v57 = 0;
  v57[1] = 0;
  *((_QWORD *)this + 210) = 0;
  *((_QWORD *)this + 211) = 0;
  *((_DWORD *)this + 424) = 0;
  *((_DWORD *)this + 425) = 1065353216;
  *(_DWORD *)((char *)&unk_FB51D8 + (_DWORD)this) = 0;
  v58 = (_QWORD *)((char *)&unk_FB51C8 + (_DWORD)this);
  *v58 = 0;
  v58[1] = 0;
  v59 = (_QWORD *)((char *)&unk_FB51B8 + (_DWORD)this);
  *v59 = 0;
  v59[1] = 0;
  v60 = (_QWORD *)((char *)&unk_FB51A8 + (_DWORD)this);
  *v60 = 0;
  v60[1] = 0;
  v61 = (_QWORD *)((char *)&unk_FB5198 + (_DWORD)this);
  *v61 = 0;
  v61[1] = 0;
  v62 = (_QWORD *)((char *)&unk_FB5188 + (_DWORD)this);
  *v62 = 0;
  v62[1] = 0;
  v63 = (_QWORD *)((char *)&unk_FB5178 + (_DWORD)this);
  *v63 = 0;
  v63[1] = 0;
  *((_QWORD *)this + 231) = 0;
  *((_QWORD *)this + 232) = 0;
  *((_DWORD *)this + 466) = 0;
  *((_DWORD *)this + 467) = 1065353216;
  *(_DWORD *)((char *)&unk_FB523C + (_DWORD)this) = 0;
  v64 = (_QWORD *)((char *)&unk_FB522C + (_DWORD)this);
  *v64 = 0;
  v64[1] = 0;
  v65 = (_QWORD *)((char *)&unk_FB521C + (_DWORD)this);
  *v65 = 0;
  v65[1] = 0;
  v66 = (_QWORD *)((char *)&unk_FB520C + (_DWORD)this);
  *v66 = 0;
  v66[1] = 0;
  v67 = (_QWORD *)((char *)&unk_FB51FC + (_DWORD)this);
  *v67 = 0;
  v67[1] = 0;
  v68 = (_QWORD *)((char *)&unk_FB51EC + (_DWORD)this);
  *v68 = 0;
  v68[1] = 0;
  v69 = (_QWORD *)((char *)&unk_FB51DC + (_DWORD)this);
  *v69 = 0;
  v69[1] = 0;
  *((_QWORD *)this + 252) = 0;
  *((_QWORD *)this + 253) = 0;
  *((_DWORD *)this + 508) = 0;
  *((_DWORD *)this + 509) = 1065353216;
  *(_DWORD *)((char *)&unk_FB52A0 + (_DWORD)this) = 0;
  v70 = (_QWORD *)((char *)&unk_FB5290 + (_DWORD)this);
  *v70 = 0;
  v70[1] = 0;
  v71 = (_QWORD *)((char *)&unk_FB5280 + (_DWORD)this);
  *v71 = 0;
  v71[1] = 0;
  v72 = (_QWORD *)((char *)&unk_FB5270 + (_DWORD)this);
  *v72 = 0;
  v72[1] = 0;
  v73 = (_QWORD *)((char *)&unk_FB5260 + (_DWORD)this);
  *v73 = 0;
  v73[1] = 0;
  v74 = (_QWORD *)((char *)&unk_FB5250 + (_DWORD)this);
  *v74 = 0;
  v74[1] = 0;
  v75 = (_QWORD *)((char *)&unk_FB5240 + (_DWORD)this);
  *v75 = 0;
  v75[1] = 0;
  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 0;
  *((_DWORD *)this + 550) = 0;
  *((_DWORD *)this + 551) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5304 + (_DWORD)this) = 0;
  v76 = (_QWORD *)((char *)&unk_FB52F4 + (_DWORD)this);
  *v76 = 0;
  v76[1] = 0;
  v77 = (_QWORD *)((char *)&unk_FB52E4 + (_DWORD)this);
  *v77 = 0;
  v77[1] = 0;
  v78 = (_QWORD *)((char *)&unk_FB52D4 + (_DWORD)this);
  *v78 = 0;
  v78[1] = 0;
  v79 = (_QWORD *)((char *)&unk_FB52C4 + (_DWORD)this);
  *v79 = 0;
  v79[1] = 0;
  v80 = (_QWORD *)((char *)&unk_FB52B4 + (_DWORD)this);
  *v80 = 0;
  v80[1] = 0;
  v81 = (_QWORD *)((char *)&unk_FB52A4 + (_DWORD)this);
  *v81 = 0;
  v81[1] = 0;
  *((_QWORD *)this + 294) = 0;
  *((_QWORD *)this + 295) = 0;
  *((_DWORD *)this + 592) = 0;
  *((_DWORD *)this + 593) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5368 + (_DWORD)this) = 0;
  v82 = (_QWORD *)((char *)&unk_FB5358 + (_DWORD)this);
  *v82 = 0;
  v82[1] = 0;
  v83 = (_QWORD *)((char *)&unk_FB5348 + (_DWORD)this);
  *v83 = 0;
  v83[1] = 0;
  v84 = (_QWORD *)((char *)&unk_FB5338 + (_DWORD)this);
  *v84 = 0;
  v84[1] = 0;
  v85 = (_QWORD *)((char *)&unk_FB5328 + (_DWORD)this);
  *v85 = 0;
  v85[1] = 0;
  v86 = (_QWORD *)((char *)&unk_FB5318 + (_DWORD)this);
  *v86 = 0;
  v86[1] = 0;
  v87 = (_QWORD *)((char *)&unk_FB5308 + (_DWORD)this);
  *v87 = 0;
  v87[1] = 0;
  *((_QWORD *)this + 315) = 0;
  *((_QWORD *)this + 316) = 0;
  *((_DWORD *)this + 634) = 0;
  *((_DWORD *)this + 635) = 1065353216;
  *(_DWORD *)((char *)&unk_FB53CC + (_DWORD)this) = 0;
  v88 = (_QWORD *)((char *)&unk_FB53BC + (_DWORD)this);
  *v88 = 0;
  v88[1] = 0;
  v89 = (_QWORD *)((char *)&unk_FB53AC + (_DWORD)this);
  *v89 = 0;
  v89[1] = 0;
  v90 = (_QWORD *)((char *)&unk_FB539C + (_DWORD)this);
  *v90 = 0;
  v90[1] = 0;
  v91 = (_QWORD *)((char *)&unk_FB538C + (_DWORD)this);
  *v91 = 0;
  v91[1] = 0;
  v92 = (_QWORD *)((char *)&unk_FB537C + (_DWORD)this);
  *v92 = 0;
  v92[1] = 0;
  v93 = (_QWORD *)((char *)&unk_FB536C + (_DWORD)this);
  *v93 = 0;
  v93[1] = 0;
  *(_DWORD *)((char *)&unk_FB4DF0 + (_DWORD)this) = 0;
  v94 = (_QWORD *)((char *)&unk_FB4DE0 + (_DWORD)this);
  *v94 = 0;
  v94[1] = 0;
  v95 = (_QWORD *)((char *)&unk_FB4DD0 + (_DWORD)this);
  *v95 = 0;
  v95[1] = 0;
  v96 = (_QWORD *)((char *)&unk_FB4DC0 + (_DWORD)this);
  *v96 = 0;
  v96[1] = 0;
  v97 = (_QWORD *)((char *)&unk_FB4DB0 + (_DWORD)this);
  *v97 = 0;
  v97[1] = 0;
  v98 = (_QWORD *)((char *)&unk_FB4DA0 + (_DWORD)this);
  *v98 = 0;
  v98[1] = 0;
  v99 = (_QWORD *)((char *)&unk_FB4D90 + (_DWORD)this);
  *v99 = 0;
  v99[1] = 0;
  *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92870 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92044 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92050 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92454 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92460 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92C74 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92C80 + (_DWORD)this) = 0;
  *(_QWORD *)((char *)&unk_FB4D18 + (_DWORD)this) = 0;
  v100 = (float *)((char *)this + 16326720);
  v101 = (dword_3D9220 - 1) & *(_DWORD *)this;
  *((float *)this + 4081680) = (float)(((unsigned int)(dword_3D9138 - 1) & *((_DWORD *)this + 5)) + 2);
  vc_rand_seed = v101;
  v102 = *((_DWORD *)this + 3);
  *((_BYTE *)this + 16331025) = (dword_3D9130 - 1) & ((v102 & ((dword_3D9130 - 1) << 31) & 0x80000000) != 0);
  v103 = (float *)((char *)this + 2544);
  v104 = (float)((dword_3D9178 - 1) & v102);
  *((float *)this + 636) = v104;
  v105 = (float *)((char *)this + 2548);
  v106 = (float)((dword_3D9178 - 1) & ((v102 & ((dword_3D9178 - 1) << 10)) >> 10));
  *v105 = v106;
  *(_DWORD *)((char *)&unk_F9203C + (_DWORD)this) = a2;
  v107 = *((float *)this + 4081680);
  v148 = (rglScene **)((char *)&unk_F9203C + (_DWORD)this);
  v108 = (int)(float)(v104 / v107);
  *(_DWORD *)((char *)&unk_F9203C + (_DWORD)this - 16324164) = v108;
  v109 = (int)(float)(v106 / v107);
  *(_DWORD *)((char *)&unk_F9203C + (_DWORD)this - 16324160) = v109;
  if ( v108 >= 251 )
  {
    v108 = 250;
    *((_DWORD *)this + 638) = 250;
  }
  if ( v109 >= 251 )
  {
    v109 = 250;
    *((_DWORD *)this + 639) = 250;
  }
  if ( v108 <= 39 )
  {
    v108 = 40;
    *((_DWORD *)this + 638) = 40;
  }
  if ( v109 <= 39 )
  {
    v109 = 40;
    *((_DWORD *)this + 639) = 40;
  }
  *v103 = v107 * (float)v108;
  *v105 = v107 * (float)v109;
  *(_QWORD *)((char *)&unk_F93088 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F93090 + (_DWORD)this) = 0;
  Terrain_generator::set_terrain_spec(this);
  v110 = *((_DWORD *)this + 639);
  if ( v110 >= 0 )
  {
    v111 = *((_DWORD *)this + 638);
    v112 = (float *)((char *)this + 2712);
    v113 = 0;
    do
    {
      if ( v111 >= 0 )
      {
        v114 = -1;
        v115 = v112;
        do
        {
          ++v114;
          v116 = (float)v113 * *v100;
          v117 = (float)v114 * *v100;
          *(v115 - 36) = v117;
          *(v115 - 35) = v116;
          *(v115 - 34) = 0.0;
          *(v115 - 31) = NAN;
          *(v115 - 32) = NAN;
          *(v115 - 29) = 0.0;
          *(v115 - 30) = 1.0;
          *(v115 - 23) = v116 * 0.7;
          *(v115 - 24) = v117 * 0.7;
          *(v115 - 21) = 1.0;
          *(v115 - 22) = 0.0;
          *(v115 - 19) = NAN;
          v118 = v115 - 9;
          *(_QWORD *)v118 = 0;
          *((_QWORD *)v118 + 1) = 0;
          v119 = v115 - 13;
          *(_QWORD *)v119 = 0;
          *((_QWORD *)v119 + 1) = 0;
          v120 = v115 - 17;
          *(_QWORD *)v120 = 0;
          *((_QWORD *)v120 + 1) = 0;
          *(v115 - 4) = 0.0;
          *(v115 - 5) = 0.0;
          *(v115 - 18) = 1.0;
          *(v115 - 3) = 0.0;
          *(v115 - 2) = 0.0;
          *(v115 - 1) = NAN;
          *v115 = 1.0;
          v115 += 9287;
          v111 = *((_DWORD *)this + 638);
        }
        while ( v114 < v111 );
        v110 = *((_DWORD *)this + 639);
      }
      v112 += 37;
      v121 = v113++ < v110;
    }
    while ( v121 );
    if ( v110 >= 1 )
    {
      v122 = *((_DWORD *)this + 638);
      v123 = (char *)&unk_8E50B0 + (_DWORD)this;
      for ( i = 0; i < v110; ++i )
      {
        v125 = v123;
        v126 = 0;
        if ( v122 >= 1 )
        {
          do
          {
            v127 = (_QWORD *)((char *)v125 - 52);
            ++v126;
            *v127 = 0;
            v127[1] = 0;
            *((_DWORD *)v125 - 9) = 0;
            *((_DWORD *)v125 - 8) = 1065353216;
            *((_DWORD *)v125 - 6) = 0;
            *((_DWORD *)v125 - 5) = 0;
            *((_DWORD *)v125 - 4) = 1065353216;
            *((_DWORD *)v125 - 2) = -1;
            *((_DWORD *)v125 - 1) = -1;
            *(_QWORD *)((char *)v125 + 44) = 0;
            *(_QWORD *)((char *)v125 + 52) = 0;
            v125[4] = 0;
            v125[5] = 0;
            v125[2] = 0;
            v125[3] = 0;
            *v125 = 0;
            v125[1] = 0;
            v125 += 3500;
            v122 = *((_DWORD *)this + 638);
          }
          while ( v126 < v122 );
          v110 = *((_DWORD *)this + 639);
        }
        v123 += 112;
      }
    }
  }
  Terrain_generator::build_initial_height_map(this);
  vc_rand_seed = (dword_3D9220 - 1) & *((_DWORD *)this + 1);
  Terrain_generator::plot_tracks(this);
  Terrain_generator::smooth_height_map(this);
  Terrain_generator::compute_normals(this);
  Terrain_generator::mark_ground_types(this);
  Terrain_generator::split_terrain_squares(this);
  Terrain_generator::mark_terrain_squares(this);
  v128 = *((_DWORD *)this + 639);
  if ( v128 >= 0 )
  {
    v129 = *((_DWORD *)this + 638);
    v130 = (float *)((char *)this + 2576);
    v131 = 0;
    do
    {
      v132 = -1;
      v133 = v130;
      if ( v129 >= 0 )
      {
        do
        {
          v134 = v133[17];
          if ( (float)(v134 + v133[18]) < 0.5 )
          {
            v135 = *v100;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v136 = (float)((float)((float)(1.0 - v134) * v135) * 0.7)
                 * (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
            v133[31] = v133[31] + v136;
            *v133 = *v133 + v136;
            v129 = *((_DWORD *)this + 638);
          }
          ++v132;
          v133 += 9287;
        }
        while ( v132 < v129 );
        v128 = *((_DWORD *)this + 639);
      }
      v130 += 37;
      v121 = v131++ < v128;
    }
    while ( v121 );
  }
  if ( a3 && a4 == 1 )
  {
    if ( dword_4511BC )
      Terrain_generator::make_default_ground_paint(this, a3);
    else
      Terrain_generator::make_empty_ground_paint(this, a3);
  }
  v137 = (((unsigned int)&loc_269EC0 + 214013 * ((dword_3D9220 - 1) & *((_DWORD *)this + 2)) + 3) >> 16) & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + 214013 * ((dword_3D9220 - 1) & *((_DWORD *)this + 2)) + 3;
  *(float *)((char *)&unk_F930FC + (_DWORD)this) = (float)((float)(v137 % 0x3DC9) / 15817.0) * 1000.0;
  v138 = (((unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3) >> 16) & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
  *((float *)this + 4082752) = (float)((float)(v138 % 0x3DC9) / 15817.0) * 1000.0;
  v139 = (((unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3) >> 16) & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
  *(float *)((char *)&unk_F93104 + (_DWORD)this) = (float)((float)(v139 % 0x3DC9) / 15817.0) * 1000.0;
  if ( a3 && *(int *)a3 >= 1 )
  {
    v140 = 0;
    do
      Terrain_generator::apply_paint_layer(this, a3, v140++);
    while ( v140 < *(_DWORD *)a3 );
  }
  Terrain_generator::compute_normals(this);
  Terrain_generator::mark_grassiness(this);
  Terrain_generator::build_terrain_border(this);
  Terrain_generator::set_flora_spec(this);
  Terrain_generator::add_flora(this, (char *)&unk_F92454 + (_DWORD)this);
  Terrain_generator::add_flora(this, (char *)&unk_F92044 + (_DWORD)this);
  Terrain_generator::add_flora(this, (char *)&unk_F92C74 + (_DWORD)this);
  Terrain_generator::add_flora(this, (char *)&unk_F92864 + (_DWORD)this);
  Terrain_generator::setup_ter_entities(this);
  rglShadowmap::init((rglShadowmap *)&rgl_shadow_map, *v148);
  v141 = *v148;
  v142 = 0;
  memset(v151, 0, 12);
  rglScene::get_shadow_dir(v141, v151, (char *)&unk_F93098 + (_DWORD)this, (char *)&unk_F930A8 + (_DWORD)this);
  result = Terrain_generator::build_manifold(this);
  v144 = *((_DWORD *)this + 639);
  if ( v144 >= 0 )
  {
    v145 = (char *)this + 2568;
    result = *((_DWORD *)this + 638);
    do
    {
      v146 = -1;
      v147 = v145;
      if ( result >= 0 )
      {
        do
        {
          *((_DWORD *)v147 + 16) = Terrain_generator::compute_sunlight_at_point(this, v147);
          v147 += 37148;
          result = *((_DWORD *)this + 638);
          ++v146;
        }
        while ( v146 < result );
        v144 = *((_DWORD *)this + 639);
      }
      v145 += 148;
      v121 = v142++ < v144;
    }
    while ( v121 );
  }
  return result;
}
