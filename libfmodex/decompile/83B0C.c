/*
 * func-name: sub_83B0C
 * func-address: 0x83b0c
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938, 0xaa1a8
 */

void *sub_83B0C()
{
  void *result; // r0

  memset(&unk_1196F4, 0, 0x8Cu);
  sub_AA1A8(&unk_1196F4, "FMOD IT Echo");
  dword_119724 = (int)sub_83518;
  dword_119734 = (int)&unk_F8438;
  result = &unk_1196F4;
  dword_119778 = (int)sub_8327C;
  dword_119714 = (int)&stru_10100;
  dword_11971C = (int)sub_8324C;
  dword_119760 = 15;
  dword_119720 = (int)sub_834C4;
  dword_119768 = 0;
  dword_119728 = (int)sub_83AF0;
  dword_119730 = 5;
  dword_119738 = (int)sub_83744;
  dword_11973C = (int)sub_83428;
  dword_119764 = 368;
  return result;
}
