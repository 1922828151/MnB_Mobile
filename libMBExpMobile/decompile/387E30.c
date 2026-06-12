/*
 * func-name: sub_387E30
 * func-address: 0x387e30
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

int **__fastcall sub_387E30(int **a1, size_t a2, int *a3, unsigned int a4, unsigned int a5)
{
  int v5; // r2
  unsigned int v6; // r12
  unsigned int v7; // r12
  int *v8; // r2
  unsigned int v9; // r3

  v5 = *a3;
  v6 = *(_DWORD *)(v5 - 12);
  if ( a4 > v6 )
    sub_3893E4("basic_string::insert");
  v7 = v6 - a4;
  v8 = (int *)(v5 + a4);
  if ( v7 >= a5 )
    v9 = a5;
  else
    v9 = v7;
  return sub_387C84(a1, a2, v8, v9);
}
