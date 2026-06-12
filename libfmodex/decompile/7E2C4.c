/*
 * func-name: sub_7E2C4
 * func-address: 0x7e2c4
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_7E2C4()
{
  void *result; // r0

  memset(&unk_119438, 0, 0x8Cu);
  sub_AA1A8(&unk_119438, "FMOD Distortion");
  dword_119468 = (int)sub_7DB90;
  dword_119478 = (int)&unk_F81C0;
  result = &unk_119438;
  dword_119480 = (int)sub_7DBD0;
  dword_119458 = (int)&stru_10100;
  dword_119460 = (int)sub_7DB7C;
  dword_1194A4 = 8;
  dword_119464 = (int)sub_7DB88;
  dword_1194AC = 0;
  dword_11946C = (int)sub_7E2A8;
  dword_119474 = 1;
  dword_11947C = (int)sub_7DB98;
  dword_1194A8 = 304;
  return result;
}
