/*
 * func-name: sub_862E0
 * func-address: 0x862e0
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_862E0()
{
  void *result; // r0

  memset(&unk_11980C, 0, 0x8Cu);
  sub_AA1A8(&unk_11980C, "FMOD Lowpass Simple");
  dword_119840 = (int)sub_862C4;
  dword_119850 = (int)sub_859F0;
  result = &unk_11980C;
  dword_119890 = (int)sub_85A08;
  dword_11982C = (int)&stru_10100;
  dword_119834 = (int)sub_859D8;
  dword_119878 = 18;
  dword_11983C = (int)sub_859E4;
  dword_119880 = 0;
  dword_11984C = (int)&unk_F8594;
  dword_119848 = 1;
  dword_119854 = (int)sub_85A74;
  dword_11987C = 436;
  return result;
}
