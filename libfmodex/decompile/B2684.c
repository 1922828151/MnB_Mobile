/*
 * func-name: sub_B2684
 * func-address: 0xb2684
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x12efc
 */

void __fastcall sub_B2684(int a1)
{
  void *v2; // r0
  void *v3; // r0

  v2 = *(void **)a1;
  if ( v2 )
    free(v2);
  v3 = *(void **)(a1 + 4);
  if ( v3 )
    free(v3);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
}
