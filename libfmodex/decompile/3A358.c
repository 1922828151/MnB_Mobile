/*
 * func-name: sub_3A358
 * func-address: 0x3a358
 * export-type: decompile
 * callers: 0x269cc, 0x26edc
 * callees: none
 */

int __fastcall sub_3A358(int a1, int a2)
{
  int v2; // r2
  int v3; // r12
  int v4; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 8);
  if ( !v2 )
    return 0;
  v3 = *(_DWORD *)(a1 + 12);
  if ( v3 <= 0 )
    return 0;
  if ( *(_DWORD *)(v2 + 4) != a2 )
  {
    v4 = 0;
    do
    {
      ++v4;
      v2 += 8;
      if ( v4 == v3 )
        return 0;
    }
    while ( *(_DWORD *)(v2 + 4) != a2 );
  }
  result = 0;
  *(_BYTE *)v2 = 0;
  return result;
}
