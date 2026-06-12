/*
 * func-name: sub_387FAC
 * func-address: 0x387fac
 * export-type: decompile
 * callers: 0x1d2558, 0x35ef84, 0x35fb38, 0x3609b0, 0x36133c, 0x361538, 0x361734, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20, 0x3665a0, 0x36ae2c, 0x36b42c, 0x36f450, 0x36ffe8, 0x370e4c, 0x371794, 0x37197c, 0x371b64, 0x371d4c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24, 0x375d30, 0x388034, 0x388064, 0x388114, 0x3881ec, 0x388370, 0x388484, 0x3884f8, 0x388718, 0x3887b0, 0x39e0b0, 0x39e440
 * callees: 0x3873d0, 0x387f28
 */

void __fastcall sub_387FAC(int *a1, unsigned int a2)
{
  int v3; // r3
  unsigned int v4; // r2
  int v5; // r3
  unsigned int v6; // t1
  int v7; // r2
  _BYTE *v8; // r6
  unsigned int *v9; // r0
  char v10; // [sp+4h] [bp-14h] BYREF

  v3 = *a1;
  if ( a2 != *(_DWORD *)(*a1 - 8) || *(int *)(v3 - 4) > 0 )
  {
    v6 = *(_DWORD *)(v3 - 12);
    v5 = v3 - 12;
    v4 = v6;
    if ( a2 < v6 )
      v7 = 0;
    else
      v7 = a2 - v4;
    v8 = sub_387F28(v5, (int)&v10, v7);
    v9 = (unsigned int *)(*a1 - 12);
    if ( v9 != (unsigned int *)&dword_2788890 )
      sub_3873D0(v9);
    *a1 = (int)v8;
  }
}
