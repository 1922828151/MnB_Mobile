/*
 * func-name: _ZN11rglRendererC2Ev
 * func-address: 0x1f3428
 * export-type: decompile
 * callers: 0x533d4
 * callees: 0x50dac, 0x51be0, 0xacce0, 0x107d64, 0x20ddcc, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

void __fastcall rglRenderer::rglRenderer(rglRenderer *this)
{
  int v2; // r10
  char *v3; // r0
  _QWORD *v4; // r1
  char *v5; // r6
  __int64 v6; // d17
  char *v7; // r1
  char *v8; // r8
  char *v9; // r5
  char *v10; // r0
  char *v11; // r0
  char *v12; // r5
  __int64 v13; // d17
  char *v14; // r0
  void **v15; // r11
  char **v16; // r9
  char **v17; // r4
  int v18; // r0
  int i; // r1
  int v20; // r0
  _DWORD *v21; // r7
  char *v22; // r10
  int v23; // r2
  char *v24; // r3
  char *v25; // r0
  char *v26; // r1
  void *v27; // r8
  char *v28; // r7
  signed int v29; // r11
  __int64 v30; // r0
  unsigned int v31; // r5
  char *v32; // r9
  _DWORD *v33; // r9

  rglMesh::rglMesh((rglRenderer *)((char *)this + 64));
  *((_DWORD *)this + 216) = 0;
  *(_QWORD *)((char *)this + 868) = 0;
  *((_QWORD *)this + 114) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_DWORD *)this + 232) = 0;
  *((_DWORD *)this + 233) = 1065353216;
  *((_DWORD *)this + 234) = -1;
  *(_QWORD *)((char *)this + 940) = 0;
  *(_QWORD *)((char *)this + 948) = 0;
  *((_DWORD *)this + 239) = 0;
  *((_DWORD *)this + 240) = 1065353216;
  *((_DWORD *)this + 241) = -1;
  *((_DWORD *)this + 292) = 1065353216;
  *((_DWORD *)this + 293) = 0;
  *((_DWORD *)this + 294) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_DWORD *)this + 297) = 1065353216;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 300) = 0;
  *((_DWORD *)this + 301) = 0;
  *((_DWORD *)this + 302) = 1065353216;
  *((_DWORD *)this + 304) = 0;
  *((_DWORD *)this + 305) = 0;
  *((_DWORD *)this + 306) = 0;
  *((_BYTE *)this + 968) = 1;
  *((_BYTE *)this + 969) = 0;
  *((_DWORD *)this + 308) = -1082130432;
  *((_DWORD *)this + 309) = 1065353216;
  *((_DWORD *)this + 310) = 1065353216;
  *((_DWORD *)this + 311) = -1082130432;
  *((_DWORD *)this + 312) = 1065353216;
  *((_DWORD *)this + 313) = 1148846080;
  rglCamera::compute_clip_planes((rglRenderer *)((char *)this + 968));
  *((_DWORD *)this + 333) = 0;
  *((_DWORD *)this + 334) = 0;
  v2 = 0;
  *((_DWORD *)this + 335) = 0;
  *((_DWORD *)this + 340) = 0;
  *((_DWORD *)this + 341) = 0;
  *((_DWORD *)this + 342) = 0;
  *((_DWORD *)this + 344) = 0;
  *((_DWORD *)this + 345) = 0;
  *((_DWORD *)this + 346) = 0;
  *((_DWORD *)this + 337) = 1;
  *((_DWORD *)this + 220) = 0;
  *((_DWORD *)this + 224) = 0;
  *((_DWORD *)this + 332) = 0;
  *((_BYTE *)this + 1264) = 0;
  *((_BYTE *)this + 1269) = 0;
  *((_BYTE *)this + 1267) = 0;
  *((_BYTE *)this + 1266) = 0;
  *((_BYTE *)this + 1265) = 0;
  *((_BYTE *)this + 1268) = 0;
  *((_BYTE *)this + 1271) = 0;
  *((_BYTE *)this + 1270) = 0;
  *(_QWORD *)((char *)this + 1276) = 0;
  *(_QWORD *)((char *)this + 1284) = 0;
  *((_DWORD *)this + 323) = 1065353216;
  v3 = (char *)this + 1292;
  v4 = (_QWORD *)((char *)this + 1308);
  v5 = (char *)this + 1912;
  *((_DWORD *)v3 + 1) = 1065353216;
  *((_DWORD *)v3 + 2) = 1065353216;
  *((_DWORD *)v3 + 3) = 1065353216;
  v6 = *((_QWORD *)v3 + 1);
  *v4 = *(_QWORD *)v3;
  v4[1] = v6;
  *((_DWORD *)v3 + 20) = 0;
  *((_DWORD *)v3 + 8) = 0;
  *(v3 - 20) = 0;
  *((_DWORD *)v3 + 16) = 0;
  v3[53] = 0;
  *(v3 - 19) = 0;
  *(v3 - 18) = 0;
  v3[60] = 1;
  v3[61] = 1;
  *((_DWORD *)v3 - 104) = 0;
  *((_DWORD *)v3 - 102) = 0;
  v3[52] = 0;
  *(v3 - 400) = 0;
  *((_DWORD *)v3 - 98) = 0;
  *((_DWORD *)v3 - 97) = 0;
  *((_DWORD *)v3 + 25) = 0;
  *((_DWORD *)v3 - 96) = 0;
  v7 = v3 - 444;
  *((_DWORD *)v3 + 24) = 0;
  *(_QWORD *)v7 = 0;
  *((_QWORD *)v7 + 1) = 0;
  *((_DWORD *)v3 - 101) = -1;
  do
  {
    v8 = &v5[v2];
    v9 = (char *)this + v2;
    *(_QWORD *)((char *)this + v2 + 1608) = 0;
    v10 = &v5[v2 - 256];
    *((_DWORD *)v9 + 404) = 0;
    *(_QWORD *)v10 = 0;
    *((_QWORD *)v10 + 1) = 0;
    *(_DWORD *)&v5[v2 - 240] = 0;
    *(_DWORD *)&v5[v2 - 236] = 1065353216;
    v11 = &v5[v2 - 228];
    *((_DWORD *)v9 + 420) = -1;
    *(_QWORD *)v11 = 0;
    *((_QWORD *)v11 + 1) = 0;
    *(_DWORD *)&v5[v2 - 212] = 0;
    *(_DWORD *)&v5[v2 - 208] = 1065353216;
    *((_DWORD *)v9 + 427) = -1;
    *(_DWORD *)&v5[v2] = 1065353216;
    *((_DWORD *)v8 + 1) = 0;
    *((_DWORD *)v9 + 480) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 5) = 1065353216;
    *((_DWORD *)v9 + 484) = 0;
    *((_DWORD *)v8 + 8) = 0;
    *((_DWORD *)v8 + 9) = 0;
    *((_DWORD *)v9 + 488) = 1065353216;
    *((_DWORD *)v8 + 12) = 0;
    *((_DWORD *)v8 + 13) = 0;
    *((_DWORD *)v9 + 492) = 0;
    v9[1712] = 1;
    v12 = (char *)this + v2 + 1712;
    v12[1] = 0;
    *((_DWORD *)v8 + 16) = -1082130432;
    *((_DWORD *)v8 + 17) = 1065353216;
    *((_DWORD *)v8 + 19) = -1082130432;
    *((_DWORD *)v12 + 68) = 1065353216;
    *((_DWORD *)v8 + 20) = 1065353216;
    *((_DWORD *)v8 + 21) = 1148846080;
    rglCamera::compute_clip_planes((rglCamera *)v12);
    *((_DWORD *)v12 + 91) = 0;
    *((_DWORD *)v12 + 92) = 0;
    v2 += 676;
    *((_DWORD *)v12 + 93) = 0;
    *((_DWORD *)v12 + 98) = 0;
    *((_DWORD *)v12 + 99) = 0;
    *((_DWORD *)v12 + 100) = 0;
    *((_DWORD *)v12 + 102) = 0;
    *((_DWORD *)v12 + 103) = 0;
    *((_DWORD *)v12 + 104) = 0;
    *((_DWORD *)v12 + 95) = 1;
    *((_DWORD *)v12 - 22) = 0;
    *((_DWORD *)v12 - 18) = 0;
    *((_DWORD *)v12 + 90) = 0;
    v8[96] = 0;
    v8[101] = 0;
    v8[99] = 0;
    v8[98] = 0;
    v8[97] = 0;
    v8[100] = 0;
    v8[103] = 0;
    v8[102] = 0;
    *(_QWORD *)(v8 + 108) = 0;
    *(_QWORD *)(v8 + 116) = 0;
    *((_DWORD *)v8 + 31) = 1065353216;
    *((_DWORD *)v8 + 32) = 1065353216;
    *((_DWORD *)v8 + 33) = 1065353216;
    *((_DWORD *)v12 + 84) = 1065353216;
    v13 = *(_QWORD *)(v8 + 132);
    *(_QWORD *)(v8 + 140) = *(_QWORD *)(v8 + 124);
    *(_QWORD *)(v8 + 148) = v13;
    *((_DWORD *)v12 + 101) = 0;
    *((_DWORD *)v12 + 89) = 0;
    v12[304] = 0;
    *((_DWORD *)v12 + 97) = 0;
    v12[377] = 0;
    v12[305] = 0;
    v12[306] = 0;
    v12[384] = 1;
    v12[385] = 1;
    *((_DWORD *)v12 - 23) = 0;
    *((_DWORD *)v12 - 21) = 0;
    v12[376] = 0;
    *(v12 - 76) = 0;
    *((_DWORD *)v8 - 67) = 0;
    *((_DWORD *)v12 - 16) = 0;
    *((_DWORD *)v12 + 106) = 0;
    *((_DWORD *)v12 - 15) = 0;
    v14 = v8 - 320;
    *((_DWORD *)v8 + 55) = 0;
    *(_QWORD *)v14 = 0;
    *((_QWORD *)v14 + 1) = 0;
    *((_DWORD *)v12 - 20) = -1;
  }
  while ( v2 != 43264 );
  *((_DWORD *)this + 11214) = 0;
  v15 = (void **)((char *)this + 44856);
  *((_DWORD *)this + 11215) = 0;
  v16 = (char **)((char *)this + 44860);
  *((_DWORD *)this + 11216) = 0;
  v17 = (char **)((char *)this + 44864);
  *((_DWORD *)this + 11219) = 0;
  *((_QWORD *)this + 5610) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 44920));
  *((_DWORD *)this + 11227) = 0;
  *((_DWORD *)this + 11266) = 0;
  *((_DWORD *)this + 11267) = -2;
  *((_DWORD *)this + 11268) = -2;
  *((_DWORD *)this + 11269) = -2;
  *((_DWORD *)this + 11270) = -2;
  *((_DWORD *)this + 11271) = -2;
  *((_DWORD *)this + 11272) = 0;
  *((_DWORD *)this + 11273) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 45108));
  *((_DWORD *)this + 11274) = 0;
  *((_DWORD *)this + 11313) = 0;
  *((_DWORD *)this + 11314) = -2;
  *((_DWORD *)this + 11315) = -2;
  *((_DWORD *)this + 11316) = -2;
  *((_DWORD *)this + 11317) = -2;
  *((_DWORD *)this + 11318) = -2;
  *((_DWORD *)this + 11319) = 0;
  *((_DWORD *)this + 11320) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 45296));
  *((_DWORD *)this + 11321) = 0;
  *((_DWORD *)this + 11360) = 0;
  *((_DWORD *)this + 11361) = -2;
  *((_DWORD *)this + 11362) = -2;
  *((_DWORD *)this + 11363) = -2;
  *((_DWORD *)this + 11364) = -2;
  *((_DWORD *)this + 11365) = -2;
  *((_DWORD *)this + 11366) = 0;
  *((_DWORD *)this + 11367) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 45484));
  *((_DWORD *)this + 11368) = 0;
  *((_DWORD *)this + 11407) = 0;
  *((_DWORD *)this + 11408) = -2;
  *((_DWORD *)this + 11409) = -2;
  *((_DWORD *)this + 11410) = -2;
  *((_DWORD *)this + 11411) = -2;
  *((_DWORD *)this + 11412) = -2;
  *((_DWORD *)this + 11413) = 0;
  *((_DWORD *)this + 11414) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 45672));
  *((_DWORD *)this + 11415) = 0;
  *((_DWORD *)this + 11454) = 0;
  *((_DWORD *)this + 11455) = -2;
  *((_DWORD *)this + 11456) = -2;
  *((_DWORD *)this + 11457) = -2;
  *((_DWORD *)this + 11458) = -2;
  *((_DWORD *)this + 11459) = -2;
  *((_DWORD *)this + 11460) = 0;
  *((_DWORD *)this + 11461) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 45860));
  *((_DWORD *)this + 11462) = 0;
  *((_DWORD *)this + 11501) = 0;
  *((_DWORD *)this + 11502) = -2;
  *((_DWORD *)this + 11503) = -2;
  *((_DWORD *)this + 11504) = -2;
  *((_DWORD *)this + 11505) = -2;
  *((_DWORD *)this + 11506) = -2;
  *((_DWORD *)this + 11507) = 0;
  *((_DWORD *)this + 11508) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 46076));
  *((_DWORD *)this + 11516) = 0;
  *((_DWORD *)this + 11555) = 0;
  *((_DWORD *)this + 11556) = -2;
  *((_DWORD *)this + 11557) = -2;
  *((_DWORD *)this + 11558) = -2;
  *((_DWORD *)this + 11559) = -2;
  *((_DWORD *)this + 11560) = -2;
  *((_DWORD *)this + 11561) = 0;
  *((_DWORD *)this + 11562) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 46264));
  *((_DWORD *)this + 11563) = 0;
  *((_DWORD *)this + 11602) = 0;
  *((_DWORD *)this + 11603) = -2;
  *((_DWORD *)this + 11604) = -2;
  *((_DWORD *)this + 11605) = -2;
  *((_DWORD *)this + 11606) = -2;
  *((_DWORD *)this + 11607) = -2;
  *((_DWORD *)this + 11608) = 0;
  *((_DWORD *)this + 11609) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 46452));
  *((_DWORD *)this + 11610) = 0;
  *((_DWORD *)this + 11649) = 0;
  *((_DWORD *)this + 11650) = -2;
  *((_DWORD *)this + 11651) = -2;
  *((_DWORD *)this + 11652) = -2;
  *((_DWORD *)this + 11653) = -2;
  *((_DWORD *)this + 11654) = -2;
  *((_DWORD *)this + 11655) = 0;
  *((_DWORD *)this + 11656) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 46640));
  *((_DWORD *)this + 11657) = 0;
  *((_DWORD *)this + 11696) = 0;
  *((_DWORD *)this + 11697) = -2;
  *((_DWORD *)this + 11698) = -2;
  *((_DWORD *)this + 11699) = -2;
  *((_DWORD *)this + 11700) = -2;
  *((_DWORD *)this + 11701) = -2;
  *((_DWORD *)this + 11702) = 0;
  *((_DWORD *)this + 11703) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 46828));
  *((_DWORD *)this + 11704) = 0;
  *((_DWORD *)this + 11743) = 0;
  *((_DWORD *)this + 11744) = -2;
  *((_DWORD *)this + 11745) = -2;
  *((_DWORD *)this + 11746) = -2;
  *((_DWORD *)this + 11747) = -2;
  *((_DWORD *)this + 11748) = -2;
  *((_DWORD *)this + 11749) = 0;
  *((_DWORD *)this + 11750) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 47016));
  *((_DWORD *)this + 11751) = 0;
  *((_DWORD *)this + 11790) = 0;
  *((_DWORD *)this + 11791) = -2;
  *((_DWORD *)this + 11792) = -2;
  *((_DWORD *)this + 11793) = -2;
  *((_DWORD *)this + 11794) = -2;
  *((_DWORD *)this + 11795) = -2;
  *((_DWORD *)this + 11796) = 0;
  *((_DWORD *)this + 11797) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 47204));
  *((_DWORD *)this + 11798) = 0;
  *((_DWORD *)this + 11838) = -2;
  *((_DWORD *)this + 11839) = -2;
  *((_DWORD *)this + 11840) = -2;
  *((_DWORD *)this + 11841) = -2;
  *((_DWORD *)this + 11842) = -2;
  *((_DWORD *)this + 11843) = 0;
  *((_DWORD *)this + 11837) = 0;
  *((_DWORD *)this + 11844) = 0;
  *((_DWORD *)this + 11853) = 0;
  *((_QWORD *)this + 5927) = 0;
  rglString::rglString((rglRenderer *)((char *)this + 47568));
  *((_DWORD *)this + 11889) = 0;
  *((_DWORD *)this + 11928) = 0;
  *((_DWORD *)this + 11929) = -2;
  *((_DWORD *)this + 11930) = -2;
  *((_DWORD *)this + 11931) = -2;
  *((_DWORD *)this + 11932) = -2;
  *((_DWORD *)this + 11933) = -2;
  *((_DWORD *)this + 11934) = 0;
  *((_DWORD *)this + 11935) = 0;
  *((_DWORD *)this + 9) = 0;
  v18 = operator new[](0x700u);
  *((_DWORD *)this + 14) = v18;
  for ( i = 60; ; i += 64 )
  {
    v20 = v18 + i;
    *(_DWORD *)(v20 - 60) = 1065353216;
    *(_DWORD *)(v20 - 56) = 0;
    *(_DWORD *)(v20 - 52) = 0;
    *(_DWORD *)(v20 - 44) = 0;
    *(_DWORD *)(v20 - 40) = 1065353216;
    *(_DWORD *)(v20 - 36) = 0;
    *(_DWORD *)(v20 - 28) = 0;
    *(_DWORD *)(v20 - 24) = 0;
    *(_DWORD *)(v20 - 20) = 1065353216;
    *(_DWORD *)(v20 - 12) = 0;
    *(_DWORD *)(v20 - 8) = 0;
    *(_DWORD *)(v20 - 4) = 0;
    v21 = (_DWORD *)(*((_DWORD *)this + 14) + i);
    *(v21 - 12) = 0;
    *(v21 - 8) = 0;
    *(v21 - 4) = 0;
    *v21 = 1065353216;
    if ( i == 1788 )
      break;
    v18 = *((_DWORD *)this + 14);
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11222) = 0;
  *((_QWORD *)this + 5970) = 0;
  *((_QWORD *)this + 5971) = 0;
  *((_DWORD *)this + 11944) = -1;
  *((_DWORD *)this + 11515) = -1;
  *((_DWORD *)this + 11514) = -1;
  *((_DWORD *)this + 11513) = -1;
  *((_DWORD *)this + 11512) = -1;
  *((_DWORD *)this + 11511) = -1;
  *((_DWORD *)this + 11510) = -1;
  *((_DWORD *)this + 11851) = -1;
  *((_DWORD *)this + 11850) = -1;
  *((_DWORD *)this + 11849) = -1;
  *((_DWORD *)this + 11848) = -1;
  *((_DWORD *)this + 11847) = -1;
  *((_DWORD *)this + 11846) = -1;
  *((_DWORD *)this + 11852) = 0;
  *((_DWORD *)this + 11937) = 0;
  *((_DWORD *)this + 11938) = 0;
  *((_BYTE *)this + 47757) = 0;
  v22 = (char *)operator new((unsigned int)&loc_83800);
  memset(v22, 0, (size_t)&loc_83800);
  v23 = 0;
  do
  {
    v24 = &v22[-v23];
    v23 -= 2104;
    *((_DWORD *)v24 + 14) = 0;
    *((_DWORD *)v24 + 15) = 0;
    *((_DWORD *)v24 + 12) = -1;
    *((_DWORD *)v24 + 13) = 0;
    *((_DWORD *)v24 + 18) = 0;
    *((_DWORD *)v24 + 19) = 0;
    *((_DWORD *)v24 + 16) = -1;
    *((_DWORD *)v24 + 17) = 0;
    *((_DWORD *)v24 + 69) = 0;
  }
  while ( v23 != -538624 );
  v25 = *v16;
  if ( *v16 == *v17 )
  {
    v27 = *v15;
    v28 = 0;
    v29 = v25 - (_BYTE *)*v15;
    v30 = 0x100000001LL;
    if ( v29 >> 2 )
      HIDWORD(v30) = v29 >> 2;
    v31 = HIDWORD(v30) + (v29 >> 2);
    if ( !(v31 >> 30) )
      LODWORD(v30) = v31 >> 30;
    HIDWORD(v30) = v31 < v29 >> 2;
    if ( v30 )
      v31 = 0x3FFFFFFF;
    if ( v31 )
    {
      if ( v31 >= 0x40000000 )
        sub_3890B0();
      v28 = (char *)operator new(4 * v31);
    }
    v32 = &v28[4 * (v29 >> 2)];
    if ( v32 )
      *(_DWORD *)v32 = v22;
    if ( v29 >> 2 )
      memmove(v28, v27, v29);
    v33 = v32 + 4;
    if ( v27 )
      operator delete(v27);
    *((_DWORD *)this + 11214) = v28;
    *((_DWORD *)this + 11215) = v33;
    *v17 = &v28[4 * v31];
  }
  else
  {
    v26 = 0;
    if ( v25 )
    {
      *(_DWORD *)v25 = v22;
      v26 = *v16;
    }
    *v16 = v26 + 4;
  }
  *((_DWORD *)this + 11217) = 0;
  *((_DWORD *)this + 11218) = 0;
  *((_DWORD *)this + 11856) = 1071770501;
  *((_DWORD *)this + 11857) = 0;
  *((_DWORD *)this + 11858) = 0;
  *((_DWORD *)this + 11859) = 0;
  *((_DWORD *)this + 11860) = 1124073472;
  *((_DWORD *)this + 11861) = 1065353216;
  *((_DWORD *)this + 11862) = 1065353216;
  *((_DWORD *)this + 11863) = 1065353216;
  *((_DWORD *)this + 11864) = 1065353216;
  *((_DWORD *)this + 11865) = 1065353216;
  *((_DWORD *)this + 11866) = 1065353216;
  *((_DWORD *)this + 11867) = 1065353216;
  *((_DWORD *)this + 11868) = 1065353216;
  *((_DWORD *)this + 11869) = 1065353216;
  *((_DWORD *)this + 11870) = 1065353216;
  *((_DWORD *)this + 11871) = 0;
  *((_DWORD *)this + 11872) = 1078355558;
  *((_DWORD *)this + 11873) = 1098907648;
  *((_DWORD *)this + 11874) = 1124073472;
  *((_DWORD *)this + 11875) = 1065353216;
  *((_DWORD *)this + 11876) = 1124073472;
  *((_DWORD *)this + 11877) = 1092616192;
  *((_DWORD *)this + 11878) = 1092616192;
  *((_DWORD *)this + 11879) = 1092616192;
  *((_DWORD *)this + 11880) = 1084227584;
  *((_DWORD *)this + 11881) = 1092616192;
  *((_DWORD *)this + 11882) = 1092616192;
  *((_DWORD *)this + 11883) = 0x40000000;
  *((_DWORD *)this + 11884) = 1092616192;
  *((_DWORD *)this + 11885) = 1092616192;
  *((_DWORD *)this + 11886) = 1092616192;
  *((_DWORD *)this + 11887) = 1065353216;
  *((_DWORD *)this + 388) = 0;
  *((_DWORD *)this + 389) = 0;
  *((_BYTE *)this + 47756) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
}
