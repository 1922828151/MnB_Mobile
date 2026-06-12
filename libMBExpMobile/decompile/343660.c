/*
 * func-name: sub_343660
 * func-address: 0x343660
 * export-type: decompile
 * callers: 0x3436c0
 * callees: 0x5170c
 */

int __fastcall sub_343660(int a1, unsigned int a2, const void *a3, size_t a4)
{
  int (__fastcall *v5)(int, unsigned int, const void *, size_t, _DWORD); // r5
  int v8; // r5

  v5 = *(int (__fastcall **)(int, unsigned int, const void *, size_t, _DWORD))(a1 + 324);
  if ( v5 )
    return v5(a1, a2, a3, a4, *(_DWORD *)(a1 + 220));
  v8 = 0;
  if ( a2 <= 2 )
  {
    fwrite(&asc_3B5318[3 * a2], 2u, 1u, *(FILE **)(a1 + 216));
    fwrite(a3, a4, 1u, *(FILE **)(a1 + 216));
  }
  return v8;
}
