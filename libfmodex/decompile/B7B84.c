/*
 * func-name: sub_B7B84
 * func-address: 0xb7b84
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: none
 */

void *__fastcall sub_B7B84(int a1)
{
  bool v1; // cf
  size_t v2; // r0

  v1 = __CFADD__(a1, 1);
  v2 = a1 + 1;
  if ( v1 )
    return 0;
  if ( !v2 )
    v2 = 1;
  return malloc(v2);
}
