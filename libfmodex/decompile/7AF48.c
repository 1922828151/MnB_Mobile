/*
 * func-name: sub_7AF48
 * func-address: 0x7af48
 * export-type: decompile
 * callers: 0x7a444
 * callees: none
 */

int __fastcall sub_7AF48(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 124);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
