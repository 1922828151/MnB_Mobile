/*
 * func-name: sub_38719C
 * func-address: 0x38719c
 * export-type: decompile
 * callers: none
 * callees: 0x519d0, 0x3893e4
 */

int __fastcall sub_38719C(int *a1, unsigned int a2, unsigned int a3, void *s2, size_t n)
{
  int v5; // r0
  unsigned int v6; // r12
  unsigned int v7; // r12
  const void *v8; // r0
  unsigned int v9; // r5
  size_t v10; // r2
  int result; // r0

  v5 = *a1;
  v6 = *(_DWORD *)(v5 - 12);
  if ( a2 > v6 )
    sub_3893E4("basic_string::compare");
  v7 = v6 - a2;
  v8 = (const void *)(v5 + a2);
  if ( v7 >= a3 )
    v9 = a3;
  else
    v9 = v7;
  if ( v9 >= n )
    v10 = n;
  else
    v10 = v9;
  result = memcmp(v8, s2, v10);
  if ( !result )
    return v9 - n;
  return result;
}
