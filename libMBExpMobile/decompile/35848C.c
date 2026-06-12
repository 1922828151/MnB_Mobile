/*
 * func-name: sub_35848C
 * func-address: 0x35848c
 * export-type: decompile
 * callers: 0x353828, 0x3586c0, 0x358938, 0x358c2c, 0x359238, 0x3598a4, 0x35a000, 0x35aae4, 0x35b194, 0x35b844, 0x35ba70, 0x35cde4, 0x35d0a4, 0x35d4c0, 0x35d794, 0x35db50, 0x35dd74, 0x35e010, 0x35ef84, 0x35fb38, 0x360848, 0x37cc28, 0x39b7b0
 * callees: 0x3767d0, 0x3890fc, 0x39aa10, 0x39ac54
 */

void *__fastcall sub_35848C(int a1)
{
  unsigned int v2; // r0
  void *result; // r0

  v2 = sub_3767D0(&unk_278D7BC);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) || (v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2)) == 0 )
    sub_3890FC(v2);
  result = _dynamic_cast(
             (const void *)v2,
             (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
             (const struct __class_type_info *)&`typeinfo for'std::ctype<wchar_t>,
             0);
  if ( !result )
    _cxa_bad_cast();
  return result;
}
