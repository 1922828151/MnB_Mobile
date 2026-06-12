/*
 * func-name: sub_3E4F8
 * func-address: 0x3e4f8
 * export-type: decompile
 * callers: 0xa41a0
 * callees: 0x3ddfc
 */

int __fastcall sub_3E4F8(int a1, int (**a2)())
{
  int result; // r0

  if ( *(_BYTE *)(a1 + 18) )
    return sub_2DCF8(*(_DWORD *)(a1 + 21688), a2);
  result = sub_3DDFC(a1);
  if ( !result )
    return sub_2DCF8(*(_DWORD *)(a1 + 21688), a2);
  return result;
}
