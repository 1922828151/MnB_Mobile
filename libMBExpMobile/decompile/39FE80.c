/*
 * func-name: sub_39FE80
 * func-address: 0x39fe80
 * export-type: decompile
 * callers: none
 * callees: 0x518a4
 */

int __fastcall sub_39FE80(int a1, wint_t c, int a3)
{
  int result; // r0

  if ( c <= 0x7F && *(_BYTE *)(a1 + 12) )
    return *(unsigned __int8 *)(a1 + c + 13);
  result = wctob(c);
  if ( result == -1 )
    return a3;
  else
    return (unsigned __int8)result;
}
