/*
 * func-name: sub_389194
 * func-address: 0x389194
 * export-type: decompile
 * callers: 0x385f9c, 0x386178, 0x388944, 0x388b1c
 * callees: 0x38740c, 0x388f90, 0x39144c, 0x39a6e4, 0x3a0738
 */

void __fastcall __noreturn sub_389194(char *a1)
{
  void *exception; // r5
  _BYTE v3[4]; // [sp+4h] [bp-24h] BYREF
  void *v4[7]; // [sp+Ch] [bp-1Ch] BYREF

  exception = _cxa_allocate_exception(8u);
  sub_388F90(v4, a1, (int)v3);
  sub_3A0738(exception, v4);
  sub_38740C((unsigned int *)v4[0] - 3);
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::logic_error, (void (*)(void *))sub_3A0378);
}
