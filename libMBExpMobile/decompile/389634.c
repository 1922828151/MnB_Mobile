/*
 * func-name: sub_389634
 * func-address: 0x389634
 * export-type: decompile
 * callers: none
 * callees: 0x38740c, 0x388f90, 0x39144c, 0x39a6e4, 0x3a08a8
 */

void __fastcall __noreturn sub_389634(char *a1)
{
  void *exception; // r5
  _BYTE v3[4]; // [sp+4h] [bp-24h] BYREF
  void *v4[7]; // [sp+Ch] [bp-1Ch] BYREF

  exception = _cxa_allocate_exception(8u);
  sub_388F90(v4, a1, (int)v3);
  sub_3A08A8(exception, v4);
  sub_38740C((unsigned int *)v4[0] - 3);
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::underflow_error, (void (*)(void *))sub_3A06E0);
}
