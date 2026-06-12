/*
 * func-name: sub_2D6AC
 * func-address: 0x2d6ac
 * export-type: decompile
 * callers: 0x2dcf8, 0x3e448, 0x3e530, 0x3e714
 * callees: none
 */

int __fastcall sub_2D6AC(int a1, int a2, int *a3)
{
  int v4; // r3
  int v5; // r0
  int v6; // r3

  if ( !a3 )
    return 37;
  v4 = *(_DWORD *)(a1 + 584);
  v5 = a1 + 532;
  *a3 = 0;
  if ( v4 )
    v4 -= 52;
  if ( v4 == v5 )
    return 66;
  while ( *(_DWORD *)(v4 + 76) != a2 )
  {
    v6 = *(_DWORD *)(v4 + 52);
    if ( v6 )
    {
      v4 = v6 - 52;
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
      v4 = 1879048141;
    }
    if ( v4 == v5 )
      return 66;
  }
  *a3 = v4;
  return 0;
}
