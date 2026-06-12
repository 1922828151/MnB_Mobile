/*
 * func-name: _ZNK10__cxxabiv117__class_type_info11__do_upcastEPKS0_PPv
 * func-address: 0x39aaa8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall __cxxabiv1::__class_type_info::__do_upcast(
        __cxxabiv1::__class_type_info *this,
        const __class_type_info *a2,
        char **a3)
{
  void (__fastcall *v4)(__cxxabiv1::__class_type_info *, const __class_type_info *, char *, char **); // r12
  char *v5; // r2
  char *v6; // r3
  bool v7; // zf
  int result; // r0
  char *v9; // [sp+0h] [bp-20h] BYREF
  int v10; // [sp+4h] [bp-1Ch]
  int v11; // [sp+8h] [bp-18h]
  int v12; // [sp+Ch] [bp-14h]

  v4 = *(void (__fastcall **)(__cxxabiv1::__class_type_info *, const __class_type_info *, char *, char **))(*(_DWORD *)this + 24);
  v5 = *a3;
  v9 = 0;
  v10 = 0;
  v12 = 0;
  v11 = 16;
  v4(this, a2, v5, &v9);
  v6 = (char *)(v10 & 6);
  v7 = v6 == &byte_6;
  if ( v6 == &byte_6 )
  {
    v6 = v9;
    result = 1;
  }
  else
  {
    result = 0;
  }
  if ( v7 )
    *a3 = v6;
  return result;
}
