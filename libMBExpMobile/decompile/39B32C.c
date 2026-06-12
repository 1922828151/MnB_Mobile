/*
 * func-name: sub_39B32C
 * func-address: 0x39b32c
 * export-type: decompile
 * callers: none
 * callees: 0x50ea8
 */

int __fastcall sub_39B32C(int a1, char *ptr, size_t a3)
{
  char *v4; // r5
  int result; // r0
  int v6; // r3

  v4 = ptr;
  result = fread(ptr, 1u, a3, *(FILE **)(a1 + 32));
  if ( result <= 0 )
    v6 = -1;
  else
    v4 += result;
  if ( result > 0 )
    v6 = (unsigned __int8)*(v4 - 1);
  *(_DWORD *)(a1 + 36) = v6;
  return result;
}
