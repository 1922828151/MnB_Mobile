/*
 * func-name: sub_355FCC
 * func-address: 0x355fcc
 * export-type: decompile
 * callers: 0x356044
 * callees: 0x352dec, 0x365814, 0x375ba8, 0x376254
 */

_DWORD *__fastcall sub_355FCC(_DWORD *a1)
{
  void *v2; // r5
  int v3; // r0

  v2 = (void *)a1[4];
  *a1 = off_3D5600;
  if ( v2 != (void *)sub_376254() && v2 )
    operator delete[](v2);
  v3 = a1[2];
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  sub_365814(a1 + 3);
  sub_375BA8(a1);
  return a1;
}
