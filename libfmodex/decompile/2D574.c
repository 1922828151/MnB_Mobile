/*
 * func-name: sub_2D574
 * func-address: 0x2d574
 * export-type: decompile
 * callers: 0x2dcf8, 0x3e530, 0x44910, 0x7959c
 * callees: none
 */

int __fastcall sub_2D574(int a1, int a2, int *a3)
{
  int v4; // r3
  int v5; // r0
  int v6; // r3

  if ( !a3 )
    return 37;
  v4 = *(_DWORD *)(a1 + 448);
  v5 = a1 + 400;
  *a3 = 0;
  if ( v4 )
    v4 -= 48;
  if ( v4 == v5 )
    return 66;
  while ( *(_DWORD *)(v4 + 76) != a2 )
  {
    v6 = *(_DWORD *)(v4 + 48);
    if ( v6 )
    {
      v4 = v6 - 48;
    }
    else
    {
      if ( !v5 )
        return 66;
      if ( a2 == 4 )
      {
        v4 = 0;
        break;
      }
      v4 = 1310693;
    }
    if ( v4 == v5 )
      return 66;
  }
  *a3 = v4;
  return 0;
}
