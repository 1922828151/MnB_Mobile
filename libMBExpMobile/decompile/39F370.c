/*
 * func-name: sub_39F370
 * func-address: 0x39f370
 * export-type: decompile
 * callers: 0x355f1c, 0x355f44, 0x356d18, 0x39f3cc
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_39F370(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5610;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
