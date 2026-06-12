/*
 * func-name: _ZN18Module_ini_options16reset_to_defaultEv
 * func-address: 0xb3790
 * export-type: decompile
 * callers: 0x54060, 0x2486b8
 * callees: none
 */

char *__fastcall Module_ini_options::reset_to_default(Module_ini_options *this)
{
  char *result; // r0
  char *v2; // r2

  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 117) = 10000;
  *((_DWORD *)this + 118) = 10000;
  *((_DWORD *)this + 119) = "textRK15rglMatrix_frame";
  *((_DWORD *)this + 120) = 10000;
  *((_DWORD *)this + 121) = 21401;
  *((_DWORD *)this + 122) = 10000;
  *((_DWORD *)this + 123) = 10000;
  *((_DWORD *)this + 124) = 10000;
  *((_DWORD *)this + 125) = 10000;
  *((_DWORD *)this + 126) = 10000;
  *((_DWORD *)this + 127) = 990057071;
  *((_DWORD *)this + 128) = 990057071;
  *((_DWORD *)this + 129) = 1056964608;
  *((_DWORD *)this + 130) = 1056964608;
  *((_DWORD *)this + 131) = 1075419546;
  *((_DWORD *)this + 115) = 0;
  *((_DWORD *)this + 116) = 1000000;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 1041865114;
  *((_DWORD *)this + 40) = 1087373312;
  *((_DWORD *)this + 41) = 1061997773;
  *((_DWORD *)this + 42) = 0x40000000;
  *((_DWORD *)this + 43) = 5;
  *((_DWORD *)this + 44) = 5;
  *((_DWORD *)this + 45) = 5;
  *((_DWORD *)this + 46) = 1065353216;
  *((_DWORD *)this + 47) = 1065353216;
  *((_DWORD *)this + 48) = 1065353216;
  *((_DWORD *)this + 49) = 1097859072;
  *((_DWORD *)this + 50) = 1084227584;
  *(_QWORD *)((char *)this + 220) = 0;
  *(_QWORD *)((char *)this + 228) = 0;
  *(_QWORD *)((char *)this + 204) = 0;
  *(_QWORD *)((char *)this + 212) = 0;
  *((_DWORD *)this + 59) = 1127153664;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_DWORD *)this + 64) = 1200;
  *((_DWORD *)this + 65) = 2;
  *((_DWORD *)this + 66) = 12;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 1065353216;
  *((_DWORD *)this + 70) = 1056964608;
  *((_DWORD *)this + 71) = 1056964608;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 1065353216;
  *((_DWORD *)this + 76) = 1065353216;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 180;
  *((_DWORD *)this + 79) = 1065353216;
  *((_DWORD *)this + 80) = 1065353216;
  *((_DWORD *)this + 81) = 1065353216;
  *((_DWORD *)this + 82) = 1103626240;
  *((_DWORD *)this + 83) = 1077936128;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 1;
  *((_DWORD *)this + 97) = 1077936128;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *(_QWORD *)((char *)this + 356) = 0;
  *(_QWORD *)((char *)this + 364) = 0;
  off_7B9424 = (_UNKNOWN *)&dword_1C;
  *((_DWORD *)this + 96) = 1;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 100) = 1;
  *((_DWORD *)this + 102) = 1;
  *((_DWORD *)this + 105) = 1;
  *((_DWORD *)this + 106) = 1;
  *((_DWORD *)this + 107) = 1;
  *((_BYTE *)this + 445) = 0;
  result = (char *)this + 445;
  v2 = result - 13;
  result[5] = 0;
  result[3] = 0;
  result[2] = 0;
  result[1] = 0;
  *(_QWORD *)v2 = 0;
  *((_QWORD *)v2 + 1) = 0;
  result[4] = 0;
  result[7] = 0;
  result[6] = 0;
  *(_DWORD *)(result + 11) = 1;
  *(_DWORD *)(result + 83) = 0;
  return result;
}
