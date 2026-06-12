/*
 * func-name: _ZN15rglTable_widget12create_tableEv
 * func-address: 0x2194d0
 * export-type: decompile
 * callers: 0x12b1bc
 * callees: 0x512bc, 0xab2b4, 0xacce0, 0xad160, 0x134ac4, 0x1b01bc, 0x1b85dc, 0x1e03a8, 0x1e1a60, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e59c, 0x21f3a4, 0x352b90
 */

int __fastcall rglTable_widget::create_table(rglTable_widget *this)
{
  rglScrollable_widget *v2; // r6
  _DWORD *v3; // r5
  int v4; // r1
  int v5; // r0
  float v6; // s0
  float v7; // s4
  float v8; // s6
  int v9; // r0
  void (__fastcall *v10)(int, float *); // r2
  int v11; // r5
  __int64 v12; // r0
  int v13; // r1
  __int64 *v14; // r7
  int v15; // r0
  bool v16; // cf
  int *v17; // r5
  float v18; // s0
  int v19; // r5
  float v20; // s2
  int v21; // r0
  int v22; // r0
  void (__fastcall *v23)(int, float *); // r2
  float v24; // s0
  _DWORD *v25; // r10
  float v26; // s22
  int *v27; // r9
  int v28; // r5
  __int64 v29; // r0
  int v30; // r1
  __int64 *v31; // r6
  int v32; // r1
  float v33; // s0
  _DWORD *v34; // r5
  int v35; // r0
  float v36; // s20
  int v37; // r1
  int v38; // r0
  void (__fastcall *v39)(int, float *); // r2
  int v40; // r0
  unsigned int v41; // r7
  int v42; // r1
  unsigned int v43; // r1
  int v44; // r6
  int v45; // r5
  float v46; // s0
  float v47; // s0
  int v48; // r0
  void (__fastcall *v49)(rglTable_widget *, int *, _BYTE *, _BYTE *, _DWORD *, char *, float *); // r9
  rglMesh *mesh; // r0
  rglMesh *copy; // r5
  float v52; // s0
  int v53; // r0
  int v54; // r0
  rglMesh *v55; // r5
  int v56; // r3
  int v57; // r11
  int v58; // r8
  int v59; // r11
  int v60; // r10
  __int64 v61; // r0
  int v62; // r1
  __int64 *v63; // r6
  float v64; // s22
  int v65; // r2
  float v66; // s0
  float v67; // s2
  void (__fastcall *v68)(int, int *); // r2
  float v69; // s2
  void (__fastcall *v70)(int, float *); // r2
  float v71; // s0
  void (__fastcall *v72)(int, float *); // r2
  char *v73; // r7
  char *v74; // r5
  rglMesh *v75; // r0
  int v76; // r0
  char *v77; // r7
  int v78; // r0
  float v79; // s0
  float v80; // s2
  int v81; // r0
  float v82; // s0
  float v83; // s0
  float v84; // s2
  int v85; // r5
  float v86; // s4
  float v87; // s0
  float v88; // s2
  int v89; // r1
  float v90; // s0
  int v91; // r0
  float *v93; // [sp+20h] [bp-888h]
  int v94; // [sp+28h] [bp-880h]
  float *v95; // [sp+28h] [bp-880h]
  int v96; // [sp+2Ch] [bp-87Ch]
  int v97; // [sp+2Ch] [bp-87Ch]
  float *v98; // [sp+30h] [bp-878h]
  int v99; // [sp+34h] [bp-874h]
  char *v100; // [sp+38h] [bp-870h]
  int v101; // [sp+48h] [bp-860h] BYREF
  float v102; // [sp+4Ch] [bp-85Ch] BYREF
  float v103; // [sp+50h] [bp-858h] BYREF
  int v104; // [sp+54h] [bp-854h] BYREF
  int v105; // [sp+58h] [bp-850h] BYREF
  float v106; // [sp+5Ch] [bp-84Ch] BYREF
  float v107; // [sp+60h] [bp-848h] BYREF
  int v108; // [sp+64h] [bp-844h] BYREF
  char v109[8]; // [sp+68h] [bp-840h] BYREF
  float v110[2]; // [sp+70h] [bp-838h] BYREF
  float v111[3]; // [sp+78h] [bp-830h] BYREF
  int v112; // [sp+84h] [bp-824h] BYREF
  float v113[16]; // [sp+88h] [bp-820h] BYREF
  float v114[2]; // [sp+C8h] [bp-7E0h] BYREF
  float v115[2]; // [sp+D0h] [bp-7D8h] BYREF
  _BYTE v116[144]; // [sp+D8h] [bp-7D0h] BYREF
  _DWORD v117[2]; // [sp+168h] [bp-740h] BYREF
  _BYTE v118[144]; // [sp+170h] [bp-738h] BYREF
  _BYTE v119[148]; // [sp+200h] [bp-6A8h] BYREF
  int v120; // [sp+294h] [bp-614h] BYREF
  float v121[2]; // [sp+298h] [bp-610h] BYREF
  _BYTE v122[144]; // [sp+2A0h] [bp-608h] BYREF
  int v123[36]; // [sp+330h] [bp-578h] BYREF
  float v124[2]; // [sp+3C0h] [bp-4E8h] BYREF
  int v125[14]; // [sp+3C8h] [bp-4E0h] BYREF
  int v126[36]; // [sp+458h] [bp-450h] BYREF
  int v127[36]; // [sp+4E8h] [bp-3C0h] BYREF
  int v128[36]; // [sp+578h] [bp-330h] BYREF
  int v129[36]; // [sp+608h] [bp-2A0h] BYREF
  int v130[36]; // [sp+698h] [bp-210h] BYREF
  float v131[2]; // [sp+728h] [bp-180h] BYREF
  _BYTE v132[144]; // [sp+730h] [bp-178h] BYREF
  _DWORD v133[36]; // [sp+7C0h] [bp-E8h] BYREF
  char v134; // [sp+850h] [bp-58h] BYREF

  v2 = (rglScrollable_widget *)operator new(0x760u);
  rglString::rglString((rglString *)v132, "_board");
  rglString::operator+(v133, (int)this + 716, (int)v132);
  rglScrollable_widget::rglScrollable_widget(v2, (const rglString *)v133);
  *((_DWORD *)this + 219) = v2;
  rglString::~rglString((rglString *)v133);
  rglString::~rglString((rglString *)v132);
  v3 = (_DWORD *)*((_DWORD *)this + 219);
  v4 = *((_DWORD *)this + 1415);
  v3[105] = v4;
  v3[106] = v4;
  v5 = v3[170];
  if ( v5 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 112))(v5, v3);
  }
  else
  {
    v3[103] = v4;
    v3[104] = v4;
  }
  (*(void (__fastcall **)(_DWORD *))(*v3 + 116))(v3);
  v6 = *((float *)this + 108);
  v7 = *((float *)this + 165) * -1.7;
  v93 = (float *)((char *)this + 5656);
  v8 = *((float *)this + 1415) + *((float *)this + 1415);
  v9 = *((_DWORD *)this + 219);
  v98 = (float *)((char *)this + 5660);
  v10 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
  v131[0] = (float)(*((float *)this + 107) - *((float *)this + 1414)) - v8;
  v131[1] = (float)(v6 + v7) - v8;
  v10(v9, v131);
  v11 = operator new(0x648u);
  *(_DWORD *)v11 = off_3D36A8;
  *(_DWORD *)(v11 + 8) = 0;
  v12 = rgl_cur_msec[0];
  *(_QWORD *)(v11 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 24) = 0;
  *(_QWORD *)(v11 + 32) = v12;
  *(_DWORD *)(v11 + 40) = 0;
  *(_QWORD *)(v11 + 48) = v12;
  *(_DWORD *)(v11 + 56) = 0;
  *(_QWORD *)(v11 + 64) = v12;
  *(_DWORD *)(v11 + 72) = 0;
  *(_QWORD *)(v11 + 80) = v12;
  *(_DWORD *)(v11 + 88) = 0;
  *(_QWORD *)(v11 + 96) = v12;
  *(_DWORD *)(v11 + 104) = 0;
  *(_QWORD *)(v11 + 112) = v12;
  rglString::rglString((rglString *)(v11 + 232));
  *(_DWORD *)(v11 + 384) = 0;
  v13 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v11 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 396) = v13;
  rglString::rglString((rglString *)(v11 + 504));
  *(_BYTE *)(v11 + 400) = 1;
  v14 = &rgl_cur_msec[*(_DWORD *)(v11 + 8)];
  v15 = *((_DWORD *)v14 + 1);
  v16 = __CFADD__(*(_DWORD *)v14, -100000);
  *(_DWORD *)(v11 + 16) = *(_DWORD *)v14 - 100000;
  *(_DWORD *)(v11 + 20) = v15 - !v16;
  *(_DWORD *)(v11 + 680) = 0;
  *(_QWORD *)(v11 + 412) = 0;
  *(_QWORD *)(v11 + 420) = 0;
  *(_WORD *)(v11 + 496) = 0;
  *(_WORD *)(v11 + 494) = 0;
  *(_WORD *)(v11 + 492) = 0;
  *(_WORD *)(v11 + 490) = 0;
  *(_QWORD *)(v11 + 476) = 0;
  *(_QWORD *)(v11 + 484) = 0;
  *(_QWORD *)(v11 + 460) = 0;
  *(_QWORD *)(v11 + 468) = 0;
  *(_QWORD *)(v11 + 444) = 0;
  *(_QWORD *)(v11 + 452) = 0;
  *(_BYTE *)(v11 + 488) = 1;
  *(_BYTE *)(v11 + 492) = 1;
  *(_DWORD *)(v11 + 500) = 0;
  *(_DWORD *)(v11 + 668) = 17;
  *(_DWORD *)(v11 + 652) = 0;
  *(_DWORD *)(v11 + 648) = 1000593162;
  *(_DWORD *)(v11 + 660) = 1019517862;
  *(_DWORD *)(v11 + 656) = 1019517862;
  *(_DWORD *)(v11 + 672) = -16777216;
  *(_DWORD *)(v11 + 676) = -16777216;
  *(_BYTE *)(v11 + 664) = 0;
  *(_DWORD *)(v11 + 684) = 0;
  *(_DWORD *)(v11 + 688) = 0;
  *(_DWORD *)(v11 + 692) = 0;
  *(_QWORD *)(v11 + 216) = 0;
  *(_QWORD *)(v11 + 224) = 0;
  *(_DWORD *)(v11 + 696) = 1;
  *(_DWORD *)(v11 + 700) = 0;
  *(_DWORD *)(v11 + 704) = 0;
  *(_DWORD *)(v11 + 708) = 1065353216;
  *(_BYTE *)(v11 + 498) = 0;
  *(_BYTE *)(v11 + 499) = 0;
  *(_QWORD *)(v11 + 428) = 0;
  *(_QWORD *)(v11 + 436) = 0;
  *(_DWORD *)(v11 + 120) = -1082130432;
  *(_DWORD *)(v11 + 124) = -1082130432;
  *(_DWORD *)(v11 + 128) = -1082130432;
  *(_DWORD *)(v11 + 132) = -1082130432;
  *(_DWORD *)(v11 + 136) = -1082130432;
  *(_DWORD *)(v11 + 140) = -1082130432;
  *(_BYTE *)(v11 + 208) = 0;
  *(_BYTE *)(v11 + 211) = 0;
  *(_BYTE *)(v11 + 210) = 0;
  *(_BYTE *)(v11 + 213) = 0;
  *(_BYTE *)(v11 + 212) = 0;
  *(_BYTE *)(v11 + 209) = 0;
  *(_DWORD *)(v11 + 408) = 1065353216;
  *(_DWORD *)(v11 + 404) = 1065353216;
  *(_DWORD *)(v11 + 376) = 0;
  *(_DWORD *)(v11 + 712) = 0;
  *(_DWORD *)v11 = off_3D3038;
  rglString::rglString((rglString *)(v11 + 720));
  rglString::rglString((rglString *)(v11 + 864));
  rglString::rglString((rglString *)(v11 + 1008));
  rglString::rglString((rglString *)(v11 + 1152));
  rglString::rglString((rglString *)(v11 + 1296));
  rglString::rglString((rglString *)(v11 + 1440));
  *(_DWORD *)(v11 + 716) = 0;
  *(_DWORD *)(v11 + 1584) = 0;
  *(_DWORD *)(v11 + 1588) = 1036831949;
  *(_DWORD *)(v11 + 1592) = -1082130432;
  *(_DWORD *)(v11 + 700) = 1065353216;
  *(_QWORD *)(v11 + 1596) = 0;
  *(_DWORD *)(*((_DWORD *)this + 219) + 1852) = v11;
  v17 = *(int **)(*((_DWORD *)this + 219) + 1852);
  rglString::rglString((rglString *)v130, "slidebar_new_light");
  rglString::rglString((rglString *)v129, "slidebar_new_mid");
  rglString::rglString((rglString *)v128, "slidebar_new_dark");
  rglString::rglString((rglString *)v127, "scrollbar_new_light");
  rglString::rglString((rglString *)v126, "scrollbar_new_mid");
  rglString::rglString((rglString *)v125, "scrollbar_new_dark");
  v17[179] = 1046562734;
  rglString::operator=(v17 + 180, v130);
  rglString::operator=(v17 + 216, v129);
  rglString::operator=(v17 + 252, v128);
  rglString::operator=(v17 + 288, v127);
  rglString::operator=(v17 + 324, v126);
  rglString::operator=(v17 + 360, v125);
  rglString::~rglString((rglString *)v125);
  rglString::~rglString((rglString *)v126);
  rglString::~rglString((rglString *)v127);
  rglString::~rglString((rglString *)v128);
  rglString::~rglString((rglString *)v129);
  rglString::~rglString((rglString *)v130);
  *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 219) + 1852) + 1584) = 1;
  v18 = *((float *)this + 1415);
  v19 = *(_DWORD *)(*((_DWORD *)this + 219) + 1852);
  v20 = (float)(*((float *)this + 107) + (float)(*((float *)this + 1414) * -0.9)) - v18;
  *(float *)(v19 + 420) = v20;
  *(float *)(v19 + 424) = v18;
  v21 = *(_DWORD *)(v19 + 680);
  if ( v21 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v21 + 112))(v21, v19);
  }
  else
  {
    *(float *)(v19 + 412) = v20;
    *(float *)(v19 + 416) = v18;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 116))(v19);
  v22 = *(_DWORD *)(*((_DWORD *)this + 219) + 1852);
  v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v22 + 120);
  v24 = (float)(*((float *)this + 108) + (float)(*((float *)this + 165) * -1.7)) + (float)(*v98 * -2.0);
  v124[0] = *v93 * 0.8;
  v124[1] = v24;
  v23(v22, v124);
  (*(void (__fastcall **)(rglTable_widget *, _DWORD))(*(_DWORD *)this + 252))(
    this,
    *(_DWORD *)(*((_DWORD *)this + 219) + 1852));
  v25 = (_DWORD *)((char *)this + 5640);
  v96 = *((_DWORD *)this + 1410);
  v26 = *((float *)this + 165);
  v27 = (int *)((char *)this + 5636);
  v94 = *((_DWORD *)this + 1409);
  v28 = operator new(0x370u);
  rglString::rglString((rglString *)v122, "_table");
  rglString::operator+(v123, (int)this + 716, (int)v122);
  *(_DWORD *)v28 = off_3D36A8;
  *(_DWORD *)(v28 + 8) = 0;
  v29 = rgl_cur_msec[0];
  *(_QWORD *)(v28 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v28 + 24) = 0;
  *(_QWORD *)(v28 + 32) = v29;
  *(_DWORD *)(v28 + 40) = 0;
  *(_QWORD *)(v28 + 48) = v29;
  *(_DWORD *)(v28 + 56) = 0;
  *(_QWORD *)(v28 + 64) = v29;
  *(_DWORD *)(v28 + 72) = 0;
  *(_QWORD *)(v28 + 80) = v29;
  *(_DWORD *)(v28 + 88) = 0;
  *(_QWORD *)(v28 + 96) = v29;
  *(_DWORD *)(v28 + 104) = 0;
  *(_QWORD *)(v28 + 112) = v29;
  rglString::rglString((rglString *)(v28 + 232));
  *(_DWORD *)(v28 + 384) = 0;
  v30 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v28 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v28 + 396) = v30;
  rglString::rglString((rglString *)(v28 + 504));
  *(_BYTE *)(v28 + 400) = 1;
  v31 = &rgl_cur_msec[*(_DWORD *)(v28 + 8)];
  v32 = *((_DWORD *)v31 + 1);
  v16 = __CFADD__(*(_DWORD *)v31, -100000);
  *(_DWORD *)(v28 + 16) = *(_DWORD *)v31 - 100000;
  *(_DWORD *)(v28 + 20) = v32 - !v16;
  *(_DWORD *)(v28 + 680) = 0;
  *(_QWORD *)(v28 + 412) = 0;
  *(_QWORD *)(v28 + 420) = 0;
  *(_WORD *)(v28 + 496) = 0;
  *(_WORD *)(v28 + 494) = 0;
  *(_WORD *)(v28 + 492) = 0;
  *(_WORD *)(v28 + 490) = 0;
  *(_QWORD *)(v28 + 476) = 0;
  *(_QWORD *)(v28 + 484) = 0;
  *(_QWORD *)(v28 + 460) = 0;
  *(_QWORD *)(v28 + 468) = 0;
  *(_QWORD *)(v28 + 444) = 0;
  *(_QWORD *)(v28 + 452) = 0;
  *(_BYTE *)(v28 + 488) = 1;
  *(_BYTE *)(v28 + 492) = 1;
  *(_DWORD *)(v28 + 500) = 0;
  *(_DWORD *)(v28 + 668) = 17;
  *(_DWORD *)(v28 + 648) = 1000593162;
  *(_DWORD *)(v28 + 652) = 0;
  *(_DWORD *)(v28 + 660) = 1019517862;
  *(_DWORD *)(v28 + 656) = 1019517862;
  *(_DWORD *)(v28 + 672) = -16777216;
  *(_DWORD *)(v28 + 676) = -16777216;
  *(_BYTE *)(v28 + 664) = 0;
  *(_DWORD *)(v28 + 684) = 0;
  *(_DWORD *)(v28 + 688) = 0;
  *(_DWORD *)(v28 + 692) = 0;
  *(_QWORD *)(v28 + 216) = 0;
  *(_QWORD *)(v28 + 224) = 0;
  *(_DWORD *)(v28 + 696) = 1;
  *(_DWORD *)(v28 + 700) = 0;
  *(_DWORD *)(v28 + 704) = 0;
  *(_DWORD *)(v28 + 708) = 1065353216;
  *(_BYTE *)(v28 + 498) = 0;
  *(_BYTE *)(v28 + 499) = 0;
  *(_QWORD *)(v28 + 428) = 0;
  *(_QWORD *)(v28 + 436) = 0;
  *(_DWORD *)(v28 + 120) = -1082130432;
  *(_DWORD *)(v28 + 124) = -1082130432;
  *(_DWORD *)(v28 + 128) = -1082130432;
  *(_DWORD *)(v28 + 132) = -1082130432;
  *(_DWORD *)(v28 + 136) = -1082130432;
  *(_DWORD *)(v28 + 140) = -1082130432;
  *(_BYTE *)(v28 + 208) = 0;
  *(_BYTE *)(v28 + 211) = 0;
  *(_BYTE *)(v28 + 210) = 0;
  *(_BYTE *)(v28 + 213) = 0;
  *(_BYTE *)(v28 + 212) = 0;
  *(_BYTE *)(v28 + 209) = 0;
  *(_DWORD *)(v28 + 408) = 1065353216;
  *(_DWORD *)(v28 + 404) = 1065353216;
  *(_DWORD *)(v28 + 376) = 0;
  *(_DWORD *)(v28 + 712) = 0;
  *(_DWORD *)v28 = off_3D37A8;
  rglString::rglString((rglString *)(v28 + 716));
  *(_QWORD *)(v28 + 860) = 0;
  *(_DWORD *)(v28 + 868) = 0;
  rglString::operator=((int *)(v28 + 716), v123);
  *(_DWORD *)(v28 + 872) = 0;
  *(_DWORD *)(*((_DWORD *)this + 219) + 1864) = v28;
  rglString::~rglString((rglString *)v123);
  rglString::~rglString((rglString *)v122);
  v33 = (float)(unsigned int)((v96 - v94) >> 2);
  v34 = *(_DWORD **)(*((_DWORD *)this + 219) + 1864);
  v34[105] = 0;
  v34[106] = 0;
  v35 = v34[170];
  v36 = (float)(v26 * v33) * 1.1;
  if ( v35 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v35 + 112))(v35, v34);
  }
  else
  {
    v34[103] = 0;
    v34[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v34 + 116))(v34);
  v37 = *((_DWORD *)this + 219);
  v38 = *(_DWORD *)(v37 + 1864);
  v39 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v38 + 120);
  v121[0] = *(float *)(v37 + 428);
  v121[1] = (float)(v26 * v33) * 1.1;
  v39(v38, v121);
  v40 = *v27;
  v41 = 0;
  v42 = *v25 - *v27;
  if ( v42 >> 2 )
  {
    v43 = v42 >> 2;
    v44 = -1;
    do
    {
      v45 = *(_DWORD *)(v40 + 4 * v41);
      v46 = *((float *)this + 165);
      *(_DWORD *)(v45 + 420) = 0;
      v47 = (float)(v46 * 0.3) + (float)((float)((float)(v43 + v44) * v46) * 1.1);
      *(float *)(v45 + 424) = v47;
      v48 = *(_DWORD *)(v45 + 680);
      if ( v48 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v48 + 112))(v48, v45);
      }
      else
      {
        *(_DWORD *)(v45 + 412) = 0;
        *(float *)(v45 + 416) = v47;
      }
      (*(void (__fastcall **)(int))(*(_DWORD *)v45 + 116))(v45);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 219) + 1864) + 252))(
        *(_DWORD *)(*((_DWORD *)this + 219) + 1864),
        *(_DWORD *)(*v27 + 4 * v41));
      v40 = *v27;
      --v44;
      ++v41;
      v43 = (*v25 - *v27) >> 2;
    }
    while ( v41 < v43 );
  }
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 219) + 252))(
    *((_DWORD *)this + 219),
    *(_DWORD *)(*((_DWORD *)this + 219) + 1864));
  v49 = *(void (__fastcall **)(rglTable_widget *, int *, _BYTE *, _BYTE *, _DWORD *, char *, float *))(*(_DWORD *)this + 168);
  v120 = 0;
  rglString::rglString((rglString *)v119, "mp_frame_a_h");
  rglString::rglString((rglString *)v118, "mp_frame_a_v");
  v117[0] = 0;
  v117[1] = 0;
  v49(this, &v120, v119, v118, v117, (char *)this + 428, v98);
  rglString::~rglString((rglString *)v118);
  rglString::~rglString((rglString *)v119);
  rglString::rglString((rglString *)v116, "white_plane");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v116);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v116);
  v115[0] = *v98;
  v115[1] = v115[0];
  v52 = *((float *)this + 108) - v115[0];
  v114[0] = *((float *)this + 107) - v115[0];
  v114[1] = v52;
  rglMesh::rescale_mesh_2d((int)copy, v115, v114);
  rglMesh::set_vertex_color(copy, 1711276032);
  v53 = *((_DWORD *)this + 112);
  v113[0] = 1.0;
  v113[1] = 0.0;
  v113[2] = 0.0;
  v113[4] = 0.0;
  v113[5] = 1.0;
  v113[6] = 0.0;
  v113[8] = 0.0;
  v113[9] = 0.0;
  v113[10] = 1.0;
  memset(&v113[12], 0, 12);
  rglMesh::add_mesh_aux(v53, (int)copy, v113, -1, 0xFFFFFFFF, 0);
  if ( copy )
    (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)copy + 4))(copy);
  v54 = *((_DWORD *)this + 121);
  if ( v54 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v54 + 4))(v54);
    *((_DWORD *)this + 121) = 0;
  }
  v55 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v55);
  (*(void (__fastcall **)(rglTable_widget *, int, rglMesh *))(*(_DWORD *)this + 152))(this, 9, v55);
  if ( *((int *)this + 220) <= 0 )
  {
    v95 = (float *)((char *)this + 412);
  }
  else
  {
    v56 = 5568;
    v57 = 0;
    v58 = 0;
    v100 = (char *)this + 5556;
    v95 = (float *)((char *)this + 412);
    do
    {
      v97 = v57;
      v59 = v56;
      v60 = operator new(0x2D8u);
      *(_DWORD *)v60 = off_3D36A8;
      *(_DWORD *)(v60 + 8) = 0;
      v61 = rgl_cur_msec[0];
      *(_QWORD *)(v60 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v60 + 24) = 0;
      *(_QWORD *)(v60 + 32) = v61;
      *(_DWORD *)(v60 + 40) = 0;
      *(_QWORD *)(v60 + 48) = v61;
      *(_DWORD *)(v60 + 56) = 0;
      *(_QWORD *)(v60 + 64) = v61;
      *(_DWORD *)(v60 + 72) = 0;
      *(_QWORD *)(v60 + 80) = v61;
      *(_DWORD *)(v60 + 88) = 0;
      *(_QWORD *)(v60 + 96) = v61;
      *(_DWORD *)(v60 + 104) = 0;
      *(_QWORD *)(v60 + 112) = v61;
      rglString::rglString((rglString *)(v60 + 232));
      *(_DWORD *)(v60 + 384) = 0;
      v62 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v60 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v60 + 396) = v62;
      rglString::rglString((rglString *)(v60 + 504));
      *(_BYTE *)(v60 + 400) = 1;
      v63 = &rgl_cur_msec[*(_DWORD *)(v60 + 8)];
      v64 = 0.0;
      v65 = *((_DWORD *)v63 + 1);
      v16 = __CFADD__(*(_DWORD *)v63, -100000);
      *(_DWORD *)(v60 + 16) = *(_DWORD *)v63 - 100000;
      *(_DWORD *)(v60 + 20) = v65 - !v16;
      *(_DWORD *)(v60 + 680) = 0;
      *(_QWORD *)(v60 + 412) = 0;
      *(_QWORD *)(v60 + 420) = 0;
      *(_WORD *)(v60 + 496) = 0;
      *(_WORD *)(v60 + 494) = 0;
      *(_WORD *)(v60 + 492) = 0;
      *(_WORD *)(v60 + 490) = 0;
      *(_QWORD *)(v60 + 476) = 0;
      *(_QWORD *)(v60 + 484) = 0;
      *(_QWORD *)(v60 + 460) = 0;
      *(_QWORD *)(v60 + 468) = 0;
      *(_QWORD *)(v60 + 444) = 0;
      *(_QWORD *)(v60 + 452) = 0;
      *(_BYTE *)(v60 + 488) = 1;
      *(_BYTE *)(v60 + 492) = 1;
      *(_DWORD *)(v60 + 500) = 0;
      *(_DWORD *)(v60 + 668) = 17;
      *(_DWORD *)(v60 + 652) = 0;
      *(_DWORD *)(v60 + 648) = 1000593162;
      *(_DWORD *)(v60 + 660) = 1019517862;
      *(_DWORD *)(v60 + 656) = 1019517862;
      *(_DWORD *)(v60 + 672) = -16777216;
      *(_DWORD *)(v60 + 676) = -16777216;
      *(_BYTE *)(v60 + 664) = 0;
      *(_DWORD *)(v60 + 684) = 0;
      *(_DWORD *)(v60 + 688) = 0;
      *(_DWORD *)(v60 + 692) = 0;
      *(_QWORD *)(v60 + 216) = 0;
      *(_QWORD *)(v60 + 224) = 0;
      *(_DWORD *)(v60 + 696) = 1;
      *(_DWORD *)(v60 + 700) = 0;
      *(_DWORD *)(v60 + 704) = 0;
      *(_DWORD *)(v60 + 708) = 1065353216;
      *(_BYTE *)(v60 + 499) = 0;
      *(_QWORD *)(v60 + 428) = 0;
      *(_QWORD *)(v60 + 436) = 0;
      *(_DWORD *)(v60 + 120) = -1082130432;
      *(_DWORD *)(v60 + 124) = -1082130432;
      *(_DWORD *)(v60 + 128) = -1082130432;
      *(_DWORD *)(v60 + 132) = -1082130432;
      *(_DWORD *)(v60 + 136) = -1082130432;
      *(_DWORD *)(v60 + 140) = -1082130432;
      *(_BYTE *)(v60 + 213) = 0;
      *(_BYTE *)(v60 + 212) = 0;
      *(_BYTE *)(v60 + 209) = 0;
      *(_BYTE *)(v60 + 208) = 0;
      *(_BYTE *)(v60 + 211) = 0;
      *(_BYTE *)(v60 + 210) = 0;
      *(_DWORD *)(v60 + 408) = 1065353216;
      *(_DWORD *)(v60 + 404) = 1065353216;
      *(_DWORD *)(v60 + 376) = 0;
      *(_DWORD *)(v60 + 712) = 0;
      *(_DWORD *)(v60 + 716) = 0;
      *(_BYTE *)(v60 + 498) = 0;
      *(_DWORD *)v60 = off_3D2908;
      *(_BYTE *)(v60 + 720) = 0;
      *(_DWORD *)(v60 + 724) = 0;
      if ( v58 >= 1 )
        v64 = *(float *)((char *)this + v59) * *(float *)(*((_DWORD *)this + 219) + 428);
      v66 = v64 + *v98;
      v67 = (float)(*((float *)this + 108) + (float)(*((float *)this + 165) * -1.2)) - *v98;
      *(float *)(v60 + 420) = v66;
      *(float *)(v60 + 424) = v67;
      *(float *)(v60 + 412) = v66;
      *(float *)(v60 + 416) = v67;
      *(_DWORD *)(v60 + 668) = 4112;
      rglWidget_base::update_text((rglWidget_base *)&v134, v60);
      v68 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v60 + 196);
      v112 = -11141296;
      v68(v60, &v112);
      v99 = v59;
      v69 = *((float *)this + 165) * 1.3;
      v70 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v60 + 120);
      v111[0] = (float)(*(float *)((char *)this + v59 + 4) * *(float *)(*((_DWORD *)this + 219) + 428)) - v64;
      v111[1] = v69;
      v70(v60, v111);
      v71 = *((float *)this + 165) * 0.3;
      v72 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v60 + 132);
      v110[0] = 0.0;
      v110[1] = v71;
      v72(v60, v110);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v60 + 128))(v60, (char *)this + 656);
      v73 = (char *)this + v97;
      if ( *(int *)((char *)this + v97 + 3200) < 1 )
      {
        (*(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v60 + 204))(v109, v60, v73 + 884);
        v74 = v100;
      }
      else
      {
        v74 = v100;
        v75 = (rglMesh *)rglResource_manager::get_mesh(
                           (rglResource_manager *)rgl_rm,
                           (const rglString *)&v100[v97 - 2368]);
        v76 = rglMesh::create_copy(v75);
        (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v60 + 144))(v60, 0, v76);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v60 + 24))(v60, v73 + 884);
      }
      v77 = &v74[4 * v58];
      *((_DWORD *)v77 + 27) = v60;
      (*(void (__fastcall **)(rglTable_widget *, int))(*(_DWORD *)this + 252))(this, v60);
      v100 = v74;
      if ( v74[v58] )
      {
        v78 = *((_DWORD *)this + 121);
        v108 = 1;
        v79 = *v98;
        v107 = (float)(*(float *)((char *)this + v59 + 4) * *(float *)(*((_DWORD *)this + 219) + 428)) + *v98;
        v80 = *((float *)this + 108);
        v105 = -16777216;
        v106 = v80 - v79;
        rglMesh::add_pixel_line(v78, &v108, v95, &v107, v98, &v106, &v105);
        *((_BYTE *)this + 497) = 1;
      }
      else
      {
        (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v77 + 27) + 220))(*((_DWORD *)v77 + 27));
      }
      v57 = v97 + 144;
      ++v58;
      v56 = v99 + 4;
    }
    while ( v58 < *((_DWORD *)this + 220) );
  }
  v81 = *((_DWORD *)this + 121);
  v104 = 0;
  v82 = *v98;
  v103 = (float)(*((float *)this + 108) + (float)(*((float *)this + 165) * -1.6)) - *v98;
  v83 = *((float *)this + 107) - v82;
  v84 = *v93;
  v101 = -16777216;
  v102 = v83 - v84;
  rglMesh::add_pixel_line(v81, &v104, v95, &v103, v98, &v102, &v101);
  *((_BYTE *)this + 497) = 1;
  v85 = *((_DWORD *)this + 219);
  v86 = 0.0;
  v87 = *(float *)(v85 + 424);
  v88 = *(float *)(v85 + 432) - v36;
  v89 = *(_DWORD *)(v85 + 420);
  *(_DWORD *)(v85 + 420) = v89;
  if ( v88 > 0.0 )
    v86 = v88;
  v90 = v87 + v86;
  *(float *)(v85 + 424) = v90;
  v91 = *(_DWORD *)(v85 + 680);
  if ( v91 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v91 + 112))(v91, v85);
  }
  else
  {
    *(_DWORD *)(v85 + 412) = v89;
    *(float *)(v85 + 416) = v90;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v85 + 116))(v85);
  (*(void (**)(void))(**((_DWORD **)this + 219) + 120))();
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)this + 219));
  (*(void (__fastcall **)(rglTable_widget *, _DWORD))(*(_DWORD *)this + 252))(this, *((_DWORD *)this + 219));
  return _stack_chk_guard;
}
