/*
 * func-name: sub_18E24
 * func-address: 0x18e24
 * export-type: decompile
 * callers: none
 * callees: 0x31964
 */

int __fastcall sub_18E24(int a1, int a2)
{
  int v4; // r2
  int v5; // r1
  int v6; // r1

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a1 + 20);
  if ( !v4 )
    return 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( (v5 & 0x20) != 0 )
  {
    v6 = 1;
  }
  else if ( (v5 & 0x40) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = v5 & 0x80;
    if ( v6 )
      v6 = 3;
  }
  return sub_31964(*(_DWORD *)(a1 + 8) + 22796, v6, *(_DWORD *)(v4 + 52), a2, 0);
}
