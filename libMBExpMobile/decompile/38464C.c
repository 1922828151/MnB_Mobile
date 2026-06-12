/*
 * func-name: sub_38464C
 * func-address: 0x38464c
 * export-type: decompile
 * callers: none
 * callees: 0x515f8, 0x3893e4
 */

int __fastcall sub_38464C(int *a1, unsigned int a2, size_t a3, const wchar_t **a4)
{
  int v4; // r0
  unsigned int v5; // r12
  const wchar_t *v6; // r3
  size_t v7; // r12
  size_t v8; // r5
  const wchar_t *v9; // r0
  size_t v10; // r4
  size_t v11; // r2
  int result; // r0

  v4 = *a1;
  v5 = *(_DWORD *)(v4 - 12);
  if ( a2 > v5 )
    sub_3893E4("basic_string::compare");
  v6 = *a4;
  v7 = v5 - a2;
  if ( v7 >= a3 )
    v8 = a3;
  else
    v8 = v7;
  v9 = (const wchar_t *)(v4 + 4 * a2);
  v10 = *(v6 - 3);
  if ( v8 >= v10 )
    v11 = *(v6 - 3);
  else
    v11 = v8;
  result = wmemcmp(v9, v6, v11);
  if ( !result )
    return v8 - v10;
  return result;
}
