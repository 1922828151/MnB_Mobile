/*
 * func-name: sub_93DF0
 * func-address: 0x93df0
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_93DF0()
{
  void *result; // r0

  memset(&unk_133CE8, 0, 0x8Cu);
  sub_AA1A8(&unk_133CE8, "FMOD Tremolo");
  dword_133D18 = (int)sub_93954;
  dword_133D28 = (int)&loc_F9310;
  result = &unk_133CE8;
  dword_133D6C = (int)sub_9396C;
  dword_133D08 = (int)&stru_10100;
  dword_133D10 = (int)sub_94000;
  dword_133D54 = 20;
  dword_133D14 = (int)sub_9394C;
  dword_133D5C = 0;
  dword_133D1C = (int)sub_944E4;
  dword_133D24 = 8;
  dword_133D2C = (int)sub_93960;
  dword_133D30 = (int)sub_93B4C;
  dword_133D58 = 784;
  return result;
}
