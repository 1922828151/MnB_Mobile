/*
 * func-name: _ZN8rglSceneC2Ev
 * func-address: 0x234c38
 * export-type: decompile
 * callers: 0x2344e8
 * callees: 0x107ae8, 0x107d64
 */

void __fastcall rglScene::rglScene(rglScene *this)
{
  _QWORD *v2; // r0
  __int64 v3; // d16
  __int64 v4; // d17
  __int64 v5; // d23
  __int64 v6; // d20
  __int64 v7; // d21
  __int64 v8; // d18
  __int64 v9; // d19
  __int64 v10; // d17
  int v11[2]; // [sp+8h] [bp-30h] BYREF
  int v12[10]; // [sp+10h] [bp-28h] BYREF

  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 11) = (char *)this + 44;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 12) = (char *)this + 44;
  *((_DWORD *)this + 13) = 1024;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 15) = (char *)this + 60;
  *((_DWORD *)this + 16) = (char *)this + 60;
  *((_DWORD *)this + 17) = 1024;
  v2 = (_QWORD *)((char *)this + 72);
  *v2 = 0;
  v2[1] = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 117) = 1065353216;
  *((_DWORD *)this + 118) = 0;
  *((_DWORD *)this + 119) = 0;
  *((_DWORD *)this + 121) = 0;
  *((_DWORD *)this + 122) = 1065353216;
  *((_DWORD *)this + 123) = 0;
  *((_DWORD *)this + 125) = 0;
  *((_DWORD *)this + 126) = 0;
  *((_DWORD *)this + 127) = 1065353216;
  *((_DWORD *)this + 129) = 0;
  *((_DWORD *)this + 130) = 0;
  *((_DWORD *)this + 131) = 0;
  *((_BYTE *)this + 268) = 1;
  *((_BYTE *)this + 269) = 0;
  *((_DWORD *)this + 133) = -1082130432;
  *((_DWORD *)this + 134) = 1065353216;
  *((_DWORD *)this + 135) = 1065353216;
  *((_DWORD *)this + 136) = -1082130432;
  *((_DWORD *)this + 137) = 1065353216;
  *((_DWORD *)this + 138) = 1148846080;
  rglCamera::compute_clip_planes((rglScene *)((char *)this + 268));
  *((_DWORD *)this + 55) = -1082130432;
  *((_DWORD *)this + 56) = -1027080192;
  *((_DWORD *)this + 54) = 1148846080;
  *((_DWORD *)this + 59) = 1036831949;
  *((_DWORD *)this + 64) = 1036831949;
  *((_DWORD *)this + 57) = sub_384878;
  *((_DWORD *)this + 60) = -1082130432;
  *((_DWORD *)this + 61) = -1027080192;
  *((_DWORD *)this + 62) = sub_384878;
  *((_DWORD *)this + 63) = -887581056;
  *((_BYTE *)this + 232) = 0;
  *((_BYTE *)this + 260) = 0;
  *((_DWORD *)this + 161) = 1065353216;
  *((_DWORD *)this + 162) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 165) = 0;
  *((_DWORD *)this + 166) = 1065353216;
  *((_DWORD *)this + 167) = 0;
  *((_DWORD *)this + 169) = 0;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 171) = 1065353216;
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 174) = 0;
  *((_DWORD *)this + 175) = 0;
  v3 = *(_QWORD *)((char *)this + 644);
  v4 = *(_QWORD *)((char *)this + 652);
  v5 = *(_QWORD *)((char *)this + 700);
  v6 = *(_QWORD *)((char *)this + 676);
  v7 = *(_QWORD *)((char *)this + 684);
  v8 = *(_QWORD *)((char *)this + 660);
  v9 = *(_QWORD *)((char *)this + 668);
  *(_QWORD *)((char *)this + 756) = *(_QWORD *)((char *)this + 692);
  *(_QWORD *)((char *)this + 764) = v5;
  *(_QWORD *)((char *)this + 740) = v6;
  *(_QWORD *)((char *)this + 748) = v7;
  *(_QWORD *)((char *)this + 724) = v8;
  *(_QWORD *)((char *)this + 732) = v9;
  *(_QWORD *)((char *)this + 708) = v3;
  *(_QWORD *)((char *)this + 716) = v4;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 209) = 0;
  *((_DWORD *)this + 205) = 0;
  *((_DWORD *)this + 206) = 0;
  *((_DWORD *)this + 207) = 0;
  *((_DWORD *)this + 45) = 1;
  v12[0] = -998637568;
  v12[1] = -998637568;
  v11[0] = 1148846080;
  v11[1] = 1148846080;
  rglScene_map::init((int *)this, v12, v11, 0, 0);
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 197) = 1065353216;
  *((_DWORD *)this + 198) = 0;
  *((_DWORD *)this + 199) = 0;
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 202) = 0;
  *((_DWORD *)this + 203) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 1065353216;
  v10 = *(_QWORD *)((char *)this + 100);
  *(_QWORD *)((char *)this + 108) = *(_QWORD *)((char *)this + 92);
  *(_QWORD *)((char *)this + 116) = v10;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 210) = 1203982336;
  *((_BYTE *)this + 844) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 1148846080;
}
