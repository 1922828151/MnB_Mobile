/*
 * func-name: sub_354328
 * func-address: 0x354328
 * export-type: decompile
 * callers: none
 * callees: 0x352fc0, 0x3536d0, 0x353c10, 0x354268, 0x37646c, 0x39cc74, 0x39ce78
 */

int __fastcall sub_354328(unsigned __int8 a1)
{
  int v1; // r5
  _BYTE v3[36]; // [sp+4h] [bp-24h] BYREF

  v1 = (unsigned __int8)byte_3D94A0;
  if ( ((unsigned __int8)byte_3D94A0 & (a1 ^ 1)) == 0 )
    return (unsigned __int8)byte_3D94A0;
  sub_353C10((int)v3);
  byte_3D94A0 = 0;
  dword_278799C = (int)off_3D6230;
  sub_37646C(&unk_27879B8);
  dword_2787858 = (int)off_3D6230;
  sub_37646C(algn_2787874);
  dword_27876AC = (int)off_3D6230;
  sub_37646C(&unk_27876C8);
  dword_2787588 = (int)off_3D6270;
  sub_37646C(algn_27875A4);
  dword_27871E0 = (int)off_3D6270;
  sub_37646C(algn_27871FC);
  dword_2787294 = (int)off_3D6270;
  sub_37646C(&unk_27872B0);
  sub_39CC74(&unk_27873B8, &_sF[84], 16, 1024);
  sub_39CC74(&unk_27876D4, _sF, 8, 1024);
  sub_39CC74(&unk_27875B0, &_sF[168], 16, 1024);
  sub_352FC0(&dword_278773C[1], (int)&unk_27873B8);
  sub_352FC0(dword_27877D0, (int)&unk_27876D4);
  sub_352FC0(dword_278720C, (int)&unk_27875B0);
  sub_352FC0(dword_2787884, (int)&unk_27875B0);
  sub_39CE78(&unk_278751C, &_sF[84], 16, 1024);
  sub_39CE78(&unk_278734C, _sF, 8, 1024);
  sub_39CE78(&unk_2787420, &_sF[168], 16, 1024);
  sub_3536D0(&dword_27872BC[1], (int)&unk_278751C);
  sub_3536D0(dword_2787620, (int)&unk_278734C);
  sub_3536D0(dword_2787910, (int)&unk_2787420);
  sub_3536D0(dword_2787490, (int)&unk_2787420);
  sub_354268((int)v3);
  return v1;
}
