/*
 * func-name: sub_3590D0
 * func-address: 0x3590d0
 * export-type: decompile
 * callers: 0x353828
 * callees: 0x3767d0, 0x3890fc, 0x39aa10, 0x39ac54
 */

void *__fastcall sub_3590D0(int a1)
{
  unsigned int v2; // r2
  const void *v3; // r0
  void *result; // r0

  v2 = sub_3767D0(&unk_2787A08);
  v3 = *(const void **)(*(_DWORD *)a1 + 8);
  if ( v2 >= (unsigned int)v3 || (v3 = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2)) == 0 )
    sub_3890FC(v3);
  result = _dynamic_cast(
             v3,
             (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
             (const struct __class_type_info *)&`typeinfo for'std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>,
             0);
  if ( !result )
    _cxa_bad_cast();
  return result;
}
