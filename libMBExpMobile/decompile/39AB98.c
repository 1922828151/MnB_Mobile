/*
 * func-name: _ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj
 * func-address: 0x39ab98
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__class_type_info::__do_catch(
        __cxxabiv1::__class_type_info *this,
        const type_info *a2,
        void **a3,
        unsigned int a4)
{
  int result; // r0

  result = sub_39A698((int)this, (int)a2);
  if ( !result && a4 <= 3 )
    return (*(int (__fastcall **)(const type_info *, __cxxabiv1::__class_type_info *, void **))(*(_DWORD *)a2 + 20))(
             a2,
             this,
             a3);
  return result;
}
