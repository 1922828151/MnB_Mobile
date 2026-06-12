/*
 * func-name: sub_389808
 * func-address: 0x389808
 * export-type: decompile
 * callers: none
 * callees: 0x38740c, 0x388f90, 0x390e58, 0x39144c, 0x39a6e4, 0x3a0738
 */

void __fastcall __noreturn sub_389808(int a1)
{
  _DWORD *exception; // r4
  int v3; // r7
  _BYTE v4[4]; // [sp+8h] [bp-20h] BYREF
  void *v5[7]; // [sp+Ch] [bp-1Ch] BYREF

  exception = _cxa_allocate_exception(0x10u);
  v3 = sub_390E58();
  sub_388F90(v5, "std::future_error", (int)v4);
  sub_3A0738(exception, v5);
  sub_38740C((unsigned int *)v5[0] - 3);
  exception[2] = a1;
  exception[3] = v3;
  *exception = off_3D6758;
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::future_error, (void (*)(void *))sub_390BB8);
}
