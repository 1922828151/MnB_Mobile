/*
 * func-name: sub_39F2F8
 * func-address: 0x39f2f8
 * export-type: decompile
 * callers: 0x3661ac, 0x3661d4, 0x366e30, 0x39f354
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_39F2F8(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5B78;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
