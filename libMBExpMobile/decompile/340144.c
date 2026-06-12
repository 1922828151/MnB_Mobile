/*
 * func-name: sub_340144
 * func-address: 0x340144
 * export-type: decompile
 * callers: 0x340ac8, 0x342452, 0x34319c
 * callees: none
 */

bool __fastcall sub_340144(int a1, int a2)
{
  int v2; // r3
  int v3; // r3

  v2 = *(_DWORD *)(a1 + 496);
  if ( v2 == 2 )
    return 1;
  if ( v2 != 1 )
  {
    v3 = *(_DWORD *)(a2 + 280);
    if ( v3 != 11 )
    {
      if ( v3 != 10 )
        return *(_DWORD *)(a1 + 34184) != 10;
      return 0;
    }
    return 1;
  }
  return 0;
}
