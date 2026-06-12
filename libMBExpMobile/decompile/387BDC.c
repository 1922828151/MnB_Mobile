/*
 * func-name: sub_387BDC
 * func-address: 0x387bdc
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

int **__fastcall sub_387BDC(int **a1, int *a2, unsigned int a3, size_t a4)
{
  int v4; // r1
  unsigned int v5; // r12
  size_t v6; // r12
  int *v7; // r1
  size_t v8; // r2

  v4 = *a2;
  v5 = *(_DWORD *)(v4 - 12);
  if ( a3 > v5 )
    sub_3893E4("basic_string::assign");
  v6 = v5 - a3;
  v7 = (int *)(v4 + a3);
  if ( v6 >= a4 )
    v8 = a4;
  else
    v8 = v6;
  return sub_387AC0(a1, v7, v8);
}
