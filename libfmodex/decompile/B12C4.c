/*
 * func-name: sub_B12C4
 * func-address: 0xb12c4
 * export-type: decompile
 * callers: 0xb1304, 0xb7610
 * callees: 0x12efc
 */

void __fastcall sub_B12C4(int a1)
{
  void *v2; // r0

  v2 = *(void **)a1;
  if ( v2 )
    free(v2);
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
