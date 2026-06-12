/*
 * func-name: sub_3A033C
 * func-address: 0x3a033c
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x3528a4, 0x390f14
 */

void __fastcall __noreturn sub_3A033C(void *a1, int a2)
{
  std::exception *v2; // r4
  std::exception *v4; // r0

  v4 = v2;
  std::exception::~exception(v4);
  if ( a2 != -1 )
    _cxa_end_cleanup();
  _cxa_call_unexpected(a1);
}
