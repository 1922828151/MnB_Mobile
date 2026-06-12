/*
 * func-name: sub_51C80
 * func-address: 0x51c80
 * export-type: decompile
 * callers: 0x49ba4, 0x7959c
 * callees: 0x12938
 */

int *sub_51C80()
{
  int *result; // r0

  memset(&dword_105CD8, 0, 0x84u);
  dword_105CEC = (int)sub_51FE4;
  dword_105CF8 = (int)sub_51AB0;
  result = &dword_105CD8;
  dword_105D2C = (int)sub_516EC;
  dword_105CD8 = (int)"FMOD Vorbis Codec";
  dword_105CDC = (int)&stru_10100;
  dword_105D18 = 27;
  dword_105CE8 = (int)sub_516E4;
  dword_105CF0 = (int)sub_51C74;
  dword_105CE4 = 2;
  dword_105D1C = 348;
  return result;
}
