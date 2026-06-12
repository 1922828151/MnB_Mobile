/*
 * func-name: _ZNK10__cxxabiv121__vmi_class_type_info20__do_find_public_srcEiPKvPKNS_17__class_type_infoES2_
 * func-address: 0x3916e8
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__vmi_class_type_info::__do_find_public_src(
        __cxxabiv1::__vmi_class_type_info *this,
        int a2,
        const void *a3,
        const __cxxabiv1::__class_type_info *a4,
        const void *a5)
{
  int v7; // r5
  int v8; // r3
  int v9; // r4
  char *v10; // r5
  char *i; // r6
  int v12; // r12
  int v13; // r10
  int result; // r0

  if ( a3 == a5 && sub_39A698(this, a4) )
    return 6;
  v7 = *((_DWORD *)this + 3);
  v8 = v7 + 2;
  v9 = v7 - 1;
  v10 = (char *)this + 8 * v7 + 4;
  for ( i = (char *)this + 8 * v8; ; i -= 8 )
  {
    if ( v9-- == -1 )
      return 1;
    v12 = *((_DWORD *)v10 + 2);
    v10 -= 8;
    if ( (v12 & 2) != 0 )
    {
      v13 = v12 & 1;
      if ( (v12 & 1) == 0 || a2 != -3 )
      {
        result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)i - 2) + 32))(*((_DWORD *)i - 2));
        if ( result > 3 )
          break;
      }
    }
  }
  if ( v13 )
    return result | 1;
  return result;
}
