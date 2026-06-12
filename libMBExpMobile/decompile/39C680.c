/*
 * func-name: sub_39C680
 * func-address: 0x39c680
 * export-type: decompile
 * callers: 0x39c724, 0x39f9dc, 0x39fa04, 0x39fabc
 * callees: 0x352dec, 0x365814, 0x375ba8
 */

int __fastcall sub_39C680(int a1)
{
  void *v2; // r0

  *(_DWORD *)a1 = off_3D6BF8;
  sub_365814((_DWORD *)(a1 + 8));
  if ( *(_BYTE *)(a1 + 12) )
  {
    v2 = *(void **)(a1 + 24);
    if ( v2 )
      operator delete[](v2);
  }
  sub_375BA8((_DWORD *)a1);
  return a1;
}
