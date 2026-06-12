/*
 * func-name: sub_1AD78
 * func-address: 0x1ad78
 * export-type: decompile
 * callers: none
 * callees: 0x31964
 */

int __fastcall sub_1AD78(int a1, int a2)
{
  int v4; // r2
  int v5; // r1

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a2 + 8);
  if ( (v4 & 0x10) == 0 )
  {
    if ( (v4 & 0x20) != 0 )
    {
      v5 = 1;
      return sub_31964(*(_DWORD *)(a1 + 8) + 22796, v5, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), a2, 0);
    }
    if ( (v4 & 0x40) != 0 )
    {
      v5 = 2;
      return sub_31964(*(_DWORD *)(a1 + 8) + 22796, v5, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), a2, 0);
    }
    if ( (v4 & 0x80) != 0 )
    {
      v5 = 3;
      return sub_31964(*(_DWORD *)(a1 + 8) + 22796, v5, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), a2, 0);
    }
  }
  v5 = 0;
  return sub_31964(*(_DWORD *)(a1 + 8) + 22796, v5, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), a2, 0);
}
