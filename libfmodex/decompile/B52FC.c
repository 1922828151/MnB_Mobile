/*
 * func-name: sub_B52FC
 * func-address: 0xb52fc
 * export-type: decompile
 * callers: 0xb5318
 * callees: 0x11ff0
 */

void *__fastcall sub_B52FC(size_t a1, _DWORD *a2)
{
  void *result; // r0

  if ( !a1 )
    a1 = 1;
  result = malloc(a1);
  *a2 = result;
  return result;
}
