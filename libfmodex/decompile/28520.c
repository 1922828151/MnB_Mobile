/*
 * func-name: sub_28520
 * func-address: 0x28520
 * export-type: decompile
 * callers: 0x9fd94, 0x9fddc, 0x9fe0c, 0x9fe3c, 0x9fe74, 0x9fea4, 0x9fed4, 0x9ff04, 0x9ff34, 0x9ff6c, 0x9ffa4, 0x9ffd4, 0xa0004, 0xa004c, 0xa0094, 0xa00d4, 0xa0114, 0xa014c, 0xa0184, 0xa01b4, 0xa020c
 * callees: none
 */

int __fastcall sub_28520(int result, int *a2)
{
  int v2; // r3

  v2 = result;
  if ( !a2 )
    return 37;
  if ( result )
    *a2 = result;
  else
    result = 36;
  if ( v2 )
    return 0;
  return result;
}
