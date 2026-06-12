/*
 * func-name: _ZN8rglSceneC2ERK7rglVec2S2_RKiS4_S4_
 * func-address: 0x107880
 * export-type: decompile
 * callers: 0xdc644, 0x26c880, 0x293808, 0x2bf210, 0x30d7e0
 * callees: 0x107ae8, 0x107d64
 */

int __fastcall rglScene::rglScene(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _QWORD *v9; // r0
  __int64 v10; // d20
  __int64 v11; // d21
  __int64 v12; // d25
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d22
  __int64 v16; // d23
  __int64 v17; // d17
  int result; // r0

  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 44) = a1 + 44;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 48) = a1 + 44;
  *(_DWORD *)(a1 + 52) = 1024;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 60) = a1 + 60;
  *(_DWORD *)(a1 + 64) = a1 + 60;
  *(_DWORD *)(a1 + 68) = 1024;
  v9 = (_QWORD *)(a1 + 72);
  *v9 = 0;
  v9[1] = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 468) = 1065353216;
  *(_DWORD *)(a1 + 472) = 0;
  *(_DWORD *)(a1 + 476) = 0;
  *(_DWORD *)(a1 + 484) = 0;
  *(_DWORD *)(a1 + 488) = 1065353216;
  *(_DWORD *)(a1 + 492) = 0;
  *(_DWORD *)(a1 + 500) = 0;
  *(_DWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 508) = 1065353216;
  *(_DWORD *)(a1 + 516) = 0;
  *(_DWORD *)(a1 + 520) = 0;
  *(_DWORD *)(a1 + 524) = 0;
  *(_BYTE *)(a1 + 268) = 1;
  *(_BYTE *)(a1 + 269) = 0;
  *(_DWORD *)(a1 + 532) = -1082130432;
  *(_DWORD *)(a1 + 536) = 1065353216;
  *(_DWORD *)(a1 + 540) = 1065353216;
  *(_DWORD *)(a1 + 544) = -1082130432;
  *(_DWORD *)(a1 + 548) = 1065353216;
  *(_DWORD *)(a1 + 552) = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)(a1 + 268));
  *(_DWORD *)(a1 + 220) = -1082130432;
  *(_DWORD *)(a1 + 224) = -1027080192;
  *(_DWORD *)(a1 + 216) = 1148846080;
  *(_DWORD *)(a1 + 236) = 1036831949;
  *(_DWORD *)(a1 + 256) = 1036831949;
  *(_DWORD *)(a1 + 228) = sub_384878;
  *(_DWORD *)(a1 + 240) = -1082130432;
  *(_DWORD *)(a1 + 244) = -1027080192;
  *(_DWORD *)(a1 + 248) = sub_384878;
  *(_DWORD *)(a1 + 252) = -887581056;
  *(_BYTE *)(a1 + 232) = 0;
  *(_BYTE *)(a1 + 260) = 0;
  *(_DWORD *)(a1 + 644) = 1065353216;
  *(_DWORD *)(a1 + 648) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  *(_DWORD *)(a1 + 660) = 0;
  *(_DWORD *)(a1 + 664) = 1065353216;
  *(_DWORD *)(a1 + 668) = 0;
  *(_DWORD *)(a1 + 676) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 684) = 1065353216;
  *(_DWORD *)(a1 + 692) = 0;
  *(_DWORD *)(a1 + 696) = 0;
  *(_DWORD *)(a1 + 700) = 0;
  v10 = *(_QWORD *)(a1 + 660);
  v11 = *(_QWORD *)(a1 + 668);
  v12 = *(_QWORD *)(a1 + 700);
  v13 = *(_QWORD *)(a1 + 644);
  v14 = *(_QWORD *)(a1 + 652);
  v15 = *(_QWORD *)(a1 + 676);
  v16 = *(_QWORD *)(a1 + 684);
  *(_QWORD *)(a1 + 756) = *(_QWORD *)(a1 + 692);
  *(_QWORD *)(a1 + 764) = v12;
  *(_QWORD *)(a1 + 740) = v15;
  *(_QWORD *)(a1 + 748) = v16;
  *(_QWORD *)(a1 + 724) = v10;
  *(_QWORD *)(a1 + 732) = v11;
  *(_QWORD *)(a1 + 708) = v13;
  *(_QWORD *)(a1 + 716) = v14;
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 820) = 0;
  *(_QWORD *)(a1 + 824) = 0;
  *(_DWORD *)(a1 + 836) = *a6;
  *(_DWORD *)(a1 + 180) = 1;
  rglScene_map::init(a1, a2, a3, *a4, *a5);
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 188) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 788) = 1065353216;
  *(_DWORD *)(a1 + 792) = 0;
  *(_DWORD *)(a1 + 796) = 0;
  *(_DWORD *)(a1 + 804) = 0;
  *(_DWORD *)(a1 + 808) = 0;
  *(_DWORD *)(a1 + 812) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 1065353216;
  v17 = *(_QWORD *)(a1 + 100);
  *(_QWORD *)(a1 + 108) = *(_QWORD *)(a1 + 92);
  *(_QWORD *)(a1 + 116) = v17;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 840) = 1203982336;
  result = a1;
  *(_BYTE *)(a1 + 844) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 1148846080;
  return result;
}
