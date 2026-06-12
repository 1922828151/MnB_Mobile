/*
 * func-name: _ZN8Agent_ai5resetEv
 * func-address: 0x10bdcc
 * export-type: decompile
 * callers: 0x108468
 * callees: 0x51cac
 */

int __fastcall Agent_ai::reset(Agent_ai *this)
{
  Agent_ai *v1; // r4
  int v2; // r2
  int v3; // r2
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r2
  __int64 *v9; // r0
  int v10; // r7
  _DWORD *v11; // r6
  _DWORD *v12; // r7
  int result; // r0

  v1 = this;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 1065353216;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 5245) = 0;
  *((_DWORD *)this + 5246) = 0;
  *((_DWORD *)this + 5186) = 0;
  *((_DWORD *)this + 5187) = 0;
  *((_DWORD *)this + 5185) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 1065353216;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_BYTE *)this + 116) = 0;
  *((_DWORD *)this + 28) = 1036831949;
  v2 = rgl_cur_msec[*((_DWORD *)this + 20)];
  *((_DWORD *)this + 23) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 20)]);
  *((_DWORD *)this + 22) = v2;
  v3 = rgl_cur_msec[*((_DWORD *)this + 24)];
  *((_DWORD *)this + 27) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 24)]);
  *((_DWORD *)this + 26) = v3;
  v4 = rgl_cur_msec[*((_DWORD *)this + 46)];
  *((_DWORD *)this + 49) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 46)]);
  *((_DWORD *)this + 48) = v4;
  v5 = rgl_cur_msec[*((_DWORD *)this + 52)];
  *((_DWORD *)this + 55) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 52)]);
  *((_DWORD *)this + 54) = v5;
  v6 = rgl_cur_msec[*((_DWORD *)this + 56)];
  *((_DWORD *)this + 59) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 56)]);
  *((_DWORD *)this + 58) = v6;
  v7 = rgl_cur_msec[*((_DWORD *)this + 42)];
  *((_DWORD *)this + 45) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 42)]);
  *((_DWORD *)this + 44) = v7;
  v8 = rgl_cur_msec[*((_DWORD *)this + 5204)];
  *((_DWORD *)this + 5207) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 5204)]);
  *((_DWORD *)this + 5206) = v8;
  v9 = &rgl_cur_msec[*((_DWORD *)this + 5208)];
  v10 = *(_DWORD *)v9;
  *((_DWORD *)v1 + 5211) = *((_DWORD *)v9 + 1);
  *((_DWORD *)v1 + 5210) = v10;
  *((_DWORD *)v1 + 30) = 0;
  *((_DWORD *)v1 + 37) = 0;
  *((_DWORD *)v1 + 31) = 0;
  *((_DWORD *)v1 + 40) = 1065353216;
  *((_DWORD *)v1 + 50) = 1036831949;
  *((_DWORD *)v1 + 38) = 0;
  *((_DWORD *)v1 + 39) = -100000;
  *((_DWORD *)v1 + 61) = 0;
  *((_DWORD *)v1 + 5190) = 0;
  *((_DWORD *)v1 + 5191) = 0;
  *((_DWORD *)v1 + 1) = -1069547520;
  *((_DWORD *)v1 + 2) = 0;
  *((_DWORD *)v1 + 3) = 0;
  *((_DWORD *)v1 + 5) = 0;
  *((_DWORD *)v1 + 6) = 0;
  *((_DWORD *)v1 + 7) = 0;
  *((_DWORD *)v1 + 5196) = 0;
  *((_DWORD *)v1 + 5197) = 0;
  *((_DWORD *)v1 + 5198) = 0;
  *((_DWORD *)v1 + 62) = -1;
  *((_DWORD *)v1 + 63) = -1;
  *((_DWORD *)v1 + 64) = -1;
  *((_DWORD *)v1 + 5200) = 0;
  *((_DWORD *)v1 + 5201) = 0;
  *((_DWORD *)v1 + 5218) = 0;
  v11 = (_DWORD *)((char *)v1 + 20872);
  *((_QWORD *)v1 + 2606) = 0;
  *((_QWORD *)v1 + 2607) = 0;
  *((_DWORD *)v1 + 5219) = 1065353216;
  v12 = (_DWORD *)((char *)v1 + 20876);
  *((_DWORD *)v1 + 5220) = 0;
  v1 = (Agent_ai *)((char *)v1 + 20880);
  atan2f(-0.0, 1.0);
  *v11 = 0;
  *((_QWORD *)v1 + 1) = 0;
  *((_QWORD *)v1 + 2) = 0;
  *v12 = 1065353216;
  *(_DWORD *)v1 = 0;
  *((_DWORD *)v1 - 3) = 0;
  *((_DWORD *)v1 + 19) = 0;
  *(_QWORD *)((char *)v1 + 92) = 0;
  *(_QWORD *)((char *)v1 + 100) = 0;
  *((_DWORD *)v1 + 20) = 1065353216;
  *((_DWORD *)v1 + 21) = 0;
  *((_DWORD *)v1 + 18) = 0;
  *((_DWORD *)v1 + 7) = 0;
  *((_DWORD *)v1 - 5202) = 1056964608;
  *((_DWORD *)v1 + 221) = 1065353216;
  *((_DWORD *)v1 + 238) = 0;
  *((_DWORD *)v1 + 239) = -1;
  *((_DWORD *)v1 + 222) = 1065353216;
  *((_DWORD *)v1 + 223) = 0;
  *((_DWORD *)v1 + 224) = 0;
  *((_DWORD *)v1 + 226) = 0;
  *((_DWORD *)v1 + 227) = 1065353216;
  *((_DWORD *)v1 + 228) = 0;
  *((_DWORD *)v1 + 230) = 0;
  *((_DWORD *)v1 + 231) = 0;
  *((_DWORD *)v1 + 232) = 1065353216;
  *((_DWORD *)v1 + 234) = 0;
  *((_DWORD *)v1 + 235) = 0;
  *((_DWORD *)v1 + 236) = 0;
  *((_DWORD *)v1 + 240) = 0;
  *((_DWORD *)v1 - 17) = 0;
  *((_DWORD *)v1 - 18) = 0;
  *((_DWORD *)v1 + 241) = -1;
  *((_DWORD *)v1 - 5209) = 0;
  *((_DWORD *)v1 + 243) = 1097859072;
  *((_DWORD *)v1 + 244) = 1065353216;
  *((_DWORD *)v1 - 4) = 0;
  result = -20640;
  *((_DWORD *)v1 + 220) = 0;
  *((_DWORD *)v1 + 39) = 0;
  *((_BYTE *)v1 + 128) = 0;
  *((_DWORD *)v1 + 51) = 0;
  *((_BYTE *)v1 + 176) = 0;
  *((_DWORD *)v1 + 63) = 0;
  *((_BYTE *)v1 + 224) = 0;
  *((_DWORD *)v1 + 75) = 0;
  *((_BYTE *)v1 + 272) = 0;
  *((_DWORD *)v1 + 87) = 0;
  *((_BYTE *)v1 + 320) = 0;
  *((_DWORD *)v1 + 99) = 0;
  *((_BYTE *)v1 + 368) = 0;
  *((_DWORD *)v1 + 111) = 0;
  *((_BYTE *)v1 + 416) = 0;
  *((_DWORD *)v1 + 123) = 0;
  *((_BYTE *)v1 + 464) = 0;
  *((_DWORD *)v1 + 135) = 0;
  *((_BYTE *)v1 + 512) = 0;
  *((_DWORD *)v1 + 147) = 0;
  *((_BYTE *)v1 + 560) = 0;
  *((_DWORD *)v1 + 159) = 0;
  *((_BYTE *)v1 + 608) = 0;
  *((_DWORD *)v1 + 171) = 0;
  *((_BYTE *)v1 + 656) = 0;
  *((_DWORD *)v1 + 183) = 0;
  *((_BYTE *)v1 + 704) = 0;
  *((_DWORD *)v1 + 195) = 0;
  *((_BYTE *)v1 + 752) = 0;
  *((_DWORD *)v1 + 207) = 0;
  *((_BYTE *)v1 + 800) = 0;
  *((_DWORD *)v1 + 219) = 0;
  *((_BYTE *)v1 + 848) = 0;
  *((_BYTE *)v1 + 980) = 0;
  *((_BYTE *)v1 - 20640) = 1;
  return result;
}
