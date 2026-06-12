/*
 * func-name: sub_6C764
 * func-address: 0x6c764
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

int *sub_6C764()
{
  int *result; // r0

  memset(&dword_118E6C, 0, 0x84u);
  dword_118E7C = (int)sub_6CADC;
  dword_118E6C = (int)"FMOD Playlist Reader Codec";
  dword_118E8C = (int)sub_6B2A4;
  result = &dword_118E6C;
  dword_118E70 = (int)&stru_10100;
  dword_118E78 = 2;
  dword_118E80 = (int)sub_6B294;
  dword_118EAC = 14;
  dword_118E84 = (int)sub_6B29C;
  dword_118EB0 = 576;
  return result;
}
