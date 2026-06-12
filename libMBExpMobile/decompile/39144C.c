/*
 * func-name: __cxa_throw
 * func-address: 0x39144c
 * export-type: decompile
 * callers: 0x3528fc, 0x352b90, 0x375cb8, 0x376680, 0x376eb4, 0x389064, 0x3890b0, 0x3890fc, 0x389148, 0x389194, 0x389228, 0x3892bc, 0x389350, 0x3893e4, 0x389478, 0x38950c, 0x3895a0, 0x389634, 0x3896c8, 0x389748, 0x389808, 0x3898c8, 0x389914, 0x39aa10, 0x39aa5c
 * callees: 0x50e6c, 0x352764, 0x391220
 */

void __noreturn _cxa_throw(void *a1, struct type_info *lptinfo, void (*a3)(void *))
{
  char *v3; // r4
  void (__noreturn *v4)(void); // r2

  *((_DWORD *)a1 - 29) = a3;
  *((_DWORD *)a1 - 32) = 1;
  v3 = (char *)a1 - 88;
  *((_DWORD *)a1 - 30) = lptinfo;
  *((_DWORD *)a1 - 28) = __cxxabiv1::__unexpected_handler;
  v4 = __cxxabiv1::__terminate_handler;
  *((char *)a1 - 88) = 71;
  *((char *)a1 - 87) = 78;
  *((_DWORD *)a1 - 27) = v4;
  *((char *)a1 - 86) = 85;
  *((char *)a1 - 81) = 0;
  *((_DWORD *)a1 - 20) = sub_3913EC;
  *((char *)a1 - 85) = 67;
  *((char *)a1 - 84) = 67;
  *((char *)a1 - 83) = 43;
  *((char *)a1 - 82) = 43;
  Unwind_RaiseException();
  _cxa_begin_catch(v3);
  std::terminate();
}
