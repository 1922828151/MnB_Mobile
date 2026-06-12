/*
 * func-name: sub_A57AC
 * func-address: 0xa57ac
 * export-type: decompile
 * callers: 0x57514, 0x601d4
 * callees: 0xa52b0
 */

int __fastcall sub_A57AC(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+8h] [bp-10h] BYREF
  int v5; // [sp+Ch] [bp-Ch] BYREF

  result = sub_A52B0(a1, (char *)&v4, 4u, 1, &v5);
  if ( a2 )
    *a2 = v4;
  return result;
}
