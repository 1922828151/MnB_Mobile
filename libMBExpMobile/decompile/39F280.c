/*
 * func-name: sub_39F280
 * func-address: 0x39f280
 * export-type: decompile
 * callers: 0x366204, 0x36622c, 0x366f28, 0x39f2dc
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_39F280(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5B40;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
