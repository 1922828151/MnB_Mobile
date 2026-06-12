/*
 * func-name: sub_7861C
 * func-address: 0x7861c
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_7861C()
{
  void *result; // r0

  memset(&unk_119208, 0, 0x8Cu);
  sub_AA1A8(&unk_119208, "FMOD Chorus");
  dword_119238 = (int)sub_78324;
  dword_119248 = (int)&unk_F7C50;
  result = &unk_119208;
  dword_119250 = (int)sub_77CD8;
  dword_119228 = (int)&stru_10100;
  dword_119230 = (int)sub_78610;
  dword_119274 = 12;
  dword_119234 = (int)sub_78380;
  dword_11927C = 0;
  dword_11923C = (int)sub_78288;
  dword_119244 = 8;
  dword_11924C = (int)sub_77B28;
  dword_119278 = 33184;
  return result;
}
