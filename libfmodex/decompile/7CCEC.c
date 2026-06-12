/*
 * func-name: sub_7CCEC
 * func-address: 0x7ccec
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_7CCEC()
{
  void *result; // r0

  memset(&unk_1193AC, 0, 0x8Cu);
  sub_AA1A8(&unk_1193AC, "FMOD Delay");
  dword_1193DC = (int)sub_7CCE0;
  dword_1193EC = (int)&loc_F7E90;
  result = &unk_1193AC;
  dword_119430 = (int)sub_7CB60;
  dword_1193CC = (int)&stru_10100;
  dword_1193D4 = (int)sub_7CFC0;
  dword_119418 = 19;
  dword_1193D8 = (int)sub_7CC7C;
  dword_119420 = 0;
  dword_1193E0 = (int)sub_7DAEC;
  dword_1193E8 = 17;
  dword_1193F0 = (int)sub_7CB30;
  dword_1193F4 = (int)sub_7CC20;
  dword_11941C = 592;
  return result;
}
