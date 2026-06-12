/*
 * func-name: sub_3662B4
 * func-address: 0x3662b4
 * export-type: decompile
 * callers: 0x36632c
 * callees: 0x352dec, 0x365814, 0x375ba8, 0x376254
 */

_DWORD *__fastcall sub_3662B4(_DWORD *a1)
{
  void *v2; // r5
  int v3; // r0

  v2 = (void *)a1[4];
  *a1 = off_3D5B30;
  if ( v2 != (void *)sub_376254() && v2 )
    operator delete[](v2);
  v3 = a1[2];
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  sub_365814(a1 + 3);
  sub_375BA8(a1);
  return a1;
}
