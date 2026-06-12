/*
 * func-name: _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PKvRNS0_15__upcast_resultE
 * func-address: 0x39ab68
 * export-type: decompile
 * callers: 0x3911d8, 0x391d14
 * callees: 0x39a698
 */

bool __fastcall __cxxabiv1::__class_type_info::__do_upcast(int a1, int a2, int a3, _DWORD *a4)
{
  _BOOL4 result; // r0

  result = sub_39A698(a1, a2);
  if ( result )
  {
    *a4 = a3;
    a4[3] = 8;
    a4[1] = 6;
  }
  return result;
}
