/*
 * func-name: sub_36E74
 * func-address: 0x36e74
 * export-type: decompile
 * callers: none
 * callees: 0xaa1c4, 0xaa69c
 */

int __fastcall sub_36E74(int a1, int a2, int a3)
{
  int v4; // r4

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a1 + 32);
  if ( a3 >= 256 )
    a3 = 256;
  if ( v4 )
  {
    if ( (*(_DWORD *)(a1 + 28) & 0x1000000) != 0 )
      sub_AA69C(a2, v4, a3 / 2);
    else
      sub_AA1C4(a2, v4, a3);
    return 0;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 28) & 0x1000000) != 0 )
      sub_AA69C(a2, "(", a3 / 2);
    else
      sub_AA1C4(a2, "(null)", a3);
    return 0;
  }
}
