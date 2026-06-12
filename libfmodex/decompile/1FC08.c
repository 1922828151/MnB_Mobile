/*
 * func-name: sub_1FC08
 * func-address: 0x1fc08
 * export-type: decompile
 * callers: 0x9ec90
 * callees: none
 */

int __fastcall sub_1FC08(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 88);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}
