/*
 * func-name: sub_8A924
 * func-address: 0x8a924
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_8A924()
{
  void *result; // r0

  memset(&unk_12DAC8, 0, 0x8Cu);
  sub_AA1A8(&unk_12DAC8, "FMOD Pitch Shifter");
  dword_12DAF8 = (int)sub_8A808;
  dword_12DB08 = (int)&unk_F87AC;
  result = &unk_12DAC8;
  dword_12DB4C = (int)sub_8A4B8;
  dword_12DAE8 = (int)&stru_10100;
  dword_12DAF0 = (int)sub_8A918;
  dword_12DB34 = 11;
  dword_12DAF4 = (int)sub_8A698;
  dword_12DB3C = 0;
  dword_12DAFC = (int)sub_8C564;
  dword_12DB04 = 4;
  dword_12DB0C = (int)sub_8B1E8;
  dword_12DB10 = (int)sub_8A63C;
  dword_12DB38 = 49480;
  return result;
}
