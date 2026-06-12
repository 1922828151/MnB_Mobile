/*
 * func-name: sub_39B4E0
 * func-address: 0x39b4e0
 * export-type: decompile
 * callers: none
 * callees: 0x51958
 */

int __fastcall sub_39B4E0(int a1, int c)
{
  int result; // r0

  if ( c == -1 )
  {
    result = *(_DWORD *)(a1 + 36);
    if ( result == -1 )
      goto LABEL_5;
  }
  else
  {
    result = c;
  }
  result = ungetc(result, *(FILE **)(a1 + 32));
LABEL_5:
  *(_DWORD *)(a1 + 36) = -1;
  return result;
}
