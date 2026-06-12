/*
 * func-name: sub_368DA8
 * func-address: 0x368da8
 * export-type: decompile
 * callers: 0x38af9c, 0x38c20c
 * callees: 0x3767d0, 0x3890fc, 0x39aa10, 0x39ac54
 */

void *__fastcall sub_368DA8(int a1)
{
  unsigned int v2; // r0
  void *result; // r0

  v2 = sub_3767D0(&unk_2787AA4);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) || (v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2)) == 0 )
    sub_3890FC(v2);
  result = _dynamic_cast(
             (const void *)v2,
             (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
             (const struct __class_type_info *)&`typeinfo for'std::codecvt<char,char,mbstate_t>,
             0);
  if ( !result )
    _cxa_bad_cast();
  return result;
}
