/*
 * func-name: sub_B57BC
 * func-address: 0xb57bc
 * export-type: decompile
 * callers: 0xb5af8, 0xb7ba0
 * callees: 0x122fc
 */

void *__fastcall sub_B57BC(unsigned int a1, unsigned int a2)
{
  bool v2; // zf
  int v3; // r5

  v2 = a1 == 0;
  if ( a1 )
    v2 = a2 == 0;
  v3 = v2;
  if ( v2 )
    return malloc(1u);
  if ( a1 <= 0xFFFFFFFF / a2 )
    return malloc(a1 * a2);
  return (void *)v3;
}
