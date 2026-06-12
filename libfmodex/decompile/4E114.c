/*
 * func-name: sub_4E114
 * func-address: 0x4e114
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

int *sub_4E114()
{
  int *result; // r0

  memset(&dword_10578C, 0, 0x84u);
  dword_10579C = (int)sub_4DCF0;
  dword_10578C = (int)"FMOD FLAC Codec";
  dword_1057AC = (int)sub_4D7E4;
  result = &dword_10578C;
  dword_105790 = (int)&stru_10100;
  dword_105798 = 2;
  dword_1057A0 = (int)sub_4D914;
  dword_1057CC = 6;
  dword_1057A4 = (int)sub_4D850;
  dword_1057D0 = 292;
  return result;
}
