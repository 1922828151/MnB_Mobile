/*
 * func-name: sub_3758AC
 * func-address: 0x3758ac
 * export-type: decompile
 * callers: 0x355f74, 0x355f9c, 0x3571ac, 0x375908
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_3758AC(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5530;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
