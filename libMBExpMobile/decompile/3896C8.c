/*
 * func-name: sub_3896C8
 * func-address: 0x3896c8
 * export-type: decompile
 * callers: 0x352ef4, 0x353604, 0x383a2c, 0x38a0e0, 0x38a584, 0x38a7f4, 0x38aca8, 0x38b19c, 0x38df34
 * callees: 0x38740c, 0x388f90, 0x39144c, 0x39a6e4, 0x3a0310
 */

void __fastcall __noreturn sub_3896C8(char *a1)
{
  void *exception; // r5
  _BYTE v3[4]; // [sp+4h] [bp-24h] BYREF
  void *v4[7]; // [sp+Ch] [bp-1Ch] BYREF

  exception = _cxa_allocate_exception(8u);
  sub_388F90(v4, a1, (int)v3);
  sub_3A0310(exception, v4);
  sub_38740C((unsigned int *)v4[0] - 3);
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::ios_base::failure, (void (*)(void *))sub_3A0264);
}
