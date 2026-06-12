/*
 * func-name: sub_47B84
 * func-address: 0x47b84
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

_DWORD *sub_47B84()
{
  _DWORD *result; // r0

  if ( (dword_105680 & 1) == 0 )
  {
    dword_105680 = 1;
    dword_105250 = -1;
    dword_105248 = (int)&dword_105244;
    dword_10524C = 0;
    dword_105244 = (int)&dword_105244;
  }
  memset(dword_105214, 0, 0x84u);
  dword_105228 = (int)sub_4882C;
  result = dword_105214;
  dword_105234 = (int)sub_4B30C;
  dword_105214[0] = "FMOD FSB 5 Codec";
  dword_105214[1] = &stru_10100;
  dword_10526C = (int)sub_47B2C;
  dword_105224 = (int)sub_4AEC8;
  dword_10522C = (int)sub_49B98;
  dword_105294 = (int)sub_48458;
  dword_105220 = 10;
  dword_105238 = (int)sub_491D8;
  dword_105284 = (int)sub_47F80;
  dword_10523C = (int)sub_490DC;
  dword_105254 = 7;
  dword_105240 = (int)sub_48FFC;
  dword_105268 = (int)sub_48388;
  dword_105290 = (int)sub_47B38;
  dword_105258 = 400;
  return result;
}
