/*
 * func-name: sub_81504
 * func-address: 0x81504
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_81504()
{
  void *result; // r0

  memset(&unk_119550, 0, 0x8Cu);
  sub_AA1A8(&unk_119550, "FMOD Flange");
  dword_119580 = (int)sub_81260;
  dword_119590 = (int)&unk_F82E0;
  result = &unk_119550;
  dword_1195D4 = (int)sub_80C14;
  dword_119570 = (int)&stru_10100;
  dword_119578 = (int)sub_814F8;
  dword_1195BC = 7;
  dword_11957C = (int)sub_812BC;
  dword_1195C4 = 0;
  dword_119584 = (int)sub_811E4;
  dword_11958C = 4;
  dword_119594 = (int)sub_80BE4;
  dword_119598 = (int)sub_80D40;
  dword_1195C0 = 33136;
  return result;
}
