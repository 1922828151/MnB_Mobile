/*
 * func-name: sub_3870F0
 * func-address: 0x3870f0
 * export-type: decompile
 * callers: none
 * callees: 0x519d0, 0x51c7c
 */

int __fastcall sub_3870F0(const void **a1, char *s)
{
  const void *v3; // r4
  size_t v4; // r6
  const void *v5; // r0
  size_t v6; // r4
  size_t v7; // r2
  int result; // r0

  v3 = *a1;
  v4 = strlen(s);
  v5 = v3;
  v6 = *((_DWORD *)v3 - 3);
  if ( v4 >= v6 )
    v7 = v6;
  else
    v7 = v4;
  result = memcmp(v5, s, v7);
  if ( !result )
    return v6 - v4;
  return result;
}
