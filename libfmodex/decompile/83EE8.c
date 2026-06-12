/*
 * func-name: sub_83EE8
 * func-address: 0x83ee8
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_83EE8()
{
  void *result; // r0

  memset(&unk_119780, 0, 0x8Cu);
  sub_AA1A8(&unk_119780, "FMOD Lowpass");
  dword_1197C0 = (int)&unk_F852C;
  dword_1197C8 = (int)sub_83DC8;
  dword_119804 = (int)sub_83D24;
  dword_1197A0 = (int)&stru_10100;
  dword_1197EC = 3;
  result = &unk_119780;
  dword_1197A8 = (int)sub_85864;
  dword_1197F4 = 0;
  dword_1197B4 = (int)sub_8573C;
  dword_1197C4 = (int)sub_83D18;
  dword_1197BC = 2;
  dword_1197F0 = 664;
  return result;
}
