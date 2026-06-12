/*
 * func-name: sub_365D18
 * func-address: 0x365d18
 * export-type: decompile
 * callers: 0x365e70
 * callees: 0x352dec, 0x375ba8
 */

int __fastcall sub_365D18(int a1)
{
  int v1; // r3
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  v1 = *(unsigned __int8 *)(a1 + 67);
  *(_DWORD *)a1 = off_3D5D70;
  if ( v1 )
  {
    v3 = *(void **)(a1 + 8);
    if ( v3 )
      operator delete[](v3);
    v4 = *(void **)(a1 + 20);
    if ( v4 )
      operator delete[](v4);
    v5 = *(void **)(a1 + 28);
    if ( v5 )
      operator delete[](v5);
    v6 = *(void **)(a1 + 36);
    if ( v6 )
      operator delete[](v6);
  }
  sub_375BA8(a1);
  return a1;
}
