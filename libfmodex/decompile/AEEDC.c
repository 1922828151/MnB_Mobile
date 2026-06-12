/*
 * func-name: sub_AEEDC
 * func-address: 0xaeedc
 * export-type: decompile
 * callers: 0xaef30
 * callees: 0xaee6c
 */

int __fastcall sub_AEEDC(int a1, _DWORD *a2)
{
  int v2; // r4
  int result; // r0

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( a2 )
  {
    if ( *(_BYTE *)(v2 + 648) )
    {
      return 0;
    }
    else
    {
      result = sub_AEE6C((int *)v2, a2);
      if ( !result )
        *(_BYTE *)(v2 + 648) = 1;
    }
  }
  else
  {
    result = sub_AEE6C((int *)v2, 0);
    if ( !result )
      *(_BYTE *)(v2 + 648) = 0;
  }
  return result;
}
