/*
 * func-name: sub_87CBC
 * func-address: 0x87cbc
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_87CBC()
{
  void *result; // r0

  memset(&unk_119A3C, 0, 0x8Cu);
  sub_AA1A8(&unk_119A3C, "FMOD ParamEQ");
  dword_119A70 = (int)sub_88C10;
  dword_119A80 = (int)sub_88D4C;
  result = &unk_119A3C;
  dword_119AC0 = (int)sub_87BD4;
  dword_119A5C = (int)&stru_10100;
  dword_119A64 = (int)sub_88CE0;
  dword_119AA8 = 10;
  dword_119A6C = (int)sub_87BC8;
  dword_119AB0 = 0;
  dword_119A7C = (int)&unk_F871C;
  dword_119A78 = 3;
  dword_119A84 = (int)sub_87CB0;
  dword_119AAC = 600;
  return result;
}
