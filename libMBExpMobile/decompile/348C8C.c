/*
 * func-name: sub_348C8C
 * func-address: 0x348c8c
 * export-type: decompile
 * callers: 0x348d80
 * callees: none
 */

int __fastcall sub_348C8C(unsigned __int8 *a1, _DWORD *a2)
{
  int v2; // r2
  unsigned __int8 *v3; // r3
  int result; // r0
  int v5; // r0

  v2 = *a1;
  v3 = a1;
  if ( (unsigned int)(v2 - 48) > 9 )
    return 0;
  result = 0;
  do
  {
    ++v3;
    v5 = 10 * result + v2;
    v2 = *v3;
    result = v5 - 48;
  }
  while ( (unsigned int)(v2 - 48) <= 9 );
  if ( result )
  {
    if ( v2 == 36 )
    {
      *a2 = v3 + 1;
      return result;
    }
    return 0;
  }
  return result;
}
