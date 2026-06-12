/*
 * func-name: sub_7CB10
 * func-address: 0x7cb10
 * export-type: decompile
 * callers: 0x7cb30
 * callees: none
 */

int __fastcall sub_7CB10(int a1, unsigned int a2, int a3)
{
  if ( a2 == 16 )
  {
    *(_DWORD *)(a1 + 300) = a3;
  }
  else if ( a2 <= 0xF )
  {
    *(_DWORD *)(a1 + 4 * (a2 + 92)) = a3;
  }
  return 0;
}
