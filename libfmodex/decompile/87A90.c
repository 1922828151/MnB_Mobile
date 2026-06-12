/*
 * func-name: sub_87A90
 * func-address: 0x87a90
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_87A90()
{
  void *result; // r0

  memset(&unk_1199B0, 0, 0x8Cu);
  sub_AA1A8(&unk_1199B0, "FMOD Oscillator");
  dword_1199E4 = (int)sub_87A74;
  dword_1199F0 = (int)&unk_F86B8;
  result = &unk_1199B0;
  dword_1199F8 = (int)sub_877C0;
  dword_1199D0 = (int)&stru_10100;
  dword_1199D8 = (int)sub_8766C;
  dword_1199D4 = 1;
  dword_1199DC = (int)sub_87678;
  dword_119A20 = 316;
  dword_1199F4 = (int)sub_87680;
  dword_119A1C = 2;
  dword_119A24 = 0;
  dword_119A34 = (int)sub_87B6C;
  dword_1199EC = 2;
  return result;
}
