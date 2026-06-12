/*
 * func-name: sub_AA69C
 * func-address: 0xaa69c
 * export-type: decompile
 * callers: 0x36e74, 0x44910, 0x473a0, 0xa5a70, 0xa7fec
 * callees: none
 */

int __fastcall sub_AA69C(int result, int a2, int a3)
{
  int v3; // r3
  int v5; // r12

  v3 = 0;
  do
  {
    if ( a3-- == 0 )
      break;
    v5 = *(unsigned __int16 *)(a2 + v3);
    *(_WORD *)(result + v3) = v5;
    v3 += 2;
  }
  while ( v5 );
  return result;
}
