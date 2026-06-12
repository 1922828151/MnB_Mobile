/*
 * func-name: sub_21F18
 * func-address: 0x21f18
 * export-type: decompile
 * callers: 0x9df68
 * callees: none
 */

int __fastcall sub_21F18(int result, _DWORD *a2)
{
  int v2; // s15

  if ( !*(_DWORD *)(result + 72) )
    return 36;
  if ( a2 )
    v2 = *(_DWORD *)(result + 224);
  else
    result = 37;
  if ( a2 )
  {
    result = 0;
    *a2 = v2;
  }
  return result;
}
