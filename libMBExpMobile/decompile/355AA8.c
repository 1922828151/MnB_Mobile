/*
 * func-name: sub_355AA8
 * func-address: 0x355aa8
 * export-type: decompile
 * callers: 0x355ba4
 * callees: 0x352dec, 0x375ba8
 */

int __fastcall sub_355AA8(int a1)
{
  int v1; // r3
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  v1 = *(unsigned __int8 *)(a1 + 108);
  *(_DWORD *)a1 = off_3D5850;
  if ( v1 )
  {
    v3 = *(void **)(a1 + 8);
    if ( v3 )
      operator delete[](v3);
    v4 = *(void **)(a1 + 28);
    if ( v4 )
      operator delete[](v4);
    v5 = *(void **)(a1 + 36);
    if ( v5 )
      operator delete[](v5);
    v6 = *(void **)(a1 + 44);
    if ( v6 )
      operator delete[](v6);
  }
  sub_375BA8(a1);
  return a1;
}
