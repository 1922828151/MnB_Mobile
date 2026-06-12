/*
 * func-name: sub_39B614
 * func-address: 0x39b614
 * export-type: decompile
 * callers: none
 * callees: 0x519f4
 */

int __fastcall sub_39B614(int a1, int wc)
{
  int result; // r0

  if ( wc == -1 )
  {
    result = *(_DWORD *)(a1 + 36);
    if ( result == -1 )
      goto LABEL_5;
  }
  else
  {
    result = wc;
  }
  result = ungetwc(result, *(__FILE **)(a1 + 32));
LABEL_5:
  *(_DWORD *)(a1 + 36) = -1;
  return result;
}
