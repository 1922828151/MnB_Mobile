/*
 * func-name: sub_33F2AC
 * func-address: 0x33f2ac
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c
 */

int __fastcall sub_33F2AC(int a1, int *a2)
{
  int v2; // r5
  size_t v3; // r4
  const char *v4; // r0
  const char *v5; // r0
  size_t v6; // r3
  int result; // r0

  v2 = *a2;
  v3 = 0;
  v4 = *(const char **)(*(_DWORD *)a1 + 12);
  if ( v4 )
    v3 = strlen(v4);
  v5 = *(const char **)(v2 + 12);
  v6 = 0;
  if ( !v5 )
    return -(v6 < v3);
  v6 = strlen(v5);
  result = 1;
  if ( v3 >= v6 )
    return -(v6 < v3);
  return result;
}
