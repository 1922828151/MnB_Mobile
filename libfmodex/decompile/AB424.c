/*
 * func-name: sub_AB424
 * func-address: 0xab424
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

int *sub_AB424()
{
  int *result; // r0

  memset(&dword_133D90, 0, 0xA4u);
  dword_133DA0 = (int)sub_AB400;
  dword_133DA8 = (int)sub_AB3C4;
  result = &dword_133D90;
  dword_133DBC = (int)sub_AB100;
  dword_133D90 = (int)"FMOD NoSound Output";
  dword_133D94 = (int)&stru_10100;
  dword_133DD0 = 2;
  dword_133D9C = (int)sub_AB0E4;
  dword_133DA4 = (int)sub_AB0F4;
  dword_133D98 = 1;
  dword_133DAC = (int)sub_AB1F4;
  dword_133DB8 = (int)sub_AB19C;
  dword_133DD4 = 656;
  return result;
}
