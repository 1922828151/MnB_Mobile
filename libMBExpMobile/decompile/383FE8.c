/*
 * func-name: sub_383FE8
 * func-address: 0x383fe8
 * export-type: decompile
 * callers: 0x358c2c, 0x359238, 0x3598a4
 * callees: 0x510c4, 0x3893e4
 */

int __fastcall sub_383FE8(int *a1, wchar_t *s1, size_t n, unsigned int a4)
{
  int v4; // r5
  unsigned int v5; // r12
  size_t v6; // r4
  int result; // r0

  v4 = *a1;
  v5 = *(_DWORD *)(*a1 - 12);
  if ( a4 > v5 )
    sub_3893E4("basic_string::copy");
  v6 = v5 - a4;
  if ( v5 - a4 >= n )
    v6 = n;
  if ( !v6 )
    return v6;
  if ( v6 != 1 )
  {
    wmemcpy(s1, (const wchar_t *)(v4 + 4 * a4), v6);
    return v6;
  }
  result = 1;
  *s1 = *(_DWORD *)(v4 + 4 * a4);
  return result;
}
