/*
 * func-name: sub_387130
 * func-address: 0x387130
 * export-type: decompile
 * callers: none
 * callees: 0x519d0, 0x51c7c, 0x3893e4
 */

int __fastcall sub_387130(int *a1, unsigned int a2, unsigned int a3, char *s)
{
  int v5; // r5
  unsigned int v7; // r12
  unsigned int v8; // r12
  unsigned int v9; // r7
  size_t v10; // r0
  size_t v11; // r8
  size_t v12; // r2
  int result; // r0

  v5 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  if ( a2 > v7 )
    sub_3893E4("basic_string::compare");
  v8 = v7 - a2;
  if ( v8 >= a3 )
    v9 = a3;
  else
    v9 = v8;
  v10 = strlen(s);
  v11 = v10;
  if ( v10 >= v9 )
    v12 = v9;
  else
    v12 = v10;
  result = memcmp((const void *)(v5 + a2), s, v12);
  if ( !result )
    return v9 - v11;
  return result;
}
