/*
 * func-name: sub_351DF8
 * func-address: 0x351df8
 * export-type: decompile
 * callers: 0x351e3c, 0x3520ac
 * callees: none
 */

char *__fastcall sub_351DF8(char *result, _DWORD *a2)
{
  int v2; // r12
  unsigned int v3; // r3
  char v4; // r2
  char v5; // t1

  v2 = 0;
  v3 = 0;
  do
  {
    v5 = *result++;
    v4 = v5;
    v2 |= (v5 & 0x7F) << v3;
    v3 += 7;
  }
  while ( v5 < 0 );
  if ( v3 <= 0x1F && (v4 & 0x40) != 0 )
    v2 |= -1 << v3;
  *a2 = v2;
  return result;
}
