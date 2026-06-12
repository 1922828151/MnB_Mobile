/*
 * func-name: sub_AE804
 * func-address: 0xae804
 * export-type: decompile
 * callers: 0xaea38
 * callees: 0xae7d4
 */

int __fastcall sub_AE804(int a1, _DWORD *a2)
{
  int v2; // r4
  int result; // r0

  v2 = a1;
  if ( a1 )
    v2 = a1 - 28;
  if ( a2 )
  {
    if ( *(_BYTE *)(v2 + 336) )
    {
      return 0;
    }
    else
    {
      result = sub_AE7D4(v2, a2);
      if ( !result )
        *(_BYTE *)(v2 + 336) = 1;
    }
  }
  else
  {
    result = sub_AE7D4(v2, 0);
    if ( !result )
      *(_BYTE *)(v2 + 336) = 0;
  }
  return result;
}
