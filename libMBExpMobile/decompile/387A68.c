/*
 * func-name: sub_387A68
 * func-address: 0x387a68
 * export-type: decompile
 * callers: 0x387ac0, 0x387c84, 0x388c08
 * callees: 0x51244, 0x387464
 */

int **__fastcall sub_387A68(int **a1, size_t a2, int a3, _BYTE *a4, size_t a5)
{
  int **result; // r0

  sub_387464(a1, a2, a3, a5);
  if ( !a5 )
    return a1;
  if ( a5 != 1 )
  {
    memcpy((char *)*a1 + a2, a4, a5);
    return a1;
  }
  result = a1;
  *((_BYTE *)*a1 + a2) = *a4;
  return result;
}
