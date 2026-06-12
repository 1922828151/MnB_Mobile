/*
 * func-name: sub_35A158
 * func-address: 0x35a158
 * export-type: decompile
 * callers: none
 * callees: 0x3767d0, 0x3890fc, 0x39aa10, 0x39ac54
 */

void *__fastcall sub_35A158(int a1)
{
  unsigned int v2; // r2
  const void *v3; // r0
  void *result; // r0

  v2 = sub_3767D0(&unk_27879FC);
  v3 = *(const void **)(*(_DWORD *)a1 + 8);
  if ( v2 >= (unsigned int)v3 || (v3 = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2)) == 0 )
    sub_3890FC(v3);
  result = _dynamic_cast(
             v3,
             (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
             (const struct __class_type_info *)&`typeinfo for'std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>,
             0);
  if ( !result )
    _cxa_bad_cast();
  return result;
}
