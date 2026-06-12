/*
 * func-name: sub_216F8
 * func-address: 0x216f8
 * export-type: decompile
 * callers: 0x208d8, 0x9e50c
 * callees: none
 */

int __fastcall sub_216F8(int result, _DWORD *a2)
{
  int v2; // s15
  int v3; // r2

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(result + 72);
  if ( v3 )
    v2 = *(_DWORD *)(result + 240);
  else
    result = 36;
  if ( v3 )
  {
    result = 0;
    *a2 = v2;
  }
  return result;
}
