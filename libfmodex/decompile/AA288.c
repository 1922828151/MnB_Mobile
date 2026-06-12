/*
 * func-name: sub_AA288
 * func-address: 0xaa288
 * export-type: decompile
 * callers: 0x6bf1c, 0x6c218, 0x6c434
 * callees: none
 */

_BYTE *__fastcall sub_AA288(_BYTE *result)
{
  char v1; // r3
  _BYTE *v2; // r2
  unsigned __int8 v3; // r1
  char v4; // r3
  int v5; // t1

  v1 = *result;
  if ( *result )
  {
    v2 = result;
    do
    {
      v3 = v1 - 97;
      v4 = v1 - 32;
      if ( v3 <= 0x19u )
        *v2 = v4;
      v5 = (unsigned __int8)*++v2;
      v1 = v5;
    }
    while ( v5 );
  }
  return result;
}
