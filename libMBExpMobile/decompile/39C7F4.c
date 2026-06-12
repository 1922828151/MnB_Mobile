/*
 * func-name: sub_39C7F4
 * func-address: 0x39c7f4
 * export-type: decompile
 * callers: 0x352fdc, 0x353050, 0x353118, 0x353380, 0x3664b4, 0x366770, 0x368f0c, 0x369564, 0x369be4, 0x36a354, 0x36ba2c, 0x36bca4, 0x36d154, 0x36d47c, 0x370ca8, 0x378468, 0x378fb4, 0x379200, 0x37a0dc, 0x37ee48, 0x37eec8, 0x37efe8, 0x39b738
 * callees: 0x519d0
 */

int __fastcall sub_39C7F4(_BYTE *a1)
{
  int i; // r4
  int result; // r0
  _BYTE v4[256]; // [sp+0h] [bp-118h] BYREF
  char v5; // [sp+100h] [bp-18h] BYREF

  for ( i = 0; i != 256; ++i )
    v4[i] = i;
  (*(void (__fastcall **)(_BYTE *, _BYTE *, char *, _BYTE *))(*(_DWORD *)a1 + 28))(a1, v4, &v5, a1 + 29);
  a1[28] = 1;
  result = memcmp(v4, a1 + 29, 0x100u);
  if ( result )
    a1[28] = 2;
  return result;
}
