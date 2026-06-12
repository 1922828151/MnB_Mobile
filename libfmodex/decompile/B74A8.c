/*
 * func-name: sub_B74A8
 * func-address: 0xb74a8
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: none
 */

void *__fastcall sub_B74A8(size_t a1, size_t a2)
{
  bool v2; // zf

  v2 = a1 == 0;
  if ( a1 )
    v2 = a2 == 0;
  if ( v2 )
    return malloc(1u);
  else
    return calloc(a1, a2);
}
