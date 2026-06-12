/*
 * func-name: sub_389748
 * func-address: 0x389748
 * export-type: decompile
 * callers: 0x3a0be0, 0x3a0bf8, 0x3a0c0c
 * callees: 0x38740c, 0x39144c, 0x39a6e4, 0x3a0818, 0x3a0b24
 */

void __fastcall __noreturn sub_389748(int a1)
{
  _DWORD *exception; // r4
  int v3; // r6
  _DWORD v4[7]; // [sp+4h] [bp-1Ch] BYREF

  exception = _cxa_allocate_exception(0x10u);
  v3 = sub_3A0B24();
  (*(void (__fastcall **)(_DWORD *, int, int))(*(_DWORD *)v3 + 12))(v4, v3, a1);
  sub_3A0818(exception, v4);
  sub_38740C((unsigned int *)(v4[0] - 12));
  exception[2] = a1;
  exception[3] = v3;
  *exception = off_3D6F38;
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::system_error, (void (*)(void *))sub_3A0A44);
}
