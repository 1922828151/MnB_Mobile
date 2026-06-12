/*
 * func-name: sub_375834
 * func-address: 0x375834
 * export-type: decompile
 * callers: 0x36625c, 0x366284, 0x3673bc, 0x375890
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_375834(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5A60;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
