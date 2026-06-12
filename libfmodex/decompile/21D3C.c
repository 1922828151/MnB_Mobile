/*
 * func-name: sub_21D3C
 * func-address: 0x21d3c
 * export-type: decompile
 * callers: 0x26c50, 0x9e220
 * callees: none
 */

int __fastcall sub_21D3C(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  bool v4; // zf
  int v5; // r12
  int v6; // r4
  int v8; // r5
  int v9; // r0

  v4 = a3 == 0;
  if ( a3 )
    v4 = a4 == 0;
  if ( v4 )
    return 37;
  v5 = 0;
  if ( a2 < 0 )
    return 37;
  v6 = a1[16];
  if ( a2 >= *(_DWORD *)(v6 + 1384) )
    return 37;
  if ( !a1[18] )
    return 36;
  v8 = a1[86];
  if ( v8 )
  {
    if ( a4 > 0 )
    {
      do
      {
        v9 = v5 + *(_DWORD *)(v6 + 1380) * a2;
        ++v5;
        *a3++ = *(_DWORD *)(v8 + 4 * v9);
      }
      while ( v5 != a4 );
    }
    return 0;
  }
  if ( a4 <= 0 )
    return 0;
  do
  {
    ++v8;
    *a3++ = 0;
  }
  while ( v8 != a4 );
  return 0;
}
