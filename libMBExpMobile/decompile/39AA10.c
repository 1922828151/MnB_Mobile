/*
 * func-name: __cxa_bad_cast
 * func-address: 0x39aa10
 * export-type: decompile
 * callers: 0x35848c, 0x358ac8, 0x358b3c, 0x358bb4, 0x3590d0, 0x359148, 0x3591c0, 0x35982c, 0x359e98, 0x359f10, 0x359f88, 0x35a0e0, 0x35a158, 0x35a1d0, 0x36869c, 0x368da8, 0x368e1c, 0x368e94, 0x3693fc, 0x369474, 0x3694ec, 0x369b6c, 0x36a1ec, 0x36a264, 0x36a2dc, 0x36a450, 0x36a4c8, 0x36a540
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn _cxa_bad_cast(void)
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D6940;
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::bad_cast, (void (*)(void *))std::bad_cast::~bad_cast);
}
