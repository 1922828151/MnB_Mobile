/*
 * func-name: sub_38B0E8
 * func-address: 0x38b0e8
 * export-type: decompile
 * callers: 0x38b140, 0x38b4c8
 * callees: 0x352dec
 */

void __fastcall sub_38B0E8(int a1)
{
  void *v2; // r0
  void *v3; // r0

  if ( *(_BYTE *)(a1 + 68) )
  {
    v2 = *(void **)(a1 + 60);
    if ( v2 )
      operator delete[](v2);
    *(_DWORD *)(a1 + 60) = 0;
    *(_BYTE *)(a1 + 68) = 0;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
    operator delete[](v3);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
}
