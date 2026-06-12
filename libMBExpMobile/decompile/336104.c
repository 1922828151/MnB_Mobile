/*
 * func-name: _ZN17Terrain_generatorC2Ev
 * func-address: 0x336104
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20ddcc, 0x352714
 */

void __fastcall Terrain_generator::Terrain_generator(Terrain_generator *this)
{
  char *v2; // r11
  char *v3; // r0
  int v4; // r1
  char *v5; // r2
  _QWORD *v6; // r3
  __int64 v7; // d19
  _QWORD *v8; // r2
  _QWORD *v9; // r2
  _QWORD *v10; // r2
  _QWORD *v11; // r2
  _QWORD *v12; // r2
  _QWORD *v13; // r2
  _QWORD *v14; // r2
  _QWORD *v15; // r2
  _QWORD *v16; // r2
  _QWORD *v17; // r2
  _QWORD *v18; // r2
  _QWORD *v19; // r2
  _QWORD *v20; // r2
  _QWORD *v21; // r2
  _QWORD *v22; // r2
  _QWORD *v23; // r2
  _QWORD *v24; // r2
  _QWORD *v25; // r2
  _QWORD *v26; // r2
  _QWORD *v27; // r2
  _QWORD *v28; // r2
  _QWORD *v29; // r2
  _QWORD *v30; // r2
  _QWORD *v31; // r2
  _QWORD *v32; // r2
  _QWORD *v33; // r2
  _QWORD *v34; // r2
  _QWORD *v35; // r2
  _QWORD *v36; // r2
  _QWORD *v37; // r2
  _QWORD *v38; // r2
  _QWORD *v39; // r2
  _QWORD *v40; // r2
  _QWORD *v41; // r2
  _QWORD *v42; // r2
  _QWORD *v43; // r2
  _QWORD *v44; // r2
  _QWORD *v45; // r2
  _QWORD *v46; // r2
  _QWORD *v47; // r2
  _QWORD *v48; // r2
  _QWORD *v49; // r2
  _QWORD *v50; // r2
  _QWORD *v51; // r2
  _QWORD *v52; // r2
  _QWORD *v53; // r2
  _QWORD *v54; // r2
  _QWORD *v55; // r2
  _QWORD *v56; // r2
  _QWORD *v57; // r2
  _QWORD *v58; // r2
  _QWORD *v59; // r2
  _QWORD *v60; // r2
  _QWORD *v61; // r2
  _QWORD *v62; // r2
  _QWORD *v63; // r2
  _QWORD *v64; // r2
  _QWORD *v65; // r2
  _QWORD *v66; // r2
  _QWORD *v67; // r2
  _QWORD *v68; // r2
  _QWORD *v69; // r2
  _QWORD *v70; // r2
  _QWORD *v71; // r2
  _QWORD *v72; // r2
  _QWORD *v73; // r2
  _QWORD *v74; // r2
  _QWORD *v75; // r2
  _QWORD *v76; // r2
  _QWORD *v77; // r2
  _QWORD *v78; // r2
  _QWORD *v79; // r2
  _QWORD *v80; // r2
  _QWORD *v81; // r2
  _QWORD *v82; // r2
  _QWORD *v83; // r2
  _QWORD *v84; // r2
  _QWORD *v85; // r2
  _QWORD *v86; // r2
  _QWORD *v87; // r2
  _QWORD *v88; // r2
  _QWORD *v89; // r2
  _QWORD *v90; // r2
  _QWORD *v91; // r1
  _QWORD *v92; // r1
  _QWORD *v93; // r1
  _QWORD *v94; // r1
  _QWORD *v95; // r1
  _QWORD *v96; // r1
  _QWORD *v97; // r1
  _QWORD *v98; // r1
  _QWORD *v99; // r1
  _QWORD *v100; // r1
  _QWORD *v101; // r1
  _QWORD *v102; // r1

  rglString::rglString((Terrain_generator *)((char *)this + 24));
  rglString::rglString((Terrain_generator *)((char *)this + 192));
  rglString::rglString((Terrain_generator *)((char *)this + 360));
  rglString::rglString((Terrain_generator *)((char *)this + 528));
  rglString::rglString((Terrain_generator *)((char *)this + 696));
  rglString::rglString((Terrain_generator *)((char *)this + 864));
  rglString::rglString((Terrain_generator *)((char *)this + 1032));
  rglString::rglString((Terrain_generator *)((char *)this + 1200));
  rglString::rglString((Terrain_generator *)((char *)this + 1368));
  rglString::rglString((Terrain_generator *)((char *)this + 1536));
  rglString::rglString((Terrain_generator *)((char *)this + 1704));
  rglString::rglString((Terrain_generator *)((char *)this + 1872));
  rglString::rglString((Terrain_generator *)((char *)this + 2040));
  rglString::rglString((Terrain_generator *)((char *)this + 2208));
  rglString::rglString((Terrain_generator *)((char *)this + 2376));
  *(_DWORD *)((char *)&unk_F92044 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92048 + (_DWORD)this) = 4096;
  *(_DWORD *)((char *)&unk_F9204C + (_DWORD)this) = operator new[](0xA4000u);
  *(_DWORD *)((char *)&unk_F92454 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92458 + (_DWORD)this) = 2048;
  *(_DWORD *)((char *)&unk_F9245C + (_DWORD)this) = operator new[](0x52000u);
  *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92868 + (_DWORD)this) = 0x40000;
  *(_DWORD *)((char *)&unk_F9286C + (_DWORD)this) = operator new[](0x2900000u);
  *(_DWORD *)((char *)&unk_F92C74 + (_DWORD)this) = 0;
  v2 = (char *)&unk_F92C74 + (_DWORD)this;
  *(_DWORD *)((char *)&unk_F92C74 + (_DWORD)this + 4) = 1024;
  *(_DWORD *)((char *)&unk_F92C74 + (_DWORD)this + 8) = operator new[](0x29000u);
  v3 = (char *)&unk_F92C74 + (_DWORD)this + 19640;
  v4 = 0;
  do
  {
    v5 = &v3[v4];
    *((_DWORD *)v5 + 6) = 0;
    *(_DWORD *)&v3[v4 - 24] = 0;
    *(_DWORD *)&v3[v4 - 20] = 0;
    *(_DWORD *)&v3[v4 - 16] = 0;
    *(_DWORD *)&v3[v4 - 8] = 0;
    *(_DWORD *)&v3[v4 - 4] = 0;
    *(_DWORD *)&v3[v4] = 0;
    v4 += 52;
    *((_DWORD *)v5 + 2) = 0;
    *((_DWORD *)v5 + 3) = 0;
    *((_DWORD *)v5 + 4) = 0;
  }
  while ( v4 != 119808 );
  rglString::rglString((rglString *)((char *)&unk_FB5B24 + (_DWORD)this));
  *(_DWORD *)((char *)&unk_FB5BD8 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FB5BDC + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_FB5BE0 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92040 + (_DWORD)this) = 0x40000000;
  *(_DWORD *)((char *)&unk_F9310C + (_DWORD)this) = 40;
  *(_DWORD *)((char *)&unk_F930B8 + (_DWORD)this) = 1045220557;
  *(_DWORD *)((char *)&unk_F930BC + (_DWORD)this) = 1045220557;
  *(_DWORD *)((char *)&unk_F930C0 + (_DWORD)this) = 1045220557;
  v6 = (_QWORD *)((char *)&unk_F930C8 + (_DWORD)this);
  v7 = *(_QWORD *)(v2 + 1100);
  *v6 = *(_QWORD *)(v2 + 1092);
  v6[1] = v7;
  *(_DWORD *)((char *)&unk_F930D8 + (_DWORD)this) = 1058642330;
  *(_DWORD *)((char *)&unk_F930DC + (_DWORD)this) = 1057803469;
  *(_DWORD *)((char *)&unk_F930E0 + (_DWORD)this) = 1056964608;
  byte_F93111[(_DWORD)this] = 0;
  *((_BYTE *)&unk_F93110 + (_DWORD)this) = 0;
  *((_DWORD *)this + 640) = 0;
  *((_DWORD *)this + 641) = 2;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4E54 + (_DWORD)this) = 0;
  v8 = (_QWORD *)((char *)&unk_FB4E44 + (_DWORD)this);
  *v8 = 0;
  v8[1] = 0;
  v9 = (_QWORD *)((char *)&unk_FB4E34 + (_DWORD)this);
  *v9 = 0;
  v9[1] = 0;
  v10 = (_QWORD *)((char *)&unk_FB4E24 + (_DWORD)this);
  *v10 = 0;
  v10[1] = 0;
  v11 = (_QWORD *)((char *)&unk_FB4E14 + (_DWORD)this);
  *v11 = 0;
  v11[1] = 0;
  v12 = (_QWORD *)((char *)&unk_FB4E04 + (_DWORD)this);
  *v12 = 0;
  v12[1] = 0;
  v13 = (_QWORD *)((char *)&unk_FB4DF4 + (_DWORD)this);
  *v13 = 0;
  v13[1] = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4EB8 + (_DWORD)this) = 0;
  v14 = (_QWORD *)((char *)&unk_FB4EA8 + (_DWORD)this);
  *v14 = 0;
  v14[1] = 0;
  v15 = (_QWORD *)((char *)&unk_FB4E98 + (_DWORD)this);
  *v15 = 0;
  v15[1] = 0;
  v16 = (_QWORD *)((char *)&unk_FB4E88 + (_DWORD)this);
  *v16 = 0;
  v16[1] = 0;
  v17 = (_QWORD *)((char *)&unk_FB4E78 + (_DWORD)this);
  *v17 = 0;
  v17[1] = 0;
  v18 = (_QWORD *)((char *)&unk_FB4E68 + (_DWORD)this);
  *v18 = 0;
  v18[1] = 0;
  v19 = (_QWORD *)((char *)&unk_FB4E58 + (_DWORD)this);
  *v19 = 0;
  v19[1] = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_DWORD *)this + 130) = 0;
  *((_DWORD *)this + 131) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4F1C + (_DWORD)this) = 0;
  v20 = (_QWORD *)((char *)&unk_FB4F0C + (_DWORD)this);
  *v20 = 0;
  v20[1] = 0;
  v21 = (_QWORD *)((char *)&unk_FB4EFC + (_DWORD)this);
  *v21 = 0;
  v21[1] = 0;
  v22 = (_QWORD *)((char *)&unk_FB4EEC + (_DWORD)this);
  *v22 = 0;
  v22[1] = 0;
  v23 = (_QWORD *)((char *)&unk_FB4EDC + (_DWORD)this);
  *v23 = 0;
  v23[1] = 0;
  v24 = (_QWORD *)((char *)&unk_FB4ECC + (_DWORD)this);
  *v24 = 0;
  v24[1] = 0;
  v25 = (_QWORD *)((char *)&unk_FB4EBC + (_DWORD)this);
  *v25 = 0;
  v25[1] = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4F80 + (_DWORD)this) = 0;
  v26 = (_QWORD *)((char *)&unk_FB4F70 + (_DWORD)this);
  *v26 = 0;
  v26[1] = 0;
  v27 = (_QWORD *)((char *)&unk_FB4F60 + (_DWORD)this);
  *v27 = 0;
  v27[1] = 0;
  v28 = (_QWORD *)((char *)&unk_FB4F50 + (_DWORD)this);
  *v28 = 0;
  v28[1] = 0;
  v29 = (_QWORD *)((char *)&unk_FB4F40 + (_DWORD)this);
  *v29 = 0;
  v29[1] = 0;
  v30 = (_QWORD *)((char *)&unk_FB4F30 + (_DWORD)this);
  *v30 = 0;
  v30[1] = 0;
  v31 = (_QWORD *)((char *)&unk_FB4F20 + (_DWORD)this);
  *v31 = 0;
  v31[1] = 0;
  *((_QWORD *)this + 105) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_DWORD *)this + 214) = 0;
  *((_DWORD *)this + 215) = 1065353216;
  *(_DWORD *)((char *)&unk_FB4FE4 + (_DWORD)this) = 0;
  v32 = (_QWORD *)((char *)&unk_FB4FD4 + (_DWORD)this);
  *v32 = 0;
  v32[1] = 0;
  v33 = (_QWORD *)((char *)&unk_FB4FC4 + (_DWORD)this);
  *v33 = 0;
  v33[1] = 0;
  v34 = (_QWORD *)((char *)&unk_FB4FB4 + (_DWORD)this);
  *v34 = 0;
  v34[1] = 0;
  v35 = (_QWORD *)((char *)&unk_FB4FA4 + (_DWORD)this);
  *v35 = 0;
  v35[1] = 0;
  v36 = (_QWORD *)((char *)&unk_FB4F94 + (_DWORD)this);
  *v36 = 0;
  v36[1] = 0;
  v37 = (_QWORD *)((char *)&unk_FB4F84 + (_DWORD)this);
  *v37 = 0;
  v37[1] = 0;
  *((_QWORD *)this + 126) = 0;
  *((_QWORD *)this + 127) = 0;
  *((_DWORD *)this + 256) = 0;
  *((_DWORD *)this + 257) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5048 + (_DWORD)this) = 0;
  v38 = (_QWORD *)((char *)&unk_FB5038 + (_DWORD)this);
  *v38 = 0;
  v38[1] = 0;
  v39 = (_QWORD *)((char *)&unk_FB5028 + (_DWORD)this);
  *v39 = 0;
  v39[1] = 0;
  v40 = (_QWORD *)((char *)&unk_FB5018 + (_DWORD)this);
  *v40 = 0;
  v40[1] = 0;
  v41 = (_QWORD *)((char *)&unk_FB5008 + (_DWORD)this);
  *v41 = 0;
  v41[1] = 0;
  v42 = (_QWORD *)((char *)&unk_FB4FF8 + (_DWORD)this);
  *v42 = 0;
  v42[1] = 0;
  v43 = (_QWORD *)((char *)&unk_FB4FE8 + (_DWORD)this);
  *v43 = 0;
  v43[1] = 0;
  *((_QWORD *)this + 147) = 0;
  *((_QWORD *)this + 148) = 0;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 299) = 1065353216;
  *(_DWORD *)((char *)&unk_FB50AC + (_DWORD)this) = 0;
  v44 = (_QWORD *)((char *)&unk_FB509C + (_DWORD)this);
  *v44 = 0;
  v44[1] = 0;
  v45 = (_QWORD *)((char *)&unk_FB508C + (_DWORD)this);
  *v45 = 0;
  v45[1] = 0;
  v46 = (_QWORD *)((char *)&unk_FB507C + (_DWORD)this);
  *v46 = 0;
  v46[1] = 0;
  v47 = (_QWORD *)((char *)&unk_FB506C + (_DWORD)this);
  *v47 = 0;
  v47[1] = 0;
  v48 = (_QWORD *)((char *)&unk_FB505C + (_DWORD)this);
  *v48 = 0;
  v48[1] = 0;
  v49 = (_QWORD *)((char *)&unk_FB504C + (_DWORD)this);
  *v49 = 0;
  v49[1] = 0;
  *((_QWORD *)this + 168) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_DWORD *)this + 340) = 0;
  *((_DWORD *)this + 341) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5110 + (_DWORD)this) = 0;
  *((_QWORD *)this + 2058784) = 0;
  *((_QWORD *)this + 2058785) = 0;
  v50 = (_QWORD *)((char *)&unk_FB50F0 + (_DWORD)this);
  *v50 = 0;
  v50[1] = 0;
  v51 = (_QWORD *)((char *)&unk_FB50E0 + (_DWORD)this);
  *v51 = 0;
  v51[1] = 0;
  v52 = (_QWORD *)((char *)&unk_FB50D0 + (_DWORD)this);
  *v52 = 0;
  v52[1] = 0;
  v53 = (_QWORD *)((char *)&unk_FB50C0 + (_DWORD)this);
  *v53 = 0;
  v53[1] = 0;
  v54 = (_QWORD *)((char *)&unk_FB50B0 + (_DWORD)this);
  *v54 = 0;
  v54[1] = 0;
  *((_QWORD *)this + 189) = 0;
  *((_QWORD *)this + 190) = 0;
  *((_DWORD *)this + 382) = 0;
  *((_DWORD *)this + 383) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5174 + (_DWORD)this) = 0;
  v55 = (_QWORD *)((char *)&unk_FB5164 + (_DWORD)this);
  *v55 = 0;
  v55[1] = 0;
  v56 = (_QWORD *)((char *)&unk_FB5154 + (_DWORD)this);
  *v56 = 0;
  v56[1] = 0;
  v57 = (_QWORD *)((char *)&unk_FB5144 + (_DWORD)this);
  *v57 = 0;
  v57[1] = 0;
  v58 = (_QWORD *)((char *)&unk_FB5134 + (_DWORD)this);
  *v58 = 0;
  v58[1] = 0;
  v59 = (_QWORD *)((char *)&unk_FB5124 + (_DWORD)this);
  *v59 = 0;
  v59[1] = 0;
  v60 = (_QWORD *)((char *)&unk_FB5114 + (_DWORD)this);
  *v60 = 0;
  v60[1] = 0;
  *((_QWORD *)this + 210) = 0;
  *((_QWORD *)this + 211) = 0;
  *((_DWORD *)this + 424) = 0;
  *((_DWORD *)this + 425) = 1065353216;
  *(_DWORD *)((char *)&unk_FB51D8 + (_DWORD)this) = 0;
  v61 = (_QWORD *)((char *)&unk_FB51C8 + (_DWORD)this);
  *v61 = 0;
  v61[1] = 0;
  v62 = (_QWORD *)((char *)&unk_FB51B8 + (_DWORD)this);
  *v62 = 0;
  v62[1] = 0;
  v63 = (_QWORD *)((char *)&unk_FB51A8 + (_DWORD)this);
  *v63 = 0;
  v63[1] = 0;
  v64 = (_QWORD *)((char *)&unk_FB5198 + (_DWORD)this);
  *v64 = 0;
  v64[1] = 0;
  v65 = (_QWORD *)((char *)&unk_FB5188 + (_DWORD)this);
  *v65 = 0;
  v65[1] = 0;
  v66 = (_QWORD *)((char *)&unk_FB5178 + (_DWORD)this);
  *v66 = 0;
  v66[1] = 0;
  *((_QWORD *)this + 231) = 0;
  *((_QWORD *)this + 232) = 0;
  *((_DWORD *)this + 466) = 0;
  *((_DWORD *)this + 467) = 1065353216;
  *(_DWORD *)((char *)&unk_FB523C + (_DWORD)this) = 0;
  v67 = (_QWORD *)((char *)&unk_FB522C + (_DWORD)this);
  *v67 = 0;
  v67[1] = 0;
  v68 = (_QWORD *)((char *)&unk_FB521C + (_DWORD)this);
  *v68 = 0;
  v68[1] = 0;
  v69 = (_QWORD *)((char *)&unk_FB520C + (_DWORD)this);
  *v69 = 0;
  v69[1] = 0;
  v70 = (_QWORD *)((char *)&unk_FB51FC + (_DWORD)this);
  *v70 = 0;
  v70[1] = 0;
  v71 = (_QWORD *)((char *)&unk_FB51EC + (_DWORD)this);
  *v71 = 0;
  v71[1] = 0;
  v72 = (_QWORD *)((char *)&unk_FB51DC + (_DWORD)this);
  *v72 = 0;
  v72[1] = 0;
  *((_QWORD *)this + 252) = 0;
  *((_QWORD *)this + 253) = 0;
  *((_DWORD *)this + 508) = 0;
  *((_DWORD *)this + 509) = 1065353216;
  *(_DWORD *)((char *)&unk_FB52A0 + (_DWORD)this) = 0;
  v73 = (_QWORD *)((char *)&unk_FB5290 + (_DWORD)this);
  *v73 = 0;
  v73[1] = 0;
  v74 = (_QWORD *)((char *)&unk_FB5280 + (_DWORD)this);
  *v74 = 0;
  v74[1] = 0;
  v75 = (_QWORD *)((char *)&unk_FB5270 + (_DWORD)this);
  *v75 = 0;
  v75[1] = 0;
  v76 = (_QWORD *)((char *)&unk_FB5260 + (_DWORD)this);
  *v76 = 0;
  v76[1] = 0;
  v77 = (_QWORD *)((char *)&unk_FB5250 + (_DWORD)this);
  *v77 = 0;
  v77[1] = 0;
  v78 = (_QWORD *)((char *)&unk_FB5240 + (_DWORD)this);
  *v78 = 0;
  v78[1] = 0;
  *((_QWORD *)this + 273) = 0;
  *((_QWORD *)this + 274) = 0;
  *((_DWORD *)this + 550) = 0;
  *((_DWORD *)this + 551) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5304 + (_DWORD)this) = 0;
  v79 = (_QWORD *)((char *)&unk_FB52F4 + (_DWORD)this);
  *v79 = 0;
  v79[1] = 0;
  v80 = (_QWORD *)((char *)&unk_FB52E4 + (_DWORD)this);
  *v80 = 0;
  v80[1] = 0;
  v81 = (_QWORD *)((char *)&unk_FB52D4 + (_DWORD)this);
  *v81 = 0;
  v81[1] = 0;
  v82 = (_QWORD *)((char *)&unk_FB52C4 + (_DWORD)this);
  *v82 = 0;
  v82[1] = 0;
  v83 = (_QWORD *)((char *)&unk_FB52B4 + (_DWORD)this);
  *v83 = 0;
  v83[1] = 0;
  v84 = (_QWORD *)((char *)&unk_FB52A4 + (_DWORD)this);
  *v84 = 0;
  v84[1] = 0;
  *((_QWORD *)this + 294) = 0;
  *((_QWORD *)this + 295) = 0;
  *((_DWORD *)this + 592) = 0;
  *((_DWORD *)this + 593) = 1065353216;
  *(_DWORD *)((char *)&unk_FB5368 + (_DWORD)this) = 0;
  v85 = (_QWORD *)((char *)&unk_FB5358 + (_DWORD)this);
  *v85 = 0;
  v85[1] = 0;
  v86 = (_QWORD *)((char *)&unk_FB5348 + (_DWORD)this);
  *v86 = 0;
  v86[1] = 0;
  v87 = (_QWORD *)((char *)&unk_FB5338 + (_DWORD)this);
  *v87 = 0;
  v87[1] = 0;
  v88 = (_QWORD *)((char *)&unk_FB5328 + (_DWORD)this);
  *v88 = 0;
  v88[1] = 0;
  v89 = (_QWORD *)((char *)&unk_FB5318 + (_DWORD)this);
  *v89 = 0;
  v89[1] = 0;
  v90 = (_QWORD *)((char *)&unk_FB5308 + (_DWORD)this);
  *v90 = 0;
  v90[1] = 0;
  *((_QWORD *)this + 315) = 0;
  *((_QWORD *)this + 316) = 0;
  *((_DWORD *)this + 634) = 0;
  *((_DWORD *)this + 635) = 1065353216;
  *(_DWORD *)((char *)&unk_FB53CC + (_DWORD)this) = 0;
  v91 = (_QWORD *)((char *)&unk_FB53BC + (_DWORD)this);
  *v91 = 0;
  v91[1] = 0;
  v92 = (_QWORD *)((char *)&unk_FB53AC + (_DWORD)this);
  *v92 = 0;
  v92[1] = 0;
  v93 = (_QWORD *)((char *)&unk_FB539C + (_DWORD)this);
  *v93 = 0;
  v93[1] = 0;
  v94 = (_QWORD *)((char *)&unk_FB538C + (_DWORD)this);
  *v94 = 0;
  v94[1] = 0;
  v95 = (_QWORD *)((char *)&unk_FB537C + (_DWORD)this);
  *v95 = 0;
  v95[1] = 0;
  v96 = (_QWORD *)((char *)&unk_FB536C + (_DWORD)this);
  *v96 = 0;
  v96[1] = 0;
  v97 = (_QWORD *)((char *)&unk_FB4DE0 + (_DWORD)this);
  *(_DWORD *)((char *)&unk_FB4DF0 + (_DWORD)this) = 0;
  *v97 = 0;
  v97[1] = 0;
  v98 = (_QWORD *)((char *)&unk_FB4DD0 + (_DWORD)this);
  *v98 = 0;
  v98[1] = 0;
  v99 = (_QWORD *)((char *)&unk_FB4DC0 + (_DWORD)this);
  *v99 = 0;
  v99[1] = 0;
  v100 = (_QWORD *)((char *)&unk_FB4DB0 + (_DWORD)this);
  *v100 = 0;
  v100[1] = 0;
  v101 = (_QWORD *)((char *)&unk_FB4DA0 + (_DWORD)this);
  *v101 = 0;
  v101[1] = 0;
  v102 = (_QWORD *)((char *)&unk_FB4D90 + (_DWORD)this);
  *v102 = 0;
  v102[1] = 0;
  *(_DWORD *)((char *)&unk_F92864 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92870 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92044 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92050 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92454 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&unk_F92460 + (_DWORD)this) = 0;
  *(_DWORD *)v2 = 0;
  *(_DWORD *)((char *)&unk_F92C80 + (_DWORD)this) = 0;
  *(_QWORD *)((char *)&unk_FB4D18 + (_DWORD)this) = 0;
}
