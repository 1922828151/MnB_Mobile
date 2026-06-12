/*
 * func-name: sub_38DE80
 * func-address: 0x38de80
 * export-type: decompile
 * callers: 0x38ded8, 0x38e270
 * callees: 0x352dec
 */

void __fastcall sub_38DE80(int a1)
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
  v3 = *(void **)(a1 + 92);
  if ( v3 )
    operator delete[](v3);
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
}
