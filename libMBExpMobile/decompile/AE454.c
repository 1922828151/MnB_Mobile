/*
 * func-name: _ZN12rglBody_part15refresh_min_maxEv
 * func-address: 0xae454
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglBody_part::refresh_min_max(rglBody_part *this)
{
  _QWORD *v2; // r6
  __int64 v3; // d17
  int result; // r0
  __int64 v5; // d17
  _QWORD v6[2]; // [sp+0h] [bp-30h] BYREF
  _QWORD v7[4]; // [sp+10h] [bp-20h] BYREF

  v2 = (_QWORD *)((char *)this + 36);
  (*(void (__fastcall **)(_QWORD *, rglBody_part *))(*(_DWORD *)this + 52))(v7, this);
  v3 = v7[1];
  *v2 = v7[0];
  v2[1] = v3;
  result = (*(int (__fastcall **)(_QWORD *, rglBody_part *))(*(_DWORD *)this + 56))(v6, this);
  v5 = v6[1];
  *(_QWORD *)((char *)this + 52) = v6[0];
  *(_QWORD *)((char *)this + 60) = v5;
  return result;
}
