/*
 * func-name: sub_353C10
 * func-address: 0x353c10
 * export-type: decompile
 * callers: 0x51ec0, 0x51f14, 0x51f68, 0x51fbc, 0x52010, 0x52064, 0x520b8, 0x5210c, 0x52160, 0x521b4, 0x52208, 0x5225c, 0x522b0, 0x52304, 0x52358, 0x523ac, 0x52400, 0x52454, 0x524a8, 0x524fc, 0x52550, 0x525a4, 0x525f8, 0x5264c, 0x526a0, 0x526f4, 0x52764, 0x527b8, 0x5280c, 0x52860, 0x528b4, 0x52908, 0x5295c, 0x529b0, 0x52a04, 0x52a54, 0x52aa8, 0x52b2c, 0x52b80, 0x52bd4, 0x52c28, 0x52c7c, 0x52cd0, 0x52d24, 0x52db4, 0x52e08, 0x52e5c, 0x52eb0, 0x52f04, 0x52f90, 0x52fe4, 0x53038, 0x5308c, 0x530e0, 0x53134, 0x53188, 0x531dc, 0x53230, 0x53284, 0x532d8, 0x5332c, 0x53380, 0x533d4, 0x5347c, 0x535b4, 0x53608, 0x5365c, 0x536b0, 0x53704, 0x53758, 0x537ac, 0x53800, 0x53854, 0x538a8, 0x5392c, 0x53980, 0x539d4, 0x53a28, 0x53a7c, 0x53ad0, 0x53b24, 0x53b78, 0x53bcc, 0x53c20, 0x53c74, 0x53cc8, 0x53d1c, 0x53d70, 0x53dc4, 0x54060, 0x354328
 * callees: 0x3532d8, 0x353950, 0x377eac, 0x38394c
 */

