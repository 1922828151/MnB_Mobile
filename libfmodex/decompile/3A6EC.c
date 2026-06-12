/*
 * func-name: sub_3A6EC
 * func-address: 0x3a6ec
 * export-type: decompile
 * callers: 0x24990
 * callees: none
 */

int __fastcall sub_3A6EC(int result, int *a2)
{
  int v2; // r4
  int v3; // r3
  int v4; // r3

  if ( a2 )
    *a2 = 0;
  v2 = *_data_start;
  v3 = *(_DWORD *)(*_data_start + 4);
  if ( v3 )
    v3 -= 4;
  if ( v3 == v2 )
    return 37;
  while ( *(_DWORD *)(v3 + 22136) != result )
  {
    v4 = *(_DWORD *)(v3 + 4);
    if ( v4 )
    {
      v3 = v4 - 4;
    }
    else
    {
      if ( result == 20 )
      {
        v3 = 0;
        break;
      }
      v3 = 65789;
    }
    if ( v3 == v2 )
      return 37;
  }
  if ( a2 )
    *a2 = v3;
  else
    result = 0;
  if ( a2 )
    return 0;
  return result;
}
