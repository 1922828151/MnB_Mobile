/*
 * func-name: _ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE
 * func-address: 0x39abdc
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__class_type_info::__do_dyncast(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8)
{
  _BOOL4 v11; // r0
  int v12; // [sp+4h] [bp-14h]

  if ( a5 == a7 && (v12 = a4, v11 = sub_39A698(a1, a6), a4 = v12, v11) )
  {
    a8[2] = a3;
  }
  else if ( sub_39A698(a1, a4) )
  {
    *a8 = a5;
    a8[1] = a3;
    a8[3] = 1;
  }
  return 0;
}
