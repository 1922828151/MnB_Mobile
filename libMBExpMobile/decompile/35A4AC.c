/*
 * func-name: sub_35A4AC
 * func-address: 0x35a4ac
 * export-type: decompile
 * callers: 0x353828
 * callees: 0x3767d0, 0x39ac54
 */

const void *__fastcall sub_35A4AC(int a1)
{
  unsigned int v2; // r0
  const void *result; // r0

  v2 = sub_3767D0(&unk_2787A0C);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) )
    return 0;
  result = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2);
  if ( result )
    return (const void *)(_dynamic_cast(
                            result,
                            (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
                            (const struct __class_type_info *)&`typeinfo for'std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>,
                            0) != 0);
  return result;
}
