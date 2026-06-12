/*
 * func-name: sub_AB8C0
 * func-address: 0xab8c0
 * export-type: decompile
 * callers: 0x3ef1c, 0x40b4c, 0xaf5f4
 * callees: 0xaa8ec
 */

int __fastcall sub_AB8C0(int a1)
{
  int result; // r0

  result = sub_AA8EC(a1 + 336);
  if ( !result )
  {
    if ( *(_DWORD *)(a1 + 644) )
      return sub_ADA98(*(_DWORD *)(a1 + 644));
  }
  return result;
}
