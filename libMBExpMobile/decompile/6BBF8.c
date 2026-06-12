/*
 * func-name: _ZN10rglCapsule7box_maxEv
 * func-address: 0x6bbf8
 * export-type: decompile
 * callers: none
 * callees: none
 */

_QWORD *__fastcall rglCapsule::box_max(rglCapsule *this)
{
  _QWORD *v1; // r4
  __int64 v2; // d17
  _QWORD *result; // r0
  _QWORD v4[4]; // [sp+0h] [bp-20h] BYREF

  v1 = (_QWORD *)((char *)this + 52);
  (*(void (__fastcall **)(_QWORD *))(*(_DWORD *)this + 56))(v4);
  v2 = v4[1];
  result = v1;
  *v1 = v4[0];
  v1[1] = v2;
  return result;
}
