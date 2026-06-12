/*
 * func-name: sub_36A81C
 * func-address: 0x36a81c
 * export-type: decompile
 * callers: 0x3531b0
 * callees: 0x3767d0, 0x39ac54
 */

const void *__fastcall sub_36A81C(int a1)
{
  unsigned int v2; // r0
  const void *result; // r0

  v2 = sub_3767D0(&unk_2787A6C);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) )
    return 0;
  result = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2);
  if ( result )
    return (const void *)(_dynamic_cast(
                            result,
                            (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
                            (const struct __class_type_info *)&`typeinfo for'std::num_get<char,std::istreambuf_iterator<char>>,
                            0) != 0);
  return result;
}
