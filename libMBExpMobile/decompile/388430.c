/*
 * func-name: sub_388430
 * func-address: 0x388430
 * export-type: decompile
 * callers: 0x370ca8, 0x38847c
 * callees: 0x389350
 */

void __fastcall sub_388430(int *a1, size_t a2, int a3)
{
  unsigned int v3; // r12

  v3 = *(_DWORD *)(*a1 - 12);
  if ( a2 > 0x3FFFFFFC )
    sub_389350("basic_string::resize");
  if ( a2 > v3 )
  {
    sub_388370(a1, a2 - v3, a3);
  }
  else if ( a2 < v3 )
  {
    sub_387464((int **)a1, a2, v3 - a2, 0);
  }
}
