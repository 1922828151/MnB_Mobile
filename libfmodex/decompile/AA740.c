/*
 * func-name: sub_AA740
 * func-address: 0xaa740
 * export-type: decompile
 * callers: 0x44910, 0xa5a70, 0xa7fec
 * callees: none
 */

_BYTE *__fastcall sub_AA740(_BYTE *result)
{
  char v1; // r3
  _BYTE *v2; // r2
  _BYTE *v3; // r1
  int v4; // t1

  if ( result )
  {
    v1 = *result;
    if ( *result )
    {
      v3 = result;
      v2 = result;
      do
      {
        *v2++ = v1;
        v4 = (unsigned __int8)v3[2];
        v3 += 2;
        v1 = v4;
      }
      while ( v4 );
    }
    else
    {
      v2 = result;
    }
    *v2 = 0;
  }
  return result;
}
