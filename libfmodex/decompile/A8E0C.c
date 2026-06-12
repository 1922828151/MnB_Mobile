/*
 * func-name: sub_A8E0C
 * func-address: 0xa8e0c
 * export-type: decompile
 * callers: 0x41218
 * callees: 0xa8b18
 */

size_t *__fastcall sub_A8E0C(size_t **a1, size_t a2, const char *a3, int a4)
{
  size_t *v4; // r12
  size_t *v6; // r0
  size_t *result; // r0

  v4 = a1[1];
  if ( !v4 )
  {
    v6 = sub_A8B18(_data_start[1], a2, a3, a4, 0, 0);
    v4 = a1[1];
    *a1 = v6;
  }
  result = *a1;
  a1[1] = (size_t *)((char *)v4 + 1);
  return result;
}
