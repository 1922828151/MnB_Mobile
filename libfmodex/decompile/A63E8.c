/*
 * func-name: sub_A63E8
 * func-address: 0xa63e8
 * export-type: decompile
 * callers: none
 * callees: 0xadf70
 */

int __fastcall sub_A63E8(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 452);
  if ( result )
  {
    result = sub_ADF70();
    *(_DWORD *)(a1 + 452) = 0;
  }
  return result;
}
