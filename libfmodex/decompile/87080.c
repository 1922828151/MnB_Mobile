/*
 * func-name: sub_87080
 * func-address: 0x87080
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_87080()
{
  void *result; // r0

  memset(&unk_119898, 0, 0x8Cu);
  sub_AA1A8(&unk_119898, "FMOD IT Lowpass");
  dword_1198CC = (int)sub_86FC4;
  dword_1198DC = (int)sub_86418;
  result = &unk_119898;
  dword_11991C = (int)sub_86424;
  dword_1198B8 = (int)&stru_10100;
  dword_1198C0 = (int)sub_87074;
  dword_119904 = 4;
  dword_1198C8 = (int)sub_8640C;
  dword_11990C = 0;
  dword_1198D8 = (int)&unk_F85C8;
  dword_1198D4 = 2;
  dword_1198E0 = (int)sub_864C8;
  dword_119908 = 452;
  return result;
}
