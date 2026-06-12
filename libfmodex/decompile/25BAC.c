/*
 * func-name: sub_25BAC
 * func-address: 0x25bac
 * export-type: decompile
 * callers: 0x9e0fc
 * callees: none
 */

int __fastcall sub_25BAC(int a1, unsigned int a2)
{
  if ( a2 > 0x100 )
    return 37;
  *(_DWORD *)(a1 + 148) = a2;
  return sub_25050(a1);
}
