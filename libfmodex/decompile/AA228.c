/*
 * func-name: sub_AA228
 * func-address: 0xaa228
 * export-type: decompile
 * callers: 0x3cfdc
 * callees: none
 */

_BYTE *__fastcall sub_AA228(_BYTE *result, int a2, int a3)
{
  _BYTE *v3; // r4
  _BYTE *v4; // r3
  int v6; // r3
  int v7; // r12

  if ( a3 )
  {
    if ( *result )
    {
      v4 = result;
      while ( *++v4 )
        ;
      v3 = v4;
    }
    else
    {
      v3 = result;
    }
    v6 = 0;
    while ( 1 )
    {
      v7 = *(unsigned __int8 *)(a2 + v6++);
      *v3++ = v7;
      if ( !v7 )
        break;
      if ( v6 == a3 )
      {
        *v3 = 0;
        return result;
      }
    }
  }
  return result;
}
