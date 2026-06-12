/*
 * func-name: sub_AEF30
 * func-address: 0xaef30
 * export-type: decompile
 * callers: 0xae670
 * callees: 0x12938
 */

int *sub_AEF30()
{
  int *result; // r0

  if ( (dword_13418C & 1) == 0 )
  {
    dword_13418C = 1;
    dword_134118 = 0;
    dword_134114 = (int)&dword_134110;
    dword_134110 = (int)&dword_134110;
  }
  memset(&dword_1340DC, 0, 0xA4u);
  dword_1340DC = (int)"FMOD OpenSL ES Output";
  result = &dword_1340DC;
  dword_1340E8 = (int)sub_AED7C;
  dword_134138 = (int)sub_AED90;
  dword_1340E0 = 0x10000;
  dword_134130 = (int)sub_AF5E0;
  dword_1340E4 = 1;
  dword_13411C = 22;
  dword_1340F4 = (int)sub_AFC40;
  dword_134120 = 732;
  dword_1340F8 = (int)sub_AF750;
  dword_134104 = (int)sub_AEDA4;
  dword_134154 = (int)sub_AEDF8;
  dword_134158 = (int)sub_AF588;
  dword_13417C = (int)sub_AEEDC;
  dword_134160 = (int)sub_AEE0C;
  dword_134144 = (int)sub_AF6A4;
  dword_134148 = (int)sub_AF65C;
  dword_134108 = (int)sub_AEDB0;
  dword_134164 = (int)sub_AF530;
  dword_134168 = (int)sub_AEE20;
  dword_13416C = (int)sub_AEE2C;
  dword_134170 = (int)sub_AEE38;
  return result;
}
