/*
 * func-name: sub_B260C
 * func-address: 0xb260c
 * export-type: decompile
 * callers: 0xb580c
 * callees: 0x11d68, 0x12938
 */

int __fastcall sub_B260C(int a1, unsigned int a2)
{
  size_t v5; // r6
  void *v6; // r0
  void *v7; // r0

  if ( *(_DWORD *)(a1 + 8) >= a2 )
    return 1;
  v5 = 4 << a2;
  v6 = realloc(*(void **)a1, 4 << a2);
  *(_DWORD *)a1 = v6;
  if ( !v6 )
    return 0;
  v7 = realloc(*(void **)(a1 + 4), v5);
  *(_DWORD *)(a1 + 4) = v7;
  if ( !v7 )
    return 0;
  memset(v7, 0, v5);
  *(_DWORD *)(a1 + 8) = a2;
  return 1;
}
