/*
 * func-name: sub_39F3E8
 * func-address: 0x39f3e8
 * export-type: decompile
 * callers: 0x355ec4, 0x355eec, 0x356c20, 0x39f444
 * callees: 0x375ba8
 */

_DWORD *__fastcall sub_39F3E8(_DWORD *a1)
{
  int v2; // r0

  v2 = a1[2];
  *a1 = off_3D5648;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  sub_375BA8(a1);
  return a1;
}
