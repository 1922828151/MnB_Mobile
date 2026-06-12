/*
 * func-name: sub_AA1E8
 * func-address: 0xaa1e8
 * export-type: decompile
 * callers: 0x3cfdc, 0xa7150
 * callees: none
 */

_BYTE *__fastcall sub_AA1E8(_BYTE *result, int a2)
{
  _BYTE *v2; // r12
  _BYTE *v3; // r3
  int v5; // r3
  int v6; // r2

  if ( *result )
  {
    v3 = result;
    while ( *++v3 )
      ;
    v2 = v3;
  }
  else
  {
    v2 = result;
  }
  v5 = 0;
  do
  {
    v6 = *(unsigned __int8 *)(a2 + v5);
    v2[v5++] = v6;
  }
  while ( v6 );
  return result;
}
