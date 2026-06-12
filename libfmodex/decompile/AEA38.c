/*
 * func-name: sub_AEA38
 * func-address: 0xaea38
 * export-type: decompile
 * callers: 0xae670
 * callees: 0x12938
 */

_DWORD *sub_AEA38()
{
  _DWORD *result; // r0

  if ( (dword_134030 & 1) == 0 )
  {
    dword_134030 = 1;
    dword_134070 = 0;
    dword_13406C = (int)&dword_134068;
    dword_134068 = (int)&dword_134068;
  }
  memset(dword_134034, 0, 0xA4u);
  dword_134090 = (int)sub_AE768;
  result = dword_134034;
  dword_134034[0] = "FMOD Audio Track Output";
  dword_134034[1] = 0x10000;
  dword_134040 = (int)sub_AE754;
  dword_134074 = 21;
  dword_134088 = (int)sub_AEA24;
  dword_134078 = 340;
  dword_13404C = (int)sub_AE77C;
  dword_134050 = (int)sub_AE7B8;
  dword_1340D4 = (int)sub_AE804;
  return result;
}
