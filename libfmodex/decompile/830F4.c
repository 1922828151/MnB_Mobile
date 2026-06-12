/*
 * func-name: sub_830F4
 * func-address: 0x830f4
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_830F4()
{
  void *result; // r0

  memset(&unk_119668, 0, 0x8Cu);
  sub_AA1A8(&unk_119668, "FMOD Highpass Simple");
  dword_11969C = (int)sub_830D8;
  dword_1196AC = (int)sub_827B8;
  result = &unk_119668;
  dword_1196EC = (int)sub_827D0;
  dword_119688 = (int)&stru_10100;
  dword_119690 = (int)sub_827A0;
  dword_1196D4 = 22;
  dword_119698 = (int)sub_827AC;
  dword_1196DC = 0;
  dword_1196A8 = (int)&unk_F8408;
  dword_1196A4 = 1;
  dword_1196B0 = (int)sub_8283C;
  dword_1196D8 = 436;
  return result;
}
