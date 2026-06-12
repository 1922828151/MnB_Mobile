/*
 * func-name: sub_7A264
 * func-address: 0x7a264
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_7A264()
{
  void *result; // r0

  memset(&unk_119320, 0, 0x8Cu);
  sub_AA1A8(&unk_119320, "FMOD Compressor");
  dword_119354 = (int)sub_7A248;
  dword_119340 = (int)&stru_10100;
  dword_119368 = (int)sub_79B84;
  result = &unk_119320;
  dword_119348 = (int)sub_79A70;
  dword_11935C = 4;
  dword_119360 = (int)&unk_F7DD0;
  dword_11938C = 16;
  dword_119364 = (int)sub_79CB0;
  dword_119394 = 0;
  dword_119390 = 340;
  return result;
}
