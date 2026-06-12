/*
 * func-name: sub_82168
 * func-address: 0x82168
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_82168()
{
  void *result; // r0

  memset(&unk_1195DC, 0, 0x8Cu);
  sub_AA1A8(&unk_1195DC, "FMOD Highpass");
  dword_119610 = (int)sub_8255C;
  dword_119620 = (int)sub_820AC;
  result = &unk_1195DC;
  dword_119660 = (int)sub_820B8;
  dword_1195FC = (int)&stru_10100;
  dword_119604 = (int)sub_82634;
  dword_119648 = 5;
  dword_11960C = (int)sub_820A0;
  dword_119650 = 0;
  dword_11961C = (int)&unk_F83A0;
  dword_119618 = 2;
  dword_119624 = (int)sub_8215C;
  dword_11964C = 596;
  return result;
}
