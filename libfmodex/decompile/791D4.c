/*
 * func-name: sub_791D4
 * func-address: 0x791d4
 * export-type: decompile
 * callers: 0x7959c
 * callees: 0x12938, 0xaa1a8
 */

void *sub_791D4()
{
  void *result; // r0

  memset(&unk_119294, 0, 0x8Cu);
  sub_AA1A8(&unk_119294, "FMOD DSP Codec");
  dword_1192C4 = (int)sub_78948;
  dword_1192C8 = (int)sub_7913C;
  result = &unk_119294;
  dword_1192DC = (int)sub_789D0;
  dword_1192B4 = (int)&stru_10100;
  dword_1192BC = (int)sub_78934;
  dword_119300 = 1000;
  dword_1192C0 = (int)sub_78940;
  dword_1192CC = (int)sub_78950;
  dword_1192D4 = 0;
  dword_1192D8 = (int)sub_789C8;
  dword_119304 = 1240;
  dword_1192D0 = 0;
  return result;
}
