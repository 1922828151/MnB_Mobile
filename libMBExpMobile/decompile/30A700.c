/*
 * func-name: _ZN4Game5resetEv
 * func-address: 0x30a700
 * export-type: decompile
 * callers: 0x309db8, 0x317538
 * callees: 0x51de4, 0x20e1a0, 0x20ea7c
 */

char *__fastcall Game::reset(Game *this)
{
  Game *v1; // r4
  int v2; // r0
  __int64 *v3; // r8
  char *result; // r0

  v1 = this;
  *(_DWORD *)this = -1;
  rglString::operator=((_DWORD *)this + 2, "");
  *((_BYTE *)v1 + 156) = 0;
  *((_BYTE *)v1 + 1765) = 0;
  *((_DWORD *)v1 + 434) = 0;
  *((_DWORD *)v1 + 435) = 1;
  *((_DWORD *)v1 + 437) = 0;
  *((_BYTE *)v1 + 1752) = 1;
  *((_BYTE *)v1 + 1784) = 0;
  *((_DWORD *)v1 + 20683) = 1065353216;
  *((_BYTE *)v1 + 82432) = 0;
  *((_DWORD *)v1 + 20609) = 1;
  *((_DWORD *)v1 + 22668) = 0;
  *((_BYTE *)v1 + 82728) = 0;
  *((_DWORD *)v1 + 76) = 0;
  *((_DWORD *)v1 + 81) = 0;
  *((_DWORD *)v1 + 20526) = 0;
  *((_BYTE *)v1 + 82192) = 0;
  *((_DWORD *)v1 + 20550) = -1;
  *((_DWORD *)v1 + 20549) = -1;
  *((_DWORD *)v1 + 20750) = -1;
  *((_DWORD *)v1 + 20690) = 0;
  *((_DWORD *)v1 + 450) = 1;
  *((_DWORD *)v1 + 25742) = 0;
  *((_DWORD *)v1 + 25743) = 0;
  *((_DWORD *)v1 + 25819) = 0;
  *((_DWORD *)v1 + 25818) = 0;
  *((_DWORD *)v1 + 25820) = 0;
  *((_DWORD *)v1 + 25827) = 1065353216;
  *((_DWORD *)v1 + 25828) = 0;
  *((_DWORD *)v1 + 25911) = 0;
  *((_DWORD *)v1 + 25821) = 0;
  *((_DWORD *)v1 + 25834) = 0;
  *((_DWORD *)v1 + 25835) = 0;
  *((_DWORD *)v1 + 25829) = -1;
  *((_DWORD *)v1 + 25830) = -1;
  *((_BYTE *)v1 + 103332) = 0;
  *((_DWORD *)v1 + 25831) = -1;
  *((_DWORD *)v1 + 25832) = -1;
  *((_DWORD *)v1 + 25884) = 0;
  *(unsigned __int32 *)((char *)&stru_193A8.st_size + (_DWORD)v1) = 0x40000000;
  *((_DWORD *)v1 + 25838) = 0x40000000;
  *((_DWORD *)v1 + 25837) = 0x40000000;
  *((_DWORD *)v1 + 25839) = 1065353216;
  *((_DWORD *)v1 + 25841) = 1065353216;
  *((_DWORD *)v1 + 25840) = 1065353216;
  *((_DWORD *)v1 + 25842) = 1065353216;
  *((_DWORD *)v1 + 25844) = 1065353216;
  *((_DWORD *)v1 + 25845) = 1065353216;
  *((_DWORD *)v1 + 25846) = 1065353216;
  *((_DWORD *)v1 + 25847) = 1065353216;
  *((_DWORD *)v1 + 25843) = 1065353216;
  *((_DWORD *)v1 + 25850) = 0;
  *((_DWORD *)v1 + 25849) = 0;
  *((_DWORD *)v1 + 25851) = 1065353216;
  *((_DWORD *)v1 + 25852) = 0;
  *((_DWORD *)v1 + 25853) = 0;
  *((_DWORD *)v1 + 25855) = 0;
  *((_DWORD *)v1 + 25856) = 1065353216;
  *((_DWORD *)v1 + 25857) = 0;
  *((_DWORD *)v1 + 25859) = 0;
  *((_DWORD *)v1 + 25860) = 0;
  *((_DWORD *)v1 + 25861) = 1065353216;
  *((_DWORD *)v1 + 25905) = -1;
  *(unsigned __int32 *)((char *)&stru_194C8.st_value + (_DWORD)v1) = *((_DWORD *)v1 + 25906);
  *((_DWORD *)v1 + 25909) = 0;
  *((_DWORD *)v1 + 25910) = 0;
  *((_DWORD *)v1 + 20692) = -1;
  *((_DWORD *)v1 + 20693) = -1;
  *((_DWORD *)v1 + 20694) = 0;
  *((_DWORD *)v1 + 20695) = 0;
  *((_DWORD *)v1 + 20696) = 0;
  *((_DWORD *)v1 + 20697) = -1;
  *((_DWORD *)v1 + 20698) = -1;
  *((_DWORD *)v1 + 20535) = 0;
  *(unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)v1) = -100000;
  *((_DWORD *)v1 + 20537) = -100000;
  *((_BYTE *)v1 + 82156) = 0;
  *((_DWORD *)v1 + 20538) = 0;
  *((_DWORD *)v1 + 20542) = 0;
  *((_DWORD *)v1 + 20543) = 0;
  *((_DWORD *)v1 + 20544) = 0;
  *((_DWORD *)v1 + 20688) = 0;
  *((_DWORD *)v1 + 20689) = 100;
  *(unsigned __int32 *)((char *)&stru_14328.st_size + (_DWORD)v1) = -1054867456;
  *((_DWORD *)v1 + 20685) = 0;
  *((_DWORD *)v1 + 20686) = 0;
  *((_DWORD *)v1 + 20687) = 0;
  *((_BYTE *)v1 + 1764) = 0;
  *((_DWORD *)v1 + 20541) = 20;
  *((_DWORD *)v1 + 20547) = 1065353216;
  *((_DWORD *)v1 + 447) = 0;
  *((_DWORD *)v1 + 448) = -1;
  *((_DWORD *)v1 + 25963) = -1;
  *((_DWORD *)v1 + 20546) = 1;
  *((_DWORD *)v1 + 20709) = 1056964608;
  *((_DWORD *)v1 + 20710) = 1056964608;
  *(unsigned __int32 *)((char *)&stru_14398.st_value + (_DWORD)v1) = 1120403456;
  *((_DWORD *)v1 + 20712) = 0;
  *((float *)v1 + 20713) = (float)rgl_cur_msec[0] / 100000.0;
  *(_DWORD *)(&stru_194E8.st_info + (_DWORD)v1) = 0;
  *((_DWORD *)v1 + 25916) = 0;
  *((_QWORD *)v1 + 12956) = 0;
  *((_QWORD *)v1 + 12957) = 0;
  *((_DWORD *)v1 + 20691) = -1;
  *((_DWORD *)v1 + 25918) = -1;
  *((_DWORD *)v1 + 25925) = 0;
  *((_DWORD *)v1 + 25926) = 0;
  *((_DWORD *)v1 + 488) = *((_DWORD *)v1 + 487);
  *((_DWORD *)v1 + 25924) = -1;
  *((_DWORD *)v1 + 25969) = 0;
  *((_DWORD *)v1 + 25970) = 0;
  rglString::clear((Game *)((char *)v1 + 103884));
  *((_BYTE *)v1 + 104604) = 0;
  v1 = (Game *)((char *)v1 + 104604);
  rglString::clear((Game *)((char *)v1 - 576));
  *(_BYTE *)v1 = 0;
  rglString::clear((Game *)((char *)v1 - 432));
  *(_BYTE *)v1 = 0;
  rglString::clear((Game *)((char *)v1 - 288));
  *(_BYTE *)v1 = 0;
  rglString::clear((Game *)((char *)v1 - 144));
  *(_BYTE *)v1 = 0;
  v3 = &rgl_cur_msec[*((_DWORD *)v1 - 5547)];
  v2 = *(_DWORD *)v3;
  *((_DWORD *)v1 - 5544) = *((_DWORD *)v3 + 1);
  *((_DWORD *)v1 - 5545) = v2;
  *((_DWORD *)v1 - 407) = 0;
  *((_DWORD *)v1 - 329) = 1065353216;
  *((_DWORD *)v1 - 328) = 1065353216;
  result = (char *)v1 - 1308;
  *((_DWORD *)v1 - 327) = 1065353216;
  return result;
}