int __fastcall sub_353C10(int result)
{
  int v1; // r11
  unsigned int v2; // r8
  unsigned int v3; // r2

  v1 = result;
  __dmb(0xFu);
  do
    v2 = __ldrex(&dword_2788878);
  while ( __strex(v2 + 1, &dword_2788878) );
  __dmb(0xFu);
  if ( !v2 )
  {
    byte_3D94A0 = 1;
    dword_27879A4 = 0;
    dword_278799C = (int)off_3D6230;
    unk_27879A0 = 0;
    dword_27879A8 = 0;
    dword_27879AC = 0;
    dword_27879B0 = 0;
    dword_27879B4 = 0;
    sub_377EAC(&unk_27879B8);
    dword_278799C = (int)off_3D69C0;
    dword_27879C0 = -1;
    dword_27879BC = (int)&_sF[84];
    dword_2787858 = (int)off_3D6230;
    *(_DWORD *)algn_278785C = 0;
    dword_2787860 = 0;
    dword_2787864 = 0;
    dword_2787868 = 0;
    dword_278786C = 0;
    dword_2787870 = 0;
    sub_377EAC(algn_2787874);
    dword_2787878 = (int)_sF;
    dword_2787858 = (int)off_3D69C0;
    dword_278787C = -1;
    dword_27876AC = (int)off_3D6230;
    unk_27876B0 = 0;
    dword_27876B4 = 0;
    dword_27876B8 = 0;
    dword_27876BC = 0;
    dword_27876C0 = 0;
    dword_27876C4 = 0;
    sub_377EAC(&unk_27876C8);
    dword_27876AC = (int)off_3D69C0;
    dword_27876D0 = -1;
    dword_27876CC = (int)&_sF[168];
    sub_38394C(&dword_278773C[1]);
    dword_27877B0 = 0;
    byte_27877B4 = 0;
    byte_27877B5 = 0;
    dword_27877B8 = 0;
    dword_27877BC = 0;
    dword_27877C0 = 0;
    dword_27877C4 = 0;
    dword_278773C[0] = off_3D61AC;
    dword_278773C[1] = off_3D61C0;
    sub_3532D8((int)&dword_278773C[1], (int)&dword_278799C);
    sub_38394C(&dword_27877D0);
    dword_2787840 = 0;
    byte_2787844 = 0;
    byte_2787845 = 0;
    dword_2787848 = 0;
    dword_278784C = 0;
    dword_2787850 = 0;
    dword_2787854 = 0;
    dword_27877CC = 0;
    dword_27877D0 = (int)off_3D6130;
    dword_27877C8 = (int)off_3D611C;
    sub_3532D8((int)&dword_27877D0, (int)&dword_2787858);
    sub_38394C(dword_278720C);
    unk_2787208 = off_3D61AC;
    dword_278720C[0] = off_3D61C0;
    dword_278727C = 0;
    byte_2787280 = 0;
    byte_2787281 = 0;
    dword_2787284 = 0;
    dword_2787288 = 0;
    dword_278728C = 0;
    dword_2787290 = 0;
    sub_3532D8((int)dword_278720C, (int)&dword_27876AC);
    sub_38394C(dword_2787884);
    unk_2787880 = off_3D61AC;
    dword_2787884[0] = off_3D61C0;
    dword_27878F4 = 0;
    byte_27878F8 = 0;
    byte_27878F9 = 0;
    dword_27878FC = 0;
    dword_2787900 = 0;
    dword_2787904 = 0;
    dword_2787908 = 0;
    sub_3532D8((int)dword_2787884, (int)&dword_27876AC);
    dword_278727C = (int)dword_278773C;
    dword_2787840 = (int)dword_278773C;
    dword_2787218 |= 0x2000u;
    dword_2787590 = 0;
    dword_2787588 = (int)off_3D6270;
    *(_DWORD *)algn_278758C = 0;
    dword_2787594 = 0;
    dword_2787598 = 0;
    dword_278759C = 0;
    dword_27875A0 = 0;
    sub_377EAC(algn_27875A4);
    dword_27875A8 = (int)&_sF[84];
    dword_27875AC = -1;
    dword_2787588 = (int)off_3D6A00;
    dword_27871E0 = (int)off_3D6270;
    *(_DWORD *)algn_27871E4 = 0;
    dword_27871E8 = 0;
    dword_27871EC = 0;
    dword_27871F0 = 0;
    dword_27871F4 = 0;
    dword_27871F8 = 0;
    sub_377EAC(algn_27871FC);
    dword_27871E0 = (int)off_3D6A00;
    dword_2787200 = (int)_sF;
    dword_2787204 = -1;
    dword_2787294 = (int)off_3D6270;
    unk_2787298 = 0;
    dword_278729C = 0;
    dword_27872A0 = 0;
    dword_27872A4 = 0;
    dword_27872A8 = 0;
    dword_27872AC = 0;
    sub_377EAC(&unk_27872B0);
    dword_27872B8 = -1;
    dword_2787294 = (int)off_3D6A00;
    dword_27872B4 = (int)&_sF[168];
    sub_38394C(&dword_27872BC[1]);
    dword_2787330 = 0;
    dword_2787334 = 0;
    byte_2787338 = 0;
    dword_278733C = 0;
    dword_2787340 = 0;
    dword_2787344 = 0;
    dword_2787348 = 0;
    dword_27872BC[0] = off_3D61DC;
    dword_27872BC[1] = off_3D61F0;
    sub_353950((int)&dword_27872BC[1], (int)&dword_2787588);
    sub_38394C(&dword_2787620);
    dword_2787690 = 0;
    dword_2787694 = 0;
    byte_2787698 = 0;
    dword_278769C = 0;
    dword_27876A0 = 0;
    dword_27876A4 = 0;
    dword_27876A8 = 0;
    dword_278761C = 0;
    dword_2787620 = (int)off_3D6160;
    dword_2787618 = (int)off_3D614C;
    sub_353950((int)&dword_2787620, (int)&dword_27871E0);
    sub_38394C(dword_2787910);
    unk_278790C = off_3D61DC;
    dword_2787910[0] = off_3D61F0;
    dword_2787980 = 0;
    dword_2787984 = 0;
    byte_2787988 = 0;
    dword_278798C = 0;
    dword_2787990 = 0;
    dword_2787994 = 0;
    dword_2787998 = 0;
    sub_353950((int)dword_2787910, (int)&dword_2787294);
    sub_38394C(dword_2787490);
    unk_278748C = off_3D61DC;
    dword_2787490[0] = off_3D61F0;
    dword_2787500 = 0;
    dword_2787504 = 0;
    byte_2787508 = 0;
    dword_278750C = 0;
    dword_2787510 = 0;
    dword_2787514 = 0;
    dword_2787518 = 0;
    sub_353950((int)dword_2787490, (int)&dword_2787294);
    dword_2787690 = (int)dword_27872BC;
    dword_2787980 = (int)dword_27872BC;
    dword_278791C |= 0x2000u;
    __dmb(0xFu);
    do
      v3 = __ldrex(&dword_2788878);
    while ( __strex(v3 + 1, &dword_2788878) );
    result = v1;
    __dmb(0xFu);
  }
  return result;
}
