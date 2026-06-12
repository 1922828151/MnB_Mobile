/*
 * func-name: _ZNK10__cxxabiv120__si_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE
 * func-address: 0x3910f8
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__si_class_type_info::__do_dyncast(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8)
{
  int v12; // r4
  int result; // r0
  int v14; // r9

  v12 = sub_39A698(a1, a4);
  if ( !v12 )
  {
    if ( a5 != a7 || !sub_39A698(a1, a6) )
      return (*(int (__fastcall **)(_DWORD, int, int, int, int, int, int, _DWORD *))(**(_DWORD **)(a1 + 8) + 28))(
               *(_DWORD *)(a1 + 8),
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8);
    a8[2] = a3;
    return v12;
  }
  *a8 = a5;
  a8[1] = a3;
  if ( a2 < 0 )
  {
    v12 = 0;
    if ( a2 == -2 )
      a8[3] = 1;
    return v12;
  }
  result = 0;
  if ( a7 == a5 + a2 )
    v14 = 6;
  else
    v14 = 1;
  a8[3] = v14;
  return result;
}
