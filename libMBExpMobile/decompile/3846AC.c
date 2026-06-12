/*
 * func-name: sub_3846AC
 * func-address: 0x3846ac
 * export-type: decompile
 * callers: none
 * callees: 0x515f8, 0x3893e4
 */

int __fastcall sub_3846AC(int *a1, unsigned int a2, unsigned int a3, int *a4, unsigned int a5, size_t n)
{
  int v6; // r0
  unsigned int v7; // lr
  int v8; // r3
  unsigned int v9; // r4
  unsigned int v10; // lr
  size_t v11; // r4
  unsigned int v12; // r5
  const wchar_t *v13; // r0
  size_t v14; // r2
  int result; // r0

  v6 = *a1;
  v7 = *(_DWORD *)(v6 - 12);
  if ( a2 > v7 || (v8 = *a4, v9 = *(_DWORD *)(v8 - 12), a5 > v9) )
    sub_3893E4("basic_string::compare");
  v10 = v7 - a2;
  v11 = v9 - a5;
  if ( v10 >= a3 )
    v12 = a3;
  else
    v12 = v10;
  v13 = (const wchar_t *)(v6 + 4 * a2);
  if ( v11 >= n )
    v11 = n;
  if ( v12 >= v11 )
    v14 = v11;
  else
    v14 = v12;
  result = wmemcmp(v13, (const wchar_t *)(v8 + 4 * a5), v14);
  if ( !result )
    return v12 - v11;
  return result;
}
