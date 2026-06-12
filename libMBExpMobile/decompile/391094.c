/*
 * func-name: _ZNK10__cxxabiv120__si_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_
 * func-address: 0x391094
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__si_class_type_info::__do_find_public_src(
        __cxxabiv1::__si_class_type_info *this,
        int a2,
        const void *a3,
        const __cxxabiv1::__class_type_info *a4,
        const void *a5)
{
  if ( a5 == a3 && sub_39A698(this, a4) )
    return 6;
  else
    return (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 2) + 32))(*((_DWORD *)this + 2), a2);
}
