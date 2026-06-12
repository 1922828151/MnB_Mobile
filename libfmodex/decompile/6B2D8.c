/*
 * func-name: sub_6B2D8
 * func-address: 0x6b2d8
 * export-type: decompile
 * callers: 0x6b3ac, 0x6b43c, 0x6b4e0, 0x6bbf8
 * callees: 0xa483c, 0xa596c
 */

bool __fastcall sub_6B2D8(int a1, int a2)
{
  char v4; // [sp+7h] [bp-9h] BYREF

  if ( a2 == 10 )
    return 1;
  if ( a2 != 13 )
    return 0;
  sub_A596C(*(_DWORD *)(a1 + 272), &v4);
  sub_A483C(*(_DWORD *)(a1 + 272), -1, 1);
  return v4 != 10;
}
