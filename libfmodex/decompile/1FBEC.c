/*
 * func-name: sub_1FBEC
 * func-address: 0x1fbec
 * export-type: decompile
 * callers: 0x9ecf0
 * callees: none
 */

int __fastcall sub_1FBEC(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 64);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
