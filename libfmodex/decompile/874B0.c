/*
 * func-name: sub_874B0
 * func-address: 0x874b0
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_874B0()
{
  void *result; // r0

  memset(&unk_119924, 0, 0x8Cu);
  sub_AA1A8(&unk_119924, "FMOD Normalize");
  dword_119954 = (int)sub_87268;
  dword_119964 = (int)&unk_F8628;
  result = &unk_119924;
  dword_1199A8 = (int)sub_87294;
  dword_119944 = (int)&stru_10100;
  dword_11994C = (int)sub_87254;
  dword_119990 = 9;
  dword_119950 = (int)sub_87260;
  dword_119998 = 0;
  dword_119958 = (int)sub_87494;
  dword_119960 = 3;
  dword_119968 = (int)sub_87288;
  dword_11996C = (int)sub_87370;
  dword_119994 = 324;
  return result;
}
