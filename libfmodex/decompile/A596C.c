/*
 * func-name: sub_A596C
 * func-address: 0xa596c
 * export-type: decompile
 * callers: 0x57514, 0x601d4, 0x6b2d8, 0x6b32c, 0x6b3ac, 0x6b43c, 0x6b4e0, 0x6b65c, 0x6bbf8, 0x6efa4
 * callees: 0xa52b0
 */

int __fastcall sub_A596C(int a1, _BYTE *a2)
{
  int result; // r0
  int v4; // [sp+8h] [bp-10h] BYREF
  char v5; // [sp+Fh] [bp-9h] BYREF

  result = sub_A52B0(a1, &v5, 1u, 1, &v4);
  if ( a2 )
    *a2 = v5;
  return result;
}
