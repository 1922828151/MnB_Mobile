/*
 * func-name: sub_B744C
 * func-address: 0xb744c
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: 0x122fc
 */

void *__fastcall sub_B744C(void *a1, unsigned int a2, unsigned int a3)
{
  bool v3; // zf
  int v4; // r6

  v3 = a2 == 0;
  if ( a2 )
    v3 = a3 == 0;
  v4 = v3;
  if ( v3 )
    return realloc(a1, 0);
  if ( a2 <= 0xFFFFFFFF / a3 )
    return realloc(a1, a2 * a3);
  return (void *)v4;
}
