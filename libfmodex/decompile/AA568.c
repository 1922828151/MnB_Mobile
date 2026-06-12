/*
 * func-name: sub_AA568
 * func-address: 0xaa568
 * export-type: decompile
 * callers: 0xa7150
 * callees: none
 */

_BYTE *__fastcall sub_AA568(_BYTE *result)
{
  int v1; // r3
  bool v2; // zf
  int v3; // t1

  v1 = (unsigned __int8)*result;
  if ( *result )
  {
    do
    {
      v2 = v1 == 32;
      if ( v1 != 32 )
        v2 = v1 == 9;
      if ( !v2 && v1 != 10 )
        break;
      v3 = (unsigned __int8)*++result;
      v1 = v3;
    }
    while ( v3 );
  }
  return result;
}
