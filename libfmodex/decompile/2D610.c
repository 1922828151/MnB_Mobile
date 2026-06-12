/*
 * func-name: sub_2D610
 * func-address: 0x2d610
 * export-type: decompile
 * callers: 0x2dcf8, 0x31ae8, 0x3ce3c, 0x3d498, 0x3e530
 * callees: none
 */

int __fastcall sub_2D610(int a1, int (**a2)(), _DWORD *a3)
{
  int v4; // r3
  int v5; // r0
  int v6; // r3

  if ( !a3 )
    return 37;
  v4 = *(_DWORD *)(a1 + 352);
  v5 = a1 + 260;
  *a3 = 0;
  if ( v4 )
    v4 -= 92;
  if ( v4 == v5 )
    return 66;
  while ( *(int (***)())(v4 + 124) != a2 )
  {
    v6 = *(_DWORD *)(v4 + 92);
    if ( !v6 )
    {
      if ( !v5 )
        return 66;
      while ( off_F1238 != a2 )
        ;
      v4 = 0;
      break;
    }
    v4 = v6 - 92;
    if ( v4 == v5 )
      return 66;
  }
  *a3 = v4;
  return 0;
}
