/*
 * func-name: _ZN7MissionC2Ev
 * func-address: 0x264b80
 * export-type: decompile
 * callers: 0x2505ac, 0x266394
 * callees: 0xdbcb4, 0x1d38e0, 0x20ddcc, 0x265180, 0x26529c
 */

void __fastcall Mission::Mission(Mission *this)
{
  _QWORD *v2; // r0
  int i; // r0
  int v4; // r6
  char *v5; // r3
  char *v6; // r0
  char *v7; // r2
  char *v8; // r0
  int j; // r2
  char *v10; // r3
  int v11; // [sp+4h] [bp-44h] BYREF

  *((_DWORD *)this + 29) = 0;
  v2 = (_QWORD *)((char *)this + 100);
  *v2 = 0;
  v2[1] = 0;
  *(_QWORD *)((char *)this + 84) = 0;
  *(_QWORD *)((char *)this + 92) = 0;
  *(_QWORD *)((char *)this + 68) = 0;
  *(_QWORD *)((char *)this + 76) = 0;
  *(_QWORD *)((char *)this + 52) = 0;
  *(_QWORD *)((char *)this + 60) = 0;
  *(_QWORD *)((char *)this + 36) = 0;
  *(_QWORD *)((char *)this + 44) = 0;
  *(_QWORD *)((char *)this + 20) = 0;
  *(_QWORD *)((char *)this + 28) = 0;
  *(_QWORD *)((char *)this + 4) = 0;
  *(_QWORD *)((char *)this + 12) = 0;
  for ( i = 16; i != 112; ++i )
    *((_DWORD *)this + 2 * i) = -1;
  *((_DWORD *)this + 224) = -1;
  *((_DWORD *)this + 225) = 0;
  *((_DWORD *)this + 226) = -1;
  *((_DWORD *)this + 227) = 0;
  *((_DWORD *)this + 228) = -1;
  *((_DWORD *)this + 229) = 0;
  v4 = 0;
  *((_DWORD *)this + 230) = -1;
  *((_DWORD *)this + 231) = 0;
  *((_DWORD *)this + 232) = -1;
  *((_DWORD *)this + 233) = 0;
  *((_DWORD *)this + 234) = -1;
  *((_DWORD *)this + 235) = 0;
  *((_DWORD *)this + 236) = -1;
  *((_DWORD *)this + 237) = 0;
  *((_DWORD *)this + 238) = -1;
  *((_DWORD *)this + 239) = 0;
  *((_DWORD *)this + 240) = -1;
  *((_DWORD *)this + 241) = 0;
  *((_DWORD *)this + 242) = -1;
  *((_DWORD *)this + 243) = 0;
  *((_DWORD *)this + 274) = 2;
  *((_QWORD *)this + 138) = qword_7B18C0;
  *((_DWORD *)this + 278) = 2;
  *((_QWORD *)this + 140) = qword_7B18C0;
  v5 = (char *)this + 2840;
  do
  {
    v6 = (char *)this + v4;
    *((_DWORD *)v6 + 738) = 2;
    *((_QWORD *)v6 + 370) = qword_7B18C0;
    v7 = &v5[v4];
    *((_DWORD *)v7 + 32) = 0;
    *((_DWORD *)v6 + 745) = 0;
    *((_DWORD *)v7 + 33) = 1086324736;
    *(_DWORD *)&v5[v4 - 160] = 1065353216;
    *(_DWORD *)&v5[v4 - 156] = 0;
    *((_DWORD *)v6 + 672) = 0;
    *(_DWORD *)&v5[v4 - 144] = 0;
    *(_DWORD *)&v5[v4 - 140] = 1065353216;
    *((_DWORD *)v6 + 676) = 0;
    *(_DWORD *)&v5[v4 - 128] = 0;
    *(_DWORD *)&v5[v4 - 124] = 0;
    *((_DWORD *)v6 + 680) = 1065353216;
    *(_DWORD *)&v5[v4 - 112] = 0;
    *(_DWORD *)&v5[v4 - 108] = 0;
    *((_DWORD *)v6 + 684) = 0;
    *(_DWORD *)&v5[v4 - 96] = 1065353216;
    *(_DWORD *)&v5[v4 - 92] = 0;
    *((_DWORD *)v6 + 688) = 0;
    *(_DWORD *)&v5[v4 - 80] = 0;
    *(_DWORD *)&v5[v4 - 76] = 1065353216;
    *((_DWORD *)v6 + 692) = 0;
    *(_DWORD *)&v5[v4 - 64] = 0;
    *(_DWORD *)&v5[v4 - 60] = 0;
    *((_DWORD *)v6 + 696) = 1065353216;
    *(_DWORD *)&v5[v4 - 48] = 0;
    *(_DWORD *)&v5[v4 - 44] = 0;
    *((_DWORD *)v6 + 700) = 0;
    *((_DWORD *)v7 + 8) = 1065353216;
    *((_DWORD *)v7 + 9) = 0;
    *((_DWORD *)v6 + 720) = 0;
    *((_DWORD *)v7 + 12) = 0;
    *((_DWORD *)v7 + 13) = 1065353216;
    *((_DWORD *)v6 + 724) = 0;
    *((_DWORD *)v7 + 16) = 0;
    *((_DWORD *)v7 + 17) = 0;
    *((_DWORD *)v6 + 728) = 1065353216;
    *((_DWORD *)v7 + 20) = 0;
    *((_DWORD *)v7 + 21) = 0;
    *((_DWORD *)v6 + 732) = 0;
    *(_DWORD *)&v5[v4 - 32] = 1065353216;
    *(_DWORD *)&v5[v4 - 28] = 0;
    *((_DWORD *)v6 + 704) = 0;
    *(_DWORD *)&v5[v4 - 16] = 0;
    *(_DWORD *)&v5[v4 - 12] = 1065353216;
    *((_DWORD *)v6 + 708) = 0;
    *(_DWORD *)&v5[v4] = 0;
    v4 += 304;
    *((_DWORD *)v7 + 1) = 0;
    *((_DWORD *)v6 + 712) = 1065353216;
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 5) = 0;
    *((_DWORD *)v6 + 716) = 0;
    *((_QWORD *)v6 + 367) = 0;
  }
  while ( v4 != 38912 );
  v8 = (char *)this + 41624;
  for ( j = 0; j != -4016; j -= 16 )
  {
    v10 = &v8[-j];
    *(_DWORD *)&v8[-j - 4] = 0;
    *(_DWORD *)&v8[-j] = 0;
    *((_DWORD *)v10 + 1) = 0;
  }
  *((_DWORD *)this + 11417) = 0;
  *((_DWORD *)this + 11418) = 0;
  *((_DWORD *)this + 11419) = 0;
  *((_DWORD *)this + 11429) = 0;
  *((_DWORD *)this + 11430) = 0;
  *((_DWORD *)this + 11431) = 0;
  *((_DWORD *)this + 11441) = 0;
  *((_DWORD *)this + 11442) = 0;
  *((_DWORD *)this + 11443) = 0;
  *((_DWORD *)this + 11453) = 0;
  *((_DWORD *)this + 11454) = 0;
  *((_DWORD *)this + 11455) = 0;
  *((_DWORD *)this + 11465) = 0;
  *((_DWORD *)this + 11466) = 0;
  *((_DWORD *)this + 11467) = 0;
  *((_DWORD *)this + 11477) = 0;
  *((_DWORD *)this + 11478) = 0;
  *((_DWORD *)this + 11479) = 0;
  *((_DWORD *)this + 11489) = 0;
  *((_DWORD *)this + 11490) = 0;
  *((_DWORD *)this + 11491) = 0;
  *((_DWORD *)this + 11501) = 0;
  *((_DWORD *)this + 11502) = 0;
  *((_DWORD *)this + 11503) = 0;
  *((_DWORD *)this + 11504) = 2;
  *((_QWORD *)this + 5753) = qword_7B18C0;
  *((_DWORD *)this + 11822) = 2;
  *((_QWORD *)this + 5912) = qword_7B18C0;
  *((_DWORD *)this + 11826) = 2;
  *((_QWORD *)this + 5914) = qword_7B18C0;
  *((_DWORD *)this + 11830) = 2;
  *((_QWORD *)this + 5916) = qword_7B18C0;
  *((_DWORD *)this + 11834) = 2;
  *((_QWORD *)this + 5918) = qword_7B18C0;
  *((_DWORD *)this + 11838) = 2;
  *((_QWORD *)this + 5920) = qword_7B18C0;
  *((_DWORD *)this + 11844) = 2;
  *((_QWORD *)this + 5923) = qword_7B18C0;
  *((_DWORD *)this + 11882) = 0;
  *(_QWORD *)((char *)this + 47532) = 0;
  Ground_paint::Ground_paint((Mission *)((char *)this + 47540));
  *((_DWORD *)this + 12452) = 0;
  *(_QWORD *)((char *)this + 49980) = 0;
  *(_QWORD *)((char *)this + 49988) = 0;
  *((_QWORD *)this + 6246) = 0;
  *((_QWORD *)this + 6247) = 0;
  *((_QWORD *)this + 6244) = 0;
  *((_QWORD *)this + 6245) = 0;
  *((_QWORD *)this + 6242) = 0;
  *((_QWORD *)this + 6243) = 0;
  *((_QWORD *)this + 6240) = 0;
  *((_QWORD *)this + 6241) = 0;
  *((_QWORD *)this + 6238) = 0;
  *((_QWORD *)this + 6239) = 0;
  rglAI_mesh::rglAI_mesh((Mission *)((char *)this + 49996));
  *((_DWORD *)this + 12576) = 2;
  *((_QWORD *)this + 6289) = qword_7B18C0;
  *((_DWORD *)this + 12586) = 2;
  *((_QWORD *)this + 6294) = qword_7B18C0;
  *((_DWORD *)this + 12592) = 2;
  *((_QWORD *)this + 6297) = qword_7B18C0;
  *((_DWORD *)this + 82230) = 0;
  *((_DWORD *)this + 82231) = 0;
  *((_QWORD *)this + 44188) = 0;
  rglString::rglString((Mission *)((char *)this + 353512));
  *(_DWORD *)((char *)&loc_56634 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&loc_56630 + (_DWORD)this) = 0;
  *(_DWORD *)((char *)&loc_56630 + (_DWORD)this) = (char *)&loc_56630 + (_DWORD)this;
  *(_DWORD *)((char *)&loc_56634 + (_DWORD)this) = (char *)&loc_56630 + (_DWORD)this;
  *((_DWORD *)this + 88462) = 1024;
  *(_DWORD *)((char *)&loc_5663C + (_DWORD)this) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 10398) = 0;
  *((_DWORD *)this + 88448) = 0;
  *(_DWORD *)((char *)&loc_56604 + (_DWORD)this) = 0;
  *((_BYTE *)this + 353784) = 1;
  v11 = 1069547520;
  rglProximity_map_point<Agent *>::init((char *)this + 353800, &v11, 8, 8);
  Mission::clear_all(this, 0);
}
