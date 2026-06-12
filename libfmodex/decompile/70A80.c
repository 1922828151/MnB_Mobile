/*
 * func-name: sub_70A80
 * func-address: 0x70a80
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

int *sub_70A80()
{
  int *result; // r0

  memset(&dword_118FF8, 0, 0x84u);
  dword_119008 = (int)sub_712CC;
  dword_118FF8 = (int)"FMOD Tag Reader Codec";
  dword_119018 = (int)sub_704A4;
  result = &dword_118FF8;
  dword_118FFC = (int)&stru_10100;
  dword_119004 = 2;
  dword_11900C = (int)sub_70494;
  dword_119038 = 1000;
  dword_119010 = (int)sub_7049C;
  dword_11903C = 280;
  return result;
}
