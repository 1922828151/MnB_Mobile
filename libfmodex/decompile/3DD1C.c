/*
 * func-name: sub_3DD1C
 * func-address: 0x3dd1c
 * export-type: decompile
 * callers: 0xa4210
 * callees: 0x2e20c, 0xaa180, 0xaa1c4
 */

int __fastcall sub_3DD1C(int a1, int a2)
{
  int result; // r0

  if ( sub_AA180(a2) > 255 )
    return 37;
  sub_AA1C4(a1 + 21692, a2, 256);
  result = *(_DWORD *)(a1 + 21688);
  if ( result )
  {
    sub_2E20C(result, a1 + 21692);
    return 0;
  }
  return result;
}
